//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit4.h"
#include "Unit33.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm4::FormClose(TObject *Sender, TCloseAction &Action)
{
//   Form1->Table3->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::N1Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm4::N3Click(TObject *Sender)
{
   Form33->QRLabel22->Caption="ÒÇÑÔ ÏÝÊÑ ˜á ÈÑ ÇÓÇÓ ÓÑ ÝÕá";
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

