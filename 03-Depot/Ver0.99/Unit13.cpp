//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit13.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm13 *Form13;
//---------------------------------------------------------------------------
__fastcall TForm13::TForm13(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm13::BitBtn2Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm13::TotalClick(TObject *Sender)
{
   int total=0,RC=Form1->Table20->RecordCount;
   Form1->Table20->First();
   for(int temp=0;temp<RC;temp++,Form1->Table20->Next())
      total+=Form1->Table20->FieldByName("Hazineh")->AsInteger;
   Edit1->Text=IntToStr(total);
}
//---------------------------------------------------------------------------
void __fastcall TForm13::FormActivate(TObject *Sender)
{
   TotalClick(this);
}
//---------------------------------------------------------------------------
