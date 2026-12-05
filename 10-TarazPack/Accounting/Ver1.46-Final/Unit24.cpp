//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit24.h"
#include "Unit25.h"
#include "Unit26.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm24 *Form24;
//---------------------------------------------------------------------------
__fastcall TForm24::TForm24(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm24::DBGrid1DblClick(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   AnsiString Taf2=Form1->Table19->FieldByName("Code")->AsString;
   Form1->Table20->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"' AND T1='"+Taf1+"' AND T2='"+Taf2+"'";
   Form1->Table20->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"' AND Tf2='"+Taf2+"'";
   Form1->Table8->Filtered=true;
   Form26->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm24::BitBtn1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm24::BitBtn2Click(TObject *Sender)
{
   AnsiString Kol =Form1->Table2->FieldByName( "Code")->AsString;
   AnsiString Moin=Form1->Table4->FieldByName( "Code")->AsString;
   AnsiString Taf1=Form1->Table18->FieldByName("Code")->AsString;
   AnsiString Taf2=Form1->Table19->FieldByName("Code")->AsString;
   Form1->Table20->Filter="Kol='"+Kol+"' AND Moin='"+Moin+"' AND T1='"+Taf1+"' AND T2='"+Taf2+"'";
   Form1->Table20->Filtered=true;
   Form1->Table8->Filter ="Kol='"+Kol+"' AND Moin='"+Moin+"' AND Tf1='"+Taf1+"' AND Tf2='"+Taf2+"'";
   Form1->Table8->Filtered=true;
   // jadid V 1.05
   Form1->Table29->Active=false;
   Form1->Table29->EmptyTable();
   Form1->Table29->Active=true;
   Form1->Table29->BatchMove(Form1->Table8,batCopy);
   int T29RC=Form1->Table29->RecordCount;
   int bede=0,best=0,mand=0;
   Form1->Table29->First();
   for(int count=0;count<T29RC;count++){
      bede+=Form1->Table29->FieldByName("Bede")->AsInteger;
      best+=Form1->Table29->FieldByName("Best")->AsInteger;
      Form1->Table29->Next();
   }
   mand=bede-best;
   Form25->Edit1->Text=IntToStr(mand);
   Form25->Edit2->Text=IntToStr(best);
   Form25->Edit3->Text=IntToStr(bede);
   // kar anjam shod :-) I love Gemma Tashlieva.
   Form25->ShowModal();
}
#pragma warn +aus
//---------------------------------------------------------------------------
