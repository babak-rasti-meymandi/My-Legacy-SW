//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit8.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm8 *Form8;
void Make_All_Disable(void);
//---------------------------------------------------------------------------
__fastcall TForm8::TForm8(TComponent* Owner)
   : TForm(Owner)
{
   Make_All_Disable();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::RadioGroup1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==0){
      Edit14->Visible=true;
      Edit14->SetFocus();
      Label15->Visible=true;
      RadioGroup2->Visible=false;
   }else{
      Edit14->Visible=false;
      Label15->Visible=false;
      RadioGroup2->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::BitBtn3Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------
void Make_All_Available(void){
   Form8->Edit1->Enabled= true;
   Form8->Edit2->Enabled= true;
   Form8->Edit3->Enabled= true;
   Form8->Edit4->Enabled= true;
   Form8->Edit5->Enabled= true;
   Form8->Edit6->Enabled= true;
   Form8->Edit7->Enabled= true;
   Form8->Edit8->Enabled= true;
   Form8->Edit9->Enabled= true;
   Form8->Edit10->Enabled=true;
   Form8->Edit11->Enabled=true;
   Form8->Edit12->Enabled=true;
   Form8->Edit13->Enabled=true;
   Form8->Edit14->Enabled=true;
   Form8->Edit15->Enabled=true;
   Form8->Edit16->Enabled=true;
}
//---------------------------------------------------------------------------
void Make_All_Disable(void){
   Form8->Edit1->Enabled= false;
   Form8->Edit2->Enabled= false;
   Form8->Edit3->Enabled= false;
   Form8->Edit4->Enabled= false;
   Form8->Edit5->Enabled= false;
   Form8->Edit6->Enabled= false;
   Form8->Edit7->Enabled= false;
   Form8->Edit8->Enabled= false;
   Form8->Edit9->Enabled= false;
   Form8->Edit10->Enabled=false;
   Form8->Edit11->Enabled=false;
   Form8->Edit12->Enabled=false;
   Form8->Edit13->Enabled=false;
}
//---------------------------------------------------------------------------
void AllEditZiro(void){
   Form8->Edit1-> Text="0";
   Form8->Edit2-> Text="0";
   Form8->Edit3-> Text="0";
   Form8->Edit4-> Text="0";
   Form8->Edit5-> Text="0";
   Form8->Edit6-> Text="0";
   Form8->Edit7-> Text="0";
   Form8->Edit8-> Text="0";
   Form8->Edit9-> Text="0";
   Form8->Edit10->Text="0";
   Form8->Edit11->Text="0";
   Form8->Edit12->Text="0";
   Form8->Edit13->Text="0";
}
//---------------------------------------------------------------------------
void __fastcall TForm8::RadioGroup2Click(TObject *Sender)
{
   //hameye khune ha sefr beshan
   AllEditZiro();
   if(RadioGroup2->ItemIndex==0){
      Make_All_Disable();
      Edit1->Enabled=true;
      Edit2->Enabled=true;
      Edit3->Enabled=true;
      Edit4->Enabled=true;
      Edit5->Enabled=true;
      Edit7->Enabled=true;
      Edit1->SetFocus();
   }else if(RadioGroup2->ItemIndex==1){
      Make_All_Disable();
      Edit4->Enabled=true;
      Edit6->Enabled=true;
      Edit4->SetFocus();
   }else if(RadioGroup2->ItemIndex==2){
      Make_All_Disable();
      Edit4->Enabled=true;
      Edit9->Enabled=true;
      Edit4->SetFocus();
   }else if(RadioGroup2->ItemIndex==3){
      Make_All_Available();
      Edit1->SetFocus();
   }else if(RadioGroup2->ItemIndex==4){
      Make_All_Available();
      Edit1->SetFocus();
   }else{
      ShowMessage("åí Ôíæå ÏÑíÇÝÊ ßÇáÇ ÇäÊÎÇÈ äÔÏå");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit15->SetFocus();
      Edit15->Text=Edit14->Text;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit6->Enabled==true)Edit6->SetFocus();
      else if(Edit9->Enabled==true)Edit9->SetFocus();
      else Edit5->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit7->Enabled==true)Edit7->SetFocus();
      else Edit15->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit5->Enabled==true)Edit5->SetFocus();
      else Edit15->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit8->Enabled==true)Edit8->SetFocus();
      else Edit15->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit10->Enabled==true)Edit10->SetFocus();
      else Edit15->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit15->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit15KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm8::BitBtn1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex!=-1){
      if(Edit16->Text!=""){
         if(Label18->Caption!=""){
            if(Edit15->Text!=""){
               if(Edit15->Text!="0"){
                  int RC=Form1->Table10->RecordCount;
                  Form1->Table10->Insert();
                  Form1->Table10->FieldByName("Radif")->AsInteger=RC+1;
                  Form1->Table10->FieldByName("Date")->AsString=Date();
                  Form1->Table10->FieldByName("Hazineh")->AsCurrency=Edit15->Text;
                  Form1->Table10->FieldByName("Info")->AsString=Edit16->Text;
                  Form1->Table10->Post();
                  BitBtn3->SetFocus();
                  //ezafe mishe be fily ke hameye hazine haye anbar ha ro dare
                  Ezafe_Haz_AnbarhaClick(this);
                  Edit14->Text="";
                  Edit15->Text="";
                  Edit16->Text="";
                  Label18->Caption="";
                  ShowMessage("ËÈÊ ÔÏ");
               }else ShowMessage("åÒíäå ÕÝÑ ÑÇ ËÈÊ äãí ßäíã");
            }else ShowMessage("ãÌãæÚ ÞÇÈá ËÈÊ åÒíäå åÇ äÇ ãÔÎÓ ÇÓÊ");
         }else ShowMessage("äÇã ßÇáÇ ãÔÎÕ äíÓÊ");
      }else ShowMessage("ßÏ ßÇáÇ ãÔÎÕ äíÓÊ");
   }else ShowMessage("ãÔÎÕ äíÓÊ åÒíäå ãÑÈæØ Èå ÇãÇäí ÇÓÊ íÇ ÏÑ ÑÇå");
}
//---------------------------------------------------------------------------
void __fastcall TForm8::BitBtn2Click(TObject *Sender)
{
   BitBtn1->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit15Enter(TObject *Sender)
{
      int temp=0;
      temp+=StrToInt(Edit1->Text);
      temp+=StrToInt(Edit2->Text);
      temp+=StrToInt(Edit3->Text);
      temp+=StrToInt(Edit4->Text);
      temp+=StrToInt(Edit5->Text);
      temp+=StrToInt(Edit6->Text);
      temp+=StrToInt(Edit7->Text);
      temp+=StrToInt(Edit8->Text);
      temp+=StrToInt(Edit9->Text);
      temp+=StrToInt(Edit10->Text);
      temp+=StrToInt(Edit11->Text);
      temp+=StrToInt(Edit12->Text);
      temp+=StrToInt(Edit13->Text);
      Edit15->Text=IntToStr(temp);
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Ezafe_Haz_AnbarhaClick(TObject *Sender)
{
   //Table20
   // Edit16->Text   Code Kala ke darim hazinasho hesab mikonim
   //                begard too cartex anbaresho peyda kon
   //                  esme anbar ro va hazineye marboote bezar
   //                     too table 20
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Edit16->Text;
   if(true==Form1->Table1->GotoKey()){
      Label18->Caption=Form1->Table1->FieldByName("Name")->AsString;
      AnsiString DepotName=Form1->Table1->FieldByName("Depot")->AsString;
      Form1->Table20->SetKey();
      Form1->Table20->FieldByName("DepotName")->AsString=DepotName;
      if(true==Form1->Table20->GotoKey()){
         int Was=Form1->Table20->FieldByName("Hazineh")->AsInteger;
         TStringList *InfMem=new TStringList();
         InfMem->Clear();
         InfMem->Add(Form1->Table20->FieldByName("InfoMemo")->AsString);
         InfMem->Add(Label18->Caption);
         Form1->Table20->Edit();
         int Now=StrToInt(Edit15->Text)+Was;
         Form1->Table20->FieldByName("Hazineh")->AsInteger=Now;
         Form1->Table20->FieldByName("InfoMemo")->AsString=InfMem->Text;
         Form1->Table20->Post();
      }else{
         Form1->Table20->Insert();
         Form1->Table20->FieldByName("DepotName")->AsString=DepotName;
         Form1->Table20->FieldByName("Hazineh")->AsInteger=StrToInt(Edit15->Text);
         Form1->Table20->FieldByName("InfoMemo")->AsString=Edit16->Text;
         Form1->Table20->Post();
      }
   }else{
      ShowMessage("äíä ßÏí ÏÑ ßÇÑÊßÓ ãæÌæÏ äãí ÈÇÔÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm8::Edit16KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Edit16->Text;
      if(true==Form1->Table1->GotoKey()){
         Label18->Caption=Form1->Table1->FieldByName("Name")->AsString;
         BitBtn1->SetFocus();
      }
      else{
         ShowMessage("äíä ßÏí ÏÑ ßÇÑÊßÓ ãæÌæÏ äãí ÈÇÔÏ");
         Edit16->SetFocus();
      }
   }
}
//---------------------------------------------------------------------------
