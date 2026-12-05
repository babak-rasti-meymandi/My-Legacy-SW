//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   // Databases
#include "Unit6.h"
#include "Unit33.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm6 *Form6;
//---------------------------------------------------------------------------
__fastcall TForm6::TForm6(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm6::FormClose(TObject *Sender, TCloseAction &Action)
{
   Form1->Table5->Filtered=false;   
}
//---------------------------------------------------------------------------
void __fastcall TForm6::N1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::N3Click(TObject *Sender)
{
   Form33->QRLabel22->Caption="ÒÇÑÔ ÏÝÊÑ ãÚíä ÈÑ ÇÓÇÓ ÓÑ ÝÕá";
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

