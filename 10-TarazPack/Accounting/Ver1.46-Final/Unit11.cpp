//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit11.h"
#include "Unit12.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm11 *Form11;
//---------------------------------------------------------------------------
__fastcall TForm11::TForm11(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Button6Click(TObject *Sender)
{
   Form12->ShowModal();   
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Button5Click(TObject *Sender)
{
   Form12->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm11::DBRadioGroup1Change(TObject *Sender)
{
   if(DBRadioGroup1->ItemIndex==0){
      Label11->Caption="ÝíãÊ ÊãÇã ÔÏå ÏÇÑÇíí";
      Label12->Caption="ÇÑÒÔ ÊÎãíäí ÝÑÓæÏå";
      Label13->Caption="ÚãÑ ãÝíÏ ÈÑ ÍÓÈ ÓÇá";
   }else if(DBRadioGroup1->ItemIndex==1){
      Label11->Caption="ÇÑÒÔ ÏÝÊÑí ÏÇÑÇíí";
      Label12->Caption="ÓÇáåÇí ÈÇÞí ãÇäÏå ÇÒ ÚãÑ ãÝíÏ";
      Label13->Caption="ãÌãæÚ ÓäæÇÊ";
   }else if(DBRadioGroup1->ItemIndex==2){
      Label11->Caption="ÞíãÊ ÊãÇã ÔÏå ÏÇÑÇíí";
      Label12->Caption="ÇÑÒÔ ÏÝÊÑí ÏÇÑÇíí";
      Label13->Caption="ÚãÑ ãÝíÏ ÈÑ ÍÓÈ ÓÇá";
   }else{
      // hich kodi entekhab nashode
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table15->IndexFieldNames="Code15";
      Form1->Table15->IndexName="C15";
      Form1->Table15->SetKey();
      Form1->Table15->FieldByName("Code15")->AsString=Edit9->Text;
      if(false==Form1->Table15->GotoKey()){
         ShowMessage("ßÏ ãæÑÏ äÙÑ ÏÑ ßÏíä ãæÍæÏ äíÓÊ");
         Edit9->SetFocus();
      }else{
         Edit10->Text=Form1->Table15->FieldByName("Comment")->AsString;
         Edit14->SetFocus();
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit13->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm11::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table14->Edit();
      Form1->Table14->FieldByName("JensCode")->AsString=Edit9 ->Text;
      Form1->Table14->FieldByName("JensName")->AsString=Edit10->Text;
      Form1->Table14->FieldByName("Param1")->AsString=Edit11->Text;
      Form1->Table14->FieldByName("Param2")->AsString=Edit12->Text;
      Form1->Table14->FieldByName("Param3")->AsString=Edit13->Text;
      Form1->Table14->FieldByName("Ceil")->AsString=Edit14->Text;
      Form1->Table14->Post();
      Edit9->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm11::EstehlakClick(TObject *Sender)
{
   int a,b,c,Result,counter,temp;
   AnsiString Formula;
   int RC=Form1->Table14->RecordCount;
   Form1->Table14->First();
   for(counter=0;counter<RC;counter++){
      Formula=Form1->Table14->FieldByName("Formula")->AsString;
      a=Form1->Table14->FieldByName("Param1")->AsInteger;
      b=Form1->Table14->FieldByName("Param2")->AsInteger;
      c=Form1->Table14->FieldByName("Param3")->AsInteger;
      if(Formula=="ÎØ ãÓÊÞíã"){
         Result=(a-b)/c;
         Form1->Table14->Edit();
         Form1->Table14->FieldByName("Answ")->AsInteger=Result;
         Form1->Table14->Post();
      }else if(Formula=="ÇÝÒÇíÔ ÓäæÇÊ"){
         Result=a*b/c;
         Form1->Table14->Edit();
         Form1->Table14->FieldByName("Answ")->AsInteger=Result;
         Form1->Table14->Post();
      }else if(Formula=="ãæÇÒäå äÒæáí ãÖÇÚÝ"){
         Result=2*b*(a-b)/c;
         Form1->Table14->Edit();
         Form1->Table14->FieldByName("Answ")->AsInteger=Result;
         Form1->Table14->Post();
      }else{
         ShowMessage("ÈÑÇí Çíä ßÏ ßÇáÇ ÝÑãæáí ÏÑ äÙÑ ÑÝÊå äÔÏå");
         ShowMessage(Form1->Table14->FieldByName("JnesCode")->AsString);
      }
      Form1->Table14->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm11::N1Click(TObject *Sender)
{
   Form1->Table14->Active=false;
   Form1->Table14->EmptyTable();
   Form1->Table14->Active=true;
   ShowMessage("åãå ÇØáÇÚÇÊ ÇÓÊåáÇß Çß ÔÏäÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm11::N2Click(TObject *Sender)
{
   Form1->Table14->Active=false;
   Form1->Table14->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm11::N3Click(TObject *Sender)
{
   EstehlakClick(this);   
}
//---------------------------------------------------------------------------



