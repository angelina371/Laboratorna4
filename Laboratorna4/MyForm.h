#pragma once

namespace Laboratorna4 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();

			n = 3; 
			dataGridView1->ColumnCount = n + 1; 
			dataGridView1->RowCount = n;

			for (int i = 0; i < n; i++)
				dataGridView1->Columns[i]->Width = 100;

			dataGridView1->Columns[n]->HeaderText = L"—ума";
			dataGridView1->Columns[n]->ReadOnly = true;
			dataGridView1->Columns[n]->Width = 120;

			a = gcnew array<int, 2>(n, n); 
		}

	protected:
		~MyForm()
		{
			if (components)
				delete components;
		}

	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ ¬вести;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;

	private:
		int n;
		array<int, 2>^ a;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->¬вести = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(20, 20);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->RowTemplate->Height = 33;
			this->dataGridView1->Size = System::Drawing::Size(450, 200);
			this->dataGridView1->TabIndex = 0;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dataGridView1_CellContentClick);
			// 
			// ¬вести
			// 
			this->¬вести->Location = System::Drawing::Point(500, 20);
			this->¬вести->Name = L"¬вести";
			this->¬вести->Size = System::Drawing::Size(150, 50);
			this->¬вести->TabIndex = 1;
			this->¬вести->Text = L"¬вести";
			this->¬вести->UseVisualStyleBackColor = true;
			this->¬вести->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(500, 90);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(150, 50);
			this->button1->TabIndex = 2;
			this->button1->Text = L"—ума р€дк≥в";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::bbutton3_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(500, 160);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(150, 50);
			this->button2->TabIndex = 3;
			this->button2->Text = L"ќчистити";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// MyForm
			// 
			this->ClientSize = System::Drawing::Size(700, 250);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->¬вести);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

	
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}

	
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Random^ rnd = gcnew Random();
		for (int i = 0; i < n; i++)
			for (int j = 0; j < n; j++)
				dataGridView1[j, i]->Value = rnd->Next(-10, 11); 
	}

		
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		for (int i = 0; i < n; i++)
			for (int j = 0; j < n; j++)
				dataGridView1[j, i]->Value = "";
		for (int i = 0; i < n; i++)
			dataGridView1[n, i]->Value = ""; 
	}

		  
	private: System::Void bbutton3_Click(System::Object^ sender, System::EventArgs^ e) {
		
		for (int i = 0; i < n; i++)
			for (int j = 0; j < n; j++)
				a[i, j] = Convert::ToInt32(dataGridView1[j, i]->Value);

	
		for (int i = 0; i < n; i++) {
			int sum = 0;
			for (int j = 0; j < n; j++)
				sum += a[i, j];
			dataGridView1[n, i]->Value = sum;
		}
	}
	};

}