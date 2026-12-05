//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit9.h"
#include "Unit36.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm36 *Form36;
//---------------------------------------------------------------------------
__fastcall TForm36::TForm36(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();;
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Table1->IndexFieldNames="Number";
      Table1->IndexName="Num";
      Table1->SetKey();
      Table1->FieldByName("Number")->AsString=Edit1->Text;
      if(Table1->GotoKey()){
         if(IDYES==MessageBox(NULL,"ÔãÇÑå ˜ Ê˜ÑÇÑí - ÂíÇ ËÈÊ¿","ÔãÇÑå ˜ ÇÚáÇã ÔÏå Ê˜ÑÇÑí ÇÓÊ ÂíÇ ÈÇ Çíä æÌæÏ ËÈÊ ÔæÏ¿",MB_YESNO)){
            Table1->Insert();
            Table1->FieldByName("Number")->AsString=  Edit1->Text;
            Table1->FieldByName("Date")->AsString=    Edit2->Text;
            Table1->FieldByName("Price")->AsString=   Edit7->Text;
            Table1->FieldByName("RoozNum")->AsString= "";
            Table1->FieldByName("RoozDate")->AsString="";
            Table1->FieldByName("RoozPrice")->AsString="";
            Table1->FieldByName("ReserveN")->AsString="";
            Table1->FieldByName("ReserveA")->AsString="";
            Table1->Post();
         }else{
            ShowMessage("ÇØáÇÚÇÊ ÏÇÏå ÔÏå Èå Ïáíá æÌæÏ ÇÒ ÞÈá æ ÚÏã ÊÇííÏ ÔãÇ ËÈÊ äÑÏíÏ");
         }
      }else{
         Table1->Insert();
            Table1->FieldByName("Number")->AsString=  Edit1->Text;
            Table1->FieldByName("Date")->AsString=    Edit2->Text;
            Table1->FieldByName("Price")->AsString=   Edit7->Text;
            Table1->FieldByName("RoozNum")->AsString= "";
            Table1->FieldByName("RoozDate")->AsString="";
            Table1->FieldByName("RoozPrice")->AsString="";
            Table1->FieldByName("ReserveN")->AsString="";
            Table1->FieldByName("ReserveA")->AsString="";
         Table1->Post();
      }
      Edit1->Text="";
      Edit2->Text="";
      Edit7->Text="";
      Edit1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Button2Click(TObject *Sender)
{
   int T1RC=Table1->RecordCount;
   Table1->First();
   for(int temp=0;temp<T1RC;temp++){
         Table1->Edit();
         Table1->FieldByName("ReserveA")->AsString="ãÛÇíÑÊ";
         Table1->Post();
      Table1->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Button3Click(TObject *Sender)
{
   Table1->Active=false;
   Table1->EmptyTable();
   Table1->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Button1Click(TObject *Sender)
{
   Form1->Table8->Active=true;
   Form1->Table8->Filter="Kol='"+Edit3->Text+"' AND Moin='"+Edit4->Text+"' AND Tf1='"+Edit5->Text+"' AND Tf2='"+Edit6->Text+"'";
   Form1->Table8->Filtered=true;
   if(Form1->Table8->RecordCount){
      Form9->QRLabel10->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel11->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel1->Caption="ÝíáÊÑ ˜ÇÑÈÑ ÌåÊ ãÛÇíÑÊ íÑí";
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QuickRep1->Preview();
      if(IDYES==MessageBox(NULL,"ÇØáÇÚÇÊ æÇÑÏ ÌÏæá ÒíÑ ÔæÏ¿","ÂíÇ ÇØáÇÚÇÊí ˜å ÏíÏíÏ ÈÇíÏ ÏÑ ÌÏæá ÒíÑ æÇÑÏ ÔæÏ¿",MB_YESNO)){
         AnsiString MyStr="";
         int T8RC=Form1->Table8->RecordCount;
         Form1->Table8->First();
         for(int count=0;count<T8RC;count++){
            MyStr=Form1->Table8->FieldByName("Tf3")->AsString;
            Table1->IndexFieldNames="Number";
            Table1->IndexName="Num";
            Table1->SetKey();
            if(Table1->GotoKey()){
               Table1->Edit();
               Table1->FieldByName("RoozNum")->AsString  =Form1->Table8->FieldByName("Tf3")->AsString;
               Table1->FieldByName("RoozDate")->AsString =Form1->Table8->FieldByName("Date")->AsString;
               if(!Form1->Table8->FieldByName("bede")->AsInteger)
                  Table1->FieldByName("RoozPrice")->AsString=Form1->Table8->FieldByName("best")->AsString;
               else
                  Table1->FieldByName("RoozPrice")->AsString=Form1->Table8->FieldByName("bede")->AsString;
//               Table1->FieldByName("ReserveN")->AsInteger=Edit7->Text.ToInt() - Table1->FieldByName("Price")->AsInteger;
               Table1->FieldByName("ReserveA")->AsString="";
               Table1->Post();
            }else{
               Table1->Insert();
               Table1->FieldByName("Number")->AsInteger=count;
               Table1->FieldByName("Date")->AsString=    "";
               Table1->FieldByName("Price")->AsString=   "";
               Table1->FieldByName("RoozNum")->AsString  =Form1->Table8->FieldByName("Tf3")->AsString;
               Table1->FieldByName("RoozDate")->AsString =Form1->Table8->FieldByName("Date")->AsString;
               if(!Form1->Table8->FieldByName("bede")->AsInteger)
                  Table1->FieldByName("RoozPrice")->AsString=Form1->Table8->FieldByName("best")->AsString;
               else
                  Table1->FieldByName("RoozPrice")->AsString=Form1->Table8->FieldByName("bede")->AsString;
//               Table1->FieldByName("ReserveN")->AsInteger=Edit7->Text.ToInt() - Table1->FieldByName("Price")->AsInteger;
               Table1->FieldByName("ReserveA")->AsString="";
               Table1->Post();
            }
            Form1->Table8->Next();
         }
      }
   }else{
      ShowMessage("ÇØáÇÚÇÊí æÌæÏ äÏÇÑÏ");
   }
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm36::Button4Click(TObject *Sender)
{
   Table1->Active=true;   
}
//---------------------------------------------------------------------------

