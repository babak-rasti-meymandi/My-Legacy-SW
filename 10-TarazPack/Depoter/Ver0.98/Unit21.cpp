//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit21.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm21 *Form21;
//---------------------------------------------------------------------------
__fastcall TForm21::TForm21(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm21::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table1->IndexFieldNames="Code";
      Form1->Table1->IndexName="Cod";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=DBEdit1->Text;
      if(true==Form1->Table1->GotoKey()){
         Table1->Edit();
         DBEdit2->Text=Form1->Table1->FieldByName("Name")->AsString;
         Table1->Post();
      }else{
         ShowMessage("Çíä ˜Ï æÌæÏ äÏÇÑÏ");
      }
      DBEdit3->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm21::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm21::DBEdit4KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm21::DBEdit5KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm21::DBEdit6KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Table1->Edit();
      Table1->Post();
      Table1->Active=false;
      Table1->Active=true;
   }
}
//---------------------------------------------------------------------------
