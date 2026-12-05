//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
   Wizard->ActivePageIndex=0;
}
//--------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject *Sender)
{
   Form1->Table1->First();
   int d,RC=Form1->Table1->FieldDefs->Count;
   for(d=0;d<RC;d++){
      ComboBox5->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox6->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox7->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox8->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
   }   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button2Click(TObject *Sender)
{
   ComboBox5->ItemIndex=ComboBox1->ItemIndex;
   ComboBox6->ItemIndex=ComboBox2->ItemIndex;
   ComboBox7->ItemIndex=ComboBox3->ItemIndex;
   ComboBox8->ItemIndex=ComboBox4->ItemIndex;

   ComboBox10->ItemIndex=ComboBox11->ItemIndex;
   ComboBox12->ItemIndex=ComboBox13->ItemIndex;
   ComboBox19->ItemIndex=ComboBox18->ItemIndex;
   ComboBox15->ItemIndex=ComboBox14->ItemIndex;
   ComboBox21->ItemIndex=ComboBox20->ItemIndex;
   ComboBox17->ItemIndex=ComboBox16->ItemIndex;
   ComboBox23->ItemIndex=ComboBox22->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   Wizard->ActivePageIndex=1;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn4Click(TObject *Sender)
{
   Wizard->ActivePageIndex=2;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   Form3->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
