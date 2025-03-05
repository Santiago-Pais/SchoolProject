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
            // TODO: Adicione aqui o código do construtor
            //
        }

    protected:
        /// <summary>
        /// Limpa os recursos usados.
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
    private: System::Windows::Forms::Button^ Login;
    private: System::Windows::Forms::LinkLabel^ Forgot;
    private: System::Windows::Forms::LinkLabel^ SignUplink;

    private: System::Windows::Forms::Panel^ panel2;
    private: System::Windows::Forms::Button^ Register;
    private: System::Windows::Forms::Label^ Password2;
    private: System::Windows::Forms::Label^ Username2;
    private: System::Windows::Forms::TextBox^ textBox3;
    private: System::Windows::Forms::TextBox^ textBox4;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Label^ Email;
    private: System::Windows::Forms::TextBox^ textBox6;
    private: System::Windows::Forms::Label^ ConfirmPass;
    private: System::Windows::Forms::TextBox^ textBox5;
    private: System::Windows::Forms::Button^ Loginbutton2;

    protected:
        /// <summary>
        /// Variável necessária para o designer.
        /// </summary>
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        /// <summary>
        /// Método necessário para suporte do Designer - não modifique
        /// o conteúdo deste método com o editor de código.
        /// </summary>
        void InitializeComponent(void)
        {
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
            this->panel1 = (gcnew System::Windows::Forms::Panel());
            this->SignUplink = (gcnew System::Windows::Forms::LinkLabel());
            this->Forgot = (gcnew System::Windows::Forms::LinkLabel());
            this->Login = (gcnew System::Windows::Forms::Button());
            this->password = (gcnew System::Windows::Forms::Label());
            this->username = (gcnew System::Windows::Forms::Label());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->Logintext = (gcnew System::Windows::Forms::Label());
            this->panel2 = (gcnew System::Windows::Forms::Panel());
            this->Loginbutton2 = (gcnew System::Windows::Forms::Button());
            this->Email = (gcnew System::Windows::Forms::Label());
            this->textBox6 = (gcnew System::Windows::Forms::TextBox());
            this->ConfirmPass = (gcnew System::Windows::Forms::Label());
            this->textBox5 = (gcnew System::Windows::Forms::TextBox());
            this->Register = (gcnew System::Windows::Forms::Button());
            this->Password2 = (gcnew System::Windows::Forms::Label());
            this->Username2 = (gcnew System::Windows::Forms::Label());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->textBox4 = (gcnew System::Windows::Forms::TextBox());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->panel1->SuspendLayout();
            this->panel2->SuspendLayout();
            this->SuspendLayout();
            // 
            // panel1
            // 
            this->panel1->BackColor = System::Drawing::Color::Transparent;
            this->panel1->Controls->Add(this->SignUplink);
            this->panel1->Controls->Add(this->Forgot);
            this->panel1->Controls->Add(this->Login);
            this->panel1->Controls->Add(this->password);
            this->panel1->Controls->Add(this->username);
            this->panel1->Controls->Add(this->textBox2);
            this->panel1->Controls->Add(this->textBox1);
            this->panel1->Controls->Add(this->Logintext);
            this->panel1->Location = System::Drawing::Point(366, 12);
            this->panel1->Name = L"panel1";
            this->panel1->Size = System::Drawing::Size(364, 579);
            this->panel1->TabIndex = 0;
            // 
            // SignUplink
            // 
            this->SignUplink->AutoSize = true;
            this->SignUplink->LinkColor = System::Drawing::Color::White;
            this->SignUplink->Location = System::Drawing::Point(156, 357);
            this->SignUplink->Name = L"SignUplink";
            this->SignUplink->Size = System::Drawing::Size(45, 13);
            this->SignUplink->TabIndex = 6;
            this->SignUplink->TabStop = true;
            this->SignUplink->Text = L"Sign Up";
            this->SignUplink->LinkClicked += gcnew System::Windows::Forms::LinkLabelLinkClickedEventHandler(this, &MyForm::SignUplink_LinkClicked);
            // 
            // Forgot
            // 
            this->Forgot->AutoSize = true;
            this->Forgot->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Forgot->LinkColor = System::Drawing::Color::White;
            this->Forgot->Location = System::Drawing::Point(156, 289);
            this->Forgot->Name = L"Forgot";
            this->Forgot->Size = System::Drawing::Size(157, 13);
            this->Forgot->TabIndex = 5;
            this->Forgot->TabStop = true;
            this->Forgot->Text = L"Forgot User or Password \?";
            // 
            // Login
            // 
            this->Login->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Login->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
            this->Login->Location = System::Drawing::Point(115, 323);
            this->Login->Name = L"Login";
            this->Login->Size = System::Drawing::Size(125, 23);
            this->Login->TabIndex = 1;
            this->Login->Text = L"Log in";
            this->Login->UseVisualStyleBackColor = true;
            // 
            // password
            // 
            this->password->AutoSize = true;
            this->password->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->password->Location = System::Drawing::Point(51, 250);
            this->password->Name = L"password";
            this->password->Size = System::Drawing::Size(61, 13);
            this->password->TabIndex = 4;
            this->password->Text = L"Password";
            // 
            // username
            // 
            this->username->AutoSize = true;
            this->username->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->username->Location = System::Drawing::Point(51, 185);
            this->username->Name = L"username";
            this->username->Size = System::Drawing::Size(65, 13);
            this->username->TabIndex = 3;
            this->username->Text = L"Username";
            // 
            // textBox2
            // 
            this->textBox2->Location = System::Drawing::Point(53, 266);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(260, 20);
            this->textBox2->TabIndex = 2;
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(53, 201);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(260, 20);
            this->textBox1->TabIndex = 1;
            // 
            // Logintext
            // 
            this->Logintext->AutoSize = true;
            this->Logintext->Font = (gcnew System::Drawing::Font(L"Verdana", 27.75F, System::Drawing::FontStyle::Bold));
            this->Logintext->ForeColor = System::Drawing::Color::White;
            this->Logintext->Location = System::Drawing::Point(107, 100);
            this->Logintext->Name = L"Logintext";
            this->Logintext->Size = System::Drawing::Size(154, 45);
            this->Logintext->TabIndex = 0;
            this->Logintext->Text = L"Log In";
            this->Logintext->Click += gcnew System::EventHandler(this, &MyForm::Logintext_Click);
            // 
            // panel2
            // 
            this->panel2->BackColor = System::Drawing::Color::Transparent;
            this->panel2->Controls->Add(this->Loginbutton2);
            this->panel2->Controls->Add(this->Email);
            this->panel2->Controls->Add(this->textBox6);
            this->panel2->Controls->Add(this->ConfirmPass);
            this->panel2->Controls->Add(this->textBox5);
            this->panel2->Controls->Add(this->Register);
            this->panel2->Controls->Add(this->Password2);
            this->panel2->Controls->Add(this->Username2);
            this->panel2->Controls->Add(this->textBox3);
            this->panel2->Controls->Add(this->textBox4);
            this->panel2->Controls->Add(this->label3);
            this->panel2->Location = System::Drawing::Point(366, 13);
            this->panel2->Name = L"panel2";
            this->panel2->Size = System::Drawing::Size(364, 579);
            this->panel2->TabIndex = 1;
            this->panel2->Visible = false;
            // 
            // Loginbutton2
            // 
            this->Loginbutton2->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Loginbutton2->ForeColor = System::Drawing::Color::Black;
            this->Loginbutton2->Location = System::Drawing::Point(7, 14);
            this->Loginbutton2->Name = L"Loginbutton2";
            this->Loginbutton2->Size = System::Drawing::Size(75, 23);
            this->Loginbutton2->TabIndex = 9;
            this->Loginbutton2->Text = L"Log in";
            this->Loginbutton2->UseVisualStyleBackColor = true;
            this->Loginbutton2->Click += gcnew System::EventHandler(this, &MyForm::Loginbutton2_Click);
            // 
            // Email
            // 
            this->Email->AutoSize = true;
            this->Email->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Email->Location = System::Drawing::Point(51, 162);
            this->Email->Name = L"Email";
            this->Email->Size = System::Drawing::Size(38, 13);
            this->Email->TabIndex = 8;
            this->Email->Text = L"Email";
            // 
            // textBox6
            // 
            this->textBox6->Location = System::Drawing::Point(53, 178);
            this->textBox6->Name = L"textBox6";
            this->textBox6->Size = System::Drawing::Size(260, 20);
            this->textBox6->TabIndex = 7;
            // 
            // ConfirmPass
            // 
            this->ConfirmPass->AutoSize = true;
            this->ConfirmPass->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->ConfirmPass->Location = System::Drawing::Point(50, 318);
            this->ConfirmPass->Name = L"ConfirmPass";
            this->ConfirmPass->Size = System::Drawing::Size(111, 13);
            this->ConfirmPass->TabIndex = 6;
            this->ConfirmPass->Text = L"Confirm Password";
            // 
            // textBox5
            // 
            this->textBox5->Location = System::Drawing::Point(53, 334);
            this->textBox5->Name = L"textBox5";
            this->textBox5->Size = System::Drawing::Size(260, 20);
            this->textBox5->TabIndex = 5;
            // 
            // Register
            // 
            this->Register->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Register->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
            this->Register->Location = System::Drawing::Point(106, 375);
            this->Register->Name = L"Register";
            this->Register->Size = System::Drawing::Size(125, 23);
            this->Register->TabIndex = 1;
            this->Register->Text = L"Register";
            this->Register->UseVisualStyleBackColor = true;
            // 
            // Password2
            // 
            this->Password2->AutoSize = true;
            this->Password2->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Password2->Location = System::Drawing::Point(51, 266);
            this->Password2->Name = L"Password2";
            this->Password2->Size = System::Drawing::Size(61, 13);
            this->Password2->TabIndex = 4;
            this->Password2->Text = L"Password";
            // 
            // Username2
            // 
            this->Username2->AutoSize = true;
            this->Username2->Font = (gcnew System::Drawing::Font(L"Verdana", 8.25F));
            this->Username2->Location = System::Drawing::Point(51, 211);
            this->Username2->Name = L"Username2";
            this->Username2->Size = System::Drawing::Size(65, 13);
            this->Username2->TabIndex = 3;
            this->Username2->Text = L"Username";
            // 
            // textBox3
            // 
            this->textBox3->Location = System::Drawing::Point(53, 282);
            this->textBox3->Name = L"textBox3";
            this->textBox3->Size = System::Drawing::Size(260, 20);
            this->textBox3->TabIndex = 2;
            // 
            // textBox4
            // 
            this->textBox4->Location = System::Drawing::Point(53, 227);
            this->textBox4->Name = L"textBox4";
            this->textBox4->Size = System::Drawing::Size(260, 20);
            this->textBox4->TabIndex = 1;
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Verdana", 27.75F, System::Drawing::FontStyle::Bold));
            this->label3->ForeColor = System::Drawing::Color::White;
            this->label3->Location = System::Drawing::Point(98, 100);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(176, 45);
            this->label3->TabIndex = 0;
            this->label3->Text = L"Sign up";
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
            this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
            this->ClientSize = System::Drawing::Size(1128, 603);
            this->ControlBox = false;
            this->Controls->Add(this->panel2);
            this->Controls->Add(this->panel1);
            this->ForeColor = System::Drawing::Color::Transparent;
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
            this->Name = L"MyForm";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"LoginForm";
            this->panel1->ResumeLayout(false);
            this->panel1->PerformLayout();
            this->panel2->ResumeLayout(false);
            this->panel2->PerformLayout();
            this->ResumeLayout(false);

        }
#pragma endregion

    private:
        // Quando o usuário clica no texto "Log In" grande (Logintext),
        // troca de painel 1 para painel 2 (opcional, se quiser)
        System::Void Logintext_Click(System::Object^ sender, System::EventArgs^ e) {
            panel1->Visible = false;
            panel2->Visible = true;
        }

        // Evento do Link "Sign Up" (no painel 1)
        System::Void SignUplink_LinkClicked(System::Object^ sender,
            System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e)
        {
            panel1->Visible = false;
            panel2->Visible = true;
        }

        // Evento do botão "Log in" (no painel 2)
        System::Void Loginbutton2_Click(System::Object^ sender, System::EventArgs^ e) {
            panel2->Visible = false;
            panel1->Visible = true;
        }
    };
}
