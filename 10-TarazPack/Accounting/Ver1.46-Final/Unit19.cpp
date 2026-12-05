//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit9.h"
#include "Unit19.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#define Month     "Month\\"
TForm19 *Form19;
//---------------------------------------------------------------------------
__fastcall TForm19::TForm19(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm19::RadioGroup1Click(TObject *Sender)
{
   switch(RadioGroup1->ItemIndex){
      case 0:{
         Panel1->Visible=true;
         Panel2->Visible=false;
         Panel3->Visible=false;
      }break;
      case 1:{
         Panel1->Visible=false;
         Panel2->Visible=true;
         Panel3->Visible=false;
      }break;
      case 2:{
         Panel1->Visible=false;
         Panel2->Visible=false;
         Panel3->Visible=true;
      }break;
      default:{
         Panel1->Visible=false;
         Panel2->Visible=false;
         Panel3->Visible=false;
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm19::BitBtn2Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"ÂíÇ ÈÇ Çíä ÚãáíÇÊ ãæÇÝÞíÏ¿","ÚãáíÇÊ ÒãÇäíÑ æ ÝÇíá Ñ ÍÌã ÎæÇåÏ ÔÏ",MB_YESNO)){
      Form2->Label1->Caption="åãå ÇÓäÇÏ ËÈÊ ÔÏå";
      Form1->Table8->Active=false;/////|
      Form1->Table8->EmptyTable();/////|
//      DeleteFile("rooz.px");
      Form1->Table8->Active=true;//////|
      /////////////////////////////////|
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("1-Farvardin.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("2-Ordibehesht.DB");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("3-Khordad.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("4-Tir.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("5-Mordad.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("6-Shahrivar.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("7-Mehr.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("8-Aban.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("9-Azar.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("10-Dey.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("11-Bahman.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("12-Esfand.db");
      Form1->CalendarTable->Active=true;
//      if(2<=Form1->CalendarTable->RecordCount)
         BatchMove1->Execute();

      Form1->Table8->Refresh();
      Form1->Table8->Active=false;
      Form1->Table8->Active=true;
      ShowMessage("äíãí ÇÒ ˜ÇÑ ÇäÌÇã ÔÏ"+IntToStr(BatchMove1->RecordCount));
      Form2->RoozT3ToGozClick(this);
      ShowMessage("ÚãáíÇÊ ÈÇ ãæÝÞíÊ ÊãÇã ÔÏ ÇÍÊãÇáÇ ÍÌã ÝÇíá ÈÓíÇÑ ÒíÇÏ ÇÓÊ...");
   }
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::BitBtn1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Button1Click(TObject *Sender)
{
   Form2->Label1->Caption="Èå ÊÝ˜í˜ ãÇå "+ComboBox1->Text;
   AnsiString FileName="";
   switch(ComboBox1->ItemIndex){
      case 0 :FileName="Month\\1-Farvardin.db";break;
      case 1 :FileName="Month\\2-Ordibehesht.DB";break;
      case 2 :FileName="Month\\3-Khordad.db";break;
      case 3 :break;
      case 4 :FileName="Month\\4-Tir.db";break;
      case 5 :FileName="Month\\5-Mordad.db";break;
      case 6 :FileName="Month\\6-Shahrivar.db";break;
      case 7 :break;
      case 8 :FileName="Month\\7-Mehr.db";break;
      case 9 :FileName="Month\\8-Aban.db";break;
      case 10 :FileName="Month\\9-Azar.db";break;
      case 11 :break;
      case 12 :FileName="Month\\10-Dey.db";break;
      case 13 :FileName="Month\\11-Bahman.db";break;
      case 14 :FileName="Month\\12-Esfand.db";break;
   }
   if(FileName=="")ShowMessage("ãÇå ãæÑÏ äÙÑ Èå ÕæÑÊ ÕÍíÍ ÇäÊÎÇÈ äÔÏå áØÝÇ ÏæÈÇÑå ãÇå ÑÇ ÇäÊÎÇÈ ˜äíÏ");
   else{
      Form1->Table8->Active=false;
      Form1->Table8->EmptyTable();
      Form1->Table8->Active=true;
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=FileName;
      Form1->CalendarTable->Active=true;
      Form1->Table8->BatchMove(Form1->CalendarTable,batCopy);
   }
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Button3Click(TObject *Sender)
{
   Form2->Label1->Caption=Edit1->Text+"/"+Edit2->Text+"/"+Edit3->Text+"  ÊÇ "+Edit4->Text+"/"+Edit5->Text+"/"+Edit6->Text;

   AnsiString FileName="";
   DeleteFile("old_rooz.db");
   DeleteFile("old_rooz.px");
   CopyFile("rooz.db","old_rooz.db",false);
   CopyFile("rooz.px","old_rooz.px",false);
   Form1->Table8->Active=false;
   Form1->Table8->EmptyTable();
   Form1->Table8->Active=true;
   // nesfe mahe aval
      Form1->Table33->Active=false;
      Form1->Table33->EmptyTable();
      Form1->Table33->Active=true;
      switch(Edit2->Text.ToInt()){
         case 1 :FileName="Month\\1-Farvardin.db";break;
         case 2 :FileName="Month\\2-Ordibehesht.DB";break;
         case 3 :FileName="Month\\3-Khordad.db";break;
         case 4 :FileName="Month\\4-Tir.db";break;
         case 5 :FileName="Month\\5-Mordad.db";break;
         case 6 :FileName="Month\\6-Shahrivar.db";break;
         case 7 :FileName="Month\\7-Mehr.db";break;
         case 8 :FileName="Month\\8-Aban.db";break;
         case 9 :FileName="Month\\9-Azar.db";break;
         case 10:FileName="Month\\10-Dey.db";break;
         case 11:FileName="Month\\11-Bahman.db";break;
         case 12:FileName="Month\\12-Esfand.db";break;
      }

      /////////////////////////////////////////////////////////////
//      ShowMessage("faz : 1");
      /////////////////////////////////////////////////////////////

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=FileName;
      Form1->CalendarTable->Active=true;
      Form1->Table33->BatchMove(Form1->CalendarTable,batCopy);
      Form1->Table33->First();
      for(int count=0;count<Form1->Table33->RecordCount;count++){
         if(   Edit3->Text.ToInt() <= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()
                  &&
//               Edit6->Text.ToInt() >= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()){
               31                  >= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()){
            Form1->Table8->Insert();
            Form1->Table8->FieldByName("Rn")->AsString=  Form1->Table33->FieldByName("Rn")->AsString;
            Form1->Table8->FieldByName("Kol")->AsString= Form1->Table33->FieldByName("Kol")->AsString;
            Form1->Table8->FieldByName("Moin")->AsString=Form1->Table33->FieldByName("Moin")->AsString;
            Form1->Table8->FieldByName("Tf1")->AsString= Form1->Table33->FieldByName("Tf1")->AsString;
            Form1->Table8->FieldByName("Tf2")->AsString= Form1->Table33->FieldByName("Tf2")->AsString;
            Form1->Table8->FieldByName("Tf3")->AsString= Form1->Table33->FieldByName("Tf3")->AsString;
            Form1->Table8->FieldByName("Snd")->AsString= Form1->Table33->FieldByName("Snd")->AsString;
            Form1->Table8->FieldByName("Date")->AsString=Form1->Table33->FieldByName("Date")->AsString;
            Form1->Table8->FieldByName("Shar")->AsString=Form1->Table33->FieldByName("Shar")->AsString;
            Form1->Table8->FieldByName("Comment")->AsString=Form1->Table33->FieldByName("Comment")->AsString;
            Form1->Table8->FieldByName("Bede")->AsString=Form1->Table33->FieldByName("Bede")->AsString;
            Form1->Table8->FieldByName("Best")->AsString=Form1->Table33->FieldByName("Best")->AsString;
            Form1->Table8->FieldByName("Kind")->AsString=Form1->Table33->FieldByName("Kind")->AsString;
            Form1->Table8->Post();
         }
         Form1->Table33->Next();
      }

      /////////////////////////////////////////////////////////////
//      ShowMessage("faz : 2");
      /////////////////////////////////////////////////////////////

   int Start=Edit2->Text.ToInt();
   int End  =Edit5->Text.ToInt();
   for(int count=Start;count<End;count++){
      switch(count){
         case 1 :FileName="Month\\1-Farvardin.db";break;
         case 2 :FileName="Month\\2-Ordibehesht.DB";break;
         case 3 :FileName="Month\\3-Khordad.db";break;
         case 4 :FileName="Month\\4-Tir.db";break;
         case 5 :FileName="Month\\5-Mordad.db";break;
         case 6 :FileName="Month\\6-Shahrivar.db";break;
         case 7 :FileName="Month\\7-Mehr.db";break;
         case 8 :FileName="Month\\8-Aban.db";break;
         case 9 :FileName="Month\\9-Azar.db";break;
         case 10:FileName="Month\\10-Dey.db";break;
         case 11:FileName="Month\\11-Bahman.db";break;
         case 12:FileName="Month\\12-Esfand.db";break;
      }
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=FileName;
      Form1->CalendarTable->Active=true;
      Form1->Table8->BatchMove(Form1->CalendarTable,batAppend);
   }

      /////////////////////////////////////////////////////////////
//      ShowMessage("faz : 3");
      /////////////////////////////////////////////////////////////

   // nesfe mahe akhar
      Form1->Table33->Active=false;
      Form1->Table33->EmptyTable();
      Form1->Table33->Active=true;
      switch(Edit5->Text.ToInt()){
         case 1 :FileName="Month\\1-Farvardin.db";break;
         case 2 :FileName="Month\\2-Ordibehesht.DB";break;
         case 3 :FileName="Month\\3-Khordad.db";break;
         case 4 :FileName="Month\\4-Tir.db";break;
         case 5 :FileName="Month\\5-Mordad.db";break;
         case 6 :FileName="Month\\6-Shahrivar.db";break;
         case 7 :FileName="Month\\7-Mehr.db";break;
         case 8 :FileName="Month\\8-Aban.db";break;
         case 9 :FileName="Month\\9-Azar.db";break;
         case 10:FileName="Month\\10-Dey.db";break;
         case 11:FileName="Month\\11-Bahman.db";break;
         case 12:FileName="Month\\12-Esfand.db";break;
      }

      /////////////////////////////////////////////////////////////
//      ShowMessage("faz : 4");
      /////////////////////////////////////////////////////////////

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=FileName;
      Form1->CalendarTable->Active=true;
      Form1->Table33->BatchMove(Form1->CalendarTable,batCopy);
      Form1->Table33->First();
      for(int count=0;count<Form1->Table33->RecordCount;count++){
         if(   1                   <= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()
                  &&
               Edit6->Text.ToInt() >= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()){
            Form1->Table8->Insert();
            Form1->Table8->FieldByName("Rn")->AsString=  Form1->Table33->FieldByName("Rn")->AsString;
            Form1->Table8->FieldByName("Kol")->AsString= Form1->Table33->FieldByName("Kol")->AsString;
            Form1->Table8->FieldByName("Moin")->AsString=Form1->Table33->FieldByName("Moin")->AsString;
            Form1->Table8->FieldByName("Tf1")->AsString= Form1->Table33->FieldByName("Tf1")->AsString;
            Form1->Table8->FieldByName("Tf2")->AsString= Form1->Table33->FieldByName("Tf2")->AsString;
            Form1->Table8->FieldByName("Tf3")->AsString= Form1->Table33->FieldByName("Tf3")->AsString;
            Form1->Table8->FieldByName("Snd")->AsString= Form1->Table33->FieldByName("Snd")->AsString;
            Form1->Table8->FieldByName("Date")->AsString=Form1->Table33->FieldByName("Date")->AsString;
            Form1->Table8->FieldByName("Shar")->AsString=Form1->Table33->FieldByName("Shar")->AsString;
            Form1->Table8->FieldByName("Comment")->AsString=Form1->Table33->FieldByName("Comment")->AsString;
            Form1->Table8->FieldByName("Bede")->AsString=Form1->Table33->FieldByName("Bede")->AsString;
            Form1->Table8->FieldByName("Best")->AsString=Form1->Table33->FieldByName("Best")->AsString;
            Form1->Table8->FieldByName("Kind")->AsString=Form1->Table33->FieldByName("Kind")->AsString;
            Form1->Table8->Post();
         }
         Form1->Table33->Next();
      }

      /////////////////////////////////////////////////////////////
//      ShowMessage("faz : 5");
      /////////////////////////////////////////////////////////////

   Form1->Table8->Active=true;
   Form1->Table8->Filtered=false;
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::BitBtn3Click(TObject *Sender)
{
   AnsiString FileName="";
   FileName=" ÇÒ ";
   FileName+=Edit7->Text;
   FileName+=" ÊÇ ";
   FileName+=Edit8->Text;
   FileName+=ComboBox2->Text;
   FileName+=" ãÇå ";

   Form2->Label1->Caption=FileName;
   switch(ComboBox2->ItemIndex){
      case 0 :FileName="Month\\1-Farvardin.db";break;
      case 1 :FileName="Month\\2-Ordibehesht.DB";break;
      case 2 :FileName="Month\\3-Khordad.db";break;
      case 3 :break;
      case 4 :FileName="Month\\4-Tir.db";break;
      case 5 :FileName="Month\\5-Mordad.db";break;
      case 6 :FileName="Month\\6-Shahrivar.db";break;
      case 7 :break;
      case 8 :FileName="Month\\7-Mehr.db";break;
      case 9 :FileName="Month\\8-Aban.db";break;
      case 10 :FileName="Month\\9-Azar.db";break;
      case 11 :break;
      case 12 :FileName="Month\\10-Dey.db";break;
      case 13 :FileName="Month\\11-Bahman.db";break;
      case 14 :FileName="Month\\12-Esfand.db";break;
   }
   if(FileName=="")ShowMessage("ãÇå ãæÑÏ äÙÑ Èå ÕæÑÊ ÕÍíÍ ÇäÊÎÇÈ äÔÏå áØÝÇ ÏæÈÇÑå ãÇå ÑÇ ÇäÊÎÇÈ ˜äíÏ");
   else{
      Form1->Table8->Active=false;
      Form1->Table8->EmptyTable();
      Form1->Table8->Active=true;
      Form1->Table33->Active=false;
      Form1->Table33->EmptyTable();
      Form1->Table33->Active=true;

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=FileName;
      Form1->CalendarTable->Active=true;
      Form1->Table33->BatchMove(Form1->CalendarTable,batCopy);
      Form1->Table33->First();
      for(int count=0;count<Form1->Table33->RecordCount;count++){
         if(   Edit7->Text.ToInt() <= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()
                  &&
               Edit8->Text.ToInt() >= Form1->Table33->FieldByName("Date")->AsString.SubString(9,2).ToInt()){
            Form1->Table8->Insert();
            Form1->Table8->FieldByName("Rn")->AsString=  Form1->Table33->FieldByName("Rn")->AsString;
            Form1->Table8->FieldByName("Kol")->AsString= Form1->Table33->FieldByName("Kol")->AsString;
            Form1->Table8->FieldByName("Moin")->AsString=Form1->Table33->FieldByName("Moin")->AsString;
            Form1->Table8->FieldByName("Tf1")->AsString= Form1->Table33->FieldByName("Tf1")->AsString;
            Form1->Table8->FieldByName("Tf2")->AsString= Form1->Table33->FieldByName("Tf2")->AsString;
            Form1->Table8->FieldByName("Tf3")->AsString= Form1->Table33->FieldByName("Tf3")->AsString;
            Form1->Table8->FieldByName("Snd")->AsString= Form1->Table33->FieldByName("Snd")->AsString;
            Form1->Table8->FieldByName("Date")->AsString=Form1->Table33->FieldByName("Date")->AsString;
            Form1->Table8->FieldByName("Shar")->AsString=Form1->Table33->FieldByName("Shar")->AsString;
            Form1->Table8->FieldByName("Comment")->AsString=Form1->Table33->FieldByName("Comment")->AsString;
            Form1->Table8->FieldByName("Bede")->AsString=Form1->Table33->FieldByName("Bede")->AsString;
            Form1->Table8->FieldByName("Best")->AsString=Form1->Table33->FieldByName("Best")->AsString;
            Form1->Table8->FieldByName("Kind")->AsString=Form1->Table33->FieldByName("Kind")->AsString;
            Form1->Table8->Post();
         }
         Form1->Table33->Next();
      }
   }
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm19::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn3->SetFocus();   
}
//---------------------------------------------------------------------------

