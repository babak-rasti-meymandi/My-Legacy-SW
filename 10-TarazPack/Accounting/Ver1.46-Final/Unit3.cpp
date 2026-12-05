//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   //Database
#include "Unit3.h"   //Kol
#include "Unit4.h"   //Kol -> Searched
#include "Unit5.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBGrid1DblClick(TObject *Sender)
{
   AnsiString MyStr=Form1->Table2->FieldByName("Code")->AsString;
   Form1->Table4->Filter="Kol='"+MyStr+"'";
   Form1->Table4->Filtered=true;
   Form1->Table8->Filter="Kol='"+MyStr+"'";
   Form1->Table8->Filtered=true;
   Form5->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::BitBtn2Click(TObject *Sender)
{
   Form1->Table4->Filtered=false;
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::FormClose(TObject *Sender, TCloseAction &Action)
{
   Form1->Table4->Filtered=false;
   Form1->Table8->Filtered=false;
   Form1->Table18->Filtered=false;
   Form1->Table19->Filtered=false;
   Form1->Table20->Filtered=false;
   Form1->Table30->Filtered=false;
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm3::BitBtn1Click(TObject *Sender)
{
   AnsiString MyStr=Form1->Table2->FieldByName("Code")->AsString;
   Form1->Table4->Filter="Kol='"+MyStr+"'";
   Form1->Table4->Filtered=true;
   Form1->Table8->Filter="Kol='"+MyStr+"'";
   Form1->Table8->Filtered=true;
   // jadid V 1.05
   Form1->Table3->Active=false;
   Form1->Table3->EmptyTable();
   Form1->Table3->Active=true;
   Form1->Table3->BatchMove(Form1->Table8,batCopy);
   int T3RC=Form1->Table3->RecordCount;
   int bede=0,best=0,mand=0;
   Form1->Table3->First();
   for(int count=0;count<T3RC;count++){
      bede+=Form1->Table3->FieldByName("Bede")->AsInteger;
      best+=Form1->Table3->FieldByName("Best")->AsInteger;
      Form1->Table3->Next();
   }
   mand=bede-best;
   Form4->Edit1->Text=IntToStr(mand);
   Form4->Edit2->Text=IntToStr(best);
   Form4->Edit3->Text=IntToStr(bede);
   // kar anjam shod :-) I love Gemma Tashlieva.
   Form4->ShowModal();
}
#pragma warn +aus
//---------------------------------------------------------------------------

