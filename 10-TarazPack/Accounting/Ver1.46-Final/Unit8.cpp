//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#include "Unit5.h"
#include "Unit8.h"
#include "Unit22.h"
#include "Unit24.h"
#include "Unit26.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm8 *Form8;
//---------------------------------------------------------------------------
__fastcall TForm8::TForm8(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm8::DBComboBox1KeyPress(TObject *Sender, char &Key)
{
   Form1->Table8->Edit();
   Form1->Table8->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::N1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::BitBtn6Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm8::N3Click(TObject *Sender)
{
   Form2->N38Click(this);
}
//---------------------------------------------------------------------------

