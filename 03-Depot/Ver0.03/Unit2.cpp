//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#define Dir_Cardex   "Cardex\\"
TForm2 *Form2;
AnsiString FileName;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"ÇØáÇÚÇÊ ãæÞÊí Çíä 5 ÌÚÈå Ç˜ ÔæäÏ¿","äíÇÒ Èå ÊÇííÏ",MB_YESNO)){
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="10";
      Edit4->Text="100";
      ComboBox1->Text="ÇÕáí";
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
   CardexTable->FieldByName("Code")->AsString=  Edit1->Text;
   CardexTable->FieldByName("Name")->AsString=  Edit2->Text;
   CardexTable->FieldByName("Min")->AsString=   Edit3->Text;
   CardexTable->FieldByName("Max")->AsString=   Edit4->Text;
   CardexTable->FieldByName("Anbar")->AsString= ComboBox1->Text;
   CardexTable->FieldByName("IfDelete")->AsString="No";
   CardexTable->Post();
   FileName=Dir_Cardex+Edit1->Text+".db";
   CopyFile("Kala.DB",FileName.c_str(),false);
   FileName=Dir_Cardex+Edit1->Text+".mb";
   CopyFile("Kala.MB",FileName.c_str(),false);
   ShowMessage("˜ÇÑÊ˜Ó ÌÏíÏ ÊÔ˜íá ÔÏ");
   Edit1->SetFocus();
   BitBtn1Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid1CellClick(TColumn *Column)
{
   KalaTable->Active=false;
   KalaTable->TableName=Dir_Cardex+CardexTable->FieldByName("Code")->AsString;
   KalaTable->Active=true;
   Edit1->Text=      CardexTable->FieldByName("Code")->AsString;
   Edit2->Text=      CardexTable->FieldByName("Name")->AsString;
   Edit3->Text=      CardexTable->FieldByName("Min")->AsString;
   Edit4->Text=      CardexTable->FieldByName("Max")->AsString;
   ComboBox1->Text=  CardexTable->FieldByName("Anbar")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N19Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N20Click(TObject *Sender)
{
   Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid1DblClick(TObject *Sender)
{
   Form3->ShowModal();   
}
//---------------------------------------------------------------------------

