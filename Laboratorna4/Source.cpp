#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    Laboratorna4::MyForm^ form = gcnew Laboratorna4::MyForm();
    Application::Run(form);
    return 0;
}