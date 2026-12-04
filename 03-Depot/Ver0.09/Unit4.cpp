//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit4.h"
#define Cardex "Cardex\\"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form2->CardexTable->IndexFieldNames="Code";
      Form2->CardexTable->IndexName="C";
      Form2->CardexTable->SetKey();
      Form2->CardexTable->FieldByName("Code")->AsString=Edit1->Text;
      if(!Form2->CardexTable->GotoKey()){
         ShowMessage("˜Ï ˜ÇáÇí ãæÑÏ äÙÑ íÇÝÊ äÔÏ");
         ComboBox1->SetFocus();
      }else
         ComboBox1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm4::RadioGroup1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Edit1->Visible=true;
      ComboBox1->Visible=true;
      Label1->Visible=true;
   }else{
      Edit1->Visible=false;
      ComboBox1->Visible=false;
      Label1->Visible=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm4::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Button1->Visible=true;
      Button1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Button1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Form2->KalaTable->Active=false;
      Form2->KalaTable->TableName=Edit1->Text;
      Form2->KalaTable->Active=true;
      Form2->KalaTable->Filter="ReserveA='"+ComboBox2->Text+"'";
      Form2->KalaTable->Filtered=true;
   }else{
      int CTRC=Form2->CardexTable->RecordCount;
      Form2->CardexTable->First();
      for(int temp=0;temp<CTRC;temp++){
         Form2->KalaTable->Active=false;
         Form2->KalaTable->TableName=Cardex+Form2->CardexTable->FieldByName("Code")->AsString;
         Form2->KalaTable->Active=true;
      }
   }
   Button1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::ComboBox1Click(TObject *Sender)
{
   if(DBGrid1->Visible==true)
      DBGrid1->Visible=false;
   else DBGrid1->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::DBGrid1CellClick(TColumn *Column)
{
   Edit1->Text=    Form2->CardexTable->FieldByName("Code")->AsString;
   ComboBox1->Text=Form2->CardexTable->FieldByName("Name")->AsString;
   DBGrid1->Visible=false;
}
//---------------------------------------------------------------------------
