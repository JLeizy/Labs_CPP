#pragma once

namespace Lab253 {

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
	private: System::Windows::Forms::DataGridView^ dataGridView2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::Button^ button2;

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
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->button2 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(12, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(745, 306);
			this->dataGridView1->TabIndex = 0;
			// 
			// dataGridView2
			// 
			this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView2->Location = System::Drawing::Point(12, 394);
			this->dataGridView2->Name = L"dataGridView2";
			this->dataGridView2->RowHeadersWidth = 62;
			this->dataGridView2->RowTemplate->Height = 28;
			this->dataGridView2->Size = System::Drawing::Size(745, 358);
			this->dataGridView2->TabIndex = 1;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(170, 796);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(493, 86);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Сохранить в Word";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// chart1
			// 
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(801, 87);
			this->chart1->Name = L"chart1";
			series1->ChartArea = L"ChartArea1";
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(661, 541);
			this->chart1->TabIndex = 3;
			this->chart1->Text = L"chart1";
			this->chart1->Click += gcnew System::EventHandler(this, &MyForm::chart1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(986, 796);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(475, 86);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Закрыть";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1508, 939);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->chart1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataGridView2);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e)
	{

		DataTable^ table1 = gcnew DataTable();
		dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::AllCells;

		table1->Columns->Add("Месяц", String::typeid);
		table1->Columns->Add("Доллар США (USD)", double::typeid);
		table1->Columns->Add("Евро (EUR)", double::typeid);
		table1->Columns->Add("Японская иена (JPY)", double::typeid);
		table1->Columns->Add("USD ниже среднего", String::typeid);
		table1->Columns->Add("EUR ниже среднего", String::typeid);
		table1->Columns->Add("JPY ниже среднего", String::typeid);

		array<String^>^ month = { "1 января", "1 февраля", "1 марта", "1 апреля",
			"1 мая", "1 июня", "1 июля", "1 августа",
			"1 сентября", "1 октября", "1 ноября", "1 декабря" };

		for (int i = 0; i < 12; i++)
		{
			DataRow^ row = table1->NewRow();
			row["Месяц"] = month[i];
			table1->Rows->Add(row);
		}

		dataGridView1->DataSource = table1;

		dataGridView1->Columns[4]->ReadOnly = true;
		dataGridView1->Columns[5]->ReadOnly = true;
		dataGridView1->Columns[6]->ReadOnly = true;

		dataGridView1->AllowUserToAddRows = false;
		dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::AllCells;

		DataTable^ table2 = gcnew DataTable();
		table2->Columns->Add("Показатель", String::typeid);
		table2->Columns->Add("Доллар США (USD)", String::typeid);
		table2->Columns->Add("Евро (EUR)", String::typeid);
		table2->Columns->Add("Японская иена (JPY)", String::typeid);

		array<String^>^ indicator = { "Среднее значение", "Максимальное значение",
		  "Минимальное значение",
		  "Отклонение макс. от среднего (%)",
		  "Отклонение мин. от среднего (%)",
		  "Месяцы ниже среднего",
		  "Количество значений ниже среднего" };

		for (int i = 0; i < indicator->Length; i++)
		{
			DataRow^ row = table2->NewRow();
			row["Показатель"] = indicator[i];
			table2->Rows->Add(row);
		}

		dataGridView2->DataSource = table2;
		dataGridView2->AllowUserToAddRows = false;
		dataGridView2->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::AllCells;
		dataGridView2->ReadOnly = true;

		chart1->Series->Clear();
		System::Windows::Forms::DataVisualization::Charting::Series^ usdSeries =
			gcnew System::Windows::Forms::DataVisualization::Charting::Series("USD");
		usdSeries->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		usdSeries->BorderWidth = 2;
		chart1->Series->Add(usdSeries);

		System::Windows::Forms::DataVisualization::Charting::Series^ eurSeries =
			gcnew System::Windows::Forms::DataVisualization::Charting::Series("EUR");
		eurSeries->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		eurSeries->BorderWidth = 2;
		chart1->Series->Add(eurSeries);

		chart1->ChartAreas[0]->AxisX->Title = "Месяц";
		chart1->ChartAreas[0]->AxisY->Title = "Курс валют: USD ~ EUR";
		chart1->ChartAreas[0]->AxisX->Interval = 1;
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{

		DataTable^ table1 = (DataTable^)dataGridView1->DataSource;
		DataTable^ table2 = (DataTable^)dataGridView2->DataSource;

		if (table1 == nullptr)
		{
			MessageBox::Show("Таблица-1 не создалась");
			return;
		}

		if (table2 == nullptr)
		{
			MessageBox::Show("Таблица-2 не создалась");
			return;
		}

		int rows = table1->Rows->Count;
		int USD = 1, EUR = 2, JPY = 3;
		int Low_USD = 4, Low_EUR = 5, Low_JPY = 6;

		array<double>^ usd = gcnew array<double>(rows);
		array<double>^ eur = gcnew array<double>(rows);
		array<double>^ jpy = gcnew array<double>(rows);

		for (int i = 0; i < rows; i++)
		{
			DataRow^ row = table1->Rows[i];

			Object^ obj = row[USD];
			if (obj != nullptr && obj != DBNull::Value)
			{
				usd[i] = Convert::ToDouble(obj);
			}
			else
			{
				usd[i] = 0.0;
			}

			obj = row[EUR];
			if (obj != nullptr && obj != DBNull::Value)
			{
				eur[i] = Convert::ToDouble(obj);
			}
			else
			{
				eur[i] = 0.0;
			}

			obj = row[JPY];
			if (obj != nullptr && obj != DBNull::Value)
			{
				jpy[i] = Convert::ToDouble(obj);
			}
			else
			{
				jpy[i] = 0.0;
			}
		}

		double avgUSD = 0.0, minUSD = 0.0, maxUSD = 0.0;
		int count_USD = 0;
		String^ month_USD = "";
		double devMaxUSD;
		double devMinUSD;

		if (rows > 0)
		{
			double sum = 0.0;
			minUSD = usd[0];
			maxUSD = usd[0];

			for (int i = 0; i < rows; i++)
			{
				double q = usd[i];
				sum = sum + q;
				if (q < minUSD)
				{
					minUSD = q;
				}

				if (q > maxUSD)
				{
					maxUSD = q;
				}
			}

			avgUSD = sum / rows;

			count_USD = 0;
			month_USD = "";

			for (int j = 0; j < rows; j++)
			{
				if (usd[j] < avgUSD)
				{
					DataRow^ row = table1->Rows[j];
					String^ monthValue = row[0]->ToString();
					month_USD += monthValue + ", ";
					count_USD++;
				}
			}

			if (month_USD->Length > 0)
			{
				month_USD = month_USD->Substring(0, month_USD->Length - 2);
			}

			if (avgUSD != 0.0)
			{
				devMaxUSD = (maxUSD - avgUSD) / avgUSD * 100;
			}
			else
			{
				devMaxUSD = 0;
			}

			if (avgUSD != 0.0)
			{
				devMinUSD = (minUSD - avgUSD) / avgUSD * 100.0;
			}
			else
			{
				devMinUSD = 0.0;
			}
		}

		double avgEUR = 0.0, minEUR = 0.0, maxEUR = 0.0;
		int count_EUR = 0;
		String^ month_EUR = "";
		double devMaxEUR = 0.0;
		double devMinEUR = 0.0;

		if (rows > 0)
		{
			double sum = 0.0;
			minEUR = eur[0];
			maxEUR = eur[0];

			for (int i = 0; i < rows; i++)
			{
				double q = eur[i];
				sum = sum + q;
				if (q < minEUR)
				{
					minEUR = q;
				}

				if (q > maxEUR)
				{
					maxEUR = q;
				}
			}

			avgEUR = sum / rows;

			count_EUR = 0;
			month_EUR = "";

			for (int j = 0; j < rows; j++)
			{
				if (eur[j] < avgEUR)
				{
					DataRow^ row = table1->Rows[j];
					String^ monthValue = row[0]->ToString();
					month_EUR += monthValue + ", ";
					count_EUR++;
				}
			}

			if (month_EUR->Length > 0)
			{
				month_EUR = month_EUR->Substring(0, month_EUR->Length - 2);
			}

			if (avgEUR != 0.0)
			{
				devMaxEUR = (maxEUR - avgEUR) / avgEUR * 100;
			}
			else
			{
				devMaxEUR = 0;
			}

			if (avgEUR != 0.0)
			{
				devMinEUR = (minEUR - avgEUR) / avgEUR * 100.0;
			}
			else
			{
				devMinEUR = 0.0;
			}
		}

		double avgJPY = 0.0, minJPY = 0.0, maxJPY = 0.0;
		int count_JPY = 0;
		String^ month_JPY = "";
		double devMaxJPY = 0.0;
		double devMinJPY = 0.0;

		if (rows > 0)
		{
			double sum = 0.0;
			minJPY = jpy[0];
			maxJPY = jpy[0];

			for (int i = 0; i < rows; i++)
			{
				double q = jpy[i];
				sum = sum + q;
				if (q < minJPY)
				{
					minJPY = q;
				}

				if (q > maxJPY)
				{
					maxJPY = q;
				}
			}

			avgJPY = sum / rows;

			count_JPY = 0;
			month_JPY = "";

			for (int j = 0; j < rows; j++)
			{
				if (jpy[j] < avgJPY)
				{
					DataRow^ row = table1->Rows[j];
					String^ monthValue = row[0]->ToString();
					month_JPY += monthValue + ", ";
					count_JPY++;
				}
			}

			if (month_JPY->Length > 0)
			{
				month_JPY = month_JPY->Substring(0, month_JPY->Length - 2);
			}

			if (avgJPY != 0.0)
			{
				devMaxJPY = (maxJPY - avgJPY) / avgJPY * 100;
			}
			else
			{
				devMaxJPY = 0;
			}

			if (avgJPY != 0.0)
			{
				devMinJPY = (minJPY - avgJPY) / avgJPY * 100.0;
			}
			else
			{
				devMinJPY = 0.0;
			}
		}

		for (int i = 0; i < rows; i++)
		{
			DataRow^ row = table1->Rows[i];
			if (usd[i] < avgUSD)
			{
				row[Low_USD] = "Да";
			}
			else
			{
				row[Low_USD] = "Нет";
			}
			if (eur[i] < avgEUR)
			{
				row[Low_EUR] = "Да";
			}
			else
			{
				row[Low_EUR] = "Нет";
			}
			if (jpy[i] < avgJPY)
			{
				row[Low_JPY] = "Да";
			}
			else
			{
				row[Low_JPY] = "Нет";
			}
		}

		if (table2->Rows->Count >= 7)
		{
			DataRow^ row0 = table2->Rows[0];
			DataRow^ row1 = table2->Rows[1];
			DataRow^ row2 = table2->Rows[2];
			DataRow^ row3 = table2->Rows[3];
			DataRow^ row4 = table2->Rows[4];
			DataRow^ row5 = table2->Rows[5];
			DataRow^ row6 = table2->Rows[6];

			row0[1] = avgUSD;
			row0[2] = avgEUR;
			row0[3] = avgJPY;

			row1[1] = maxUSD;
			row1[2] = maxEUR;
			row1[3] = maxJPY;

			row2[1] = minUSD;
			row2[2] = minEUR;
			row2[3] = minJPY;

			row3[1] = devMaxUSD;
			row3[2] = devMaxEUR;
			row3[3] = devMaxJPY;

			row4[1] = devMinUSD;
			row4[2] = devMinEUR;
			row4[3] = devMinJPY;

			row5[1] = month_USD;
			row5[2] = month_EUR;
			row5[3] = month_JPY;

			row6[1] = count_USD;
			row6[2] = count_EUR;
			row6[3] = count_JPY;
		}

		chart1->Series["USD"]->Points->Clear();
		chart1->Series["EUR"]->Points->Clear();

		for (int i = 0; i < rows; i++)
		{
			DataRow^ row = table1->Rows[i];
			String^ monthName = row["Месяц"]->ToString();
			chart1->Series["USD"]->Points->AddXY(monthName, usd[i]);
			chart1->Series["EUR"]->Points->AddXY(monthName, eur[i]);
		}


		try
		{
			auto wordApp = gcnew Microsoft::Office::Interop::Word::Application();
			wordApp->Visible = true;
			auto t = Type::Missing;
			auto doc = wordApp->Documents->Add(t, t, t, t);
			wordApp->Selection->TypeText("\t\t\t\tИнформация о курсах валют");
			wordApp->Selection->TypeParagraph();

			System::Object^ t1 = Microsoft::Office::Interop::Word::WdDefaultTableBehavior::wdWord9TableBehavior;
			System::Object^ t2 = Microsoft::Office::Interop::Word::WdAutoFitBehavior::wdAutoFitContent;

			int rows1 = table1->Rows->Count;
			int cols1 = table1->Columns->Count;
			auto tbl1 = doc->Tables->Add(wordApp->Selection->Range, rows1 + 1, cols1, t1, t2);

			for (int j = 0; j < cols1; j++)
			{
				tbl1->Cell(1, j + 1)->Range->InsertAfter(table1->Columns[j]->ColumnName);
				tbl1->Cell(1, j + 1)->Range->Font->Bold = 1;
			}
			for (int i = 0; i < rows1; i++)
			{
				DataRow^ row = table1->Rows[i];
				for (int j = 0; j < cols1; j++)
				{
					Object^ val = row[j];
					String^ cellText;
					if (val != nullptr && val != DBNull::Value)
					{
						cellText = val->ToString();
					}
					else
					{
						cellText = String::Empty;
					}
					tbl1->Cell(i + 2, j + 1)->Range->InsertAfter(cellText);
				}
			}
			Object^ wdStory = (Object^)Microsoft::Office::Interop::Word::WdUnits::wdStory;
			wordApp->Selection->EndKey(wdStory, t);

			wordApp->Selection->TypeParagraph();
			wordApp->Selection->TypeText("\t\t\t\tРезультаты расчётов");
			wordApp->Selection->TypeParagraph();

			int rows2 = table2->Rows->Count;
			int cols2 = table2->Columns->Count;
			auto tbl2 = doc->Tables->Add(wordApp->Selection->Range, rows2 + 1, cols2, t1, t2);

			for (int j = 0; j < cols2; j++)
			{
				tbl2->Cell(1, j + 1)->Range->InsertAfter(table2->Columns[j]->ColumnName);
				tbl2->Cell(1, j + 1)->Range->Font->Bold = 1;
			}
			for (int i = 0; i < rows2; i++)
			{
				DataRow^ row = table2->Rows[i];
				for (int j = 0; j < cols2; j++)
				{
					Object^ val = row[j];
					String^ cellText;
					if (val != nullptr)
					{
						cellText = val->ToString();
					}
					else
					{
						cellText = String::Empty;
					}
					tbl2->Cell(i + 2, j + 1)->Range->InsertAfter(cellText);
				}
			}
			Object^ fileName = "C:\\Лабы ОАиП\\Лаб №25\\03_Блахотин ЛР25 №3.docx";
			wordApp->ActiveDocument->SaveAs(fileName, t, t, t, t, t, t, t, t, t, t, t, t, t, t, t);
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
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{

		this->Close();

	}

	private: bool f;
	private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e) 
	{

		f = !f;
		chart1->ChartAreas["ChartArea1"]->Area3DStyle->Enable3D = f; // объемный график

	}
};
}