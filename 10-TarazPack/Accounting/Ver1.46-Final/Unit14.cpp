//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit14.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm14 *Form14;
//---------------------------------------------------------------------------
__fastcall TForm14::TForm14(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm14::BitBtn1Click(TObject *Sender)
{
   Form1->Table24->SetKey();
   Form1->Table24->FieldByName("ID")->AsString=Edit1->Text;
   if(true==Form1->Table24->GotoKey()){
      ShowMessage("Çíä ÔãÇÑå ÑÓäáí ÇÒ ÞÈá ãæÌæÏ ÈæÏ áØÝÇ ÔãÇÑå ãäÇÓÈí ÇÎÊíÇÑ ÈÝÑãÇííÏ");
   }else{
      Form1->Table24->Insert();
      Form1->Table24->FieldByName("ID")->AsString=        Edit1->Text;
      Form1->Table24->FieldByName("FirstName")->AsString= Edit2->Text;
      Form1->Table24->FieldByName("FullName")->AsString=  Edit3->Text;
      Form1->Table24->FieldByName("Personelly")->AsString=ComboBox1->Text;
      Form1->Table24->FieldByName("MajmooDaramadTaAknoon")->AsInteger=0;
      Form1->Table24->Post();
   }
   Edit1->Text="";
   Edit2->Text="";
   Edit3->Text="";
   ComboBox1->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm14::BitBtn2Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("","","");
   Form1->Table24->SetKey();
   Form1->Table24->FieldByName("")->AsString=MyStr;
   if(false==Form1->Table24->GotoKey()){
      ShowMessage("");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm14::BitBtn3Click(TObject *Sender)
{
   ShowMessage("ÍÐÝ ÛíÑ ÞÇÈá ÌÈÑÇä");
   AnsiString MyStr=InputBox("ÂíÇ ãØãÆä åÓÊíÏ¿","ÏÑ ÕæÑÊ ÚÏã ÇØãíäÇä äæÔÊå ÒíÑ ÑÇ Çß ßäíÏ","yes");
   if(MyStr=="yes"){
      Form1->Table24->Delete();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm14::BitBtn6Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit2->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit3->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm14::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      BitBtn1->SetFocus();
   }
}
//---------------------------------------------------------------------------



