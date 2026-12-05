//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
   Table1->Active=true;
   Table1->First();
   int RC=Table1->RecordCount;
   for(int counter=0;counter<RC;counter++){
      ComboBox1->Items->Add(Table1->FieldByName("UserName")->AsString);
      Table1->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
   Table1->Active=true;
   Table1->SetKey();
   Table1->FieldByName("UserName")->AsString=ComboBox1->Text;
   if(true==Table1->GotoKey()){
      if(Table1->FieldByName("UserName")->AsString==Edit1->Text)
         Form3->Show();
      else ShowMessage("ò·„Â ⁄»Ê— ‰« „⁄ »— «” ");
      if(Table1->FieldByName("Level")->AsString=="Manag")//Manager
         Form2->Show();

   }else ShowMessage("«Ì‰ ‰«„ ò«—»—Ì ‰« „⁄ »— «” ");
}
//---------------------------------------------------------------------------

