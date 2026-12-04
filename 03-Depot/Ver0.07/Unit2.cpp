//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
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
   if(IDYES==MessageBox(NULL,"«ÿ·«⁄«  „Êﬁ Ì «Ì‰ 5 Ã⁄»Â Å«ò ‘Ê‰œø","‰Ì«“ »Â  «ÌÌœ",MB_YESNO)){
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="10";
      Edit4->Text="100";
      ComboBox1->Text="«’·Ì";
      ComboBox2->Text="";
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
   CardexTable->FieldByName("IfDelete")->AsString="No";
   CardexTable->Post();
   FileName=Dir_Cardex+Edit1->Text+".db";
   CopyFile("Kala.DB",FileName.c_str(),false);
   FileName=Dir_Cardex+Edit1->Text+".px";
   CopyFile("Kala.px",FileName.c_str(),false);
   FileName=Dir_Cardex+Edit1->Text+".mb";
   CopyFile("Kala.MB",FileName.c_str(),false);
   ShowMessage("ò«— ò” ÃœÌœ  ‘òÌ· ‘œ");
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
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N14Click(TObject *Sender)
{
   CardexTable->Active=false;
   KalaTable->Active=false;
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
   ShowMessage("ò·ÌÂ «ÿ·«⁄«  ê—œ‘ ò«·« Õ–› Ê Å«ò ‘œ‰œ");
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
   ShowMessage("›«Ì·Â«Ì „—»ÊÿÂ «“ œÌ”ò Å«ò ‘œ‰œ");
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
   AnsiString MyStr=InputBox("Ã” ÃÊ ò«·« »« òœ","·ÿ›« òœ ò«·«Ì „Ê—œ ‰Ÿ— —« »›—„«ÌÌœ","òœ ò«·«");
   CardexTable->FieldByName("Code")->AsString=MyStr;
   if(!CardexTable->GotoKey()){
      ShowMessage("òœ ò«·«Ì „Ê—œ ‰Ÿ— Ì«›  ‰‘œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn4Click(TObject *Sender)
{
   CardexTable->IndexFieldNames="Name";
   CardexTable->IndexName="N";
   CardexTable->SetKey();
   AnsiString MyStr=InputBox("Ã” ÃÊ ò«·« »« ‰«„","·ÿ›« ‰«„ ò«·«Ì „Ê—œ ‰Ÿ— —« »›—„«ÌÌœ","‰«„ ò«·«");
   CardexTable->FieldByName("Name")->AsString=MyStr;
   if(!CardexTable->GotoKey()){
      ShowMessage("ò«·«Ì „Ê—œ ‰Ÿ— Ì«›  ‰‘œ");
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
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox2->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N23Click(TObject *Sender)
{
   ShowMessage("»—‰«„Â ‰ÊÌ” „Â‰œ” »«»ò —«” Ì09173091826     6282472     09355329654 ");
}
//---------------------------------------------------------------------------
