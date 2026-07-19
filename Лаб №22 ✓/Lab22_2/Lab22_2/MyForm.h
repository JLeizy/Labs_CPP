#pragma once

namespace Lab222 {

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
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button5;
	protected:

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(38, 67);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(120, 33);
			this->button1->TabIndex = 0;
			this->button1->Text = L"ФИО";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(254, 80);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 1;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(37, 106);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(120, 33);
			this->button2->TabIndex = 2;
			this->button2->Text = L"Скрыть ФИО";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(37, 145);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(121, 33);
			this->button3->TabIndex = 3;
			this->button3->Text = L"Цвет";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(171, 299);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(118, 37);
			this->button4->TabIndex = 4;
			this->button4->Text = L"Рассчитать";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(12, 304);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(153, 26);
			this->textBox1->TabIndex = 5;
			this->textBox1->Text = L"Введите сторону a";
			this->textBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox1_MouseClick);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(295, 304);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(281, 26);
			this->textBox2->TabIndex = 6;
			this->textBox2->Text = L"Площадь";
			this->textBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox2_MouseClick);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(295, 345);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(281, 26);
			this->textBox3->TabIndex = 7;
			this->textBox3->Text = L"Объем";
			this->textBox3->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox3_MouseClick);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(582, 299);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(118, 37);
			this->button5->TabIndex = 8;
			this->button5->Text = L"Очистить";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(717, 585);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		label1->Text = "Блахотин Глеб, группа: Т-491";

	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		label1->Text = "";

	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		if (this->BackColor == SystemColors::ButtonFace)
		{
			this->BackColor = Color::DeepPink;
		}
		else
		{
			this->BackColor = SystemColors::ButtonFace;
		}

	}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) 
{

	try
	{
		double a = Convert::ToDouble(this->textBox1->Text);
		if (a <= 0)
		{
			MessageBox::Show("Некорректные данные, проверьте их.");
			button5_Click(sender, System::EventArgs::Empty);
		}
		else
		{
			double S = 4 * Math::Pow(a, 2);
			this->textBox2->Clear();
			this->textBox2->Text = S.ToString() + " см^2";
			this->Text = S.ToString();
			double V = a * a * a;
			this->textBox3->Clear();
			this->textBox3->Text = V.ToString() + " см^3";
			this->Text = V.ToString();
		}
	}
	catch(System::FormatException^e)
	{
		MessageBox::Show(e->Message->ToString(), "Ошибка формата данных");
		button5_Click(sender, System::EventArgs::Empty);
	}
}

private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) 
{
	this->textBox1->Clear();
	this->textBox2->Clear();
	this->textBox3->Clear();
	this->textBox2->Text = "Результат: Площадь";
	this->textBox3->Text = "Результат: Объем";

}

private: System::Void textBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
{

	this->textBox1->Clear();
}



private: System::Void textBox2_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
{

	this->textBox2->Clear();

}
private: System::Void textBox3_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
{
	this->textBox3->Clear();

}
};
}
