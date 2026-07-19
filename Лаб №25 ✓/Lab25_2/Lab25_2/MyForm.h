#pragma once

namespace Lab252 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	protected:
	private: System::Windows::Forms::Button^ button1;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(12, 22);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(1185, 693);
			this->dataGridView1->TabIndex = 0;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(213, 771);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(807, 77);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Сохранить в Word";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1206, 904);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) 
	{

		DataTable^ table = gcnew DataTable();	
		dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::AllCells;

		table->Columns->Add("№", long::typeid);
		table->Columns["№"]->AutoIncrement = true;
		table->Columns["№"]->AutoIncrementSeed = 1;
		table->Columns["№"]->AutoIncrementStep = 1;

		table->Columns->Add("Название", String::typeid);
		table->Columns->Add("Количество экземпляров", long::typeid);
		table->Columns->Add("Стоимость", double::typeid);
		table->Columns->Add("Востребованность", double::typeid);
		dataGridView1->DataSource = table;
		dataGridView1->AllowUserToAddRows = true;

	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		DataTable^ table = (DataTable^)dataGridView1->DataSource;
		if (table == nullptr)
		{
			MessageBox::Show("Таблица не создалась.");
		}

		if (table->Rows->Count == 0)
		{
			MessageBox::Show("Таблица пуста. Введите данные.");
		}

		try
		{
			auto word2 = gcnew Microsoft::Office::Interop::Word::Application();
			word2->Visible = true;

			auto t = Type::Missing;
			auto document2 = word2->Documents->Add(t, t, t, t);

			word2->Selection->TypeText("\t\t\t\tИнформация о книгах в библиотеке");
			word2->Selection->TypeParagraph();

			System::Object^ t1 = Microsoft::Office::Interop::Word::WdDefaultTableBehavior::wdWord9TableBehavior;
			System::Object^ t2 = Microsoft::Office::Interop::Word::WdAutoFitBehavior::wdAutoFitContent;

			int rows = table->Rows->Count;
			int cols = table->Columns->Count;

			auto myTable = document2->Tables->Add(word2->Selection->Range, rows + 1, cols, t1, t2);

			//По столбцам для формирования первой строки таблицы
			for (int i = 0; i < cols; i++)
			{
				myTable->Cell(1, i + 1)->Range->InsertAfter(table->Columns[i]->ColumnName);
				myTable->Cell(1, i + 1)->Range->Font->Bold = 1;
			}

			//По строкам данных
			for (int i = 0; i < rows; i++)
			{
				Data::DataRow^ row = table->Rows[i];
				for (int j = 0; j < cols; j++)
				{
					Object^ value = row[j];
					String^ cellText;

					if (value == nullptr)
					{
						cellText = "";
					}
					else
					{
						cellText = value->ToString();
					}

					myTable->Cell(i + 2, j + 1)->Range->InsertAfter(cellText);
				}
			}

			Object^ t3 = Microsoft::Office::Interop::Word::WdUnits::wdLine;
			Object^ moveLines = rows + 2;
			word2->Selection->MoveDown(t3, moveLines, t);

			Object^ fileName = "C:\\Лабы ОАиП\\Лаб №25\\03_Блахотин ЛР25 №2.docx";
			word2->ActiveDocument->SaveAs(fileName, t, t, t, t, t, t, t, t, t, t, t, t, t, t, t);
		}

		catch (Exception^ e0)
		{
			MessageBox::Show("Ошибка при работе с Word");
		}

		catch (...)
		{
			MessageBox::Show("Ошибка при работе с Word");
		}
	}
	};
}
