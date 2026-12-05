//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit17.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm17 *Form17;
//---------------------------------------------------------------------------
__fastcall TForm17::TForm17(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm17::BitBtn1Click(TObject *Sender)
{
   Form1->Table26->SetKey();
   Form1->Table26->FieldByName("Code")->AsString=Edit1->Text;
   if(false==Form1->Table26->GotoKey()){
      Form1->Table26->Insert();
      Form1->Table26->FieldByName("Code")->AsString=Edit1->Text;
      Form1->Table26->FieldByName("Name")->AsString=Edit2->Text;
      Form1->Table26->FieldByName("Tedad")->AsString=Edit3->Text;
      Form1->Table26->Post();
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="";
   }else{
      ShowMessage("Çíä ßÏ ÊßÑÇÑí ÇÓÊ¡ ÞÈáÇ æÇÑÏ ÔÏå");
   }
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm17::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Table1->IndexFieldNames="Code";
      Table1->IndexName="cod";
      Table1->SetKey();
      Table1->FieldByName("Code")->AsString=Edit1->Text;
      if(Table1->GotoKey()){
         Edit2->Text=Table1->FieldByName("Name")->AsString;
         Edit3->SetFocus();
      }else{
         ShowMessage("Çíä ßÏ ãæÌæÏ äÈæÏ áØÝÇ ÊÕÍíÍ ÝÑãÇííÏ");
         Edit1->SetFocus();
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm17::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm17::FormActivate(TObject *Sender)
{
   Table1->Active=true;   
}
//---------------------------------------------------------------------------
