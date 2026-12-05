//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit4.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Button1Click(TObject *Sender)
{
   Edit1->Text=ComboBox1->Text+" "+ComboBox2->Text+" '"+ComboBox3->Text+"'";
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Button2Click(TObject *Sender)
{
   Form1->Table1->Filter=Edit1->Text;
   Form1->Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::RecordCount1Click(TObject *Sender)
{
   ShowMessage(IntToStr(Form1->Table1->RecordCount)+"ÊÚÏÇÏ ÑßæÑÏ åÇ");   
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Button3Click(TObject *Sender)
{
   Edit1->Text=ComboBox1->Text+" "+ComboBox2->Text+" "+ComboBox3->Text;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::ComboBox1Change(TObject *Sender)
{
   ComboBox4->ItemIndex=ComboBox1->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::ComboBox4Change(TObject *Sender)
{
   ComboBox1->ItemIndex=ComboBox4->ItemIndex;
}
//---------------------------------------------------------------------------
