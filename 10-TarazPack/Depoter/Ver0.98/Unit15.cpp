//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit15.h"
#include "Unit18.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm15 *Form15;
//---------------------------------------------------------------------------
__fastcall TForm15::TForm15(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm15::BitBtn1Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm15::RadioGroup1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      DBNavigator1->DataSource=Form1->DataSource2;
      DBGrid2->DataSource=     Form1->DataSource2;
   }else if(RadioGroup1->ItemIndex==1){
      DBNavigator1->DataSource=Form1->DataSource9;
      DBGrid2->DataSource=     Form1->DataSource9;
   }else if(RadioGroup1->ItemIndex==2){
      
   }else{
//      ShowMessage("íÒí ÇäÊÎÇÈ äÔÏå");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm15::BitBtn4Click(TObject *Sender)
{
   Form18->ShowModal();
}
//---------------------------------------------------------------------------

