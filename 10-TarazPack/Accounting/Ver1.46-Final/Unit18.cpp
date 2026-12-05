//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit18.h"
#include "Unit29.h"  // QuickReports
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm18 *Form18;
//---------------------------------------------------------------------------
__fastcall TForm18::TForm18(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm18::SaveItClick(TObject *Sender)
{
   int RC=Form1->Table12->RecordCount;
      RC++;
      Form1->Table12->Insert();
      Form1->Table12->FieldByName("Radif"   )->AsInteger=RC;
//      Form1->Table12->FieldByName("Date"    )->AsString=Edit2->Text;
      Form1->Table12->FieldByName("CheckNum")->AsString=Edit3->Text;
      Form1->Table12->FieldByName("SarResid")->AsString=Edit4->Text;
      Form1->Table12->FieldByName("BankName")->AsString=Edit5->Text;
      Form1->Table12->FieldByName("Branch"  )->AsString=Edit6->Text;
      Form1->Table12->FieldByName("Mablagh" )->AsString=Edit7->Text;
      Form1->Table12->FieldByName("GirandeCheck")->AsString=Edit8->Text;
      Form1->Table12->FieldByName("Sharh"   )->AsString=Edit9->Text;
      Form1->Table12->Post();
      CancelItClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm18::CancelItClick(TObject *Sender)
{
//   Edit1->Text=Form1->Table12->RecordCount;
//   Edit2->Text="";
   Edit3->Text="";
   Edit4->Text="";
   Edit5->Text="";
   Edit6->Text="";
   Edit7->Text="";
   Edit8->Text="";
   Edit9->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm18::FormClose(TObject *Sender, TCloseAction &Action)
{
   CancelItClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N1Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÏÑíÇİÊ ß","ÔÑÍ ÈÑÇí ß ÏÑíÇİÊí","ÔÑÍ");
   int T13RC=Form1->Table13->RecordCount;   // Daryaft
   Form1->Table13->Insert();
   Form1->Table13->FieldByName("Radif")->AsInteger=      T13RC+1;
   Form1->Table13->FieldByName("Date")->AsString=        Form1->Label2->Caption;
   Form1->Table13->FieldByName("Sharh")->AsString=       MyStr;
   Form1->Table13->FieldByName("CheckNum")->AsString=    InputBox("ÏÑíÇİÊ ß","ÔãÇÑå ß","ÔãÇÑå");
   Form1->Table13->FieldByName("BankName")->AsString=    InputBox("ÏÑíÇİÊ ß","äÇã ÈÇäß","äÇã");
   Form1->Table13->FieldByName("Branch")->AsString=      InputBox("ÏÑíÇİÊ ß","ÔÚÈå","ÔÚÈå");
   Form1->Table13->FieldByName("SarResid")->AsString=    InputBox("ÏÑíÇİÊ ß","ÊÇÑíÎ ÓÑ ÑÓíÏ ß","138x/??/?? : ÊÇÑíÎ");
   Form1->Table13->FieldByName("Mablagh")->AsString=     InputBox("ÏÑíÇİÊ ß","ãÈáÛ ß","ãÈáÛ = ÚÏÏ");
   Form1->Table13->FieldByName("Girande")->AsString=InputBox("ÏÑíÇİÊ ß","ÕÇÏÑ ßääÏå ß","äÇã ÕÇÏÑ ßääÏå");
   Form1->Table13->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::RadioGroup2Click(TObject *Sender)
{
   switch(RadioGroup2->ItemIndex){
      case 0: {
         DBGrid1->DataSource=Form1->DataSource12;
         DBNavigator1->DataSource=Form1->DataSource12;
      }break;
      case 1: {
         DBGrid1->DataSource=Form1->DataSource13;
         DBNavigator1->DataSource=Form1->DataSource13;
      }break;
      case 2: {
         DefineMe:;
      }break;
      default:Do_Nothing:;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N11Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N3Click(TObject *Sender)
{
   //Form1->Table13
   Form29->QRLabel8->Caption="ÏÑíÇİÊí";
   Form29->QuickRep1->DataSet=Form1->Table13;
   Form29->QRDBText1->DataSet=Form1->Table13;
   Form29->QRDBText2->DataSet=Form1->Table13;
   Form29->QRDBText3->DataSet=Form1->Table13;
   Form29->QRDBText4->DataSet=Form1->Table13;
   Form29->QRDBText5->DataSet=Form1->Table13;
   Form29->QRDBText6->DataSet=Form1->Table13;
   Form29->QRDBText7->DataSet=Form1->Table13;
   Form29->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N5Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("˜åÇí ÏÑíÇİÊí Èå ÓÑÑÓíÏ ÎÇÕ","˜ åÇí ÏÑíÇİÊí Èå ÓÑÑÓíÏ å ÑæÒí ÈÑÇíÊÇä äãÇíÔ ÏÇÏå ÔæÏ¿","1386-¿¿-¿¿");
   //Form1->Table13
   Form29->QRDBText7->DataSet=Form1->Table13;
   Form1->Table13->Active=true;
   Form1->Table13->Filter="SarResid='"+MyStr+"'";
   Form1->Table13->Filtered=true;
   Form29->QRLabel37->Caption=MyStr;
   Form29->QuickRep3->Preview();
   Form1->Table13->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N7Click(TObject *Sender)
{
   //Form1->Table12
   Form29->QRLabel8->Caption="ÑÏÇÎÊí";
   Form29->QuickRep1->DataSet=Form1->Table12;
   Form29->QRDBText1->DataSet=Form1->Table12;
   Form29->QRDBText2->DataSet=Form1->Table12;
   Form29->QRDBText3->DataSet=Form1->Table12;
   Form29->QRDBText4->DataSet=Form1->Table12;
   Form29->QRDBText5->DataSet=Form1->Table12;
   Form29->QRDBText6->DataSet=Form1->Table12;
   Form29->QRDBText7->DataSet=Form1->Table12;
   Form29->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N8Click(TObject *Sender)
{
   Form29->QRDBText7->DataSet=Form1->Table12;
   Form1->Table12->Active=true;
   Form1->Table12->Filter="SarResid='"+Form1->Label2->Caption+"'";
   Form1->Table12->Filtered=true;
   Form29->QRLabel37->Caption=Form1->Label2->Caption;
   Form29->QuickRep3->Preview();
   Form1->Table12->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N9Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("˜åÇí ÑÏÇÎÊí Èå ÓÑÑÓíÏ ÑæÒ ÎÇÕ","ÑÏÇÎÊí åÇí å ÑæÒí ÑÇ ÊãÇíá ÏÇÑíÏ ÈÈíäíÏ¿","1386/¿¿/¿¿");
   Form29->QRDBText7->DataSet=Form1->Table12;
   Form1->Table12->Active=true;
   Form1->Table12->Filter="SarResid='"+MyStr+"'";
   Form1->Table12->Filtered=true;
   Form29->QRLabel37->Caption=MyStr;
   Form29->QuickRep3->Preview();
   Form1->Table12->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N13Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÑÏÇÎÊ ß","ÔÑÍ ÈÑÇí ß ÑÏÇÎÊí ","ÔÑÍ");
   int T13RC=Form1->Table12->RecordCount;   // Dryaft
   Form1->Table12->Insert();
   Form1->Table12->FieldByName("Radif")->AsInteger=      T13RC+1;
   Form1->Table12->FieldByName("Date")->AsString=        Form1->Label2->Caption;
   Form1->Table12->FieldByName("Sharh")->AsString=       MyStr;
   Form1->Table12->FieldByName("CheckNum")->AsString=    InputBox("ÑÏÇÎÊ ß","ÔãÇÑå ß","ÔãÇÑå");
   Form1->Table12->FieldByName("BankName")->AsString=    InputBox("ÑÏÇÎÊ ß","äÇã ÈÇäß","äÇã");
   Form1->Table12->FieldByName("Branch")->AsString=      InputBox("ÑÏÇÎÊ ß","ÔÚÈå","ÔÚÈå");
   Form1->Table12->FieldByName("SarResid")->AsString=    InputBox("ÑÏÇÎÊ ß","ÊÇÑíÎ ÓÑ ÑÓíÏ ß","138x/??/?? : ÊÇÑíÎ");
   Form1->Table12->FieldByName("Mablagh")->AsString=     InputBox("ÑÏÇÎÊ ß","ãÈáÛ ß","ãÈáÛ = ÚÏÏ");
   Form1->Table12->FieldByName("SaderKonande")->AsString=InputBox("ÑÏÇÎÊ ß","ÕÇÏÑ ßääÏå ß","äÇã ÕÇÏÑ ßääÏå");
   Form1->Table12->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm18::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(RadioGroup2->ItemIndex==0){
      AnsiString MyStr=InputBox("ÑÏÇÎÊ ß","ÔÑÍ ÈÑÇí ß ÑÏÇÎÊí ","ÔÑÍ");
      int T13RC=Form1->Table12->RecordCount;   // Dryaft
      Form1->Table12->Insert();
      Form1->Table12->FieldByName("Radif")->AsInteger=      T13RC+1;
      Form1->Table12->FieldByName("Date")->AsString=        Form1->Label2->Caption;
      Form1->Table12->FieldByName("Sharh")->AsString=       MyStr;
      Form1->Table12->FieldByName("CheckNum")->AsString=    InputBox("ÑÏÇÎÊ ß","ÔãÇÑå ß","ÔãÇÑå");
      Form1->Table12->FieldByName("BankName")->AsString=    InputBox("ÑÏÇÎÊ ß","äÇã ÈÇäß","äÇã");
      Form1->Table12->FieldByName("Branch")->AsString=      InputBox("ÑÏÇÎÊ ß","ÔÚÈå","ÔÚÈå");
      Form1->Table12->FieldByName("SarResid")->AsString=    InputBox("ÑÏÇÎÊ ß","ÊÇÑíÎ ÓÑ ÑÓíÏ ß","138x/??/?? : ÊÇÑíÎ");
      Form1->Table12->FieldByName("Mablagh")->AsString=     InputBox("ÑÏÇÎÊ ß","ãÈáÛ ß","ãÈáÛ = ÚÏÏ");
      Form1->Table12->FieldByName("SaderKonande")->AsString=InputBox("ÑÏÇÎÊ ß","ÕÇÏÑ ßääÏå ß","äÇã ÕÇÏÑ ßääÏå");
      Form1->Table12->Post();
   }else{
      AnsiString MyStr=InputBox("ÏÑíÇİÊ ß","ÔÑÍ ÈÑÇí ß ÏÑíÇİÊí","ÔÑÍ");
      int T13RC=Form1->Table13->RecordCount;   // Dryaft
      Form1->Table13->Insert();
      Form1->Table13->FieldByName("Radif")->AsInteger=      T13RC+1;
      Form1->Table13->FieldByName("Date")->AsString=        Form1->Label2->Caption;
      Form1->Table13->FieldByName("Sharh")->AsString=       MyStr;
      Form1->Table13->FieldByName("CheckNum")->AsString=    InputBox("ÏÑíÇİÊ ß","ÔãÇÑå ß","ÔãÇÑå");
      Form1->Table13->FieldByName("BankName")->AsString=    InputBox("ÏÑíÇİÊ ß","äÇã ÈÇäß","äÇã");
      Form1->Table13->FieldByName("Branch")->AsString=      InputBox("ÏÑíÇİÊ ß","ÔÚÈå","ÔÚÈå");
      Form1->Table13->FieldByName("SarResid")->AsString=    InputBox("ÏÑíÇİÊ ß","ÊÇÑíÎ ÓÑ ÑÓíÏ ß","138x/??/?? : ÊÇÑíÎ");
      Form1->Table13->FieldByName("Mablagh")->AsString=     InputBox("ÏÑíÇİÊ ß","ãÈáÛ ß","ãÈáÛ = ÚÏÏ");
      Form1->Table13->FieldByName("SaderKonande")->AsString=InputBox("ÏÑíÇİÊ ß","ÕÇÏÑ ßääÏå ß","äÇã ÕÇÏÑ ßääÏå");
      Form1->Table13->Post();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm18::N4Click(TObject *Sender)
{
   //Form1->Table13
   Form29->QRDBText7->DataSet=Form1->Table13;
   Form1->Table13->Active=true;
   Form1->Table13->Filter="SarResid='"+Form1->Label2->Caption+"'";
   Form1->Table13->Filtered=true;
   Form29->QRLabel37->Caption=Form1->Label2->Caption;
   Form29->QuickRep3->Preview();
   Form1->Table13->Filtered=false;
}
//---------------------------------------------------------------------------

