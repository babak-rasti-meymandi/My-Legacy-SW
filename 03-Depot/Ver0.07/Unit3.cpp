//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit2.h"
#include "Unit3.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
   : TForm(Owner)
{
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
void __fastcall TForm3::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox2->SetFocus();
      Edit7->Text=IntToStr(StrToInt(Edit4->Text)*StrToInt(Edit5->Text));
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Memo1->SetFocus();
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
void __fastcall TForm3::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit12->Text=IntToStr(StrToInt(Edit10->Text)*StrToInt(Edit11->Text));
      ComboBox1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Button2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::RadioGroup1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Panel1->Visible=true;
      Panel2->Visible=false;
      Edit3->SetFocus();
   }else{
      Panel1->Visible=false;
      Panel2->Visible=true;
      Edit10->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Button1Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"äíÇÒ Èå ÊÇííÏ ÈÑÇí ËÈÊ","ÂíÇ ÈÇíÏ Çíä ÇØáÇÚÇÊ ËÈÊ ÔæÏ¿",MB_YESNO)){
      Form2->KalaTable->Last();
      Button1->Tag=Form2->KalaTable->FieldByName("Radif")->AsInteger;
      Button1->Tag++;
      Button2->Tag=StrToInt(Edit4->Text)+Form2->KalaTable->FieldByName("Mojood-Tedad")->AsInteger;


      Edit7->Text=IntToStr(StrToInt(Edit4->Text)*StrToInt(Edit5->Text));
      Form2->KalaTable->Insert();
      Form2->KalaTable->FieldByName("Radif")->AsString=     Button1->Tag;
      Form2->KalaTable->FieldByName("Month")->AsString=     Edit1->Text;
      Form2->KalaTable->FieldByName("Day")->AsString=       Edit2->Text;
      Form2->KalaTable->FieldByName("Sharh")->AsString=     Edit14->Text;
      Form2->KalaTable->FieldByName("Comment")->AsString=   Memo1->Text;
      Form2->KalaTable->FieldByName("In-No")->AsString=     Edit3->Text;
      Form2->KalaTable->FieldByName("In-Te")->AsString=     Edit4->Text;
      Form2->KalaTable->FieldByName("In-Fee")->AsString=    Edit5->Text;
      Form2->KalaTable->FieldByName("In-Price")->AsString=  Edit7->Text;

      Form2->KalaTable->FieldByName("Out-No")->AsString=    "";
      Form2->KalaTable->FieldByName("Out-Te")->AsString=    "";
      Form2->KalaTable->FieldByName("Out-Fee")->AsString=   "";
      Form2->KalaTable->FieldByName("Out-Price")->AsString= "";
      Form2->KalaTable->FieldByName("Out-MH")->AsString=    "";

      Form2->KalaTable->FieldByName("Mojood-Tedad")->AsString=Button2->Tag;   //|||||||||
      Form2->KalaTable->FieldByName("Mojood-Fee")->AsString=Edit5->Text;      //|||||||||
      Form2->KalaTable->FieldByName("Mojood-Price")->AsString=IntToStr(StrToInt(Edit5->Text)*StrToInt(Button2->Tag));
      Form2->KalaTable->Post();

      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
      Edit14->Text="";
      Edit7->Text="";
      Memo1->Lines->Clear();
      Edit3->SetFocus();
   }else{
      ShowMessage("äæÔÊå åÇ ÏÑ ÈÇíÇäí ˜ÇÑÊ˜Ó ËÈÊ äÔÏäÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Button2Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"äíÇÒ Èå ÊÇííÏ ÈÑÇí ËÈÊ","ÂíÇ ÈÇíÏ Çíä ÇØáÇÚÇÊ ËÈÊ ÔæÏ¿",MB_YESNO)){
      Form2->KalaTable->Last();
      Button1->Tag=Form2->KalaTable->FieldByName("Radif")->AsInteger;
      Button1->Tag++;
      Button2->Tag=Form2->KalaTable->FieldByName("Mojood-Tedad")->AsInteger-StrToInt(Edit10->Text);
      Edit12->Text=IntToStr(StrToInt(Edit10->Text)*StrToInt(Edit11->Text));
      Form2->KalaTable->Insert();
      Form2->KalaTable->FieldByName("Radif")->AsString=     Button1->Tag;
      Form2->KalaTable->FieldByName("Month")->AsString=     Edit1->Text;
      Form2->KalaTable->FieldByName("Day")->AsString=       Edit2->Text;
      Form2->KalaTable->FieldByName("Sharh")->AsString=     Edit14->Text;
      Form2->KalaTable->FieldByName("Comment")->AsString=   Memo1->Text;
      Form2->KalaTable->FieldByName("In-No")->AsString=     "";
      Form2->KalaTable->FieldByName("In-Te")->AsString=     "";
      Form2->KalaTable->FieldByName("In-Fee")->AsString=    "";
      Form2->KalaTable->FieldByName("In-Price")->AsString=  "";

      Form2->KalaTable->FieldByName("Out-No")->AsString=    "";
      Form2->KalaTable->FieldByName("Out-Te")->AsString=    Edit10->Text;
      Form2->KalaTable->FieldByName("Out-Fee")->AsString=   Edit11->Text;
      Form2->KalaTable->FieldByName("Out-Price")->AsString= Edit12->Text;
      Form2->KalaTable->FieldByName("Out-MH")->AsString=    ComboBox1->Text;

      Form2->KalaTable->FieldByName("Mojood-Tedad")->AsString=Button2->Tag;
      Form2->KalaTable->FieldByName("Mojood-Fee")->AsString=Edit11->Text;
      Form2->KalaTable->FieldByName("Mojood-Price")->AsString=IntToStr(StrToInt(Edit11->Text)*StrToInt(Button2->Tag));
      Form2->KalaTable->Post();

      Edit10->Text="";
      Edit11->Text="";
      Edit12->Text="";
      Edit14->Text="";
      ComboBox1->Text="";
      Memo2->Lines->Clear();
      Edit10->SetFocus();
   }else{
      ShowMessage("äæÔÊå åÇ ÏÑ ÈÇíÇäí ˜ÇÑÊ˜Ó ËÈÊ äÔÏäÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ComboBox2Change(TObject *Sender)
{
   Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ComboBox1Change(TObject *Sender)
{
   Button2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::Edit15KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit10->SetFocus();
}
//---------------------------------------------------------------------------

