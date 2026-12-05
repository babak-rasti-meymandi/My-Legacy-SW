//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit9.h"
#include "Unit34.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm34 *Form34;
//---------------------------------------------------------------------------
__fastcall TForm34::TForm34(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm34::SpeedButton1Click(TObject *Sender)
{
   __int64 bede=0,best=0;
   int T8RC;
   if(ComboBox1->ItemIndex==0){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="Moin='"+Edit1->Text+"'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-˜Ï ÏÑ ãÚíä";
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else if(ComboBox1->ItemIndex==1){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="Tf1='"+Edit1->Text+"'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->TarikhLabel2->Caption=Form2->Label1->Caption;
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-˜Ï ÏÑ ÊİÖíáí í˜";
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else if(ComboBox1->ItemIndex==2){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="Tf2='"+Edit1->Text+"'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-˜Ï ÏÑ ÊİÖíáí Ïæ";
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else if(ComboBox1->ItemIndex==3){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="Tf3='"+Edit1->Text+"'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-˜Ï ÏÑ ÊİÖíáí Óå";
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else{
      ShowMessage("íÒí ÇÒ ÓãÊ ÑÇÓÊ åäæÒ ÇäÊÎÇÈ äÔÏå");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm34::SpeedButton2Click(TObject *Sender)
{
   __int64 bede=0,best=0;
   int T8RC;
   if(ComboBox2->ItemIndex==0){
      Form1->Table8->Active=true;
      Form1->Table8->Filtered=false;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
      // Text proccessing
         if(Form1->Table8->FieldByName("Shar")->AsString.AnsiPos(Edit2->Text)){
            Form1->Table8->Edit();
            Form1->Table8->FieldByName("Kind")->AsString="Setted";
            Form1->Table8->Post();
         }else{
            Form1->Table8->Edit();
            Form1->Table8->FieldByName("Kind")->AsString="";
            Form1->Table8->Post();
         }
         Form1->Table8->Next();
      }
      Form1->Table8->Filter="Kind='Setted'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-ãÊä ÏÑ ÔÑÍ";
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else if(ComboBox2->ItemIndex==1){
      Form1->Table8->Active=true;
      Form1->Table8->Filtered=false;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
      // Text proccessing
         if(Form1->Table8->FieldByName("Comment")->AsString.AnsiPos(Edit2->Text)){
            Form1->Table8->Edit();
            Form1->Table8->FieldByName("Kind")->AsString="Setted";
            Form1->Table8->Post();
         }
         Form1->Table8->Next();
      }
      Form1->Table8->Filter="Kind='Setted'";
      Form1->Table8->Filtered=true;
      T8RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(int counter=0;counter<T8RC;counter++){
         bede+=Form1->Table8->FieldByName("bede")->AsInteger;
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form9->QRLabel10->Caption=IntToStr(bede);
      Form9->QRLabel11->Caption=IntToStr(best);
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-ãÊä ÏÑ ÊæÖíÍÇÊ";
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else{
      ShowMessage("íÒí ÇÒ ÓãÊ ÑÇÓÊ åäæÒ ÇäÊÎÇÈ äÔÏå");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm34::SpeedButton3Click(TObject *Sender)
{
   if(ComboBox3->ItemIndex==0){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="bede='"+Edit3->Text+"'";
      Form1->Table8->Filtered=true;
      Form9->QRLabel10->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel11->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-ÚÏÏ ÏÑ ÈÏå˜ÇÑí";
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else if(ComboBox3->ItemIndex==1){
      Form1->Table8->Active=true;
      Form1->Table8->Filter="best='"+Edit3->Text+"'";
      Form1->Table8->Filtered=true;
      Form9->QRLabel10->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel11->Caption="ÌãÚ äÔÏå";
      Form9->QRLabel1->Caption="ÒÇÑÔ Çí ÇÑÇãÊÑí˜-ÚÏÏ ÏÑ ÈÓÊÇä˜ÇÑí";
      Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
      Form9->QuickRep1->Preview();
      Form1->Table8->Filtered=false;
   }else{
      ShowMessage("íÒí ÇÒ ÓãÊ ÑÇÓÊ åäæÒ ÇäÊÎÇÈ äÔÏå");
   }
}
//---------------------------------------------------------------------------
