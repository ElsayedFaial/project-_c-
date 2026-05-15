
#pragma once

namespace Gym {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FrmGym1 : public System::Windows::Forms::Form
	{
	public:
		FrmGym1(void)
		{
			InitializeComponent();
		}

	protected:
		~FrmGym1()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		Panel^ sidePanel;
		Panel^ topPanel;
		Panel^ contentPanel;
		Label^ titleLabel;
		Label^ pageTitle;
		Button^ btnCoaches;
		Button^ btnMembers;
		Button^ btnPayment;
		Button^ btnLogout;
		DataGridView^ dataGrid;
		Label^ lblMonth;
		Label^ lblMember;
		Label^ lblAmount;
		TextBox^ txtMonth;
		TextBox^ txtAmount;
		ComboBox^ cmbMembers;
		Button^ btnPay;
		Button^ btnDelete;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->sidePanel = (gcnew Panel());
			this->topPanel = (gcnew Panel());
			this->contentPanel = (gcnew Panel());
			this->titleLabel = (gcnew Label());
			this->pageTitle = (gcnew Label());
			this->btnCoaches = (gcnew Button());
			this->btnMembers = (gcnew Button());
			this->btnPayment = (gcnew Button());
			this->btnLogout = (gcnew Button());
			this->dataGrid = (gcnew DataGridView());
			this->lblMonth = (gcnew Label());
			this->lblMember = (gcnew Label());
			this->lblAmount = (gcnew Label());
			this->txtMonth = (gcnew TextBox());
			this->txtAmount = (gcnew TextBox());
			this->cmbMembers = (gcnew ComboBox());
			this->btnPay = (gcnew Button());
			this->btnDelete = (gcnew Button());

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGrid))->BeginInit();
			this->SuspendLayout();

			// ================= FORM =================
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = Color::LightGray;
			this->ClientSize = System::Drawing::Size(1400, 800);
			this->Text = L"Gym System";
			// التصحيح هنا: إضافة المسار الكامل للـ FormBorderStyle
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->StartPosition = FormStartPosition::CenterScreen;

			// ================= SIDE PANEL =================
			this->sidePanel->BackColor = Color::FromArgb(45, 45, 48);
			this->sidePanel->Dock = DockStyle::Left;
			this->sidePanel->Width = 260;

			// ================= TITLE =================
			this->titleLabel->Text = L"Fitness Corner";
			this->titleLabel->ForeColor = Color::Orange;
			this->titleLabel->Font = gcnew Drawing::Font(L"Georgia", 18, FontStyle::Bold);
			this->titleLabel->Location = Point(35, 40);
			this->titleLabel->AutoSize = true;

			// ================= BUTTONS =================
			int btnWidth = 240;
			int btnHeight = 60;

			// Coaches
			this->btnCoaches->Text = L"Coaches";
			this->btnCoaches->Size = Drawing::Size(btnWidth, btnHeight);
			this->btnCoaches->Location = Point(10, 170);
			this->btnCoaches->FlatStyle = FlatStyle::Flat;
			this->btnCoaches->ForeColor = Color::Orange;
			this->btnCoaches->Font = gcnew Drawing::Font(L"Segoe UI", 12, FontStyle::Bold);
			this->btnCoaches->BackColor = Color::FromArgb(45, 45, 48);
			this->btnCoaches->FlatAppearance->BorderColor = Color::Orange;

			// Members
			this->btnMembers->Text = L"Members";
			this->btnMembers->Size = Drawing::Size(btnWidth, btnHeight);
			this->btnMembers->Location = Point(10, 250);
			this->btnMembers->FlatStyle = FlatStyle::Flat;
			this->btnMembers->ForeColor = Color::Orange;
			this->btnMembers->Font = gcnew Drawing::Font(L"Segoe UI", 12, FontStyle::Bold);
			this->btnMembers->BackColor = Color::FromArgb(45, 45, 48);
			this->btnMembers->FlatAppearance->BorderColor = Color::Orange;

			// Payment
			this->btnPayment->Text = L"Payment";
			this->btnPayment->Size = Drawing::Size(btnWidth, btnHeight);
			this->btnPayment->Location = Point(10, 330);
			this->btnPayment->FlatStyle = FlatStyle::Flat;
			this->btnPayment->ForeColor = Color::Orange;
			this->btnPayment->Font = gcnew Drawing::Font(L"Segoe UI", 12, FontStyle::Bold);
			this->btnPayment->BackColor = Color::FromArgb(45, 45, 48);
			this->btnPayment->FlatAppearance->BorderColor = Color::Orange;

			// Logout
			this->btnLogout->Text = L"Logout";
			this->btnLogout->Size = Drawing::Size(btnWidth, btnHeight);
			this->btnLogout->Location = Point(10, 680);
			this->btnLogout->FlatStyle = FlatStyle::Flat;
			this->btnLogout->ForeColor = Color::Orange;
			this->btnLogout->Font = gcnew Drawing::Font(L"Segoe UI", 12, FontStyle::Bold);
			this->btnLogout->BackColor = Color::FromArgb(45, 45, 48);
			this->btnLogout->FlatAppearance->BorderColor = Color::Orange;

			// ================= TOP PANEL =================
			this->topPanel->BackColor = Color::WhiteSmoke;
			this->topPanel->Dock = DockStyle::Top;
			this->topPanel->Height = 70;

			// ================= PAGE TITLE =================
			this->pageTitle->Text = L"Manage Finance";
			this->pageTitle->Font = gcnew Drawing::Font(L"Georgia", 18, FontStyle::Bold);
			this->pageTitle->ForeColor = Color::Orange;
			this->pageTitle->Location = Point(500, 20);
			this->pageTitle->AutoSize = true;

			// ================= CONTENT PANEL =================
			this->contentPanel->Dock = DockStyle::Fill;
			this->contentPanel->BackColor = Color::LightGray;

			// ================= LABELS =================
			this->lblMonth->Text = L"Month";
			this->lblMonth->Location = Point(70, 120);
			this->lblMonth->Font = gcnew Drawing::Font(L"Segoe UI", 10, FontStyle::Bold);

			this->lblMember->Text = L"Member";
			this->lblMember->Location = Point(70, 220);
			this->lblMember->Font = gcnew Drawing::Font(L"Segoe UI", 10, FontStyle::Bold);

			this->lblAmount->Text = L"Amount";
			this->lblAmount->Location = Point(70, 320);
			this->lblAmount->Font = gcnew Drawing::Font(L"Segoe UI", 10, FontStyle::Bold);

			// ================= TEXTBOX =================
			this->txtMonth->Location = Point(70, 150);
			this->txtMonth->Size = Drawing::Size(280, 30);
			this->txtAmount->Location = Point(70, 350);
			this->txtAmount->Size = Drawing::Size(280, 30);

			// ================= COMBOBOX =================
			this->cmbMembers->Location = Point(70, 250);
			this->cmbMembers->Size = Drawing::Size(280, 30);
			this->cmbMembers->Items->Add(L"Khaled");
			this->cmbMembers->Items->Add(L"Ahmed");
			this->cmbMembers->Items->Add(L"Ali");

			// ================= PAY BUTTON =================
			this->btnPay->Text = L"Pay";
			this->btnPay->Location = Point(70, 430);
			this->btnPay->Size = Drawing::Size(110, 45);
			this->btnPay->FlatStyle = FlatStyle::Flat;
			this->btnPay->BackColor = Color::FromArgb(45, 45, 48);
			this->btnPay->ForeColor = Color::Orange;
			this->btnPay->Font = gcnew Drawing::Font(L"Segoe UI", 11, FontStyle::Bold);

			// ================= DELETE BUTTON =================
			this->btnDelete->Text = L"Delete";
			this->btnDelete->Location = Point(220, 430);
			this->btnDelete->Size = Drawing::Size(110, 45);
			this->btnDelete->FlatStyle = FlatStyle::Flat;
			this->btnDelete->BackColor = Color::FromArgb(45, 45, 48);
			this->btnDelete->ForeColor = Color::Orange;
			this->btnDelete->Font = gcnew Drawing::Font(L"Segoe UI", 11, FontStyle::Bold);

			// ================= GRID =================
			this->dataGrid->Location = Point(500, 140);
			this->dataGrid->Size = Drawing::Size(750, 450);
			this->dataGrid->ColumnCount = 4;
			this->dataGrid->Columns[0]->Name = "ID";
			this->dataGrid->Columns[1]->Name = "Period";
			this->dataGrid->Columns[2]->Name = "Member";
			this->dataGrid->Columns[3]->Name = "Amount";
			this->dataGrid->BackgroundColor = Color::White;
			this->dataGrid->AllowUserToAddRows = false;

			// ================= EVENTS =================
			this->btnPay->Click += gcnew EventHandler(this, &FrmGym1::Pay_Click);
			this->btnDelete->Click += gcnew EventHandler(this, &FrmGym1::Delete_Click);
			this->btnCoaches->Click += gcnew EventHandler(this, &FrmGym1::Coaches_Click);
			this->btnMembers->Click += gcnew EventHandler(this, &FrmGym1::Members_Click);
			this->btnPayment->Click += gcnew EventHandler(this, &FrmGym1::Payment_Click);
			this->btnLogout->Click += gcnew EventHandler(this, &FrmGym1::Logout_Click);

			// ================= ADD CONTROLS =================
			this->topPanel->Controls->Add(this->pageTitle);
			this->sidePanel->Controls->Add(this->titleLabel);
			this->sidePanel->Controls->Add(this->btnCoaches);
			this->sidePanel->Controls->Add(this->btnMembers);
			this->sidePanel->Controls->Add(this->btnPayment);
			this->sidePanel->Controls->Add(this->btnLogout);
			this->contentPanel->Controls->Add(this->lblMonth);
			this->contentPanel->Controls->Add(this->txtMonth);
			this->contentPanel->Controls->Add(this->lblMember);
			this->contentPanel->Controls->Add(this->cmbMembers);
			this->contentPanel->Controls->Add(this->lblAmount);
			this->contentPanel->Controls->Add(this->txtAmount);
			this->contentPanel->Controls->Add(this->btnPay);
			this->contentPanel->Controls->Add(this->btnDelete);
			this->contentPanel->Controls->Add(this->dataGrid);

			this->Controls->Add(this->contentPanel);
			this->Controls->Add(this->topPanel);
			this->Controls->Add(this->sidePanel);

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGrid))->EndInit();
			this->ResumeLayout(false);
		}
