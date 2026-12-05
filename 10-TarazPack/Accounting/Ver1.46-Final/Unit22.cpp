//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit22.h"
#include "Unit23.h"
#include "Unit24.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm22 *Form22;
//---------------------------------------------------------------------------
__fastcall TForm22::TForm22(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm22::DBGrid1DblClick(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   Form1->Table19->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"' AND T1='"+Taf1+"'";
   Form1->Table19->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"'";
   Form1->Table8->Filtered=true;
   Form24->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm22::Button1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm22::Button2Click(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   Form1->Table19->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"' AND T1='"+Taf1+"'";
   Form1->Table19->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"'";
   Form1->Table8->Filtered=true;
   // jadid V 1.05
   Form1->Table6->Active=false;
   Form1->Table6->EmptyTable();
   Form1->Table6->Active=true;
   Form1->Table6->BatchMove(Form1->Table8,batCopy);
   int T6RC=Form1->Table6->RecordCount;
   int bede=0,best=0,mand=0;
   Form1->Table6->First();
   for(int count=0;count<T6RC;count++){
      bede+=Form1->Table6->FieldByName("Bede")->AsInteger;
      best+=Form1->Table6->FieldByName("Best")->AsInteger;
      Form1->Table6->Next();
   }
   mand=bede-best;
   Form23->Edit1->Text=IntToStr(mand);
   Form23->Edit2->Text=IntToStr(best);
   Form23->Edit3->Text=IntToStr(bede);
   // kar anjam shod :-) I love Gemma Tashlieva.
   Form23->ShowModal();
}
#pragma warn +aus
//---------------------------------------------------------------------------

