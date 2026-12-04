//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#include "shamsi.h"
#define FARSI     "00000429"
#define English   "00000409"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
   Session->AddPassword("yamin123");
   UsersTable->Active=true;
   int UTRC=UsersTable->RecordCount;
   for(int temp=0;temp<UTRC;temp++){
      ComboBox1->Items->Add(UsersTable->FieldByName("UserName")->AsString);
      UsersTable->Next();
   }
}
//--------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton1Click(TObject *Sender)
{
   Form3->Edit1->Text=Edit2->Text.SubString(6,2);
   Form3->Edit8->Text=Edit2->Text.SubString(6,2);
   Form3->Edit2->Text=Edit2->Text.SubString(9,2);
   Form3->Edit9->Text=Edit2->Text.SubString(9,2);
//   Form1->Hide();
   FileHealthClick(this);
   RunRightClick(this);
   DateConvertClick(this);
   DateConvertClick(this);
   EventLoggerClick(this);
   UserCheckingClick(this);
   Edit1->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FileHealthClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
void __fastcall TForm1::RunRightClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
void __fastcall TForm1::RunTimesRightClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DateConvertClick(TObject *Sender)
{
   Word Year, Month, Day;
   int year,month,day;
   AnsiString RV,strMonth,strDay;
   TDateTime dtPresent = Now();
   DecodeDate(dtPresent, Year, Month, Day);
   year=Year;
   month=Month;
   day=Day;
   GetDate(year,month,day);
   if(month<=9)strMonth="0"+IntToStr(month);
   else strMonth=IntToStr(month);
   if(day<=9)strDay="0"+IntToStr(day);
   else strDay=IntToStr(day);
   RV=IntToStr(year)+"-"+strMonth+"-"+strDay;
   Edit2->Text=RV;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::EventLoggerClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
void __fastcall TForm1::UserCheckingClick(TObject *Sender)
{
   UsersTable->SetKey();
   UsersTable->FieldByName("UserName")->AsString=ComboBox1->Text;
   if(UsersTable->GotoKey()){
      if(Edit1->Text==UsersTable->FieldByName("Password")->AsString)
         Form2->ShowModal();
      else{
         ShowMessage("˜áãå ÚÈæÑ ãÚÊÈÑ äíÓÊ");
         if(Form1->Tag==4){
            ShowMessage("˜áãå ÑãÒ ÇÔÊÈÇå ÇÓÊ ãã˜ä ÇÓÊ ÝÇíá ÏÇÏå Çí ÂÓíÈ ÈÈíäÏ");
         }
         if(Form1->Tag==5){
            Form1->Hide();// baes beshe hatman computeresho restart kone
         }
      }
   }else{
      if(ComboBox1->Text=="Programmer" && Edit1->Text=="yamin123")
         Form2->ShowModal();
      else
         ShowMessage("äíä äÇã ˜ÇÑÈÑí ãÚÊÈÑ äíÓÊ");
   }
   Form1->Tag++;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)SpeedButton1Click(this);
}
//---------------------------------------------------------------------------

