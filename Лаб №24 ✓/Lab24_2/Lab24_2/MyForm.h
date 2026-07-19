#pragma once

namespace Lab242 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm()
		{
			InitializeComponent();
			
			dataGridView1->ColumnCount = 2;
			dataGridView1->Columns[0]->Name = L"x";
			dataGridView1->Columns[1]->Name = L"y";
			dataGridView1->AllowUserToAddRows = false;
			dataGridView1->AllowUserToDeleteRows = false;
			dataGridView1->RowHeadersVisible = false;
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Button^ button2;
		System::Windows::Forms::TextBox^ textBox1;
		System::Windows::Forms::TextBox^ textBox2;
		System::Windows::Forms::TextBox^ textBox3;
		System::Windows::Forms::Button^ button3;
		System::Windows::Forms::Button^ button4;
		System::Windows::Forms::DataGridView^ dataGridView1;

		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// chart1
			// 
			chartArea2->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea2);
			legend2->Name = L"Legend1";
			this->chart1->Legends->Add(legend2);
			this->chart1->Location = System::Drawing::Point(518, 311);
			this->chart1->Name = L"chart1";
			series2->ChartArea = L"ChartArea1";
			series2->Legend = L"Legend1";
			series2->Name = L"Series1";
			this->chart1->Series->Add(series2);
			this->chart1->Size = System::Drawing::Size(646, 534);
			this->chart1->TabIndex = 0;
			this->chart1->Text = L"chart1";
			this->chart1->Click += gcnew System::EventHandler(this, &MyForm::chart1_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(81, 51);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(242, 68);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Сведения о графике";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(414, 67);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 2;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(82, 377);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(242, 57);
			this->button2->TabIndex = 3;
			this->button2->Text = L"Закрыть";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(82, 141);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(242, 26);
			this->textBox1->TabIndex = 4;
			this->textBox1->Text = L"Введите xMin";
			this->textBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox1_MouseClick);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(81, 192);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(242, 26);
			this->textBox2->TabIndex = 5;
			this->textBox2->Text = L"Введите xMax";
			this->textBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox2_MouseClick);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(81, 234);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(242, 26);
			this->textBox3->TabIndex = 6;
			this->textBox3->Text = L"Введите шаг";
			this->textBox3->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::textBox3_MouseClick);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(682, 213);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(329, 69);
			this->button3->TabIndex = 7;
			this->button3->Text = L"Построить график";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(81, 277);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(241, 75);
			this->button4->TabIndex = 8;
			this->button4->Text = L"Очистить";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(25, 464);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(436, 366);
			this->dataGridView1->TabIndex = 9;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1203, 927);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->chart1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->label1->Text = "График: sqrt(x^3 - 1) / sqrt(x^2 - 1)";
		this->Text = "График: sqrt(x^3 - 1) / sqrt(x^2 - 1)";
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}

	private: System::Void textBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
			textBox1->Clear();
	}

	private: System::Void textBox2_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
			textBox2->Clear();
	}

	private: System::Void textBox3_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
	{
			textBox3->Clear();
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
	{
		textBox1->Clear();
		textBox2->Clear();
		textBox3->Clear();
		chart1->Series["Series1"]->Points->Clear();
		dataGridView1->Rows->Clear();
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		double xMin, xMax, step;
		try
		{
			xMin = Convert::ToDouble(textBox1->Text);
			xMax = Convert::ToDouble(textBox2->Text);
			step = Convert::ToDouble(textBox3->Text);

			if (xMin >= xMax)
			{
				MessageBox::Show("XMin должен быть меньше XMax.");
				button4_Click(sender, e);
				return;
			}
			if (step <= 0)
			{
				MessageBox::Show("Шаг должен быть положительным числом.");
				button4_Click(sender, e);
				return;
			}
		}
		catch (...)
		{
			MessageBox::Show("Введите корректные вещественные числа.\nДесятичный разделитель — запятая или точка.");
			button4_Click(sender, e);
			return;
		}

		chart1->Series["Series1"]->Points->Clear();
		dataGridView1->Rows->Clear();

		chart1->Series["Series1"]->ChartType =
			System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
		chart1->Series["Series1"]->Color = System::Drawing::Color::Blue;
		chart1->Series["Series1"]->BorderWidth = 2;
		chart1->Series["Series1"]->IsVisibleInLegend = false;

		System::Text::StringBuilder^ sb = nullptr;

		for (double x = xMin; x <= xMax + step / 2; x += step)
		{
			double Numerator = x * x * x - 1;
			double Denominator = x * x - 1;

			if (Numerator < 0 || Denominator <= 0)
			{
				dataGridView1->Rows->Add(x.ToString("F4"), "не определена");

				if (sb == nullptr)
				{
					sb = gcnew System::Text::StringBuilder();
					sb->AppendLine("Функция не определена в следующих точках:");
				}
				sb->AppendLine(x.ToString("F4"));
				continue;
			}

			double y = Math::Sqrt(Numerator) / Math::Sqrt(Denominator);
			chart1->Series["Series1"]->Points->AddXY(x, y);
			dataGridView1->Rows->Add(x.ToString("F4"), y.ToString("F4"));
		}

		if (sb != nullptr)
		{
			MessageBox::Show(sb->ToString(), "Предупреждение");
		}

		chart1->Titles->Clear();
		chart1->Titles->Add("f(x) = sqrt(x^3 - 1) / sqrt(x^2 - 1)");
		chart1->ChartAreas["ChartArea1"]->AxisX->Title = L"X";
		chart1->ChartAreas["ChartArea1"]->AxisY->Title = L"Y";
		chart1->ChartAreas["ChartArea1"]->AxisY->TextOrientation =
			System::Windows::Forms::DataVisualization::Charting::TextOrientation::Horizontal;
		chart1->ChartAreas["ChartArea1"]->AxisX->Minimum = xMin;
		chart1->ChartAreas["ChartArea1"]->AxisX->Maximum = xMax;
		chart1->ChartAreas["ChartArea1"]->RecalculateAxesScale();
	}

	// Объямный график
	private: bool f = false;
	private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		f = !f;
		chart1->ChartAreas["ChartArea1"]->Area3DStyle->Enable3D = f;
	}
	};
}