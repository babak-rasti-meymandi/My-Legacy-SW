//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit16.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm16 *Form16;
//---------------------------------------------------------------------------
__fastcall TForm16::TForm16(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm16::EmptyClick(TObject *Sender)
{
   Edit1->Text="";
   Edit2->Text="";
   Edit3->Text="";
   Edit4->Text="";
   Edit5->Text="";
   ComboBox1->Text="";
   ComboBox2->Text="";
   ComboBox3->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm16::BitBtn1Click(TObject *Sender)
{
   Form1->Table28->SetKey();
   Form1->Table28->FieldByName("Code")->AsString=Edit1->Text;
   if(false==Form1->Table28->GotoKey()){
      Form1->Table28->Insert();
      Form1->Table28->FieldByName("Code")->AsString=Edit1->Text;
      Form1->Table28->FieldByName("esm")->AsString=Edit2->Text;
      Form1->Table28->FieldByName("mah")->AsString=Edit3->Text;
      Form1->Table28->FieldByName("dar")->AsString=Edit4->Text;
      Form1->Table28->FieldByName("mhm")->AsString=Edit5->Text;
      Form1->Table28->FieldByName("noe")->AsString=ComboBox1->Text;
      Form1->Table28->FieldByName("mab")->AsString=ComboBox2->Text;
      Form1->Table28->FieldByName("mar")->AsString=ComboBox3->Text;
      Form1->Table28->Post();
      EmptyClick(this);
   }else{
      ShowMessage("Çíä ßÏ ÞÈáÇ íß ÈÇÑ æÇÑÏ ÔÏå");
   }
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm16::BitBtn3Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm16::MohasebeClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
