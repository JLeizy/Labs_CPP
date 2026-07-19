#include "MyForm.h"
#include "SecondForm.h"

using namespace Lab244;

void MyForm::button1_Click(Object^ sender, EventArgs^ e)
{
    try
    {
        SecondForm^ f = gcnew SecondForm(gcnew MyDelegate(this, &MyForm::GetData));
        f->ShowDialog(); 
    }
    catch (System::NullReferenceException^ ex)
    {
        MessageBox::Show("Îøèáêà íóëåâîé ññûëêè ïğè ñîçäàíèè âòîğîé ôîğìû: " + ex->Message);
    }
    catch (System::InvalidOperationException^ ex)
    {
        MessageBox::Show("Îøèáêà îïåğàöèè: " + ex->Message);
    }
    catch (System::Exception^ ex)
    {
        MessageBox::Show("Íåèçâåñòíàÿ îøèáêà ïğè îòêğûòèè âòîğîé ôîğìû: " + ex->Message);
    }
}