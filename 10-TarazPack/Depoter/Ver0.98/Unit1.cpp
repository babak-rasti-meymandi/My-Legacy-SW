//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "registry.hpp"
#include "shamsi.h"

#pragma package(smart_init)
#pragma resource "*.dfm"
#define FARSI    "00000429"
#define English  "00000409"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
   Session->AddPassword("asshole");

   Word Year, Month, Day;
   int year,month,day;
   AnsiString RV;
   TDateTime dtPresent = Now();
   DecodeDate(dtPresent, Year, Month, Day);
   year=Year;
   month=Month;
   day=Day;
   GetDate(year,month,day);
   RV=IntToStr(year)+"-"+IntToStr(month)+"-"+IntToStr(day);
   Label2->Caption=RV;
   LoadKeyboardLayout(English, KLF_ACTIVATE);
NMMSGServ1->Host=NMMSGServ1->LocalIP;
NMMSGServ1->Connect();
}
//---------------------------------------------------------------------------
int a=0;
void __fastcall TForm1::BitBtn1Click(TObject *Sender)
{
   Button1Click(this);//Lock !
   if(Form1->Tag==12345){
      LoadKeyboardLayout(FARSI, KLF_ACTIVATE);
      Table21->Active=true;
      Table21->SetKey();
      Table21->FieldByName("UserName")->AsString=ComboBox1->Text;
      if(true==Table21->GotoKey()){
         if(Edit1->Text==Table21->FieldByName("Password")->AsString){
            Form2->ShowModal();
            Form2->N40Click(this);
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
   }// ghofl
   else{
      ShowMessage("ÞÝá äÑã ÇÝÒÇÑ íÇÝÊ äÔÏ áØÝÇ ÈÇ ÝÑæÔäÏå ÊãÇÓ ÈíÑíÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn3Click(TObject *Sender)
{
   LoadKeyboardLayout(English, KLF_ACTIVATE);
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
   Session->RemoveAllPasswords();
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
   MyReg->OpenKey("System\\Younjeh",false);
   try{
      AnsiString MyStr=MyReg->ReadString("GiveMeMyMoney");
      if(MyStr=="RightOK")
         Form1->Tag=12345;
      MyReg->CloseKey();
   }catch(...){
   }
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------

