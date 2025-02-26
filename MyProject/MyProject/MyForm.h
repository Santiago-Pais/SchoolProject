#pragma once

namespace MyProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			// TODO: Adiciona o código do construtor aqui
			//
		}

	protected:
		/// <summary>
		/// Liberta os recursos utilizados.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ Logintext;

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ password;

	private: System::Windows::Forms::Label^ username;

	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ Credit;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ Tango;





	protected:

	private:
		/// <summary>
		/// Variável necessária para o designer.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Código gerado pelo Windows Form Designer
		/// <summary>
		/// Método necessário para suporte do Designer - não altere
		/// o conteúdo deste método com o editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->Logintext = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->username = (gcnew System::Windows::Forms::Label());
			this->password = (gcnew System::Windows::Forms::Label());
			this->Credit = (gcnew System::Windows::Forms::Label());
			this->Tango = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Transparent;
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->Tango);
			this->panel1->Controls->Add(this->Credit);
			this->panel1->Controls->Add(this->password);
			this->panel1->Controls->Add(this->username);
			this->panel1->Controls->Add(this->textBox2);
			this->panel1->Controls->Add(this->textBox1);
			this->panel1->Controls->Add(this->Logintext);
			this->panel1->Location = System::Drawing::Point(26, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(496, 579);
			this->panel1->TabIndex = 0;
			// 
			// Logintext
			// 
			this->Logintext->AutoSize = true;
			this->Logintext->Font = (gcnew System::Drawing::Font(L"Verdana", 27.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Logintext->ForeColor = System::Drawing::Color::White;
			this->Logintext->Location = System::Drawing::Point(166, 53);
			this->Logintext->Name = L"Logintext";
			this->Logintext->Size = System::Drawing::Size(154, 45);
			this->Logintext->TabIndex = 0;
			this->Logintext->Text = L"Log In";
			this->Logintext->Click += gcnew System::EventHandler(this, &MyForm::label1_Click_1);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(108, 149);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(260, 20);
			this->textBox1->TabIndex = 1;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(108, 212);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(260, 20);
			this->textBox2->TabIndex = 2;
			// 
			// username
			// 
			this->username->AutoSize = true;
			this->username->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->username->Location = System::Drawing::Point(105, 133);
			this->username->Name = L"username";
			this->username->Size = System::Drawing::Size(65, 13);
			this->username->TabIndex = 3;
			this->username->Text = L"Username";
			// 
			// password
			// 
			this->password->AutoSize = true;
			this->password->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->password->Location = System::Drawing::Point(106, 196);
			this->password->Name = L"password";
			this->password->Size = System::Drawing::Size(61, 13);
			this->password->TabIndex = 4;
			this->password->Text = L"Password";
			// 
			// Credit
			// 
			this->Credit->AutoSize = true;
			this->Credit->Font = (gcnew System::Drawing::Font(L"Verdana", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Credit->Location = System::Drawing::Point(3, 515);
			this->Credit->Name = L"Credit";
			this->Credit->Size = System::Drawing::Size(57, 18);
			this->Credit->TabIndex = 5;
			this->Credit->Text = L"Credit";
			// 
			// Tango
			// 
			this->Tango->AutoSize = true;
			this->Tango->Font = (gcnew System::Drawing::Font(L"Verdana", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Tango->Location = System::Drawing::Point(8, 541);
			this->Tango->Name = L"Tango";
			this->Tango->Size = System::Drawing::Size(46, 16);
			this->Tango->TabIndex = 6;
			this->Tango->Text = L"Tango";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(60, 543);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(35, 13);
			this->label2->TabIndex = 7;
			this->label2->Text = L"label2";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(171, 541);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(35, 13);
			this->label3->TabIndex = 8;
			this->label3->Text = L"label3";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1128, 603);
			this->ControlBox = false;
			this->Controls->Add(this->panel1);
			this->ForeColor = System::Drawing::SystemColors::ControlLightLight;
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginForm";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
