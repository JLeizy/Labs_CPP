#pragma once

namespace Lab251 {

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
			this->Text = "Работа с MS Word (с)Блахотин Г.М. 2026 T-491";
			this->textBox1->Multiline = true;
			this->textBox1->TabIndex = 0;
			this->button1->TabIndex = 1;
			this->button2->TabIndex = 2;
			this->button1->Text = "Проверить орфографию";
			this->button2->Text = "Создать документ MS Word";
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
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::TextBox^ textBox1;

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
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(9, 755);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(566, 70);
			this->button1->TabIndex = 0;
			this->button1->Text = L"button1";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(581, 755);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(563, 70);
			this->button2->TabIndex = 1;
			this->button2->Text = L"button2";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(12, 12);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(1132, 737);
			this->textBox1->TabIndex = 2;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1179, 846);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
	{
		auto word1 = gcnew Microsoft::Office::Interop::Word::Application();
		word1->Visible = false;
		Object^ t = Type::Missing;
		auto document = word1->Documents->Add(t, t, t, t);//новый пустой документ
		document->Words->First->InsertBefore(this->textBox1->Text);
		document->CheckSpelling(t, t, t, t, t, t, t, t, t, t, t, t);//Проверка орфографии
		String^ correctText = document->Content->Text;
		this->textBox1->Text = correctText->Replace("\r", "");
		Boolean^ tt = false;
		word1->Documents->Close(tt, t, t);
		word1->Quit(tt, t, t);
		word1 = nullptr;
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		try
		{
			array<String^>^ names = { "Иванов Иван", "Петров Петр", "Сидоров Сидор", "Антонова Мария", "Вскрытие замков", " Справочная служба ", " Прогноз погоды ", " Smith Jack ", " Картины ", " ЖЭС " };
			array<String^>^ telephones = { "1111111111", "2222222222", "3333333333", "4444444444", "5555555555", "6666666666", "7777777777", "8888888888", "9999999999", "0000000000" };
			auto word2 = gcnew Microsoft::Office::Interop::Word::Application();
			word2->Visible = true;
			auto t = Type::Missing;
			auto document2 = word2->Documents->Add(t, t, t, t);
			word2->Selection->TypeText("\t\t\t\tТаблица телефонных номеров");
			System::Object^ t1 = Microsoft::Office::Interop::Word::WdDefaultTableBehavior::wdWord9TableBehavior;
			System::Object^ t2 = Microsoft::Office::Interop::Word::WdAutoFitBehavior::wdAutoFitContent;

			word2->ActiveDocument->Tables->Add(word2->Selection->Range, 10, 2, t1, t2);

			for (int i = 0; i < 10; i++)
			{
				try
				{
					word2->ActiveDocument->Tables[1]->Cell(i + 1, 1)->Range->InsertAfter(names[i]);
					word2->ActiveDocument->Tables[1]->Cell(i + 1, 2)->Range->InsertAfter(telephones[i]);
				}

				catch (System::Runtime::InteropServices::COMException^ e)
				{
					textBox1->Text += i.ToString() + " " + e->Message + "\t";
					i--;
				}
			}

			Object^ t3 = Microsoft::Office::Interop::Word::WdUnits::wdLine;
			Int32^ str10 = 10;
			word2->Selection->MoveDown(t3, str10, t);
			word2->Selection->TypeText("И таблице выше перечислим номера телефонов и их владельца. Многие номера имеют международный формат отображения номера: + код страны (код оператора) собственно номер телефона абонента. \n\tИзначально следующего абзаца текста.\n");
			Object^ fileName = "C:\\Лабы ОАиП\\Лаб №25\\03_Блахотин ЛР25 №1.docx";
			word2->ActiveDocument->SaveAs(fileName, t, t, t, t, t, t, t, t, t, t, t, t, t, t, t);
		}

		catch (System::Exception^ e0)
		{
			textBox1->Text += e0->Message + "\t";
		}
	}
};
}
