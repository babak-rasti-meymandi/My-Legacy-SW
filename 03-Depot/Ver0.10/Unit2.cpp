//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
#include "Unit4.h"
#include "Unit5.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#define Dir_Cardex   "Cardex\\"
TForm2 *Form2;
AnsiString FileName;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"ÇØáÇÚÇÊ ãæÞÊí Çíä 5 ÌÚÈå Ç˜ ÔæäÏ¿","äíÇÒ Èå ÊÇííÏ",MB_YESNO)){
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="10";
      Edit4->Text="100";
      ComboBox1->Text="ÇÕáí";
      ComboBox2->Text="";
      ComboBox3->Text="";
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn2Click(TObject *Sender)
{
   CardexTable->Insert();
   CardexTable->FieldByName("Code")->AsString=  Edit1->Text;
   CardexTable->FieldByName("Name")->AsString=  Edit2->Text;
   CardexTable->FieldByName("Min")->AsString=   Edit3->Text;
   CardexTable->FieldByName("Max")->AsString=   Edit4->Text;
   CardexTable->FieldByName("Anbar")->AsString= ComboBox1->Text;
   CardexTable->FieldByName("Vahed")->AsString= ComboBox2->Text;
   CardexTable->FieldByName("Forushandeh")->AsString=ComboBox3->Text;
   CardexTable->FieldByName("IfDelete")->AsString="No";
   CardexTable->Post();
   FileName=Dir_Cardex+Edit1->Text+".db";
   CopyFile("Kala.DB",FileName.c_str(),false);
   FileName=Dir_Cardex+Edit1->Text+".px";
   CopyFile("Kala.px",FileName.c_str(),false);
   FileName=Dir_Cardex+Edit1->Text+".mb";
   CopyFile("Kala.MB",FileName.c_str(),false);
   ShowMessage("˜ÇÑÊ˜Ó ÌÏíÏ ÊÔ˜íá ÔÏ");
   Edit1->SetFocus();
   BitBtn1Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid1CellClick(TColumn *Column)
{
   KalaTable->Active=false;
   KalaTable->TableName=Dir_Cardex+CardexTable->FieldByName("Code")->AsString;
   KalaTable->Active=true;
   Edit1->Text=      CardexTable->FieldByName("Code")->AsString;
   Edit2->Text=      CardexTable->FieldByName("Name")->AsString;
   Edit3->Text=      CardexTable->FieldByName("Min")->AsString;
   Edit4->Text=      CardexTable->FieldByName("Max")->AsString;
   ComboBox1->Text=  CardexTable->FieldByName("Anbar")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N19Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N20Click(TObject *Sender)
{
   Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid1DblClick(TObject *Sender)
{
   Form3->Edit16->Text=CardexTable->FieldByName("Code")->AsString;
   Form3->Edit14->Text=CardexTable->FieldByName("Name")->AsString;
   Form3->ShowModal();
}
//--------------------------------------------------------------------------
void __fastcall TForm2::N13Click(TObject *Sender)
{
   CardexTable->Active=true;
   KalaTable->Active=true;
   ForushTable->Active=true;
   ForushandehaTable->Active=true;
   MojoodyTable->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N14Click(TObject *Sender)
{
   CardexTable->Active=false;
   KalaTable->Active=false;
   ForushTable->Active=false;
   ForushandehaTable->Active=false;
   MojoodyTable->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N47Click(TObject *Sender)
{
   int CardexRC=CardexTable->RecordCount;
   int counter;
   AnsiString FileName;
   CardexTable->First();
   for(counter=0;counter<CardexRC;counter++){
      FileName=CardexTable->FieldByName("Code")->AsString;
      KalaTable->Active=false;
      KalaTable->TableName="Cardex\\"+FileName;
      KalaTable->EmptyTable();
      KalaTable->Active=true;
      CardexTable->Next();
   }
   ShowMessage("˜áíå ÇØáÇÚÇÊ ÑÏÔ ˜ÇáÇ ÍÐÝ æ Ç˜ ÔÏäÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N50Click(TObject *Sender)
{
   int CardexRC=CardexTable->RecordCount;
   int counter;
   AnsiString FileName;
   CardexTable->First();
   for(counter=0;counter<CardexRC;counter++){
      FileName=CardexTable->FieldByName("Code")->AsString;
      FileName="Cardex\\"+FileName+".db";
      DeleteFile(FileName.c_str());
      FileName="Cardex\\"+FileName+".px";
      DeleteFile(FileName.c_str());
      FileName="Cardex\\"+FileName+".mb";
      DeleteFile(FileName.c_str());
      CardexTable->Next();
   }
   ShowMessage("ÝÇíáåÇí ãÑÈæØå ÇÒ ÏíÓ˜ Ç˜ ÔÏäÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N48Click(TObject *Sender)
{
   CardexTable->Active=false;
   CardexTable->EmptyTable();
   CardexTable->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N4Click(TObject *Sender)
{
   if(Panel1->Visible==true)Panel1->Visible=false;
   else Panel1->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn5Click(TObject *Sender)
{
   CardexTable->IndexFieldNames="Code";
   CardexTable->IndexName="C";
   CardexTable->SetKey();
   AnsiString MyStr=InputBox("ÌÓÊÌæ ˜ÇáÇ ÈÇ ˜Ï","áØÝÇ ˜Ï ˜ÇáÇí ãæÑÏ äÙÑ ÑÇ ÈÝÑãÇííÏ","˜Ï ˜ÇáÇ");
   CardexTable->FieldByName("Code")->AsString=MyStr;
   if(!CardexTable->GotoKey()){
      ShowMessage("˜Ï ˜ÇáÇí ãæÑÏ äÙÑ íÇÝÊ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn4Click(TObject *Sender)
{
   CardexTable->IndexFieldNames="Name";
   CardexTable->IndexName="N";
   CardexTable->SetKey();
   AnsiString MyStr=InputBox("ÌÓÊÌæ ˜ÇáÇ ÈÇ äÇã","áØÝÇ äÇã ˜ÇáÇí ãæÑÏ äÙÑ ÑÇ ÈÝÑãÇííÏ","äÇã ˜ÇáÇ");
   CardexTable->FieldByName("Name")->AsString=MyStr;
   if(!CardexTable->GotoKey()){
      ShowMessage("˜ÇáÇí ãæÑÏ äÙÑ íÇÝÊ äÔÏ");
   }
}
//---------------------------------------------------------------------------

void __fastcall TForm2::N5Click(TObject *Sender)
{
   Form3->Show();
   Form3->RadioGroup1->ItemIndex=0;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N6Click(TObject *Sender)
{
   Form3->Show();
   Form3->RadioGroup1->ItemIndex=1;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox2->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N23Click(TObject *Sender)
{
   ShowMessage("ÈÑäÇãå äæíÓ ãåäÏÓ ÈÇÈ˜ ÑÇÓÊí09173091826     6282472     09355329654 ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N8Click(TObject *Sender)
{
   Edit1->Text=    CardexTable->FieldByName("Code")->AsString;
   ComboBox1->Text=CardexTable->FieldByName("Name")->AsString;
   Form4->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N52Click(TObject *Sender)
{
   AnsiString Name=InputBox("äÇã ÝÑæÔäÏå","äÇã ÝÑæÔäÏå","äÇã ÝÑæÔäÏå");
   int FTRC=ForushandehaTable->RecordCount;
   ForushandehaTable->SetKey();
   ForushandehaTable->FieldByName("Name")->AsString=Name;
   if(false==ForushandehaTable->GotoKey()){
      ForushandehaTable->Insert();
      ForushandehaTable->FieldByName("Name")->AsString=Name;
      ForushandehaTable->FieldByName("ReserveA")->AsString=Date();
      ForushandehaTable->FieldByName("ReserveN")->AsInteger=FTRC++;
   }else{
      ShowMessage("Çíä äÇã ÝÑæÔäÏå ÇÒ ÞÈá ÊÚÑíÝ ÔÏå ÈæÏ æ æÌæÏ ÏÇÑÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N53Click(TObject *Sender)
{
   int FTRC=ForushandehaTable->RecordCount;
   AnsiString ListForooshandeha="";
   ForushandehaTable->First();
   for(int temp=0;temp<FTRC;temp++){
      ListForooshandeha=ForushandehaTable->FieldByName("Name")->AsString;
      ListForooshandeha+="\n";
      ForushandehaTable->Next();
   }
   ShowMessage(ListForooshandeha);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N54Click(TObject *Sender)
{
   AnsiString Name=InputBox("äÇã ÝÑæÔäÏå ÈÑÇí ÍÐÝ","ÇÑ ãØãÆä äíÓÊíÏ åí íÒ ääæíÓíÏ","äÇã ÝÑæÔäÏå");
   ForushandehaTable->SetKey();
   ForushandehaTable->FieldByName("Name")->AsString=Name;
   if(true==ForushandehaTable->GotoKey()){
      ForushandehaTable->Delete();
      ShowMessage("äÇãí íÏÇ ÔÏ æ Ç˜ ÑÏíÏ");
   }else{
      ShowMessage("äíä äÇãí ÏÑ ÌÓÊÌæí ÔÇÎÕí íÏÇ äÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N57Click(TObject *Sender)
{
   ForushandehaTable->Active=false;
   ForushandehaTable->EmptyTable();
   ForushandehaTable->Active=true;   
}
//--------------------------------------------------------------------------
void __fastcall TForm2::N59Click(TObject *Sender)
{
   KalaTable->Active=false;
   KalaTable->TableName=Dir_Cardex+CardexTable->FieldByName("Code")->AsString;
   KalaTable->Active=true;
   Form5->QRLabel21->Caption=CardexTable->FieldByName("Code")->AsString;
   Form5->QRLabel19->Caption=CardexTable->FieldByName("Name")->AsString;
   Form5->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N10Click(TObject *Sender)
{
   int CTRC=CardexTable->RecordCount;
   int Tedad=0;
   MojoodyTable->Active=false;
   MojoodyTable->EmptyTable();
   MojoodyTable->Active=true;
   CardexTable->First();
   for(int count=0;count<CTRC;count++){
      KalaTable->Active=false;
      KalaTable->TableName=Dir_Cardex+CardexTable->FieldByName("Code")->AsString;
      KalaTable->Active=true;
      KalaTable->Last();
      Tedad=KalaTable->FieldByName("Mojood-Tedad")->AsInteger;
      MojoodyTable->SetKey();
      MojoodyTable->FieldByName("Code")->AsString=CardexTable->FieldByName("Code")->AsString;
      if(true==KalaTable->GotoKey()){
         Tedad=KalaTable->FieldByName("Tedad")->AsInteger;
         Tedad+=MojoodyTable->FieldByName("Tedad")->AsInteger;
         MojoodyTable->Edit();
         MojoodyTable->FieldByName("Tedad")->AsInteger=Tedad;
         MojoodyTable->Post();
      }else{
         MojoodyTable->Insert();
         MojoodyTable->FieldByName("Code")->AsString=CardexTable->FieldByName("Code")->AsString;
         MojoodyTable->FieldByName("Name")->AsString=CardexTable->FieldByName("Name")->AsString;
         MojoodyTable->FieldByName("Anbar")->AsString=CardexTable->FieldByName("Anbar")->AsString;
         MojoodyTable->FieldByName("Tedad")->AsInteger=Tedad;
         MojoodyTable->Post();
      }
      CardexTable->Next();
   }
   Form5->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N9Click(TObject *Sender)
{
   int CTRC=CardexTable->RecordCount;
   int Tedad=0;
   MojoodyTable->Active=false;
   MojoodyTable->EmptyTable();
   MojoodyTable->Active=true;
   CardexTable->First();
   for(int count=0;count<CTRC;count++){
      KalaTable->Active=false;
      KalaTable->TableName=Dir_Cardex+CardexTable->FieldByName("Code")->AsString;
      KalaTable->Active=true;
      KalaTable->Last();
      Tedad=KalaTable->FieldByName("Mojood-Tedad")->AsInteger;
      if(Tedad<=CardexTable->FieldByName("Min")->AsInteger){
         MojoodyTable->Insert();
         MojoodyTable->FieldByName("Code")->AsString=CardexTable->FieldByName("Code")->AsString;
         MojoodyTable->FieldByName("Name")->AsString=CardexTable->FieldByName("Name")->AsString;
         MojoodyTable->FieldByName("Anbar")->AsString=CardexTable->FieldByName("Forushandeh")->AsString;
         MojoodyTable->FieldByName("Tedad")->AsInteger=Tedad;
         MojoodyTable->Post();
      }
      CardexTable->Next();
   }
   Form5->QuickRep4->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
