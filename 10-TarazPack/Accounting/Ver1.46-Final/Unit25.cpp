//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit25.h"
#include "Unit33.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm25 *Form25;
//---------------------------------------------------------------------------
__fastcall TForm25::TForm25(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm25::N1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm25::N3Click(TObject *Sender)
{
   //
}
//---------------------------------------------------------------------------
void __fastcall TForm25::N2Click(TObject *Sender)
{
   Form33->QRLabel22->Caption="ÒÇÑÔ ÏÝÊÑ ÊÝÖíáí Ïæã ÈÑ ÇÓÇÓ ÓÑ ÝÕá";
   Form33->QRLabel29->Caption=Form1->HelpFulStringForQRP33;
   int bede=0,best=0,count,T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(count=0;count<T8RC;count++){
      bede+=Form1->Table8->FieldByName("bede")->AsInteger;
      best+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Form33->QRLabel14->Caption=IntToStr(best);
   Form33->QRLabel15->Caption=IntToStr(bede);
   Form33->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
