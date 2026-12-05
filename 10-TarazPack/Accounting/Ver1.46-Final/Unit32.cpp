//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit32.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm32 *Form32;
void DefineT1(void);
void DefineT2(void);
void DefineT3(void);
void AddToDatabases(void);
//---------------------------------------------------------------------------
__fastcall TForm32::TForm32(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Label2->Visible=true;
      ComboBox2->Visible=true;
      ComboBox2->SetFocus();
      ComboBox4->Visible=true;
      ComboBox2->Items->Clear();
      ComboBox4->Items->Clear();
      Form1->Table4->Filter="Kol='"+ComboBox1->Text+"'";
      Form1->Table4->Filtered=true;
      int T4RC=Form1->Table4->RecordCount;
      Form1->Table4->First();
      for(int temp=0;temp<T4RC;temp++){
         ComboBox2->Items->Add(Form1->Table4->FieldByName("Code")->AsString);
         ComboBox4->Items->Add(Form1->Table4->FieldByName("Name")->AsString);
         Form1->Table4->Next();
      }//for
      ComboBox1->ItemIndex=ComboBox3->ItemIndex;
   }//if 13=key
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Label3->Visible=true;
      ComboBox5->Visible=true;
      ComboBox5->SetFocus();
      ComboBox6->Visible=true;
      ComboBox5->Items->Clear();
      ComboBox6->Items->Clear();
      Form1->Table18->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"'";
      Form1->Table18->Filtered=true;
      int T18RC=Form1->Table18->RecordCount;
      Form1->Table18->First();
      for(int temp=0;temp<T18RC;temp++){
         ComboBox5->Items->Add(Form1->Table18->FieldByName("Code")->AsString);
         ComboBox6->Items->Add(Form1->Table18->FieldByName("Name")->AsString);
         Form1->Table18->Next();
      }//for
      ComboBox2->ItemIndex=ComboBox4->ItemIndex;
   }//if 13=key
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Label4->Visible=true;
      ComboBox7->Visible=true;
      ComboBox7->SetFocus();
      ComboBox8->Visible=true;
      ComboBox7->Items->Clear();
      ComboBox8->Items->Clear();
      Form1->Table19->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"' AND T1='"+ComboBox5->Text+"'";
      Form1->Table19->Filtered=true;
      int T19RC=Form1->Table19->RecordCount;
      Form1->Table19->First();
      for(int temp=0;temp<T19RC;temp++){
         ComboBox7->Items->Add(Form1->Table19->FieldByName("Code")->AsString);
         ComboBox8->Items->Add(Form1->Table19->FieldByName("Name")->AsString);
         Form1->Table19->Next();
      }//for
      ComboBox5->ItemIndex=ComboBox6->ItemIndex;      
   }//if 13=key
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Label5->Visible=true;
      ComboBox9->Visible=true;
      ComboBox9->SetFocus();
      ComboBox10->Visible=true;
      ComboBox9->Items->Clear();
      ComboBox10->Items->Clear();
      Form1->Table20->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"' AND T1='"+ComboBox5->Text+"' AND T2='"+ComboBox7->Text+"'";
      Form1->Table20->Filtered=true;
      int T20RC=Form1->Table20->RecordCount;
      Form1->Table20->First();
      for(int temp=0;temp<T20RC;temp++){
         ComboBox9->Items->Add(Form1->Table20->FieldByName("Code")->AsString);
         ComboBox10->Items->Add(Form1->Table20->FieldByName("Name")->AsString);
         Form1->Table20->Next();
      }//for
      ComboBox7->ItemIndex=ComboBox8->ItemIndex;
   }//if 13=key
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox3Change(TObject *Sender)
{
   ComboBox1->ItemIndex=ComboBox3->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox4Change(TObject *Sender)
{
   ComboBox2->ItemIndex=ComboBox4->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox6Change(TObject *Sender)
{
   ComboBox5->ItemIndex=ComboBox6->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox8Change(TObject *Sender)
{
   ComboBox7->ItemIndex=ComboBox8->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox10Change(TObject *Sender)
{
   ComboBox9->ItemIndex=ComboBox10->ItemIndex;
}
//---------------------------------------------------------------------------
void DefineT1(void){
   ShowMessage("ÊÚÑíÝ ÏÑ åÑ Óå ÓØÍ ÊÝÖíáí");
   Form1->Table18->Insert();
   Form1->Table18->FieldByName("Code")->AsString=   Form32->ComboBox5->Text;
   Form1->Table18->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table18->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table18->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table18->FieldByName("Name")->AsString=   Form32->ComboBox6->Text;
   Form1->Table18->Post();
   Form1->Table19->Insert();
   Form1->Table19->FieldByName("Code")->AsString=   Form32->ComboBox7->Text;
   Form1->Table19->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table19->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table19->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table19->FieldByName("T1")->AsString=     Form32->ComboBox5->Text;
   Form1->Table19->FieldByName("Name")->AsString=   Form32->ComboBox8->Text;
   Form1->Table19->Post();
   Form1->Table20->Insert();
   Form1->Table20->FieldByName("Code")->AsString=   Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table20->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table20->FieldByName("T1")->AsString=     Form32->ComboBox5->Text;
   Form1->Table20->FieldByName("T2")->AsString=     Form32->ComboBox7->Text;
   Form1->Table20->FieldByName("Name")->AsString=   Form32->ComboBox10->Text;
   Form1->Table20->Post();
   int R=Form1->Table15->RecordCount;
   R++;
   Form1->Table15->Insert();
   Form1->Table15->FieldByName("Code15")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table15->FieldByName("Comment")->AsString=Form32->ComboBox3->Text+"-"+Form32->ComboBox4->Text+"-"+Form32->ComboBox6->Text+"-"+Form32->ComboBox8->Text+"-"+Form32->ComboBox10->Text;
   Form1->Table15->FieldByName("Radif")->AsString=IntToStr(R);
   Form1->Table15->Post();
   ShowMessage("åãå ÚãáíÇÊ ÈÇ ÕÍÊ ÇäÌÇã ÔÏ");
}
//---------------------------------------------------------------------------
void DefineT2(void){
   ShowMessage("ÊÚÑíÝ ÏÑ åÑ Ïæ ÓØÍ ÊÝÖíáí");
   Form1->Table19->Insert();
   Form1->Table19->FieldByName("Code")->AsString=   Form32->ComboBox7->Text;
   Form1->Table19->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table19->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table19->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table19->FieldByName("T1")->AsString=     Form32->ComboBox5->Text;
   Form1->Table19->FieldByName("Name")->AsString=   Form32->ComboBox8->Text;
   Form1->Table19->Post();
   Form1->Table20->Insert();
   Form1->Table20->FieldByName("Code")->AsString=   Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table20->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table20->FieldByName("T1")->AsString=     Form32->ComboBox5->Text;
   Form1->Table20->FieldByName("T2")->AsString=     Form32->ComboBox7->Text;
   Form1->Table20->FieldByName("Name")->AsString=   Form32->ComboBox10->Text;
   Form1->Table20->Post();
   int R=Form1->Table15->RecordCount;
   R++;
   Form1->Table15->Insert();
   Form1->Table15->FieldByName("Code15")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table15->FieldByName("Comment")->AsString=Form32->ComboBox3->Text+"-"+Form32->ComboBox4->Text+"-"+Form32->ComboBox6->Text+"-"+Form32->ComboBox8->Text+"-"+Form32->ComboBox10->Text;
   Form1->Table15->FieldByName("Radif")->AsString=IntToStr(R);
   Form1->Table15->Post();
   ShowMessage("åãå ÚãáíÇÊ ÈÇ ÕÍÊ ÇäÌÇã ÔÏ");
}
//---------------------------------------------------------------------------
void DefineT3(void){
   ShowMessage("ÊÚÑíÝ ÏÑ ÓØÍ ÂÎÑ ÊÝÖíáí");
   Form1->Table20->Insert();
   Form1->Table20->FieldByName("Code")->AsString=   Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Result")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table20->FieldByName("Kol")->AsString=    Form32->ComboBox1->Text;
   Form1->Table20->FieldByName("Moin")->AsString=   Form32->ComboBox2->Text;
   Form1->Table20->FieldByName("T1")->AsString=     Form32->ComboBox5->Text;
   Form1->Table20->FieldByName("T2")->AsString=     Form32->ComboBox7->Text;
   Form1->Table20->FieldByName("Name")->AsString=   Form32->ComboBox10->Text;
   Form1->Table20->Post();
   int R=Form1->Table15->RecordCount;
   R++;
   Form1->Table15->Insert();
   Form1->Table15->FieldByName("Code15")->AsString= Form32->ComboBox1->Text+Form32->ComboBox2->Text+Form32->ComboBox5->Text+Form32->ComboBox7->Text+Form32->ComboBox9->Text;
   Form1->Table15->FieldByName("Comment")->AsString=Form32->ComboBox3->Text+"-"+Form32->ComboBox4->Text+"-"+Form32->ComboBox6->Text+"-"+Form32->ComboBox8->Text+"-"+Form32->ComboBox10->Text;
   Form1->Table15->FieldByName("Radif")->AsString=IntToStr(R);
   Form1->Table15->Post();
   ShowMessage("åãå ÚãáíÇÊ ÈÇ ÕÍÊ ÇäÌÇã ÔÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm32::Button1Click(TObject *Sender)
{
   Button1->Visible=false;
   BitBtn1->Visible=false;
// ÇÖÇÝå Èå ÓíÓÊã ˜Ïíä
   Label2->Visible=false;
   Label3->Visible=false;
   Label4->Visible=false;
   Label5->Visible=false;
   ComboBox2->Visible=false;
   ComboBox4->Visible=false;
   ComboBox5->Visible=false;
   ComboBox6->Visible=false;
   ComboBox7->Visible=false;
   ComboBox8->Visible=false;
   ComboBox9->Visible=false;
   ComboBox10->Visible=false;
   // bar asase Kol va moin filter beshe
   Form1->Table18->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"'";
   Form1->Table18->Filtered=true;
   Form1->Table18->IndexName="C";
   Form1->Table18->IndexFieldNames="Code";
   Form1->Table18->SetKey();
   Form1->Table18->FieldByName("Code")->AsString=ComboBox5->Text;
   if(false==Form1->Table18->GotoKey()){
      DefineT1();
   }else{
      // bar asase Kol / moin va T1 , filter beshe
      Form1->Table19->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"' AND T1='"+ComboBox5->Text+"'";
      Form1->Table19->Filtered=true;
      Form1->Table19->IndexName="C";
      Form1->Table19->IndexFieldNames="Code";
      Form1->Table19->SetKey();
      Form1->Table19->FieldByName("Code")->AsString=ComboBox7->Text;
      if(false==Form1->Table19->GotoKey()){
         DefineT2();
      }else{
         // bar asase Kol / moin / T1 va T2 , filter beshe
         Form1->Table20->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"' AND T1='"+ComboBox5->Text+"' AND T2='"+ComboBox7->Text+"'";
         Form1->Table20->Filtered=true;
         Form1->Table20->IndexName="C";
         Form1->Table20->IndexFieldNames="Code";
         Form1->Table20->SetKey();
         Form1->Table20->FieldByName("Code")->AsString=ComboBox9->Text;
         if(false==Form1->Table20->GotoKey()){
            DefineT3();
         }else{
            ShowMessage("ÏÑ ÊÚÑíÝ ˜Ï åÇ ÏÞÊ ˜äíÏ æä Çíä ˜Ï Ê˜ÑÇÑí ÇÓÊ");
         }//else
      }//if
   }//if
   ComboBox1->Text="";
   ComboBox2->Text="";
   ComboBox3->Text="";
   ComboBox4->Text="";
   ComboBox5->Text="";
   ComboBox6->Text="";
   ComboBox7->Text="";
   ComboBox8->Text="";
   ComboBox9->Text="";
   ComboBox10->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Button1->Visible=true;
      Button1->SetFocus();
      BitBtn1->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox3KeyPress(this,Key);
      ComboBox3->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox4KeyPress(this,Key);
      ComboBox4->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox6KeyPress(this,Key);
      ComboBox6->SetFocus();
   }
}
//---------------------------------------------------------------------------

void __fastcall TForm32::ComboBox7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox8KeyPress(this,Key);
      ComboBox8->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      ComboBox10KeyPress(this,Key);
      ComboBox10->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox1Change(TObject *Sender)
{
   ComboBox3->ItemIndex=ComboBox1->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox2Change(TObject *Sender)
{
   ComboBox4->ItemIndex=ComboBox2->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox5Change(TObject *Sender)
{
   ComboBox6->ItemIndex=ComboBox5->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox7Change(TObject *Sender)
{
   ComboBox8->ItemIndex=ComboBox7->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::ComboBox9Change(TObject *Sender)
{
   ComboBox10->ItemIndex=ComboBox9->ItemIndex;
}
//---------------------------------------------------------------------------
void __fastcall TForm32::BitBtn1Click(TObject *Sender)
{
   BitBtn1->Visible=false;
   Button1->Visible=false;
// ÇÖÇÝå Èå ÓíÓÊã ˜Ïíä
      Form1->Table20->Filter="Kol='"+ComboBox1->Text+"' AND Moin='"+ComboBox2->Text+"' AND T1='"+ComboBox5->Text+"' AND T2='"+ComboBox7->Text+"'";
      Form1->Table20->Filtered=true;
      Form1->Table20->IndexName="C";
      Form1->Table20->IndexFieldNames="Code";
      Form1->Table20->SetKey();
      Form1->Table20->FieldByName("Code")->AsString=ComboBox9->Text;
      if(false==Form1->Table20->GotoKey()){
         DefineT3();
      }else{
         ShowMessage("ÏÑ ÊÚÑíÝ ˜Ï åÇ ÏÞÊ ˜äíÏ æä Çíä ˜Ï Ê˜ÑÇÑí ÇÓÊ");
      }//else
   ComboBox9->Text="";
   ComboBox10->Text="";
   ComboBox9->SetFocus();
}
//---------------------------------------------------------------------------

