//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit7->SetFocus();
      Edit7->Text=IntToStr(StrToInt(Edit4->Text)*StrToInt(Edit5->Text));
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::RadioGroup1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Panel1->Visible=true;
      Panel2->Visible=false;
   }else{
      Panel1->Visible=false;
      Panel2->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Button1Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"‰Ì«“ »Â  «ÌÌœ »—«Ì À» ","¬Ì« »«Ìœ «Ì‰ «ÿ·«⁄«  À»  ‘Êœø",MB_YESNO)){
      Form2->KalaTable->Next();
      Button1->Tag=Form2->KalaTable->FieldByName("Radif")->AsInteger;
      Button1->Tag++;
      //7=4*5
      Edit7->Text=IntToStr(StrToInt(Edit4->Text)*StrToInt(Edit5->Text));
      Form2->KalaTable->Insert();
      Form2->KalaTable->FieldByName("Radif")->AsString=     Button1->Tag;
      Form2->KalaTable->FieldByName("Month")->AsString=     Edit1->Text;
      Form2->KalaTable->FieldByName("Day")->AsString=       Edit2->Text;
      Form2->KalaTable->FieldByName("Sharh")->AsString=     Edit6->Text;
      Form2->KalaTable->FieldByName("Comment")->AsString=   Memo1->Text;
      Form2->KalaTable->FieldByName("In-No")->AsString=     Edit3->Text;
      Form2->KalaTable->FieldByName("In-Te")->AsString=     Edit4->Text;
      Form2->KalaTable->FieldByName("In-Fee")->AsString=    Edit5->Text;
      Form2->KalaTable->FieldByName("In-Price")->AsString=  Edit7->Text;

      Form2->KalaTable->FieldByName("Out-No")->AsString=    "";
      Form2->KalaTable->FieldByName("Out-Te")->AsString=    "";
      Form2->KalaTable->FieldByName("Out-Fee")->AsString=   "";
      Form2->KalaTable->FieldByName("Out-Price")->AsString= "";
      Form2->KalaTable->FieldByName("Out-MH")->AsString=    "";
      Form2->KalaTable->FieldByName("Mojood-Tedad")->AsString="";
      Form2->KalaTable->FieldByName("Mojood-Fee")->AsString="";
      Form2->KalaTable->FieldByName("Mojood-Price")->AsString="";
      Form2->KalaTable->Post();

      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
      Edit6->Text="";
      Edit7->Text="";
      Memo1->Lines->Clear();
      Edit3->SetFocus();
   }else{
      ShowMessage("‰Ê‘ Â Â« œ— »«Ìê«‰Ì ò«— ò” À»  ‰‘œ‰œ");
   }
}
//---------------------------------------------------------------------------

