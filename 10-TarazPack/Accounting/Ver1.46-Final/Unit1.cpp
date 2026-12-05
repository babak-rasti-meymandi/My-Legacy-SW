//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit7.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#include "registry.hpp"
#include "stdlib.h"
#include "shamsi.h"
#define FARSI     "00000429"
#define English   "00000409"

TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
   Session->AddPassword("asshole");

   Word Year, Month, Day;
   int year,month,day;
   AnsiString RV,strDay;
   TDateTime dtPresent = Now();
   DecodeDate(dtPresent, Year, Month, Day);
   year=Year;
   month=Month;
   day=Day;
   GetDate(year,month,day);
   if(month<=9)RV="0"+IntToStr(month);
   if(day<=9)strDay="0"+IntToStr(day);
   else strDay=IntToStr(day);
   RV=IntToStr(year)+"-"+RV+"-"+strDay;
   Label2->Caption=RV;
   Form1->Table32->Active=true;
   int T32RC=Form1->Table32->RecordCount;
   Form1->Table32->First();
   for(day=0;day<T32RC;day++){
      ComboBox1->Items->Add(Form1->Table32->FieldByName("UserName")->AsString);
      Form1->Table32->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn2Click(TObject *Sender)
{
   EvloggerClick("","ÎÑæÌ ÇÒ äÑã ÇÝÒÇÑ ÈÇ Ïßãå ÎÑæÌ","");
   Application->Terminate();
}
//---------------------------------------------------------------------------
int a=0;
void __fastcall TForm1::BitBtn1Click(TObject *Sender)
{
//   Button1Click(this);
   EvloggerClick("","æÑæÏ Èå äÑã ÇÝÒÇÑ","");
   if(Form2->Tag==123){
      Table32->Active=true;
      Table32->SetKey();
      Table32->FieldByName("UserName")->AsString=ComboBox1->Text;
      if(true==Table32->GotoKey()){
         if(Edit1->Text==Table32->FieldByName("Password")->AsString){
            LoadKeyboardLayout(FARSI, KLF_ACTIVATE);
            Form2->N10Click(this);
            Form7->Label9->Caption=Label2->Caption;
            Form2->ShowModal();//Check for Lock
         }else{
         ShowMessage("ßáãå ÚÈæÑ æÇÑÏ ÔÏå ÇÔÊÈÇå íÇ Èí ÇÑÒÔ ÇÓÊ");
         a++;
         Edit1->SetFocus();
      }
      }else{
         ShowMessage("Çíä äÇã ßÇÑÈÑí ÏÑ áíÓÊ ãæÌæÏ äíÓÊ");
         a++;
         ComboBox1->SetFocus();
      }
      if(a==5){
         ShowMessage("ÔãÇ ä ÈÇÑ ÇÔÊÈÇå ßÑÏíÏ ÈäÇÈÑÇíä ÇÒ ÈÑäÇãå ÎÇÑÌ ãí Ôæíã");
         Application->Terminate();
      }
   }
   else ShowMessage("ãÌæÒ ÇÌÑÇí äÑã ÇÝÒÇÑ íÇÝÊ äÔÏ");
   LoadKeyboardLayout(FARSI, KLF_ACTIVATE);
   Form2->N42Click(this);// sar resid check haye farda
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn3Click(TObject *Sender)
{
   LoggerTable->Cancel();
   LoggerTable->Active=false;
   LoggerTable->Exclusive=true;
   LoggerTable->EmptyTable();
   EvloggerClick("","ÇÓÊÝÇÏå ÇÒ äÑã ÇÝÒÇÑ ÊÚãíÑ","");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormClick(TObject *Sender)
{
   Session->RemoveAllPasswords();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::CheckLockClick(TObject *Sender)
{
//   EvloggerClick("","ÞÝá äÑã ÇÝÒÇÑí ß ãí ÔæÏ","");
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",true);
   AnsiString MyStr=MyReg->ReadString("IfRunIsOK");
   if(MyStr=="ItIsOK")
      Form2->Tag=123;
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormShow(TObject *Sender)
{
   CheckLockClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
   LoadKeyboardLayout(English, KLF_ACTIVATE);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::EvloggerClick(AnsiString Code,AnsiString Job,AnsiString Reserve)
{
   LoggerTable->Active=true;

   int LTRC=LoggerTable->RecordCount;
   if(LTRC>5000){
      randomize();
      AnsiString FileName = Label2->Caption;
      DeleteFile("\\DBBackup\\"+FileName+".db");
      DeleteFile("\\DBBackup\\"+FileName+".px");
      CopyFile("evlogger.DB",("\\DBBackup\\"+FileName+".db").c_str(),true);
      CopyFile("evlogger.px",("\\DBBackup\\"+FileName+".px").c_str(),true);
   }else{
      LoggerTable->Insert();
      LoggerTable->FieldByName("Radif")->AsInteger=LTRC+1;
      LoggerTable->FieldByName("Code")->AsString=Code;
      LoggerTable->FieldByName("Job")->AsString=Job;
      LoggerTable->FieldByName("Date")->AsString=Date();
      LoggerTable->FieldByName("Time")->AsString=Time();
      LoggerTable->FieldByName("Reserve")->AsString=Reserve;
      LoggerTable->Post();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SystemCounter",true);
   AnsiString MyStr=MyReg->ReadString("Sleep");
   MyReg->CloseKey();
   if(MyStr=="1385/9/20"){
      ShowMessage("ÞÝá ãÏÊ ÏÇÑ Èå ÇíÇä ÑÓíÏå");
      Application->Terminate();
   }else{
      MyReg->OpenKey("System\\SystemCounter",true);
      int Count=MyReg->ReadInteger("Count");
      if(Count>=0){
         Count--;
         MyReg->WriteInteger("Count",Count);
      }else{
         ShowMessage("ÞÝá ÔãÇÑÔ Èå ÇäÊåÇ ÑÓíÏå");
         Application->Terminate();
      }
   }
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Table23PostError(TDataSet *DataSet,
      EDatabaseError *E, TDataAction &Action)
{
   ShowMessage(" Çíä Òíäå ÇÒ ÞÈá æÌæÏ ÏÇÔÊ ÈäÇÈÑÇíä äãí ÊæÇä ÏæÈÇÑå ÂäÑÇ æÇÑÏ ßÑÏ ");
   Table23->Cancel();
}
//---------------------------------------------------------------------------

