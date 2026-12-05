//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit7.h"
#include "Unit30.h"
#include "registry.hpp"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm30 *Form30;
//---------------------------------------------------------------------------
__fastcall TForm30::TForm30(TComponent* Owner)
   : TForm(Owner)
{
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",true);
   Edit1->Text=MyReg->ReadString("VirtualADdressDep");
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm30::SpeedButton1Click(TObject *Sender)
{
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",true);
   MyReg->WriteString("VirtualAddressDep",Edit1->Text);
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm30::SpeedButton2Click(TObject *Sender)
{
   if(OpenDialog1->Execute())
      Edit1->Text=OpenDialog1->FileName;
}
//---------------------------------------------------------------------------
void __fastcall TForm30::BitBtn1Click(TObject *Sender)
{
   Table1->Active=false;
   DeleteFile("dpers.DB");
   CopyFile((Edit1->Text+"dpers.DB").c_str() ,"dpers.DB",false);
   DeleteFile("dpers.px");
   CopyFile((Edit1->Text+"dpers.px").c_str() ,"dpers.px",false);
   ShowMessage("ÇØáÇÚÇÊ ÈÇÑÐÇÑí ÔÏ");
   // khandanesh
   Table1->TableName="dpers.db";
   Table1->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm30::DBGrid1CellClick(TColumn *Column)
{
   Edit2->Text=IntToStr(StrToInt(DBEdit2->Text)*StrToInt(DBEdit3->Text));
   Form7->Edit1->Text=DBEdit4->Text;
//   if(DBText1->Caption==
}
//---------------------------------------------------------------------------

