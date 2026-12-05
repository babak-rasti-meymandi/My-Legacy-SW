//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit15.h"
#include "Unit16.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm15 *Form15;
//---------------------------------------------------------------------------
__fastcall TForm15::TForm15(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------}
void __fastcall TForm15::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table27->Insert();
      Form1->Table27->FieldByName("GroupName")->AsString=Edit1->Text;
      Form1->Table27->Post();
      Edit1->Text="";
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm15::FormClose(TObject *Sender, TCloseAction &Action)
{
   int counter,RC=Form1->Table27->RecordCount;
   Form1->Table27->First();
   for(counter=0;counter<RC;counter++){
      Form16->ComboBox3->Items->Add(Form1->Table27->FieldByName("GroupName")->AsString);
      Form1->Table27->Next();
   }
}
//---------------------------------------------------------------------------

