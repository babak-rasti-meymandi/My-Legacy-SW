//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   // Databases
#include "Unit5.h"
#include "Unit6.h"   // Moin Searched
#include "Unit22.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm5 *Form5;
//---------------------------------------------------------------------------
__fastcall TForm5::TForm5(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBGrid1DblClick(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName("Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName("Code")->AsString;
   Form1->Table18->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"'";
   Form1->Table18->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"'";
   Form1->Table8->Filtered=true;
   Form22->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::BitBtn2Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm5::BitBtn1Click(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName("Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName("Code")->AsString;
   Form1->Table18->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"'";
   Form1->Table18->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"'";
   Form1->Table8->Filtered=true;
   // jadid V 1.05
   Form1->Table5->Active=false;
   Form1->Table5->EmptyTable();
   Form1->Table5->Active=true;
   Form1->Table5->BatchMove(Form1->Table8,batCopy);
   int T5RC=Form1->Table5->RecordCount;
   int bede=0,best=0,mand=0;
   Form1->Table5->First();
   for(int count=0;count<T5RC;count++){
      bede+=Form1->Table5->FieldByName("Bede")->AsInteger;
      best+=Form1->Table5->FieldByName("Best")->AsInteger;
      Form1->Table5->Next();
   }
   mand=bede-best;
   Form6->Edit1->Text=IntToStr(mand);
   Form6->Edit2->Text=IntToStr(best);
   Form6->Edit3->Text=IntToStr(bede);
   // kar anjam shod :-) I love Gemma Tashlieva.
   Form6->ShowModal();
}
#pragma warn +aus
//---------------------------------------------------------------------------

