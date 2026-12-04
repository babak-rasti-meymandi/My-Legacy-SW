//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit6.h"
#include "Unit10.h"
#include "registry.hpp"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
void JamKolGhazaha_va_GheymatKol_Fish(void);
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm2::FormActivate(TObject *Sender)
{
   MaskEdit1->Text="";   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::MaskEdit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(MaskEdit1->Text=="password"){
         Button1->Visible=true;
         Button2->Visible=true;
         Button4->Visible=true;
         Button5->Visible=true;
   //      Button7->Visible=true;
      }
      else MaskEdit1->Text="BabakRasti";
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button7Click(TObject *Sender)
{
   Button1->Visible=false;
   Button2->Visible=false;
   Button4->Visible=false;
   Button5->Visible=false;
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button2Click(TObject *Sender)
{
   Form1->Table2->Active=false;
   Form1->Table2->EmptyTable();
   Form1->Table2->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button4Click(TObject *Sender)
{
   Form1->Table4->First();
   for(int counter=1000;counter<=1150;counter++){
      Form1->Table4->Edit();
      Form1->Table4->FieldByName("Foroosh")->AsInteger=0;
//      Form1->Table4->FieldByName("Code")->AsInteger=counter;
//      Form1->Table4->Post();
      Form1->Table4->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button5Click(TObject *Sender)
{
   Form1->Table5->Active=false;
   Form1->Table5->EmptyTable();
   Form1->Table5->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject *Sender)
{
   Button2Click(this);
   Button4Click(this);
   Button5Click(this);
/*
   Form9->Table1->Active=false;
   Form9->Table1->EmptyTable();
   Form9->Table1->Active=true;
*/
}
//---------------------------------------------------------------------------
void Gire_Kirye_AJ(){
   int x,y,Z;
   int RC=Form1->Table7->RecordCount;
   Form1->Table7->First();
   for(int counter=0;   counter<=RC; counter++){
      x=Form1->Table7->FieldByName("Foroosh")->AsInteger;
      y=Form1->Table7->FieldByName("Price")->AsInteger  ;
      Z=x*y;
      Form1->Table7->Edit();
      Form1->Table7->FieldByName("Mojoody")->AsInteger=Z;
      Form1->Table7->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button3Click(TObject *Sender)
{
   Form1->Table7->Active=false;
   Form1->Table7->Exclusive=true;
   Form1->Table7->EmptyTable();
   Form1->Table7->Exclusive=false;
   Form1->Table7->Active=true;
   Form1->Table4->First();
   for(int counter=0;counter<Form1->Table4->RecordCount;counter++){
      if(Form1->Table4->FieldByName("Foroosh")->AsInteger){
         Form1->Table7->Insert();
         Form1->Table7->FieldByName("Date")->AsString    =Form1->Edit3->Text;
         Form1->Table7->FieldByName("Name")->AsString    =Form1->Table4->FieldByName("Name")->AsString;
         Form1->Table7->FieldByName("Code")->AsInteger   =Form1->Table4->FieldByName("Code")->AsInteger;
         Form1->Table7->FieldByName("Foroosh")->AsInteger=Form1->Table4->FieldByName("Foroosh")->AsInteger;
         Form1->Table7->FieldByName("Price")->AsInteger  =Form1->Table4->FieldByName("Price")->AsInteger;
         Form1->Table4->Next();
      }else{
         Form1->Table4->Next();
      }
   }
   Gire_Kirye_AJ();// gire kirie abbas jowkar
   JamKolGhazaha_va_GheymatKol_Fish();
   Form1->Table7->Edit();
   Form1->Table7->FieldByName("Date")->AsString=Form1->Edit3->Text;
   Form1->Table7->Post();
   Form6->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void JamKolGhazaha_va_GheymatKol_Fish(void){
   int counter,total=0,darsad=0;
   Form1->Table2->First();
   for(counter=0;counter<Form1->Table2->RecordCount;counter++){
      darsad+=Form1->Table2->FieldByName("Reserved")->AsInteger;
      total+=Form1->Table2->FieldByName("Total")->AsInteger;
      Form1->Table2->Next();
   }
   Form6->QRLabel6->Caption=IntToStr(total);
   Form1->Table7->Edit();
   Form1->Table7->FieldByName("Serve")->AsInteger=darsad;
   Form1->Table7->Post();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Button6Click(TObject *Sender)
{
//
   AnsiString FileName;
   FileName=InputBox("ĞÎíÑå ÓÇÒí","äÇã İÇíá","");
   //DaBaAr DB PX Val
   AnsiString MyStr="DaBaAr\\";
   MyStr+=FileName;
   FileName=MyStr;
   char *PathFile;
   FileName+=".db";
   PathFile=FileName.c_str();
   CopyFile("Allf.db",PathFile,true);

   FileName=MyStr;
   FileName+=".px";
   PathFile=FileName.c_str();
   CopyFile("Allf.px",PathFile,true);

   FileName=MyStr;
   FileName+=".val";
   PathFile=FileName.c_str();
   CopyFile("Allf.val",PathFile,true);

   ShowMessage("ÚãáíÇÊ ĞÎíÑå ÓÇÒí Èå ÇÊãÇã ÑÓíÏ");
}
//---------------------------------------------------------------------------



void __fastcall TForm2::SpeedButton1Click(TObject *Sender)
{
   Form10->QuickRep1->Preview();   
}
//---------------------------------------------------------------------------

void __fastcall TForm2::CheckBox1Click(TObject *Sender)
{
   if(false==CheckBox1->Checked)Form1->SpeedButton6->Visible=true;   
}
//---------------------------------------------------------------------------

