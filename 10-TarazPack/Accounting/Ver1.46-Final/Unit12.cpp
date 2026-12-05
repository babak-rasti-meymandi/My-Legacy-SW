//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit12.h"
#include "Unit13.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm12 *Form12;
//---------------------------------------------------------------------------
__fastcall TForm12::TForm12(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn1Click(TObject *Sender)
{
   Form1->Table10->Edit();
   Form1->Table10->Post();
   if(RadioGroup1->ItemIndex==0)
      Form13->QRLabel1->Caption="”‰œ œ—Ì«› ";
   else if(RadioGroup1->ItemIndex==1)
      Form13->QRLabel1->Caption="”‰œ Å—œ«Œ ";
   else;
   Form13->QuickRep1->Preview();
   BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn3Click(TObject *Sender)
{
   EmptyEditsClick(this);
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::EmptyEditsClick(TObject *Sender)
{
   Edit1->Text="";
   Edit2->Text="";
   Edit3->Text="";
   Edit4->Text="";
   Edit5->Text="";
   Edit6->Text="";
   Edit7->Text="";
   Edit8->Text="";
   Edit9->Text="";
   Edit10->Text="";
   Edit11->Text="";
   Edit12->Text="";
   Edit13->Text="";
   Edit14->Text="";
   Edit15->Text="";
   Edit16->Text="";
   Edit17->Text="";
   Edit18->Text="";
   Edit19->Text="";
   Edit20->Text="";
   Edit21->Text="";
   Edit22->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn2Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==1){
      Form1->Table10->Insert();
      Form1->Table10->FieldByName("Num")->AsString=Edit1->Text;
      Form1->Table10->FieldByName("Date")->AsString=Edit2->Text;
      Form1->Table10->FieldByName("MablaghAdad")->AsString=Edit3->Text;
      Form1->Table10->FieldByName("Babat")->AsString=Edit4->Text;
      Form1->Table10->FieldByName("Vajh")->AsString=Edit5->Text;
      Form1->Table10->FieldByName("ChekNum1")->AsString=Edit6->Text;
      Form1->Table10->FieldByName("Jary1")->AsString=Edit7->Text;
      Form1->Table10->FieldByName("SarResid1")->AsString=Edit8->Text;
      Form1->Table10->FieldByName("Shakhs")->AsString=Edit9->Text;
      Form1->Table10->FieldByName("Farzand")->AsString=Edit10->Text;
      Form1->Table10->FieldByName("SSn")->AsString=Edit11->Text;
      Form1->Table10->FieldByName("Az")->AsString=Edit12->Text;
      Form1->Table10->FieldByName("MablaghHarf")->AsString=Edit13->Text;
      Form1->Table10->FieldByName("ChekNum2")->AsString=Edit14->Text;
      Form1->Table10->FieldByName("Jary2")->AsString=Edit15->Text;
      Form1->Table10->FieldByName("SarResid2")->AsString=Edit16->Text;
      Form1->Table10->FieldByName("ChekNum3")->AsString=Edit17->Text;
      Form1->Table10->FieldByName("Jary3")->AsString=Edit18->Text;
      Form1->Table10->FieldByName("SarResid3")->AsString=Edit19->Text;
      Form1->Table10->FieldByName("Bank1")->AsString=Edit20->Text;
      Form1->Table10->FieldByName("Bank2")->AsString=Edit21->Text;
      Form1->Table10->FieldByName("Bank3")->AsString=Edit22->Text;
      Form1->Table10->Post();
      EmptyEditsClick(this);
      ShowMessage("«ÿ·«⁄«  –ŒÌ—Â ‘œ‰œ");
      BitBtn3->SetFocus();
   }else if(RadioGroup1->ItemIndex==0){
      Form1->Table11->Insert();
      Form1->Table11->FieldByName("Num")->AsString=Edit1->Text;
      Form1->Table11->FieldByName("Date")->AsString=Edit2->Text;
      Form1->Table11->FieldByName("MablaghAdad")->AsString=Edit3->Text;
      Form1->Table11->FieldByName("Babat")->AsString=Edit4->Text;
      Form1->Table11->FieldByName("Vajh")->AsString=Edit5->Text;
      Form1->Table11->FieldByName("ChekNum1")->AsString=Edit6->Text;
      Form1->Table11->FieldByName("Jary1")->AsString=Edit7->Text;
      Form1->Table11->FieldByName("SarResid1")->AsString=Edit8->Text;
      Form1->Table11->FieldByName("Shakhs")->AsString=Edit9->Text;
      Form1->Table11->FieldByName("Farzand")->AsString=Edit10->Text;
      Form1->Table11->FieldByName("SSn")->AsString=Edit11->Text;
      Form1->Table11->FieldByName("Az")->AsString=Edit12->Text;
      Form1->Table11->FieldByName("MablaghHarf")->AsString=Edit13->Text;
      Form1->Table11->FieldByName("ChekNum2")->AsString=Edit14->Text;
      Form1->Table11->FieldByName("Jary2")->AsString=Edit15->Text;
      Form1->Table11->FieldByName("SarResid2")->AsString=Edit16->Text;
      Form1->Table11->FieldByName("ChekNum3")->AsString=Edit17->Text;
      Form1->Table11->FieldByName("Jary3")->AsString=Edit18->Text;
      Form1->Table11->FieldByName("SarResid3")->AsString=Edit19->Text;
      Form1->Table11->FieldByName("Bank1")->AsString=Edit20->Text;
      Form1->Table11->FieldByName("Bank2")->AsString=Edit21->Text;
      Form1->Table11->FieldByName("Bank3")->AsString=Edit22->Text;
      Form1->Table11->Post();
      EmptyEditsClick(this);
      ShowMessage("«ÿ·«⁄«  –ŒÌ—Â ‘œ‰œ");
      BitBtn3->SetFocus();
   }else{
      ShowMessage("«ÿ›« „‘Œ’ ﬂ‰Ìœ ﬂÂ ﬂ«—  œ—Ì«›  «”  Ì« Å—œ«Œ ");
      RadioGroup1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm12::FormActivate(TObject *Sender)
{
   Form1->Table10->Active=false;
   Form1->Table10->Active=true;
   Edit1->Text=IntToStr(Form1->Table10->RecordCount);
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit20->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit20KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit15->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit15KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit16->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit16KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit21->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit21KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit17KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit18KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit19->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit19KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit22->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit22KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm12::RadioGroup1Click(TObject *Sender)
{
   BitBtn1->SetFocus();
   if(RadioGroup1->ItemIndex==0){
      Label10->Caption="‰«„ œ—Ì«›  ﬂ‰‰œÂ";
      Form13->QRLabel1->Caption="”‰œ œ—Ì«› ";
   }else if(RadioGroup1->ItemIndex==1){
      Label10->Caption="‰«„ Å—œ«Œ  ﬂ‰‰œÂ";
      Form13->QRLabel1->Caption="”‰œ Å—œ«Œ ";
   }else{}
}
//---------------------------------------------------------------------------
void __fastcall TForm12::BitBtn4Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Form13->QRDBText32->DataSet=Form1->Table10;
      Form13->QRDBText33->DataSet=Form1->Table10;
      Form13->QRDBText34->DataSet=Form1->Table10;
      Form13->QRDBText35->DataSet=Form1->Table10;
      Form13->QRDBText36->DataSet=Form1->Table10;
      Form13->QRDBText37->DataSet=Form1->Table10;
      Form13->QRDBText38->DataSet=Form1->Table10;
      Form13->QRDBText39->DataSet=Form1->Table10;
      Form13->QRDBText40->DataSet=Form1->Table10;
      Form13->QRDBText41->DataSet=Form1->Table10;
      Form13->QRDBText42->DataSet=Form1->Table10;
      Form13->QRDBText43->DataSet=Form1->Table10;
      Form13->QRDBText44->DataSet=Form1->Table10;
      Form13->QRDBText45->DataSet=Form1->Table10;
      Form13->QRDBText46->DataSet=Form1->Table10;
      Form13->QRDBText47->DataSet=Form1->Table10;
      Form13->QRDBText48->DataSet=Form1->Table10;
      Form13->QRDBText49->DataSet=Form1->Table10;
      Form13->QRDBText50->DataSet=Form1->Table10;
      Form13->QRLabel65->Caption="œ—Ì«› ";
      Form13->QuickRep4->DataSet=Form1->Table10;
      Form13->QuickRep4->Preview();
   }else if(RadioGroup1->ItemIndex==1){
      Form13->QRDBText32->DataSet=Form1->Table10;
      Form13->QRDBText33->DataSet=Form1->Table10;
      Form13->QRDBText34->DataSet=Form1->Table10;
      Form13->QRDBText35->DataSet=Form1->Table10;
      Form13->QRDBText36->DataSet=Form1->Table10;
      Form13->QRDBText37->DataSet=Form1->Table10;
      Form13->QRDBText38->DataSet=Form1->Table10;
      Form13->QRDBText39->DataSet=Form1->Table10;
      Form13->QRDBText40->DataSet=Form1->Table10;
      Form13->QRDBText41->DataSet=Form1->Table10;
      Form13->QRDBText42->DataSet=Form1->Table10;
      Form13->QRDBText43->DataSet=Form1->Table10;
      Form13->QRDBText44->DataSet=Form1->Table10;
      Form13->QRDBText45->DataSet=Form1->Table10;
      Form13->QRDBText46->DataSet=Form1->Table10;
      Form13->QRDBText47->DataSet=Form1->Table10;
      Form13->QRDBText48->DataSet=Form1->Table10;
      Form13->QRDBText49->DataSet=Form1->Table10;
      Form13->QRDBText50->DataSet=Form1->Table10;
      Form13->QRLabel65->Caption="Å—œ«Œ ";
      Form13->QuickRep4->DataSet=Form1->Table11;
      Form13->QuickRep4->Preview();
   }else{
      ShowMessage(" «“ „Ì«‰ ‰Ê⁄ œ—Ì«›  Ê Å—œ«Œ  ·ÿ›« ÌﬂÌ —« «‰ Œ«» ‰„«ÌÌœ ");
   }
}
//---------------------------------------------------------------------------

