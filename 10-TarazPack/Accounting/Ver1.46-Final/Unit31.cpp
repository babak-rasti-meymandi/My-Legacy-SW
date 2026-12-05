//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit31.h"
#include "shamsi.h"
#include "sysutils.hpp"
#include "dir.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm31 *Form31;
//---------------------------------------------------------------------------
__fastcall TForm31::TForm31(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn2Click(TObject *Sender)
{
   DBGrid1->DataSource=Form1->DataSource24;
   DBGrid1->Columns->Items[0]->Title->Caption="ÔãÇÑå ÑÓäáí";
   DBGrid1->Columns->Items[1]->Title->Caption="äÇã ßÇÑãäÏ";
   DBGrid1->Columns->Items[2]->Title->Caption="äÇã ÎÇäæÇÏí";
   DBGrid1->Columns->Items[3]->Title->Caption="Çíå / Ñæå";

   DBGrid1->Columns->Items[0]->FieldName="ID";
   DBGrid1->Columns->Items[1]->FieldName="FirstName";
   DBGrid1->Columns->Items[2]->FieldName="FullName";
   DBGrid1->Columns->Items[3]->FieldName="Personelly";
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn3Click(TObject *Sender)
{
   DBGrid1->DataSource=DataSource2;
   DBGrid1->Columns->Items[0]->Title->Caption="ãÞÏÇÑ ÍÞæÞ ãÈäÇ";
   DBGrid1->Columns->Items[1]->Title->Caption="ãÈáÛ ãÇáíÇÊ";
   DBGrid1->Columns->Items[2]->Title->Caption="ÏÑÕÏ";
   DBGrid1->Columns->Items[3]->Title->Caption="";

   DBGrid1->Columns->Items[0]->FieldName="Mabna";
   DBGrid1->Columns->Items[1]->FieldName="Maliat";
   DBGrid1->Columns->Items[2]->FieldName="Darsad";
   DBGrid1->Columns->Items[3]->FieldName="";
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn4Click(TObject *Sender)
{
   DBGrid1->DataSource=Form1->DataSource21;
   DBGrid1->Columns->Items[0]->Title->Caption="ÔÑÍ ÍÞæÞ";
   DBGrid1->Columns->Items[1]->Title->Caption=" + - ";
   DBGrid1->Columns->Items[2]->Title->Caption="ãÈáÛ íÔ ÝÑÖ";
   DBGrid1->Columns->Items[3]->Title->Caption="ßÏ áíÓÊ ÍÞæÞ";

   DBGrid1->Columns->Items[0]->FieldName="Sharh";
   DBGrid1->Columns->Items[1]->FieldName="Kind";
   DBGrid1->Columns->Items[2]->FieldName="Price";
   DBGrid1->Columns->Items[3]->FieldName="Code";
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn5Click(TObject *Sender)
{
   DBGrid1->DataSource=DataSource1;
   DBGrid1->Columns->Items[0]->Title->Caption="Çíå íÇ Ñæå";
   DBGrid1->Columns->Items[1]->Title->Caption="íÔ ÝÑÖ ÍÞæÞ ËÇÈÊ";
   DBGrid1->Columns->Items[2]->Title->Caption="";
   DBGrid1->Columns->Items[3]->Title->Caption="";

   DBGrid1->Columns->Items[0]->FieldName="Group";
   DBGrid1->Columns->Items[1]->FieldName="Salary";
   DBGrid1->Columns->Items[2]->FieldName="";
   DBGrid1->Columns->Items[3]->FieldName="";
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn6Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::SpeedButton1Click(TObject *Sender)
{
   Form1->Table21->Filter="Kind='+'";
   Form1->Table21->Filtered=true;
   ListBox1->Items->Clear();
   for(int temp=0;temp<Form1->Table21->RecordCount;temp++){
      ListBox1->Items->Add(Form1->Table21->FieldByName("Sharh")->AsString);
      ListBox3->Items->Add(Form1->Table21->FieldByName("Price")->AsString);
      ListBox5->Items->Add(Form1->Table21->FieldByName("Code")->AsString);
      Form1->Table21->Next();
   }
   Form1->Table21->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::SpeedButton2Click(TObject *Sender)
{
   Form1->Table21->Filter="Kind='-'";
   Form1->Table21->Filtered=true;
   ListBox2->Items->Clear();
   for(int temp=0;temp<Form1->Table21->RecordCount;temp++){
      ListBox2->Items->Add(Form1->Table21->FieldByName("Sharh")->AsString);
      ListBox4->Items->Add(Form1->Table21->FieldByName("Price")->AsString);
      ListBox6->Items->Add(Form1->Table21->FieldByName("Code")->AsString);
      Form1->Table21->Next();
   }
   Form1->Table21->Filtered=false;

}
//---------------------------------------------------------------------------
void __fastcall TForm31::DBGrid3DblClick(TObject *Sender)
{
   Form1->Table23->Delete();   
}
//---------------------------------------------------------------------------
void __fastcall TForm31::ListBox1Click(TObject *Sender)
{
   try{
      Form1->Table23->Insert();
      Form1->Table23->FieldByName("Name")->AsString=ListBox1->Items->Strings[ListBox1->ItemIndex];
      Form1->Table23->FieldByName("Plus")->AsString="+";
      Form1->Table23->FieldByName("Money")->AsString=ListBox3->Items->Strings[ListBox1->ItemIndex];
      Form1->Table23->FieldByName("Formula")->AsString=ListBox5->Items->Strings[ListBox1->ItemIndex];
      Form1->Table23->Post();
   }catch(...){
      ShowMessage("ßáíÏ ÊßÑÇÑí æÌæÏ ÏÇÑÏ");
      Form1->Table23->Cancel();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm31::DBGrid4CellClick(TColumn *Column)
{
   Edit7->Text=Form1->Table24->FieldByName("ID")->AsString;
   Edit6->Text=Form1->Table24->FieldByName("FirstName")->AsString+"-"+Form1->Table24->FieldByName("FullName")->AsString;;
   Edit7->SetFocus();
   DBGrid4->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit7KeyPress(TObject *Sender, char &Key)
{
   AnsiString Code=Edit7->Text;
   if(13==Key){
      SpeedButton1Click(this);
      SpeedButton2Click(this);
      SpeedButton3Click(this);
      Form1->Table24->SetKey();
      Form1->Table24->FieldByName("ID")->AsString=Code;
      if(true==Form1->Table24->GotoKey()){
         Table1->SetKey();
         Table1->FieldByName("Group")->AsString=Form1->Table24->FieldByName("Personelly")->AsString;
         if(true==Table1->GotoKey()){
            Edit1->Text=Table1->FieldByName("Salary")->AsString;
         }else{
            ShowMessage(" Çíå ãæÑÏ äÙÑ ÏÑ áíÓÊ ÌÏæá Çíå æ ÍÞæÞ ãÈäÇ äíÓÊ "+Form1->Table24->FieldByName("Personelly")->AsString);
         }
      }else{
         ShowMessage("Çíä ÔãÇÑå ÑÓäáí ßÇÑãäÏí ÏÑ ÈÇäß ÏÇÏå åÇí ßÏ ÑÓäáí ãæÌæÏ äÈæÏ");
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm31::ListBox2Click(TObject *Sender)
{
   try{
      Form1->Table23->Insert();
      Form1->Table23->FieldByName("Name")->AsString=ListBox2->Items->Strings[ListBox2->ItemIndex];
      Form1->Table23->FieldByName("Plus")->AsString="-";
      Form1->Table23->FieldByName("Money")->AsString=ListBox4->Items->Strings[ListBox2->ItemIndex];
      Form1->Table23->FieldByName("Formula")->AsString=ListBox6->Items->Strings[ListBox1->ItemIndex];
      Form1->Table23->Post();
   }catch(...){
      ShowMessage("ßáíÏ ÊßÑÇÑí æÌæÏ ÏÇÑÏ");
      Form1->Table23->Cancel();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm31::SpeedButton3Click(TObject *Sender)
{
   Form1->Table23->Filter="Plus='+'";
   Form1->Table23->Filtered=true;
   int counter,total=0,F1T23RC=Form1->Table23->RecordCount;
   Form1->Table23->First();
   for(counter=0;counter<F1T23RC;counter++){
      total+=Form1->Table23->FieldByName("Money")->AsInteger;
      Form1->Table23->Next();
   }
   total+=StrToInt(Edit1->Text);
   Edit3->Text=IntToStr(total*7/100);// 7 darsade bimeh
   Form1->Table23->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::SpeedButton4Click(TObject *Sender)
{
   if(DBGrid4->Visible==true)DBGrid4->Visible=false;
   else DBGrid4->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::BitBtn1Click(TObject *Sender)
{
   SpeedButton3Click(this);
   int counter,total=0,F1T23RC=Form1->Table23->RecordCount;;
   Form1->Table23->Edit();
   Form1->Table23->Post();
   Form1->Table23->First();
   for(counter=0;counter<F1T23RC;counter++){
      total+=Form1->Table23->FieldByName("Money")->AsInteger;
      Form1->Table23->Next();
   }
//   total+=StrToInt(Edit7->Text); // shomareye personelie
   total+=StrToInt(Edit1->Text);
   total+=StrToInt(Edit2->Text);
   total+=StrToInt(Edit3->Text);
   total+=StrToInt(Edit4->Text);
   total+=StrToInt(Edit8->Text);
   Edit5->Text=IntToStr(total);
   
}
//---------------------------------------------------------------------------
void __fastcall TForm31::FormClose(TObject *Sender, TCloseAction &Action)
{
   Table1->Active=false;
   Table2->Active=false;
   Form1->Table21->Active=false;
   Form1->Table22->Active=false;
   Form1->Table23->Active=false;
   Form1->Table24->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N9Click(TObject *Sender)
{
   Form1->Table23->Active=false;
   Form1->Table23->EmptyTable();
   Form1->Table23->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N2Click(TObject *Sender)
{
   SpeedButton1Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N3Click(TObject *Sender)
{
   SpeedButton2Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N4Click(TObject *Sender)
{
   SpeedButton3Click(this);   
}
//---------------------------------------------------------------------------

void __fastcall TForm31::N6Click(TObject *Sender)
{
   BitBtn1Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N10Click(TObject *Sender)
{
   Form1->Table23->Filter="Plus='+'";
   Form1->Table23->Filtered=true;
   int counter,total=0,F1T23RC=Form1->Table23->RecordCount;
   Form1->Table23->First();
   for(counter=0;counter<F1T23RC;counter++){
      total+=Form1->Table23->FieldByName("Money")->AsInteger;
      Form1->Table23->Next();
   }
   ShowMessage(total);
   Form1->Table23->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N11Click(TObject *Sender)
{
   Form1->Table23->Filter="Plus='-'";
   Form1->Table23->Filtered=true;
   int counter,total=0,F1T23RC=Form1->Table23->RecordCount;
   Form1->Table23->First();
   for(counter=0;counter<F1T23RC;counter++){
      total+=Form1->Table23->FieldByName("Money")->AsInteger;
      Form1->Table23->Next();
   }
   ShowMessage(total);
   Form1->Table23->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N19Click(TObject *Sender)
{
   Form1->Table24->Active=true;//Personelly.db
   Form1->Table24->Active=true;//hoghogh.db
   Table1->Active=true;//GroupSal.db
   Table2->Active=true;//malyat.db
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N22Click(TObject *Sender)
{
   mkdir("new_port_personelly");
   CopyFile("Personelly.db","new_port_personelly\\Personelly.db",false);
   CopyFile("Personelly.px","new_port_personelly\\Personelly.px",false);
   CopyFile("hoghogh.db","new_port_personelly\\hoghogh.db",false);
   CopyFile("hoghogh.px","new_port_personelly\\hoghogh.px",false);
   CopyFile("hoghogh.val","new_port_personelly\\hoghogh.val",false);
   CopyFile("GroupSal.db","new_port_personelly\\GroupSal.db",false);
   CopyFile("GroupSal.px","new_port_personelly\\GroupSal.px",false);
   CopyFile("malyat.db","new_port_personelly\\malyat.db",false);
   CopyFile("malyat.px","new_port_personelly\\malyat.px",false);
   ShellExecute(NULL,"open","new_port_personelly",NULL,NULL,SW_SHOW);
}
//---------------------------------------------------------------------------
void __fastcall TForm31::N20Click(TObject *Sender)
{
   Form1->Table24->Active=false;
   Form1->Table24->Active=false;
   Table1->Active=false;
   Table2->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm31::Button1Click(TObject *Sender)
{
// baygani
   Word Year, Month, Day;////////////////////|
   int year,month,day;///////////////////////|
   TDateTime dtPresent = Now();//////////////|
   DecodeDate(dtPresent, Year, Month, Day);//|
   year=Year;   month=Month;   day=Day;//////|
   GetDate(year,month,day);//////////////////|
   Form1->Table22->Insert();
   Form1->Table22->Fields->Fields[0]->AsString=IntToStr(year);
   Form1->Table22->Fields->Fields[1]->AsString=IntToStr(month);
   Form1->Table22->Fields->Fields[2]->AsString=Edit7->Text;
   Form1->Table22->Fields->Fields[3]->AsString=Edit6->Text;
   Form1->Table22->Fields->Fields[4]->AsString=Edit5->Text;
   Form1->Table22->Fields->Fields[5]->AsString=Edit1->Text;
   Form1->Table22->Fields->Fields[9]->AsString=Edit2->Text;
   Form1->Table23->First();
   for(int counter=0;counter<Form1->Table23->RecordCount;counter++){
      switch(Form1->Table23->FieldByName("Formula")->AsInteger){
         case 6  :Form1->Table22->Fields->Fields[6]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 7  :Form1->Table22->Fields->Fields[7]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 8  :Form1->Table22->Fields->Fields[8]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
//         case 9  :Form1->Table22->Fields->Fields[9]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 10:Form1->Table22->Fields->Fields[10]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 11:Form1->Table22->Fields->Fields[11]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 12:Form1->Table22->Fields->Fields[12]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 13:Form1->Table22->Fields->Fields[13]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 14:Form1->Table22->Fields->Fields[14]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 15:Form1->Table22->Fields->Fields[15]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 16:Form1->Table22->Fields->Fields[16]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 17:Form1->Table22->Fields->Fields[17]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 18:Form1->Table22->Fields->Fields[18]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 19:Form1->Table22->Fields->Fields[19]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 20:Form1->Table22->Fields->Fields[20]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 21:Form1->Table22->Fields->Fields[21]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 22:Form1->Table22->Fields->Fields[22]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 23:Form1->Table22->Fields->Fields[23]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 24:Form1->Table22->Fields->Fields[24]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 25:Form1->Table22->Fields->Fields[25]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 26:Form1->Table22->Fields->Fields[26]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 27:Form1->Table22->Fields->Fields[27]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 28:Form1->Table22->Fields->Fields[28]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 29:Form1->Table22->Fields->Fields[29]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 30:Form1->Table22->Fields->Fields[30]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 31:Form1->Table22->Fields->Fields[31]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 32:Form1->Table22->Fields->Fields[32]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 33:Form1->Table22->Fields->Fields[33]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         case 34:Form1->Table22->Fields->Fields[34]->AsString=Form1->Table23->FieldByName("Money")->AsString;break;
         default:break;//ShowMessage("ÚÏÏ ãæÑÏ äÙÑ ãÚÊÈÑ äíÓÊ"+IntToStr(Form1->Table23->FieldByName("Formula")->AsInteger));
      }
      Form1->Table23->Next();
   }
   Form1->Table22->Post();
   Form1->Table23->Active=false;
   Form1->Table23->EmptyTable();
   Form1->Table23->Active=true;
   Edit1->Text="0";
   Edit2->Text="0";
   Edit3->Text="0";
   Edit4->Text="0";
   Edit5->Text="0";
   Edit6->Text="";
   Edit7->Text="0";
   Edit8->Text="0";
}
//---------------------------------------------------------------------------

