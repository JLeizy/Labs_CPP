#pragma once

namespace Lab232 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для TableChart
	/// </summary>
	public ref class TableChart : public System::Windows::Forms::Form
	{
	public:
		TableChart(void)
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
		~TableChart()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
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
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(54, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(193, 46);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Автор";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &TableChart::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(308, 25);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 1;
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(12, 164);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(520, 405);
			this->dataGridView1->TabIndex = 2;
			// 
			// chart1
			// 
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(567, 164);
			this->chart1->Name = L"chart1";
			series1->ChartArea = L"ChartArea1";
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(520, 405);
			this->chart1->TabIndex = 3;
			this->chart1->Text = L"chart1";
			this->chart1->Click += gcnew System::EventHandler(this, &TableChart::chart1_Click);
			// 
			// TableChart
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1099, 836);
			this->Controls->Add(this->chart1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Name = L"TableChart";
			this->Text = L"TableChart";
			this->Load += gcnew System::EventHandler(this, &TableChart::TableChart_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
	{
		Text = "Блахотин Глеб";
		label1->Text = "Блахотин Глеб";
	}
	
	private: bool f;
	private: System::Void TableChart_Load(System::Object^ sender, System::EventArgs^ e) 
	{
		f = false;
		this->Text = "Нажмите на графике";
		DataTable^ table = gcnew DataTable();
		table->Columns->Add("Название процессора", String::typeid);
		table->Columns->Add("Пиковая тактовая частота",double::typeid);

		DataRow^ row = table->NewRow();
		row["Название процессора"] = "Intel Core i3-10100";
		row["Пиковая тактовая частота"]=4.30;
		table->Rows->Add(row);

		row = table->NewRow();
		row["Название процессора"] = "Intel Core i4-10100";
		row["Пиковая тактовая частота"]=4.30;
		table->Rows->Add(row);

		row = table->NewRow();
		row["Название процессора"] = "Intel Core i5-10100";
		row["Пиковая тактовая частота"]=4.50;
		table->Rows->Add(row);

		row = table->NewRow();
		row["Название процессора"] = "Intel Core i6-10100";
		row["Пиковая тактовая частота"]=5.30;
		table->Rows->Add(row);

		row = table->NewRow();
		row["Название процессора"] = "Intel Core i7-10100";
		row["Пиковая тактовая частота"]=8.30;
		table->Rows->Add(row);

		chart1->DataSource = table;

		chart1->Series["Series1"]->XValueMember = "Название процессора";
		chart1->Series["Series1"]->YValueMembers = "Пиковая тактовая частота";

		chart1->Titles->Add("Пиковая тактовая частота по процессорам");

		chart1->Series["Series1"]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Column;
		chart1->Series["Series1"]->Color = Color::Aqua;
		chart1->Series["Series1"]->IsVisibleInLegend = false;

		chart1->DataBind();

		dataGridView1->DataSource = table;

	}
private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e) 
{
	f = !f;

	if (f == true)
	{
		chart1->Series["Series1"]->SetCustomProperty("DrawingStyle", "Cylinder");
	}
	else
	{
		chart1->Series["Series1"]->SetCustomProperty("DrawingStyle", "Default");
	}

	chart1->DataBind();

}
};
}
