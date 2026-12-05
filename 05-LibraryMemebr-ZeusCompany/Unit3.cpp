//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
#include "Unit4.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
AnsiString FileName;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N5Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N2Click(TObject *Sender)
{
   Table1->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N3Click(TObject *Sender)
{
   Table1->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N8Click(TObject *Sender)
{
   ShowMessage("Library Automation, simple one ! Version : Not Yet !");
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N9Click(TObject *Sender)
{
   GroupBox1->Visible=true;
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Button1Click(TObject *Sender)
{
   Table1->IndexFieldNames="ISBN";
   Table1->IndexName="IS";
   Table1->SetKey();
   Table1->FieldByName("ISBN")->AsString=Edit2->Text;
   if(true==Table1->GotoKey()){
      ShowMessage("Çíä ˜ÊÇÈ ÇÒ ÞÈá ãæÌæÏ ÈæÏ áØÝÇ ˜ÊÇÈ ÏíÑí ÇäÊÎÇÈ ˜ÊíÏ");
      Edit1->SetFocus();
   }else{
      Table1->Insert();
      Table1->FieldByName("BookName")->AsString=  Edit1->Text;
      Table1->FieldByName("ISBN")->AsString=      Edit2->Text;
      Table1->FieldByName("AuthorName")->AsString=Edit3->Text;
      Table1->FieldByName("Cage")->AsString=      Edit4->Text;
      Table1->FieldByName("Tedad")->AsString=     Edit5->Text;
      Table1->Post();
      GroupBox1->Visible=false;
   }
   FileName="List\\"+Edit2->Text+".db";
   CopyFile("transacts.DB",FileName.c_str(),true);
   FileName="List\\"+Edit2->Text+".px";
   CopyFile("transacts.px",FileName.c_str(),true);
   if(!FileExists(FileName))ShowMessage("ÇØáÇÚÇÊ ãÚÑÝí ˜ÊÇÈ ÈÇ ãæÝÞíÊ ÇäÌÇã ÔÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBGrid1CellClick(TColumn *Column)
{
   Edit1->Text=Table1->FieldByName("BookName")->AsString;
   Edit2->Text=Table1->FieldByName("ISBN")->AsString;
   Edit3->Text=Table1->FieldByName("AuthorName")->AsString;
   Edit4->Text=Table1->FieldByName("Cage")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N17Click(TObject *Sender)
{
   Table1->IndexFieldNames="BookName";
   Table1->IndexName="BN";
   Table1->SetKey();
   Table1->FieldByName("BookName")->AsString=InputBox("ÌÓÊÌæ","äÇã ˜ÊÇÈ","áØÝÇ äÇã ˜ÊÇÈ ÑÇ æÇÑÏ ˜äíÏ");
   if(true==Table1->GotoKey()){
      Edit1->Text=Table1->FieldByName("BookName")->AsString;
      Edit2->Text=Table1->FieldByName("ISBN")->AsString;
      Edit3->Text=Table1->FieldByName("AuthorName")->AsString;
      Edit4->Text=Table1->FieldByName("Cage")->AsString;
   }else{
      ShowMessage("ÈÇ ãÔÎÕÇÊ ÏÇÏå ÔÏå ˜ÊÇÈí ÏÑ Çíä ÓÇãÇäå íÇÝÊ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N18Click(TObject *Sender)
{
   Table1->IndexFieldNames="ISBN";
   Table1->IndexName="IS";
   Table1->SetKey();
   Table1->FieldByName("ISBN")->AsString=InputBox("ÌÓÊÌæ","ÔãÇÑå í˜ÊÇ","áØÝÇ ÔãÇÑå ˜ÊÇÈ ÑÇ æÇÑÏ ˜äíÏ");
   if(true==Table1->GotoKey()){
      Edit1->Text=Table1->FieldByName("BookName")->AsString;
      Edit2->Text=Table1->FieldByName("ISBN")->AsString;
      Edit3->Text=Table1->FieldByName("AuthorName")->AsString;
      Edit4->Text=Table1->FieldByName("Cage")->AsString;
   }else{
      ShowMessage("ÈÇ ãÔÎÕÇÊ ÏÇÏå ÔÏå ˜ÊÇÈí ÏÑ Çíä ÓÇãÇäå íÇÝÊ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N19Click(TObject *Sender)
{
   Table1->IndexFieldNames="AuthorName";
   Table1->IndexName="AN";
   Table1->SetKey();
   Table1->FieldByName("AuthorName")->AsString=InputBox("ÌÓÊÌæ","äÇã äæíÓäÏå","áØÝÇ äÇã äæíÓäÏå ÑÇ æÇÑÏ ˜äíÏ");
   if(true==Table1->GotoKey()){
      Edit1->Text=Table1->FieldByName("BookName")->AsString;
      Edit2->Text=Table1->FieldByName("ISBN")->AsString;
      Edit3->Text=Table1->FieldByName("AuthorName")->AsString;
      Edit4->Text=Table1->FieldByName("Cage")->AsString;
   }else{
      ShowMessage("ÈÇ ãÔÎÕÇÊ ÏÇÏå ÔÏå ˜ÊÇÈí ÏÑ Çíä ÓÇãÇäå íÇÝÊ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N15Click(TObject *Sender)
{
   N1->Caption="ÝÇíá";
   N2->Caption="ÈÇÒ";
   N3->Caption="ÈÓÊå";
   N5->Caption="ÎÑæÌ ÇÒ ÈÑäÇãå";
   N6->Caption="˜ÊÇÈÎÇäå";
   N9->Caption="ÇÖÇÝå ˜ÑÏä ˜ÊÇÈ";
   N10->Caption="ÌÓÊÌæ";
   N17->Caption="ÈÇ äÇã ˜ÊÇÈ";
   N18->Caption="ÈÇ ÔãÇÑå ˜ÊÇÈ";
   N19->Caption="ÈÇ äÇã äæíÓäÏå";
   N11->Caption="ÍÐÝ ˜ÊÇÈ ÇäÊÎÇÈ ÔÏå ÌÇÑí";
   N13->Caption="áíÓÊ ÞÇÈá Ç";
   N14->Caption="ÒÈÇä ãäæåÇ";
   N15->Caption="ÝÇÑÓí";
   N16->Caption="ÇäáíÓí";
   N7->Caption="˜ã˜";
   N8->Caption="ÏÑÈÇÑå";
   MainMenu1->BiDiMode=bdLeftToRight;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N16Click(TObject *Sender)
{
   N1->Caption="File";
   N2->Caption="Open";
   N3->Caption="Close";
   N5->Caption="Exit";
   N6->Caption="Library";
   N9->Caption="Add Information";
   N10->Caption="Search";
   N17->Caption="By Book Name";
   N18->Caption="By ISBN";
   N19->Caption="By Author Name";
   N11->Caption="Delete Current Information";
   N13->Caption="Printable List";
   N14->Caption="Menu Language";
   N15->Caption="Farsi";
   N16->Caption="English";
   N7->Caption="Help";
   N8->Caption="About...";
   MainMenu1->BiDiMode=bdRightToLeft;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N11Click(TObject *Sender)
{
   Table1->Delete();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N13Click(TObject *Sender)
{
   Form4->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBGrid1DblClick(TObject *Sender)
{
   //Edit2
   GroupBox2->Visible=true;
   FileName="List\\"+Edit2->Text;
   Form3->Table2->Active=false;
   Form3->Table2->TableName=FileName;
   Form3->Table2->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::BitBtn1Click(TObject *Sender)
{
   GroupBox2->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Button2Click(TObject *Sender)
{
   GroupBox1->Visible=false;   
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1->SetFocus();
}
//---------------------------------------------------------------------------
