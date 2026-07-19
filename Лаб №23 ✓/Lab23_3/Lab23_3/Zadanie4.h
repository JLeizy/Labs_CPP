#pragma once
#include "MyForm.h"

namespace Lab233 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Ñâîäêà äëÿ Zadanie4
	/// </summary>
	public ref class Zadanie4 : public System::Windows::Forms::Form
	{
	public:
		Zadanie4(void)
		{
			InitializeComponent();
			//
			//TODO: äîáàâüòå êîä êîíñòğóêòîğà
			//
		}

	protected:
		/// <summary>
		/// Îñâîáîäèòü âñå èñïîëüçóåìûå ğåñóğñû.
		/// </summary>
		~Zadanie4()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ öâåòToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ÷åğíûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ áåëûéîáû÷íûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ñèíèéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ğîçîâûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ôàéëToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âûõîäToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ñïğàâêàToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ îÏğîãğàììåToolStripMenuItem;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::ProgressBar^ progressBar1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TrackBar^ trackBar1;
	private: System::Windows::Forms::Label^ label3;

	protected:

	private:
		/// <summary>
		/// Îáÿçàòåëüíàÿ ïåğåìåííàÿ êîíñòğóêòîğà.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Òğåáóåìûé ìåòîä äëÿ ïîääåğæêè êîíñòğóêòîğà — íå èçìåíÿéòå 
		/// ñîäåğæèìîå ıòîãî ìåòîäà ñ ïîìîùüş ğåäàêòîğà êîäà.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->öâåòToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->÷åğíûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->áåëûéîáû÷íûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñèíèéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ğîçîâûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ôàéëToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âûõîäToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñïğàâêàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->îÏğîãğàììåToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->progressBar1 = (gcnew System::Windows::Forms::ProgressBar());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->trackBar1 = (gcnew System::Windows::Forms::TrackBar());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->menuStrip1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->trackBar1))->BeginInit();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->öâåòToolStripMenuItem,
					this->ôàéëToolStripMenuItem, this->ñïğàâêàToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1095, 33);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// öâåòToolStripMenuItem
			// 
			this->öâåòToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->÷åğíûéToolStripMenuItem,
					this->áåëûéîáû÷íûéToolStripMenuItem, this->ñèíèéToolStripMenuItem, this->ğîçîâûéToolStripMenuItem
			});
			this->öâåòToolStripMenuItem->Name = L"öâåòToolStripMenuItem";
			this->öâåòToolStripMenuItem->Size = System::Drawing::Size(67, 29);
			this->öâåòToolStripMenuItem->Text = L"Öâåò";
			// 
			// ÷åğíûéToolStripMenuItem
			// 
			this->÷åğíûéToolStripMenuItem->Name = L"÷åğíûéToolStripMenuItem";
			this->÷åğíûéToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->÷åğíûéToolStripMenuItem->Text = L"×åğíûé";
			this->÷åğíûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::÷åğíûéToolStripMenuItem_Click);
			// 
			// áåëûéîáû÷íûéToolStripMenuItem
			// 
			this->áåëûéîáû÷íûéToolStripMenuItem->Name = L"áåëûéîáû÷íûéToolStripMenuItem";
			this->áåëûéîáû÷íûéToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->áåëûéîáû÷íûéToolStripMenuItem->Text = L"Áåëûé(îáû÷íûé)";
			this->áåëûéîáû÷íûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::áåëûéîáû÷íûéToolStripMenuItem_Click);
			// 
			// ñèíèéToolStripMenuItem
			// 
			this->ñèíèéToolStripMenuItem->Name = L"ñèíèéToolStripMenuItem";
			this->ñèíèéToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->ñèíèéToolStripMenuItem->Text = L"Ñèíèé";
			this->ñèíèéToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::ñèíèéToolStripMenuItem_Click);
			// 
			// ğîçîâûéToolStripMenuItem
			// 
			this->ğîçîâûéToolStripMenuItem->Name = L"ğîçîâûéToolStripMenuItem";
			this->ğîçîâûéToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->ğîçîâûéToolStripMenuItem->Text = L"Ğîçîâûé";
			this->ğîçîâûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::ğîçîâûéToolStripMenuItem_Click);
			// 
			// ôàéëToolStripMenuItem
			// 
			this->ôàéëToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->âûõîäToolStripMenuItem });
			this->ôàéëToolStripMenuItem->Name = L"ôàéëToolStripMenuItem";
			this->ôàéëToolStripMenuItem->Size = System::Drawing::Size(69, 29);
			this->ôàéëToolStripMenuItem->Text = L"Ôàéë";
			// 
			// âûõîäToolStripMenuItem
			// 
			this->âûõîäToolStripMenuItem->Name = L"âûõîäToolStripMenuItem";
			this->âûõîäToolStripMenuItem->Size = System::Drawing::Size(166, 34);
			this->âûõîäToolStripMenuItem->Text = L"Âûõîä";
			this->âûõîäToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::âûõîäToolStripMenuItem_Click);
			// 
			// ñïğàâêàToolStripMenuItem
			// 
			this->ñïğàâêàToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->îÏğîãğàììåToolStripMenuItem });
			this->ñïğàâêàToolStripMenuItem->Name = L"ñïğàâêàToolStripMenuItem";
			this->ñïğàâêàToolStripMenuItem->Size = System::Drawing::Size(97, 29);
			this->ñïğàâêàToolStripMenuItem->Text = L"Ñïğàâêà";
			// 
			// îÏğîãğàììåToolStripMenuItem
			// 
			this->îÏğîãğàììåToolStripMenuItem->Name = L"îÏğîãğàììåToolStripMenuItem";
			this->îÏğîãğàììåToolStripMenuItem->Size = System::Drawing::Size(227, 34);
			this->îÏğîãğàììåToolStripMenuItem->Text = L"Î ïğîãğàììå";
			this->îÏğîãğàììåToolStripMenuItem->Click += gcnew System::EventHandler(this, &Zadanie4::îÏğîãğàììåToolStripMenuItem_Click);
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(31, 194);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(194, 28);
			this->comboBox1->TabIndex = 1;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &Zadanie4::comboBox1_SelectedIndexChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(39, 158);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(175, 20);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Äëÿ âûáîğà çíà÷åíèé";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Location = System::Drawing::Point(375, 49);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(520, 402);
			this->pictureBox1->TabIndex = 3;
			this->pictureBox1->TabStop = false;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(919, 86);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(149, 57);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Çàãğóçèòü êàğòèíêó";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Zadanie4::button1_Click);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			this->openFileDialog1->Filter = L"Èçîáğàæåíèÿ (*.jpg;*.png)|*.jpg;*.png";
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(48, 492);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(176, 48);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Çàïóñòèòü ïğîãğåññ";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Zadanie4::button2_Click);
			// 
			// progressBar1
			// 
			this->progressBar1->Location = System::Drawing::Point(296, 501);
			this->progressBar1->Name = L"progressBar1";
			this->progressBar1->Size = System::Drawing::Size(336, 38);
			this->progressBar1->TabIndex = 6;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(680, 510);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(0, 20);
			this->label2->TabIndex = 7;
			// 
			// trackBar1
			// 
			this->trackBar1->Location = System::Drawing::Point(296, 643);
			this->trackBar1->Maximum = 100;
			this->trackBar1->Name = L"trackBar1";
			this->trackBar1->Size = System::Drawing::Size(336, 69);
			this->trackBar1->TabIndex = 8;
			this->trackBar1->TickFrequency = 10;
			this->trackBar1->Scroll += gcnew System::EventHandler(this, &Zadanie4::trackBar1_Scroll);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(680, 653);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(218, 20);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Òåêóùåå ñîñòîÿíèå áåãóíêà";
			// 
			// Zadanie4
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1095, 809);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->trackBar1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->progressBar1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"Zadanie4";
			this->Text = L"Zadanie4";
			this->Load += gcnew System::EventHandler(this, &Zadanie4::Zadanie4_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->trackBar1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	
	private: System::Void ÷åğíûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		BackColor = Color::Black;

	}
