//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit5KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit3KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(13==Key)Edit4->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit4KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
// if(IDYES==MessageBox("ÇØáÇÚÇÊ ãæÞÊí Çíä 5 ÌÚÈå Ç˜ ÔæäÏ¿","äíÇÒ Èå ÊÇííÏ",MB_YESNO)){
   if(IDYES==MessageBox(NULL,"ÇØáÇÚÇÊ ãæÞÊí Çíä 5 ÌÚÈå Ç˜ ÔæäÏ¿","äíÇÒ Èå ÊÇííÏ",MB_YESNO)){
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn2Click(TObject *Sender)
{
   CardexTable->Insert();
   CardexTable->FieldByName("")->AsString=Edit1->Text;
   CardexTable->FieldByName("")->AsString=
   CardexTable->FieldByName("")->AsString=
   CardexTable->FieldByName("")->AsString=
   CardexTable->FieldByName("")->AsString=
   CardexTable->FieldByName("")->AsString=
   CardexTable->Post();
}
//---------------------------------------------------------------------------

