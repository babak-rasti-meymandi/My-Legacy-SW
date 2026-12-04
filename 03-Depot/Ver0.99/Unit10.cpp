//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit10.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm10 *Form10;
//---------------------------------------------------------------------------
__fastcall TForm10::TForm10(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm10::BitBtn3Click(TObject *Sender)
{
   Panel1->Visible=false;
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      BitBtn2->Enabled=true;
      BitBtn2->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn2Click(TObject *Sender)
{
   Panel1->Visible=false;
   BitBtn2->Enabled=false;
   Form1->Table1->Post();
   Edit1->Text="";
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn1Click(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->IndexName="cod";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(true==Form1->Table1->GotoKey()){
      Panel1->Visible=true;
      BitBtn2->Enabled=false;
      Form1->Table1->Edit();
      DBEdit4->SetFocus();
   }else{
      ShowMessage("ßÏ ÇÚáÇã ÔÏå ÏÑ ßÇÑÊßÓ Çíä ÇäÈÇÑ ãæÌæÏ äãí ÈÇÔÏ: "+Edit1->Text);
      Edit1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn4Click(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Fani";
   Form1->Table1->IndexName="fan";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Fani")->AsString=Edit2->Text;
   if(true==Form1->Table1->GotoKey()){
      Panel1->Visible=true;
      BitBtn2->Enabled=false;
      Form1->Table1->Edit();
      DBEdit4->SetFocus();
   }else{
      ShowMessage("ßÏ ÇÚáÇã ÔÏå ÏÑ ßÇÑÊßÓ Çíä ÇäÈÇÑ ãæÌæÏ äãí ÈÇÔÏ: "+Edit1->Text);
      Edit2->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn4->SetFocus();
}
//---------------------------------------------------------------------------
