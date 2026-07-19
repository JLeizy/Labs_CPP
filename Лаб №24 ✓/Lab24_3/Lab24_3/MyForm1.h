#pragma once

namespace Lab243 {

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
		MyForm() : rowCounter(0)
		{
			InitializeComponent();

			dataGridView1->Columns->Add("Number", "№");
			dataGridView1->Columns->Add("R1", "R1");
			dataGridView1->Columns->Add("R2", "R2");
			dataGridView1->Columns->Add("R3", "R3");
			dataGridView1->Columns->Add("Result", "Результат");
			dataGridView1->AllowUserToAddRows = false;
			dataGridView1->ReadOnly = true;
			dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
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

	private: System::Windows::Forms::Button^ button1;
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::DataGridView^ dataGridView1;

	private: int rowCounter; // счётчик строк таблицы

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(148, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(303, 56);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Сведения о графике";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(498, 30);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 1;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(148, 98);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(302, 26);
			this->textBox1->TabIndex = 2;
			this->textBox1->Text = L"Введите R1";
			this->textBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox1_MouseClick);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(148, 144);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(302, 26);
			this->textBox2->TabIndex = 3;
			this->textBox2->Text = L"Введите R2";
			this->textBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox2_MouseClick);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(148, 192);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(303, 26);
			this->textBox3->TabIndex = 4;
			this->textBox3->Text = L"Введите R3";
			this->textBox3->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox3_MouseClick);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(480, 774);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(295, 49);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Закрыть";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(149, 239);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(302, 50);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Очистить";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(579, 134);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(241, 58);
			this->button4->TabIndex = 7;
			this->button4->Text = L"Вычислить";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(41, 317);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(1154, 415);
			this->dataGridView1->TabIndex = 8;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1207, 835);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->label1->Text = "График функции: Sqrt(Sin(R1)+R2)+R3, где R1, R2, R3 - вещественные числа";
	}

	private: System::Void textBox2_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
		this->textBox2->Clear();
	}

	private: System::Void textBox3_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
		this->textBox3->Clear();
	}

	private: System::Void textBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
		this->textBox1->Clear();
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->textBox1->Clear();
		this->textBox2->Clear();
		this->textBox3->Clear();
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
	{
		try
		{
			double r1 = Double::Parse(textBox1->Text);
			double r2 = Double::Parse(textBox2->Text);
			double r3 = Double::Parse(textBox3->Text);

			double underSqrt = Math::Sin(r1) + r2;
			if (underSqrt < 0)
			{
				throw gcnew InvalidOperationException("Корень из отрицательного числа");
			}
			double sqrtVal = Math::Sqrt(underSqrt);
			double result = sqrtVal + r3;

			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text, result.ToString());
		}
		catch (FormatException^ ex)
		{
			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text,
				"Ошибка ввода: неверный формат числа");
		}
		catch (OverflowException^ ex)
		{
			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text,
				"Ошибка: слишком большое число");
		}
		catch (InvalidOperationException^ ex)
		{
			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text,
				"Ошибка: " + ex->Message);
		}
		catch (Exception^ ex)
		{
			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text,
				"Непредвиденная ошибка: " + ex->Message);
		}
		catch (...)
		{
			rowCounter++;
			dataGridView1->Rows->Add(rowCounter.ToString(), textBox1->Text, textBox2->Text, textBox3->Text,
				"Максимально непредвиденная ошибка, непонятно что пошло не так");
		}
	}
	};
}