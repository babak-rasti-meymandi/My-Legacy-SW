//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn5Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject *Sender)
{
   Form1->Table1->Active=true;
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("UserName")->AsString=Edit1->Text;
   if(true==Form1->Table1->GotoKey()){
      ShowMessage("Çíä äÇã ˜ÇÑÈÑí ÇÒ ÞÈá ãæÌæÏ ÈæÏ áØÝÇ äÇã ÏíÑí ÇäÊÎÇÈ ˜ÊíÏ");
      Edit1->SetFocus();
   }else{
      Form1->Table1->Insert();
      Form1->Table1->FieldByName("UserName")->AsString=Edit1->Text;
      Form1->Table1->FieldByName("Password")->AsString=Edit2->Text;
      Form1->Table1->FieldByName("Level")->AsString=ComboBox1->Text;
      Form1->Table1->Post();
      GroupBox1->Visible=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn2Click(TObject *Sender)
{
   Form1->Table1->Active=true;
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("UserName")->AsString=InputBox("ÌÓÊÌæ","äÇã ˜ÇÑÈÑí","äÇã ˜ÇÑÈÑí áØÝÇ");
   if(true==Form1->Table1->GotoKey()){
      Edit1->Text=Form1->Table1->FieldByName("UserName")->AsString;
      Edit2->Text=Form1->Table1->FieldByName("Password")->AsString;
      ComboBox1->Text=Form1->Table1->FieldByName("Level")->AsString;
   }else{
      ShowMessage("äÇã ˜ÇÑÈÑí ãæÑÏ äÙÑ ÏÑ ÓíÓÊã íÏÇ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   Form1->Table1->Active=true;
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("UserName")->AsString=InputBox("ÍÐÝ ˜ÇÑÈÑ","äÇã ˜ÇÑÈÑí","áØÝÇ äÇã ˜ÇÑÈÑí ÈÑÇí ÍÐÝ");
   if(true==Form1->Table1->GotoKey()){
      Form1->Table1->Delete();
   }else{
      ShowMessage("äÇã ˜ÇÑÈÑí ãæÑÏ äÙÑ íÇÝÊ äÔÏ - ˜ÇÑí äíÒ ÇäÌÇã äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn4Click(TObject *Sender)
{
   AnsiString Password;
   Form1->Table1->Active=true;
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("UserName")->AsString=InputBox("ÊÚæíÖ ˜áãå ÚÈæÑ","äÇã ˜ÇÑÈÑí","ÌåÊ ÊÚæíÖ ÑãÒ");
   if(true==Form1->Table1->GotoKey()){
      Password=InputBox("ÑãÒ ÌÏíÏ ÈÇíÏ å íÒí ÈÇÔÏ¿","ÑãÒ ÌÏíÏ ÈÇíÏ å íÒí ÈÇÔÏ¿","ÑãÒ ÌÏíÏ ÈÇíÏ å íÒí ÈÇÔÏ¿");
      Form1->Table1->Edit();
      Form1->Table1->FieldByName("Password")->AsString=Password;
      Form1->Table1->Post();
   }else{
      ShowMessage("äÇã ˜ÇÑÈÑí ãæÑÏ äÙÑ ÏÑ ÓíÓÊã íÏÇ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   GroupBox1->Visible=true;
}
//---------------------------------------------------------------------------
