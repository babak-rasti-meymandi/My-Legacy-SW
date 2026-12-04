//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
USERES("Depoter.res");
USEFORM("Unit1.cpp", Form1);
USEFORM("Unit2.cpp", Form2);
USEFORM("Unit7.cpp", Form7);
USEFORM("Unit9.cpp", Form9);
USEFORM("Unit10.cpp", Form10);
USEFORM("Unit20.cpp", Form20);
USEFORM("Unit24.cpp", Form24);
//---------------------------------------------------------------------------
WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
   try
   {
       Application->Initialize();
       Application->CreateForm(__classid(TForm1), &Form1);
       Application->CreateForm(__classid(TForm2), &Form2);
       Application->CreateForm(__classid(TForm7), &Form7);
       Application->CreateForm(__classid(TForm9), &Form9);
       Application->CreateForm(__classid(TForm10), &Form10);
       Application->CreateForm(__classid(TForm20), &Form20);
       Application->CreateForm(__classid(TForm24), &Form24);
       Application->Run();
   }
   catch (Exception &exception)
   {
       Application->ShowException(&exception);
   }
   return 0;
}
//---------------------------------------------------------------------------
