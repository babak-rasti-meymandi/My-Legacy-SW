//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit5.h"
#include "Unit6.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm6 *Form6;
//---------------------------------------------------------------------------
__fastcall TForm6::TForm6(TComponent* Owner)
   : TForm(Owner)
{
   Button1Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm6::Button1Click(TObject *Sender)
{
   Form1->Table1->First();
   int d,RC=Form1->Table1->FieldDefs->Count;
   for(d=0;d<RC;d++){
      ComboBox5->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox6->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox7->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox8->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);

      ComboBox13->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox14->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox15->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox16->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);

      ComboBox21->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox22->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox23->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
      ComboBox24->Items->Add(Form1->Table1->FieldDefs->Items[d]->Name);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::Button2Click(TObject *Sender)
{
   ComboBox5->ItemIndex=ComboBox1->ItemIndex;
   ComboBox6->ItemIndex=ComboBox2->ItemIndex;
   ComboBox7->ItemIndex=ComboBox3->ItemIndex;
   ComboBox8->ItemIndex=ComboBox4->ItemIndex;

   ComboBox13->ItemIndex=ComboBox9->ItemIndex;
   ComboBox14->ItemIndex=ComboBox10->ItemIndex;
   ComboBox15->ItemIndex=ComboBox11->ItemIndex;
   ComboBox16->ItemIndex=ComboBox12->ItemIndex;

   ComboBox21->ItemIndex=ComboBox17->ItemIndex;
   ComboBox22->ItemIndex=ComboBox18->ItemIndex;
   ComboBox23->ItemIndex=ComboBox19->ItemIndex;
   ComboBox24->ItemIndex=ComboBox20->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox1Change(TObject *Sender)
{
   Button2Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::BitBtn1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Form5->avali->DataField=  ComboBox5->Text;
      Form5->dovomi->DataField= ComboBox6->Text;
      Form5->sevomi->DataField= ComboBox7->Text;
      Form5->charomi->DataField=ComboBox8->Text;

      Form5->avali->Width=    StrToInt(Edit1->Text);
      Form5->dovomi->Width=   StrToInt(Edit2->Text);
      Form5->sevomi->Width=   StrToInt(Edit3->Text);
      Form5->charomi->Width=  StrToInt(Edit4->Text);
      Form5->avali->Left=     2;
      Form5->dovomi->Left=    Form5->avali->Width+Form5->avali->Left+2;
      Form5->sevomi->Left=    Form5->dovomi->Width+Form5->dovomi->Left+2;
      Form5->charomi->Left=   Form5->sevomi->Width+Form5->sevomi->Left+2;

   Form5->QRShape3->Left=Form5->sevomi->Left-1;
   Form5->QRShape4->Left=Form5->dovomi->Left-1;
   Form5->QRShape5->Left=Form5->avali->Left-1;

      Form5->QuickRep1->DataSet=Form1->Table1;
      Form5->QuickRep1->Preview();
   }else if(RadioGroup1->ItemIndex==1){
      Form5->QRDBText1->DataField=ComboBox5->Text;
      Form5->QRDBText2->DataField=ComboBox6->Text;
      Form5->QRDBText3->DataField=ComboBox7->Text;
      Form5->QRDBText4->DataField=ComboBox8->Text;
      Form5->QRDBText5->DataField=ComboBox13->Text;
      Form5->QRDBText6->DataField=ComboBox14->Text;
      Form5->QRDBText7->DataField=ComboBox15->Text;
      Form5->QRDBText8->DataField=ComboBox16->Text;
      Form5->QRDBText9->DataField=ComboBox21->Text;
      Form5->QRDBText10->DataField=ComboBox22->Text;
      Form5->QRDBText11->DataField=ComboBox23->Text;
      Form5->QRDBText12->DataField=ComboBox24->Text;

      Form5->QRDBText1->Width= StrToInt(Edit1->Text);
      Form5->QRDBText2->Width= StrToInt(Edit2->Text);
      Form5->QRDBText3->Width= StrToInt(Edit3->Text);
      Form5->QRDBText4->Width= StrToInt(Edit4->Text);
      Form5->QRDBText5->Width= StrToInt(Edit10->Text);
      Form5->QRDBText6->Width= StrToInt(Edit11->Text);
      Form5->QRDBText7->Width= StrToInt(Edit12->Text);
      Form5->QRDBText8->Width= StrToInt(Edit13->Text);
      Form5->QRDBText9->Width= StrToInt(Edit14->Text);
      Form5->QRDBText10->Width=StrToInt(Edit15->Text);
      Form5->QRDBText11->Width=StrToInt(Edit16->Text);
      Form5->QRDBText12->Width=StrToInt(Edit17->Text);

      Form5->QRDBText1->Left=2+Form5->QRDBText2->Width+Form5->QRDBText2->Left;
      Form5->QRDBText2->Left=2+Form5->QRDBText3->Width+Form5->QRDBText3->Left;
      Form5->QRDBText3->Left=2+Form5->QRDBText4->Width+Form5->QRDBText4->Left;
      Form5->QRDBText4->Left=2+Form5->QRDBText5->Width+Form5->QRDBText5->Left;
      Form5->QRDBText5->Left=2+Form5->QRDBText6->Width+Form5->QRDBText6->Left;
      Form5->QRDBText6->Left=2+Form5->QRDBText7->Width+Form5->QRDBText7->Left;
      Form5->QRDBText7->Left=2+Form5->QRDBText8->Width+Form5->QRDBText8->Left;
      Form5->QRDBText8->Left=2+Form5->QRDBText9->Width+Form5->QRDBText9->Left;
      Form5->QRDBText9->Left=2+Form5->QRDBText10->Width+Form5->QRDBText10->Left;
      Form5->QRDBText10->Left=2+Form5->QRDBText11->Width+Form5->QRDBText11->Left;
      Form5->QRDBText11->Left=2+Form5->QRDBText12->Width+Form5->QRDBText12->Left;
      Form5->QRDBText12->Left=2;

   Form5->QRShape31->Left=Form5->QRDBText11->Left-1;
   Form5->QRShape32->Left=Form5->QRDBText10->Left-1;
   Form5->QRShape33->Left=Form5->QRDBText9->Left-1;
   Form5->QRShape34->Left=Form5->QRDBText8->Left-1;
   Form5->QRShape35->Left=Form5->QRDBText7->Left-1;
   Form5->QRShape36->Left=Form5->QRDBText6->Left-1;
   Form5->QRShape37->Left=Form5->QRDBText5->Left-1;
   Form5->QRShape38->Left=Form5->QRDBText4->Left-1;
   Form5->QRShape39->Left=Form5->QRDBText3->Left-1;
   Form5->QRShape40->Left=Form5->QRDBText2->Left-1;
   Form5->QRShape41->Left=Form5->QRDBText1->Left-1;

      Form5->QuickRep2->DataSet=Form1->Table1;
      Form5->QuickRep2->Preview();
   }else{
      ShowMessage("ÇÒ ãíÇä 2 äæÚ ÌÏæá áØÝÇ íßí ÑÇ ÇäÊÍÇÈ ßäíÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::BitBtn2Click(TObject *Sender)
{
   Edit5->Text=IntToStr(
         StrToInt(Edit1->Text)+
         StrToInt(Edit2->Text)+
         StrToInt(Edit3->Text)+
         StrToInt(Edit4->Text)+

         StrToInt(Edit10->Text)+
         StrToInt(Edit11->Text)+
         StrToInt(Edit12->Text)+
         StrToInt(Edit13->Text)+

         StrToInt(Edit14->Text)+
         StrToInt(Edit15->Text)+
         StrToInt(Edit16->Text)+
         StrToInt(Edit17->Text)
         );
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox17KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox18KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox19->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox19KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox20->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::ComboBox20KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
