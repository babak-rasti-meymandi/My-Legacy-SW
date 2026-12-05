//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit26.h"
#include "Unit27.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm26 *Form26;
//---------------------------------------------------------------------------
__fastcall TForm26::TForm26(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm26::BitBtn2Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm26::DBGrid1DblClick(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   AnsiString Taf2=Form1->Table19->FieldByName("Code")->AsString;
   AnsiString Taf3=Form1->Table20->FieldByName("Code")->AsString;
//   Form1->Table20->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"' AND T1='"+Taf1+"' AND T2='"+Taf2+"' AND T3='"+Taf3+"'";
//   Form1->Table20->Filtered=true;
   Form1->Table30->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"' AND Tf2='"+Taf2+"' AND Tf3='"+Taf3+"'";
   Form1->Table30->Filtered=true;
   Form27->ShowModal();
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm26::BitBtn1Click(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   AnsiString Taf2=Form1->Table19->FieldByName("Code")->AsString;
   AnsiString Taf3=Form1->Table20->FieldByName("Code")->AsString;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"' AND Tf2='"+Taf2+"' AND Tf3='"+Taf3+"'";
   Form1->Table8->Filtered=true;
   // jadid V 1.05
   Form1->Table30->Active=false;
   Form1->Table30->EmptyTable();
   Form1->Table30->Active=true;
   Form1->Table30->BatchMove(Form1->Table8,batCopy);
   int T30RC=Form1->Table30->RecordCount;
   int bede=0,best=0,mand=0;
   Form1->Table30->First();
   for(int count=0;count<T30RC;count++){
      bede+=Form1->Table30->FieldByName("Bede")->AsInteger;
      best+=Form1->Table30->FieldByName("Best")->AsInteger;
      Form1->Table30->Next();
   }
   mand=bede-best;
   Form27->Edit1->Text=IntToStr(mand);
   Form27->Edit2->Text=IntToStr(best);
   Form27->Edit3->Text=IntToStr(bede);
   // kar anjam shod :-) I love Gemma Tashlieva.
   Form27->ShowModal();
}
#pragma warn +aus
//---------------------------------------------------------------------------

