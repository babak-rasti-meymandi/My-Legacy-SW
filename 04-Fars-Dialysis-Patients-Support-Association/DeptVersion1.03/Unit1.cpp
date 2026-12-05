#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h" // Filter Giri
#include "Unit2.h" // Quick Report
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
   PageControl1->ActivePageIndex=0;
   PageControl2->ActivePageIndex=0;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Exit1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DialysisRecords1Click(TObject *Sender)
{
   GroupBox1->Visible=true;
   GroupBox1->Align=alClient;
   Table1->TableName="patients.DB";
   Table1->Active=true;;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton1Click(TObject *Sender)
{
   GroupBox1->Align=alNone;
   Table1->Active=false;
   GroupBox1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBImage1DblClick(TObject *Sender)
{
   if(OpenPictureDialog1->Execute()){
      DBImage1->Picture->LoadFromFile(OpenPictureDialog1->FileName);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn1Click(TObject *Sender)
{
   Timer1->Interval=1000;
   Timer1->Enabled=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
   Table1->Next();
   if(Table1->Eof==true){
      Timer1->Enabled=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
   Timer1->Enabled=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ChronicSheet1Click(TObject *Sender)
{
   GroupBox3->Visible=true;
   GroupBox3->Align=alClient;
   Table2->TableName="Chronic.DB";
   Table2->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton3Click(TObject *Sender)
{
   GroupBox3->Align=alNone;
   Table2->Active=false;
   GroupBox3->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
   Table2->Post();
   Table2->Refresh();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit94Click(TObject *Sender)
{
   Table2->Edit();
   DBEdit94->Text=Date();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit20Click(TObject *Sender)
{
   Table1->Edit();
   DBEdit20->Text=Date();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBImage2DblClick(TObject *Sender)
{
   if(OpenPictureDialog1->Execute()){
      DBImage2->Picture->LoadFromFile(OpenPictureDialog1->FileName);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton9Click(TObject *Sender)
{
   Form2->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpMiSt11Click(TObject *Sender)
{
   Form2->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton4Click(TObject *Sender)
{
   DBEdit5->Text=Table2->RecordCount+1;   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton2Click(TObject *Sender)
{
   DBEdit5->Text=Table1->RecordCount+1;
}
//---------------------------------------------------------------------------