private: System::Void áåëûéîáû÷íûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{

	if (BackColor == SystemColors::ButtonFace)
	{
		BackColor = SystemColors::ButtonFace;
	}
	else
	{
		BackColor = Color::WhiteSmoke;
	}
}
private: System::Void ñèíèéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{

	BackColor = Color::LightBlue;

}
private: System::Void ğîçîâûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{

	BackColor = Color::LightPink;

}
private: System::Void îÏğîãğàììåToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{
	
	this->Text = "Àâòîğ: Áëàõîòèí Ãëåá ~ (c)2026 ~ Ò-491";

}
private: System::Void âûõîäToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{

	this->Close();

}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) 
{

	if (comboBox1->SelectedItem != nullptr)
	{
		label1->Text = comboBox1->SelectedItem->ToString();
	}


}
private: System::Void Zadanie4_Load(System::Object^ sender, System::EventArgs^ e) 
{

	comboBox1->Items->Add("1");
	comboBox1->Items->Add("2");
	comboBox1->Items->Add("3");
	comboBox1->Items->Add("4");
	comboBox1->Items->Add("5");

	if (progressBar1->Value == 100)
	{
		this->label1->Text = "Çàâåğøèëè îïåğàöèş";
	}

}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
{

	 if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
    {
        pictureBox1->Image = System::Drawing::Image::FromFile(openFileDialog1->FileName);
        pictureBox1->SizeMode = PictureBoxSizeMode::Zoom;
    }

}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
{

	progressBar1->Value = 0;

	for (int i = 0; i <= 100; i++)
	{
		progressBar1->Value = i;       
		System::Threading::Thread::Sleep(20); // çàäåğæêà äëÿ íàãëÿäíîñòè
		Application::DoEvents(); // äëÿ ïëàâíîñòè çàãğóçêè
	}

	if (progressBar1->Value == 100)
	{
		this->label2->Text = "Çàâåğøåíèå çàãğóçêè";
	}

}

private: System::Void trackBar1_Scroll(System::Object^ sender, System::EventArgs^ e) 
{

	label3->Text = "Çíà÷åíèå: " + trackBar1->Value.ToString();

}
};
}
