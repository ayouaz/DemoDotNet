#pragma once
#using "..\Logic\x64\Debug\Logic.dll"



namespace App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			logicCalc = gcnew Logic::Calculator();
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: 
		Logic::Calculator^ logicCalc;
		System::Windows::Forms::TextBox^ inputParams;
		System::Windows::Forms::Button^ btnAdd;
		System::Windows::Forms::Button^ btnSub;
		System::Windows::Forms::Button^ btnMul;
		System::Windows::Forms::Button^ btnCalc;
		System::Windows::Forms::ListBox^ logList;
		System::Windows::Forms::NumericUpDown^ numA;
		System::Windows::Forms::NumericUpDown^ numB;
		System::Windows::Forms::Label^ lblA;
		System::Windows::Forms::Label^ lblB;
        System::Windows::Forms::Label^ lblOp;

		System::ComponentModel::Container ^components;

		void InitializeComponent(void)
		{
			this->logList = (gcnew System::Windows::Forms::ListBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnSub = (gcnew System::Windows::Forms::Button());
			this->btnMul = (gcnew System::Windows::Forms::Button());
			this->numA = (gcnew System::Windows::Forms::NumericUpDown());
			this->numB = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblA = (gcnew System::Windows::Forms::Label());
			this->lblB = (gcnew System::Windows::Forms::Label());
            this->lblOp = (gcnew System::Windows::Forms::Label());
			this->btnCalc = (gcnew System::Windows::Forms::Button());
			
			((System::ComponentModel::ISupportInitialize^)(this->numA))->BeginInit();
			((System::ComponentModel::ISupportInitialize^)(this->numB))->BeginInit();
			this->SuspendLayout();
			
			// 
			// logList
			// 
			this->logList->FormattingEnabled = true;
			this->logList->Location = System::Drawing::Point(12, 150);
			this->logList->Name = L"logList";
			this->logList->Size = System::Drawing::Size(360, 100);
			this->logList->TabIndex = 5;

			// 
			// numA
			// 
			this->numA->DecimalPlaces = 2;
			this->numA->Location = System::Drawing::Point(12, 30);
			this->numA->Name = L"numA";
			this->numA->Size = System::Drawing::Size(120, 20);
			this->numA->TabIndex = 0;

			// 
			// numB
			// 
			this->numB->DecimalPlaces = 2;
			this->numB->Location = System::Drawing::Point(150, 30);
			this->numB->Name = L"numB";
			this->numB->Size = System::Drawing::Size(120, 20);
			this->numB->TabIndex = 1;

			// 
			// lblA
			// 
			this->lblA->AutoSize = true;
			this->lblA->Location = System::Drawing::Point(12, 13);
			this->lblA->Name = L"lblA";
			this->lblA->Size = System::Drawing::Size(50, 13);
			this->lblA->Text = L"Number A";
            
            // 
			// lblB
			// 
			this->lblB->AutoSize = true;
			this->lblB->Location = System::Drawing::Point(150, 13);
			this->lblB->Name = L"lblB";
			this->lblB->Size = System::Drawing::Size(50, 13);
			this->lblB->Text = L"Number B";

			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(12, 70);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(40, 40);
			this->btnAdd->TabIndex = 2;
			this->btnAdd->Text = L"+";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MainForm::OnOpClick);

			// 
			// btnSub
			// 
			this->btnSub->Location = System::Drawing::Point(58, 70);
			this->btnSub->Name = L"btnSub";
			this->btnSub->Size = System::Drawing::Size(40, 40);
			this->btnSub->TabIndex = 3;
			this->btnSub->Text = L"-";
			this->btnSub->UseVisualStyleBackColor = true;
			this->btnSub->Click += gcnew System::EventHandler(this, &MainForm::OnOpClick);

			// 
			// btnMul
			// 
			this->btnMul->Location = System::Drawing::Point(104, 70);
			this->btnMul->Name = L"btnMul";
			this->btnMul->Size = System::Drawing::Size(40, 40);
			this->btnMul->TabIndex = 4;
			this->btnMul->Text = L"*";
			this->btnMul->UseVisualStyleBackColor = true;
			this->btnMul->Click += gcnew System::EventHandler(this, &MainForm::OnOpClick);

			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(384, 261);
			this->Controls->Add(this->btnMul);
			this->Controls->Add(this->btnSub);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->lblB);
			this->Controls->Add(this->lblA);
			this->Controls->Add(this->numB);
			this->Controls->Add(this->numA);
			this->Controls->Add(this->logList);
			this->Name = L"MainForm";
			this->Text = L"Calculator CPP .NET";
			((System::ComponentModel::ISupportInitialize^)(this->numA))->EndInit();
			((System::ComponentModel::ISupportInitialize^)(this->numB))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

		void OnOpClick(System::Object^ sender, System::EventArgs^ e) {
			Button^ b = safe_cast<Button^>(sender);
			String^ op = b->Text;

			double valA = (double)numA->Value;
			double valB = (double)numB->Value;
			double result = 0;
			String^ opName = "";

			if (op == "+") {
				result = logicCalc->Add(valA, valB);
				opName = "Addition";
			} else if (op == "-") {
                result = logicCalc->Subtract(valA, valB);
				opName = "Subtraction";
			} else if (op == "*") {
                result = logicCalc->Multiply(valA, valB);
				opName = "Multiplication";
			}

			String^ msg = String::Format("{0}: {1} {2} {3} = {4}", 
				DateTime::Now.ToString(), valA, op, valB, result);
			
			logList->Items->Add(msg);
            
            // Independent Interface: We used Logic DLL, but UI handles only display.
		}
	};
}
