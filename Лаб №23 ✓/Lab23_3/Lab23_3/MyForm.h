	#pragma once
	#include "Zadanie4.h"

	namespace Lab233 {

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
		protected:
		private: System::Windows::Forms::Label^ label1;
		private: System::Windows::Forms::Label^ label2;
		private: System::Windows::Forms::Button^ button2;
		private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
		private: System::Windows::Forms::Button^ button3;
		private: System::Windows::Forms::TextBox^ textBox1;
		private: System::Windows::Forms::TextBox^ textBox2;
		private: System::Windows::Forms::TextBox^ textBox3;
		private: System::Windows::Forms::Button^ button4;
		private: System::Windows::Forms::Button^ button5;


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
				System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
				System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
				System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
				this->button1 = (gcnew System::Windows::Forms::Button());
				this->label1 = (gcnew System::Windows::Forms::Label());
				this->label2 = (gcnew System::Windows::Forms::Label());
				this->button2 = (gcnew System::Windows::Forms::Button());
				this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
				this->button3 = (gcnew System::Windows::Forms::Button());
				this->textBox1 = (gcnew System::Windows::Forms::TextBox());
				this->textBox2 = (gcnew System::Windows::Forms::TextBox());
				this->textBox3 = (gcnew System::Windows::Forms::TextBox());
				this->button4 = (gcnew System::Windows::Forms::Button());
				this->button5 = (gcnew System::Windows::Forms::Button());
				(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
				this->SuspendLayout();
				// 
				// button1
				// 
				this->button1->Location = System::Drawing::Point(67, 67);
				this->button1->Name = L"button1";
				this->button1->Size = System::Drawing::Size(159, 56);
				this->button1->TabIndex = 0;
				this->button1->Text = L"Информация о графике";
				this->button1->UseVisualStyleBackColor = true;
				this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
				// 
				// label1
				// 
				this->label1->AutoSize = true;
				this->label1->Location = System::Drawing::Point(307, 47);
				this->label1->Name = L"label1";
				this->label1->Size = System::Drawing::Size(0, 20);
				this->label1->TabIndex = 1;
				// 
				// label2
				// 
				this->label2->AutoSize = true;
				this->label2->Location = System::Drawing::Point(307, 85);
				this->label2->Name = L"label2";
				this->label2->Size = System::Drawing::Size(0, 20);
				this->label2->TabIndex = 2;
				// 
				// button2
				// 
				this->button2->Location = System::Drawing::Point(449, 142);
				this->button2->Name = L"button2";
				this->button2->Size = System::Drawing::Size(159, 82);
				this->button2->TabIndex = 3;
				this->button2->Text = L"Построить график функции";
				this->button2->UseVisualStyleBackColor = true;
				this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
				// 
				// chart1
				// 
				chartArea1->Name = L"ChartArea1";
				this->chart1->ChartAreas->Add(chartArea1);
				legend1->Name = L"Legend1";
				this->chart1->Legends->Add(legend1);
				this->chart1->Location = System::Drawing::Point(443, 263);
				this->chart1->Name = L"chart1";
				series1->ChartArea = L"ChartArea1";
				series1->Legend = L"Legend1";
				series1->Name = L"Series1";
				this->chart1->Series->Add(series1);
				this->chart1->Size = System::Drawing::Size(640, 562);
				this->chart1->TabIndex = 4;
				this->chart1->Text = L"chart1";
				this->chart1->Click += gcnew System::EventHandler(this, &MyForm::chart1_Click);
				// 
				// button3
				// 
				this->button3->Location = System::Drawing::Point(727, 156);
				this->button3->Name = L"button3";
				this->button3->Size = System::Drawing::Size(356, 55);
				this->button3->TabIndex = 5;
				this->button3->Text = L"Перейти к следующему заданию";
				this->button3->UseVisualStyleBackColor = true;
				this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
				// 
				// textBox1
				// 
				this->textBox1->Location = System::Drawing::Point(67, 298);
				this->textBox1->Name = L"textBox1";
				this->textBox1->Size = System::Drawing::Size(245, 26);
				this->textBox1->TabIndex = 6;
				this->textBox1->Text = L"Введите xMin";
				this->textBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox1_MouseClicl);
				// 
				// textBox2
				// 
				this->textBox2->Location = System::Drawing::Point(67, 376);
				this->textBox2->Name = L"textBox2";
				this->textBox2->Size = System::Drawing::Size(245, 26);
				this->textBox2->TabIndex = 7;
				this->textBox2->Text = L"Введите xMax";
				this->textBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox2_MouseClicl);
				// 
				// textBox3
				// 
				this->textBox3->Location = System::Drawing::Point(67, 458);
				this->textBox3->Name = L"textBox3";
				this->textBox3->Size = System::Drawing::Size(245, 26);
				this->textBox3->TabIndex = 8;
				this->textBox3->Text = L"Введите шаг";
				this->textBox3->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox3_MouseClicl);
				// 
				// button4
				// 
				this->button4->Location = System::Drawing::Point(67, 530);
				this->button4->Name = L"button4";
				this->button4->Size = System::Drawing::Size(225, 66);
				this->button4->TabIndex = 9;
				this->button4->Text = L"Очистить";
				this->button4->UseVisualStyleBackColor = true;
				this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
				// 
				// button5
				// 
				this->button5->Location = System::Drawing::Point(67, 661);
				this->button5->Name = L"button5";
				this->button5->Size = System::Drawing::Size(225, 66);
				this->button5->TabIndex = 10;
				this->button5->Text = L"Закрыть ";
				this->button5->UseVisualStyleBackColor = true;
				this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
				// 
				// MyForm
				// 
				this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
				this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
				this->ClientSize = System::Drawing::Size(1125, 848);
				this->Controls->Add(this->button5);
				this->Controls->Add(this->button4);
				this->Controls->Add(this->textBox3);
				this->Controls->Add(this->textBox2);
				this->Controls->Add(this->textBox1);
				this->Controls->Add(this->button3);
				this->Controls->Add(this->chart1);
				this->Controls->Add(this->button2);
				this->Controls->Add(this->label2);
				this->Controls->Add(this->label1);
				this->Controls->Add(this->button1);
				this->Name = L"MyForm";
				this->Text = L"MyForm";
				(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
				this->ResumeLayout(false);
				this->PerformLayout();

			}
	#pragma endregion
		private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
		{
			label1->Text = "Формула уравнения, которое задает график функции: (x^2 - 3) / корень из(4x^2 - 3)";
			label2->Text = "Рекомендуемый диапазон: [0;5]";

		}

		private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
		{
			double xMin, xMax, step;
			try
			{
				xMin = Convert::ToDouble(this->textBox1->Text);
				xMax = Convert::ToDouble(this->textBox2->Text);
				step = Convert::ToDouble(this->textBox3->Text);

				if (xMin >= xMax)
				{
					MessageBox::Show("XMin должен быть меньше XMax.");
					button4_Click(sender, System::EventArgs::Empty);
					return;
				}
				if (step <= 0)
				{
					MessageBox::Show("Шаг должен быть положительным числом.");
					button4_Click(sender, System::EventArgs::Empty);
					return;
				}
			}
			catch (...)
			{
				MessageBox::Show("Введите корректные вещественные числа.\nДесятичный разделитель — запятая.");
				button4_Click(sender, System::EventArgs::Empty);
				return;
			}

			chart1->Series["Series1"]->Points->Clear();
			chart1->Series["Series1"]->ChartType =
				System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			chart1->Series["Series1"]->Color = System::Drawing::Color::Blue;
			chart1->Series["Series1"]->BorderWidth = 2;
			chart1->Series["Series1"]->IsVisibleInLegend = false;

			for (double x = xMin; x <= xMax + step / 2; x += step)
			{
				double z = 4 * x * x - 3;
				if (z <= 0)
				{
					continue;
				}

				double y = (x * x - 3) / Math::Sqrt(z);
				chart1->Series["Series1"]->Points->AddXY(x, y);
			}

			chart1->Titles->Clear();
			chart1->Titles->Add("f(x) = (x^2 - 3) / корень из(4x^2 - 3)");
			chart1->ChartAreas["ChartArea1"]->AxisX->Title = "X";
			chart1->ChartAreas["ChartArea1"]->AxisY->Title = "Y";
			chart1->ChartAreas["ChartArea1"]->AxisY->TextOrientation =
				System::Windows::Forms::DataVisualization::Charting::TextOrientation::Horizontal;
			chart1->ChartAreas["ChartArea1"]->AxisX->Minimum = xMin;
			chart1->ChartAreas["ChartArea1"]->AxisX->Maximum = xMax;
			chart1->ChartAreas["ChartArea1"]->RecalculateAxesScale(); // масштаб
		}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		Zadanie4^ f = gcnew Zadanie4();
		f->Show();

	}
	

	private: System::Void textBox1_MouseClicl(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
	{

		this->textBox1->Clear();

	}
	private: System::Void textBox2_MouseClicl(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
	{

		this->textBox2->Clear();

	}
	private: System::Void textBox3_MouseClicl(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) 
	{

		this->textBox3->Clear();

	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		this->textBox1->Clear();
		this->textBox2->Clear();
		this->textBox3->Clear();
		chart1->Series["Series1"]->Points->Clear();

	}

	private: bool f;
	private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		f = !f;
		chart1->ChartAreas["ChartArea1"]->Area3DStyle->Enable3D = f; // объемный график

	}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) 
{

	this->Close();

}

};
}
