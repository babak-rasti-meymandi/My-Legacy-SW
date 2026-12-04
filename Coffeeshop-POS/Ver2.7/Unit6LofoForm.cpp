//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include "Unit6LofoForm.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TLogoForm *LogoForm;
//---------------------------------------------------------------------------
__fastcall TLogoForm::TLogoForm(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TLogoForm::Image1Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------

