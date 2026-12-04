//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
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
void __fastcall TForm14::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit15->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit15KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit16->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit16KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::Edit17KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm14::BitBtn1Click(TObject *Sender)
{
   int temp=0;
   temp+=StrToInt(Edit3->Text);
   temp+=StrToInt(Edit8->Text);
   temp+=StrToInt(Edit12->Text);
   temp+=StrToInt(Edit16->Text);
   Edit19->Text=IntToStr(temp);

   temp=0;
   temp+=StrToInt(Edit4->Text);
   temp+=StrToInt(Edit9->Text);
   temp+=StrToInt(Edit13->Text);
   temp+=StrToInt(Edit17->Text);
   Edit18->Text=IntToStr(temp);

   Edit20->Text=IntToStr(StrToInt(Edit18->Text)-StrToInt(Edit19->Text));

   if(Edit20->Text=="0"){
      Table1->Active=true;
      int RC=Table1->RecordCount;
      RC++;
      Table1->Insert();
      Table1->FieldByName("SndNum")->AsInteger=RC;
      Table1->FieldByName("Code1")->AsString=Edit1->Text;
      Table1->FieldByName("Shar1")->AsString=Edit2->Text;
      Table1->FieldByName("Bede1")->AsString=Edit3->Text;
      Table1->FieldByName("Best1")->AsString=Edit4->Text;
      Table1->FieldByName("Tarikh")->AsString=Label8->Caption;
      Table1->FieldByName("Code2")->AsString=Edit6->Text;
      Table1->FieldByName("Shar2")->AsString=Edit7->Text;
      Table1->FieldByName("Bede2")->AsString=Edit8->Text;
      Table1->FieldByName("Best2")->AsString=Edit9->Text;
      Table1->FieldByName("Code3")->AsString=Edit10->Text;
      Table1->FieldByName("Shar3")->AsString=Edit11->Text;
      Table1->FieldByName("Bede3")->AsString=Edit12->Text;
      Table1->FieldByName("Best3")->AsString=Edit13->Text;
      Table1->FieldByName("Code4")->AsString=Edit14->Text;
      Table1->FieldByName("Shar4")->AsString=Edit15->Text;
      Table1->FieldByName("Bede4")->AsString=Edit16->Text;
      Table1->FieldByName("Best4")->AsString=Edit17->Text;
      Table1->FieldByName("JamBede")->AsString=Edit18->Text;
      Table1->FieldByName("JamBest")->AsString=Edit19->Text;
      Table1->FieldByName("Mogh")->AsString=Edit20->Text;
      Table1->Post();
      Table1->Active=false;
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="0";
      Edit4->Text="0";
      Edit6->Text="";
      Edit7->Text="";
      Edit8->Text="0";
      Edit9->Text="0";
      Edit10->Text="";
      Edit11->Text="";
      Edit12->Text="0";
      Edit13->Text="0";
      Edit14->Text="";
      Edit15->Text="";
      Edit16->Text="0";
      Edit17->Text="0";
      Edit18->Text="0";
      Edit19->Text="0";
      Edit20->Text="0";
      Label8->Caption="";
      Label9->Caption="";
      Close();
      Edit1->SetFocus();
   }else ShowMessage("สัวา ไํำส");
}
//---------------------------------------------------------------------------