#pragma endregion

	private:
		int paymentID = 1;

		void Pay_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (txtMonth->Text == "" || txtAmount->Text == "" || cmbMembers->Text == "")
			{
				MessageBox::Show("Please Fill All Fields");
				return;
			}

			array<String^>^ row = { paymentID.ToString(), txtMonth->Text, cmbMembers->Text, txtAmount->Text };
			dataGrid->Rows->Add(row);
			paymentID++;
			txtMonth->Clear();
			txtAmount->Clear();
			cmbMembers->SelectedIndex = -1;
		}

		void Delete_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (dataGrid->SelectedRows->Count > 0)
			{
				dataGrid->Rows->RemoveAt(dataGrid->SelectedRows[0]->Index);
			}
			else
			{
				MessageBox::Show("Select Row First");
			}
		}

		void Coaches_Click(System::Object^ sender, System::EventArgs^ e)
		{
			pageTitle->Text = "Coaches Page";
		}

		void Members_Click(System::Object^ sender, System::EventArgs^ e)
		{
			pageTitle->Text = "Members Page";
		}

		void Payment_Click(System::Object^ sender, System::EventArgs^ e)
		{
			pageTitle->Text = "Manage Finance";
		}

		void Logout_Click(System::Object^ sender, System::EventArgs^ e)
		{
			Application::Exit();
		}
	};
}

