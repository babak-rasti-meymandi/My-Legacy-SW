//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit3.h"
#include "Unit5.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm5 *Form5;
//---------------------------------------------------------------------------
__fastcall TForm5::TForm5(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm5::BitBtn3Click(TObject *Sender)
{
// daryaft
   int RC;
   Form3->Table2->Last();
   if(Form3->Table2->RecordCount<=0)RC=0;
   else RC=Form3->Table2->FieldByName("Radif")->AsInteger;
   Form3->Table2->Insert();
   RC++;
   Form3->Table2->FieldByName("Radif")->AsInteger=RC;
   Form3->Table2->FieldByName("Taraf")->AsString=Edit1->Text;
   Form3->Table2->FieldByName("InOut")->AsString="Ê—Êœ";
   Form3->Table2->FieldByName("Tedad")->AsString=Edit2->Text;
   Form3->Table2->Post();
   ShowMessage(" ⁄œ«œ „Ê—œ ‰Ÿ— ò «» »Â ò «»Œ«‰Â «÷«›Â ‘œ");
}
//---------------------------------------------------------------------------
