//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit22.h"
#include "registry.hpp"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm22 *Form22;
//---------------------------------------------------------------------------
__fastcall TForm22::TForm22(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm22::Button1Click(TObject *Sender)
{
   TRegistry *MyReg;
   MyReg->RootKey=HKEY_LOCAL_MACHINE;//HKEY_LOCAL_MACHINE
   MyReg->OpenKey("System\\bsSTP",true);
   MyReg->WriteInteger("TTR",0);
   MyReg->WriteString("Title",Edit1->Text);
   MyReg->WriteString("Line1",Edit2->Text);
   MyReg->WriteString("Line2",Edit3->Text);
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm22::Button2Click(TObject *Sender)
{
   TRegistry *MyReg;
   MyReg->RootKey=HKEY_LOCAL_MACHINE;//HKEY_LOCAL_MACHINE
   MyReg->OpenKey("System\\bsSTP",true);
   Label5->Caption=IntToStr(MyReg->ReadInteger("TTR"));
   Edit1->Text=MyReg->ReadString("Title");
   Edit2->Text=MyReg->ReadString("Line1");
   Edit3->Text=MyReg->ReadString("Line2");
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
