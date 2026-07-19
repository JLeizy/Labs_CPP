#include "SecondForm.h"
#include "MyForm.h"

using namespace Lab244;

SecondForm::SecondForm(MyDelegate^ sender)
{
    InitializeComponent();
    deleg = sender;
}

void SecondForm::button1_Click(Object^ sender, EventArgs^ e)
{
    try
    {
        if (deleg == nullptr)
        {
            throw gcnew System::NullReferenceException("Делегат не задан");
        }

        deleg(textBox1->Text);
    }
    catch (System::NullReferenceException^ ex)
    {
        MessageBox::Show("Ошибка делегата: " + ex->Message);
    }
    catch (System::Exception^ ex)
    {
        MessageBox::Show("Ошибка при передаче данных: " + ex->Message);
    }
    finally
    {
        this->textBox1->Clear();
    }
}