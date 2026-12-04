//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#pragma warn -aus
#include "Unit1.h"
#include "Unit12.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm12 *Form12;
//---------------------------------------------------------------------------
__fastcall TForm12::TForm12(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn3Click(TObject *Sender)
{
   FalseFilterClick(this);
   int RC=Form1->Table18->RecordCount;
   RC++;
   if(-1==RadioGroup1->ItemIndex){//hichi entekhab nahside
      ShowMessage("áØÝÇ ãÔÍÕ ßäíÏ ßÇáÇ ÇãÇäí ÇÓÊ íÇ ÏÑ ÑÇå");
   }else if(0==RadioGroup1->ItemIndex){//amani
      if(Edit3->Text!="" || Edit3->Text!="0" || Edit4->Text!="" || Edit4->Text!="0"){
         Form1->Table18->Insert();
         Form1->Table18->FieldByName("Radif")->AsInteger=RC;
         Form1->Table18->FieldByName("Code")->AsString=Edit1->Text;
         Form1->Table18->FieldByName("Name")->AsString=Label6->Caption;
         Form1->Table18->FieldByName("Baha")->AsString=Edit3->Text;
         Form1->Table18->FieldByName("Tedad")->AsString=Edit4->Text;
         Form1->Table18->FieldByName("StartDate")->AsString=Edit5->Text;
         Form1->Table18->FieldByName("Status")->AsString="ÇãÇäí";
         Form1->Table18->FieldByName("Hist")->AsString="ËÈÊ";
         Form1->Table18->Post();
         ResetClick(this);
      }else{
         ShowMessage("æÖÚíÊ ÈåÇ æ ÊÚÏÇÏ äÇãÔÎÕ ÇÓÊ");
      }
   }else{// dar rah
      Form1->Table18->Insert();
      Form1->Table18->FieldByName("Radif")->AsInteger=RC;
      Form1->Table18->FieldByName("Code")->AsString=Edit1->Text;
      Form1->Table18->FieldByName("Name")->AsString=Label6->Caption;
      Form1->Table18->FieldByName("Baha")->AsString=Edit3->Text;
      Form1->Table18->FieldByName("Tedad")->AsString=Edit4->Text;
      Form1->Table18->FieldByName("StartDate")->AsString=Edit5->Text;
      Form1->Table18->FieldByName("Status")->AsString="ÏÑ ÑÇå";
      Form1->Table18->FieldByName("Hist")->AsString="ËÈÊ";
      Form1->Table18->Post();
      ResetClick(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn4Click(TObject *Sender)
{
   FalseFilterClick(this);
   Form1->Table18->SetKey();
   Form1->Table18->FieldByName("Radif")->AsString=DBEdit1->Text;
   Form1->Table18->GotoKey();
   Form1->Table18->Edit();
   Form1->Table18->FieldByName("Name")->AsString="ÍÐÝ ÔÏå";
   Form1->Table18->FieldByName("Baha")->AsString="0";
   Form1->Table18->FieldByName("Tedad")->AsString="0";
   Form1->Table18->FieldByName("StartDate")->AsString=Edit5->Text;
   Form1->Table18->FieldByName("Hist")->AsString="ÍÐÝ";
   Form1->Table18->Post();
   ShowMessage("ÍÏÝ ÔÏ");
   ResetClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn1Click(TObject *Sender)
{
   Form1->Table18->Filter="Status='ÇãÇäí'";
   Form1->Table18->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm12::FalseFilterClick(TObject *Sender)
{
   Form1->Table18->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn2Click(TObject *Sender)
{
   Form1->Table18->Filter="Status='ÏÑ ÑÇå'";
   Form1->Table18->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
      if(true==Form1->Table1->GotoKey()){
         Label6->Caption=Form1->Table1->FieldByName("Code")->AsString;
         Label8->Caption=Form1->Table1->FieldByName("Name")->AsString;
         Edit3->SetFocus();
      }else{
         ShowMessage("äíä ßÏí ÏÑ ßÇÑÊßÓ ÊÚÑíÝ äÔÏå ÇÓÊ");
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::RadioGroup1Click(TObject *Sender)
{
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::DBGrid1DblClick(TObject *Sender)
{
   Edit1->Text=Form1->Table18->FieldByName("Code")->AsString;
   Label6->Caption=Form1->Table18->FieldByName("Name")->AsString;
   Edit3->Text=Form1->Table18->FieldByName("Baha")->AsString;
   Edit4->Text=Form1->Table18->FieldByName("Tedad")->AsString;
   Edit5->Text=Form1->Table18->FieldByName("StartDate")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm12::ResetClick(TObject *Sender)
{
   RadioGroup1->ItemIndex=-1;
   Edit1->Text="";
   Label6->Caption="";
   Edit3->Text="";
   Edit4->Text="";
   Edit5->Text="";
}
//---------------------------------------------------------------------------

