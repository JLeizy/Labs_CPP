#pragma once

namespace Lab265 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ MyForm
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
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			delete[] m;
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ објвтореToolStripMenuItem;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->објвтореToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->објвтореToolStripMenuItem });
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1187, 33);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// објвтореToolStripMenuItem
			// 
			this->објвтореToolStripMenuItem->Name = L"објвтореToolStripMenuItem";
			this->објвтореToolStripMenuItem->Size = System::Drawing::Size(117, 29);
			this->објвтореToolStripMenuItem->Text = L"ќб јвторе";
			this->објвтореToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::објвтореToolStripMenuItem_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(634, 121);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(472, 40);
			this->button1->TabIndex = 1;
			this->button1->Text = L"—генерировать случайное число";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(71, 121);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(527, 26);
			this->textBox1->TabIndex = 2;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(71, 387);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(1035, 44);
			this->button2->TabIndex = 3;
			this->button2->Text = L"—оздать массив";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(71, 172);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(1035, 55);
			this->button3->TabIndex = 4;
			this->button3->Text = L"ƒобавить число в массив";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(492, 239);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 5;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(71, 466);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(1034, 26);
			this->textBox2->TabIndex = 6;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(71, 538);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(1034, 45);
			this->button4->TabIndex = 7;
			this->button4->Text = L"¬ывести элементы массива";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(71, 624);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(1034, 26);
			this->textBox3->TabIndex = 8;
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(71, 677);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(1035, 36);
			this->button5->TabIndex = 9;
			this->button5->Text = L"¬ывести среднее геометрическое (вещественное точное)";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(409, 750);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(401, 84);
			this->button6->TabIndex = 10;
			this->button6->Text = L"«акрыть";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1187, 939);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		private:
			long int n = 0;
			long int* m = nullptr;
			long int i = 0;
	private: System::Void објвтореToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		this->Text = "(c) Ѕлхаотин √леб “-491";

	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		Random^ r = gcnew Random();
		int a = 10 + (r->Next()) % (99 - 10 + 1);
		textBox1->Text = a.ToString();

	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
{

	try
	{
		if (m != nullptr)
		{
			delete[] m;
			m = nullptr;
			n = 0;
			label1->Text = "";
			label1->Text = "”дален имевшийс€ массив.";
		}
		this->n = Convert::ToInt64(this->textBox1->Text);
		m = new long int[n];
		if (!m)
		{
			MessageBox::Show("Ќе удалось создать массив на " + n.ToString() + " элементов.");
			return;
		}
		i = 0;
		label1->Text = "—оздан массив на " + n.ToString() + " элементов.";
	}
	catch (System::FormatException^ e)
	{
		MessageBox::Show(e->Message);
	}

	catch (System::Exception^ e)
	{
		MessageBox::Show(e->Message);
	}


}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
{
	try
	{
		if (i < n && n > 0 && m != nullptr)
		{
			m[i] = Convert::ToInt64(this->textBox1->Text);
			i++;
			label1->Text = "";
			label1->Text = "«аполнен элемент є " + i.ToString() + " из " + n.ToString();
		}
		else
		{
			MessageBox::Show("ћассив размерности " + n + " заполнен или не создан.");
		}
	}
	catch (System::FormatException^ e)
	{
		MessageBox::Show(e->Message);
	}
	catch (System::Exception^ e)
	{
		MessageBox::Show(e->Message);
	}

}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) 
{

	this->textBox2->ReadOnly = true;
	this->textBox2->Clear();
	this->textBox1->Clear();
	for (int j = 0; j < i && j < n; j++)
	{
		this->textBox2->Text += m[j].ToString() + " ";
	}

}

private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) 
{

	if (m == nullptr || i == 0)
	{
		MessageBox::Show("ћассив не создан или не заполнен.");
	}

	for (int j = 0; j < i; j++)
	{
		if (m[j] < 0)
		{
			MessageBox::Show("¬ массиве есть отрицательные числа, не можем определить среднее геометрическое ");
		}
	}

	double q = 1.0;
	for (int j = 0; j < i; j++)
	{
		q *= m[j];
	}

	this->textBox3->Text = Math::Pow(q, 1.0 / i).ToString("G15");
	this->textBox3->ReadOnly = true;

}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) 
{

	this->Close();

}
};
}