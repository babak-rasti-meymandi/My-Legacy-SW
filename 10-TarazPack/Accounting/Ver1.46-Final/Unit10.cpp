//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit10.h"  //Coding
#pragma package(smart_init)
#pragma resource "*.dfm"
#define DELIMETER "-"
AnsiString MyStr;
TForm10 *Form10;
//---------------------------------------------------------------------------
__fastcall TForm10::TForm10(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn1Click(TObject *Sender)
{
   Form1->Table1->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Button4Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("SemiSQL Scripting,...","Fields : Radif/Code/Name/Group/Status and Operat:AND/OR/=/>/< the slash is not valid","œ” Ê—«  ”«ﬂ· —« »‰ÊÌ”Ìœ");
   Form1->Table1->Filtered=false;
   Form1->Table1->Filter=MyStr;
   Form1->Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn2Click(TObject *Sender)
{
   AnsiString MyStr;
   if(RadioGroup3->ItemIndex==0){
      Form1->Table1->Filtered=false;
      Form1->Table1->Filter="Group='"+RadioGroup1->Items->Strings[RadioGroup1->ItemIndex]+"' OR "+"Status='"+RadioGroup2->Items->Strings[RadioGroup2->ItemIndex]+"'";
      Form1->Table1->Filtered=true;
//      Label6->Caption=Form1->Table1->Filter;
   }else if(RadioGroup3->ItemIndex==1){
      Form1->Table1->Filtered=false;
      Form1->Table1->Filter="Group='"+RadioGroup1->Items->Strings[RadioGroup1->ItemIndex]+"' AND "+"Status='"+RadioGroup2->Items->Strings[RadioGroup2->ItemIndex]+"'";
      Form1->Table1->Filtered=true;
//      Label6->Caption=Form1->Table1->Filter;
   }else{
      if(RadioGroup1->ItemIndex>=0){
         Form1->Table1->Filtered=false;
         Form1->Table1->Filter="Group='"+RadioGroup1->Items->Strings[RadioGroup1->ItemIndex]+"'";
         Form1->Table1->Filtered=true;
//         Label6->Caption=Form1->Table1->Filter;
      }else if(RadioGroup2->ItemIndex>=0){
         Form1->Table1->Filtered=false;
         Form1->Table1->Filter="Status='"+RadioGroup2->Items->Strings[RadioGroup2->ItemIndex]+"'";
         Form1->Table1->Filtered=true;
//         Label6->Caption=Form1->Table1->Filter;
      }else{
         ShowMessage("Êﬁ Ì ê“Ì‰Â Â«Ì ”„  çÅ çÌ“Ì «‰ Œ«» ‰‘œÂ ﬂ«—Ì »—«Ì «‰Ã«„ œ«œ‰ Â„ ÊÃÊœ ‰œ«—œ");

      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Button1Click(TObject *Sender)
{
   Form1->Table1-> Active=false;
   Form1->Table1-> EmptyTable();
   Form1->Table1-> Active=true;
   Form1->Table15->Active=false;
   Form1->Table15->EmptyTable();
   Form1->Table15->Active=true;
   Label13->Visible=true;
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm10::BitBtn4Click(TObject *Sender)
{
   Edit6->Text=Edit1->Text+Edit2->Text+Edit3->Text+Edit4->Text+Edit5->Text;
   Edit7->Text=Edit8->Text+DELIMETER+Edit9->Text+DELIMETER+Edit10->Text+DELIMETER+Edit11->Text+DELIMETER+Edit12->Text;
   bool RetVal=false;
   Form1->Table15->IndexFieldNames="Code15";
   Form1->Table15->IndexName="C15";
   Form1->Table15->SetKey();
   Form1->Table15->FieldByName("Code15")->AsString=Edit6->Text;
   RetVal=Form1->Table15->GotoKey();
   if(!RetVal){
      KolAddClick(this);
      MoinAddClick(this);
      T1AddClick(this);
      T2AddClick(this);
      T3AddClick(this);

   //   EmptyTablesClick(this);
      Edit1->SetFocus();
      int T15RC=Form1->Table15->RecordCount;
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code15")->AsString =Edit6->Text;
      Form1->Table15->FieldByName("Comment")->AsString=Edit7->Text;
      Form1->Table15->FieldByName("Radif")->AsString  = T15RC+1;
      Form1->Table15->Post();
   }else{
      ShowMessage("«Ì‰ ﬂœ  ﬂ—«—Ì «” ");
   }
}
#pragma warn +aus
//---------------------------------------------------------------------------
/*
   if(13==Key){
      Form1->Table20->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"' AND T1='"+Edit3->Text+"' AND T2='"+Edit4->Text+"'";
      Form1->Table20->Filtered=true;
      Form1->Table20->SetKey();
      Form1->Table20->FieldByName("Code")->AsString=Edit5->Text;
      if(true==Form1->Table20->GotoKey()){
         ShowMessage("«Ì‰ ﬂœ «“ ﬁ»· „⁄—›Ì ‘œÂ »Êœ");
         Edit5->SetFocus();
         Edit12->Text=Form1->Table20->FieldByName("Name")->AsString;
      }else{
         Edit12->SetFocus();
      }
      Form1->Table20->Filtered=false;
   }
*/
void __fastcall TForm10::SpeedButton1Click(TObject *Sender)
{
   DBGrid3->DataSource=Form1->DataSource2;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::SpeedButton4Click(TObject *Sender)
{
   DBGrid3->DataSource=Form1->DataSource4;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::SpeedButton5Click(TObject *Sender)
{
   DBGrid3->DataSource=Form1->DataSource18;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::SpeedButton2Click(TObject *Sender)
{
   DBGrid3->DataSource=Form1->DataSource19;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::SpeedButton3Click(TObject *Sender)
{
   DBGrid3->DataSource=Form1->DataSource20;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::EmptyTablesClick(TObject *Sender)
{
   Edit1 ->Text="";
   Edit2 ->Text="";
   Edit3 ->Text="";
   Edit4 ->Text="";
   Edit5 ->Text="";
   Edit8 ->Text="";
   Edit9 ->Text="";
   Edit10->Text="";
   Edit11->Text="";
   Edit12->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table2->SetKey();
      Form1->Table2->FieldByName("Code")->AsString=Edit1->Text;
      if(true==Form1->Table2->GotoKey()){
         Edit8->Text=Form1->Table2->FieldByName("Name")->AsString;
         Edit2->SetFocus();
      }else{
         ShowMessage("ﬂœ „⁄—›Ì ‰‘œÂ° ·ÿ›« 2 »«—Â ¬‰—« „⁄—›Ì ‰„«ÌÌœ");
         Edit8->SetFocus();
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table4->Filter="Kol='"+Edit1->Text+"'";
      Form1->Table4->Filtered=true;
      Form1->Table4->IndexFieldNames="Code";
      Form1->Table4->IndexName="C";
      Form1->Table4->SetKey();
      Form1->Table4->FieldByName("Code")->AsString=Edit2->Text;
      if(true==Form1->Table2->GotoKey()){
         Edit9->Text=Form1->Table4->FieldByName("Name")->AsString;
         Edit3->SetFocus();
      }else{
         ShowMessage("ﬂœ „⁄—›Ì ‰‘œÂ° ·ÿ›« 2 »«—Â ¬‰—« „⁄—›Ì ‰„«ÌÌœ");
         Edit9->SetFocus();
      }
      Form1->Table4->Filtered=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table18->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"'";
      Form1->Table18->Filtered=true;
      Form1->Table18->IndexFieldNames="Code";
      Form1->Table18->IndexName="C";
      Form1->Table18->SetKey();
      Form1->Table18->FieldByName("Code")->AsString=Edit3->Text;
      if(true==Form1->Table18->GotoKey()){
         Edit10->Text=Form1->Table18->FieldByName("Name")->AsString;
         Edit4->SetFocus();
      }else{
         ShowMessage("ﬂœ „⁄—›Ì ‰‘œÂ° ·ÿ›« 2 »«—Â ¬‰—« „⁄—›Ì ‰„«ÌÌœ");
         Edit10->SetFocus();
      }
      Form1->Table18->Filtered=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table19->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"' AND T1='"+Edit3->Text+"'";
      Form1->Table19->Filtered=true;
      Form1->Table19->IndexFieldNames="Code";
      Form1->Table19->IndexName="C";
      Form1->Table19->SetKey();
      Form1->Table19->FieldByName("Code")->AsString=Edit4->Text;
      if(true==Form1->Table19->GotoKey()){
         Edit11->Text=Form1->Table19->FieldByName("Name")->AsString;
         Edit5->SetFocus();
      }else{
         ShowMessage("ﬂœ „⁄—›Ì ‰‘œÂ° ·ÿ›« 2 »«—Â ¬‰—« „⁄—›Ì ‰„«ÌÌœ");
         Edit11->SetFocus();
      }
      Form1->Table19->Filtered=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table20->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"' AND T1='"+Edit3->Text+"' AND T2='"+Edit4->Text+"'";
      Form1->Table20->Filtered=true;
      Form1->Table20->IndexFieldNames="Code";
      Form1->Table20->IndexName="C";
      Form1->Table20->SetKey();
      Form1->Table20->FieldByName("Code")->AsString=Edit5->Text;
      if(true==Form1->Table20->GotoKey()){
         Edit12->Text=Form1->Table20->FieldByName("Name")->AsString;
         BitBtn4->SetFocus();
      }else{
         ShowMessage("ﬂœ „⁄—›Ì ‰‘œÂ° ·ÿ›« 2 »«—Â ¬‰—« „⁄—›Ì ‰„«ÌÌœ");
         Edit12->SetFocus();
      }
      Form1->Table20->Filtered=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn5Click(TObject *Sender)
{
   Form1->Table2->Active=false;
   Form1->Table2->EmptyTable();
   Form1->Table2->Active=true;
   Label14->Visible=true;   
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn6Click(TObject *Sender)
{
   Form1->Table4->Active=false;
   Form1->Table4->EmptyTable();
   Form1->Table4->Active=true;
   Label15->Visible=true;   
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn7Click(TObject *Sender)
{
   Form1->Table18->Active=false;
   Form1->Table19->Active=false;
   Form1->Table20->Active=false;
   Form1->Table18->EmptyTable();
   Form1->Table19->EmptyTable();
   Form1->Table20->EmptyTable();
   Form1->Table18->Active=true;
   Form1->Table19->Active=true;
   Form1->Table20->Active=true;
   Label16->Visible=true;   
}
//---------------------------------------------------------------------------
void __fastcall TForm10::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn4->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm10::KolAddClick(TObject *Sender)
{
   if(Edit1->Text != ""){
      Form1->Table2->SetKey();
      Form1->Table2->FieldByName("Code")->AsString=Edit1->Text;
      if(false==Form1->Table2->GotoKey()){
         Form1->Table2->Insert();
         Form1->Table2->FieldByName("Code")->AsString=Edit1->Text;
         Form1->Table2->FieldByName("Name")->AsString=Edit8->Text;
         Form1->Table2->Post();
      }else{
         //Nothing
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::MoinAddClick(TObject *Sender)
{
   if(Edit2->Text != ""){
      Form1->Table4->Filter="Kol='"+Edit1->Text+"'";
      Form1->Table4->Filtered=true;
      Form1->Table4->IndexFieldNames="Code";
      Form1->Table4->IndexName="C";
      Form1->Table4->SetKey();
      Form1->Table4->FieldByName("Code")->AsString=Edit2->Text;
      if(true==Form1->Table4->GotoKey()){
         //do nothing
      }else{
         Form1->Table4->Insert();
         Form1->Table4->FieldByName("Code")->AsString=Edit2->Text;
         Form1->Table4->FieldByName("Name")->AsString=Edit9->Text;
         Form1->Table4->FieldByName("Kol" )->AsString=Edit1->Text;
         Form1->Table4->FieldByName("Result")->AsString=Edit1->Text+Edit2->Text;
         Form1->Table4->Post();
      }
      Form1->Table4->Filtered=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::T1AddClick(TObject *Sender)
{
   if(Edit3->Text != ""){
      Form1->Table18->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"'";
      Form1->Table18->Filtered=true;
      Form1->Table18->IndexFieldNames="Code";
      Form1->Table18->IndexName="C";
      Form1->Table18->SetKey();
      Form1->Table18->FieldByName("Code")->AsString=Edit3->Text;
      if(true==Form1->Table18->GotoKey()){
         //do nothing
      }else{
         Form1->Table18->Insert();
         Form1->Table18->FieldByName("Code")->AsString=Edit3->Text;
         Form1->Table18->FieldByName("Name")->AsString=Edit10->Text;
         Form1->Table18->FieldByName("Kol" )->AsString=Edit1->Text;
         Form1->Table18->FieldByName("Moin")->AsString=Edit2->Text;
         Form1->Table18->FieldByName("Result")->AsString=Edit1->Text+Edit2->Text+Edit3->Text;
         Form1->Table18->Post();
      }
      Form1->Table18->Filtered=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::T2AddClick(TObject *Sender)
{
   if(Edit4->Text != ""){
      Form1->Table19->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"' AND T1='"+Edit3->Text+"'";
      Form1->Table19->Filtered=true;
      Form1->Table19->IndexFieldNames="Code";
      Form1->Table19->IndexName="C";
      Form1->Table19->SetKey();
      Form1->Table19->FieldByName("Code")->AsString=Edit4->Text;
      if(true==Form1->Table19->GotoKey()){
         //do nothing
      }else{
         Form1->Table19->Insert();
         Form1->Table19->FieldByName("Code")->AsString=Edit4->Text;
         Form1->Table19->FieldByName("Name")->AsString=Edit11->Text;
         Form1->Table19->FieldByName("Kol" )->AsString=Edit1->Text;
         Form1->Table19->FieldByName("Moin")->AsString=Edit2->Text;
         Form1->Table19->FieldByName("T1"  )->AsString=Edit3->Text;
         Form1->Table19->FieldByName("Result")->AsString=Edit1->Text+Edit2->Text+Edit3->Text+Edit4->Text;
         Form1->Table19->Post();
      }
      Form1->Table19->Filtered=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::T3AddClick(TObject *Sender)
{
   if(Edit5->Text != ""){
      Form1->Table20->Filter="Kol='"+Edit1->Text+"' AND Moin='"+Edit2->Text+"' AND T1='"+Edit3->Text+"' AND T2='"+Edit4->Text+"'";
      Form1->Table20->Filtered=true;
      Form1->Table20->IndexFieldNames="Code";
      Form1->Table20->IndexName="C";
      Form1->Table20->SetKey();
      Form1->Table20->FieldByName("Code")->AsString=Edit5->Text;
      if(true==Form1->Table20->GotoKey()){
         //do nothing
      }else{
         Form1->Table20->Insert();
         Form1->Table20->FieldByName("Code")->AsString=Edit5->Text;
         Form1->Table20->FieldByName("Name")->AsString=Edit12->Text;
         Form1->Table20->FieldByName("Kol" )->AsString=Edit1->Text;
         Form1->Table20->FieldByName("Moin")->AsString=Edit2->Text;
         Form1->Table20->FieldByName("T1"  )->AsString=Edit3->Text;
         Form1->Table20->FieldByName("T2"  )->AsString=Edit4->Text;
         Form1->Table20->FieldByName("Result")->AsString=Edit1->Text+Edit2->Text+Edit3->Text+Edit4->Text+Edit5->Text;
         Form1->Table20->Post();
      }
      Form1->Table19->Filtered=false;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm10::SpeedButton6Click(TObject *Sender)
{
   Form1->Table20->Filtered=false;
   DBGrid3->DataSource=Form1->DataSource20;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::DBGrid3CellClick(TColumn *Column)
{
   if(DBGrid3->DataSource==Form1->DataSource2){
      Edit1->Text=Form1->Table2->FieldByName("Code")->AsString;
      Edit8->Text=Form1->Table2->FieldByName("Name")->AsString;
   }else if(DBGrid3->DataSource==Form1->DataSource4){
      Edit2->Text=Form1->Table4->FieldByName("Code")->AsString;
      Edit9->Text=Form1->Table4->FieldByName("Name")->AsString;
   }else if(DBGrid3->DataSource==Form1->DataSource18){
      Edit3->Text=Form1->Table18->FieldByName("Code")->AsString;
      Edit10->Text=Form1->Table18->FieldByName("Name")->AsString;
   }else if(DBGrid3->DataSource==Form1->DataSource19){
      Edit4->Text=Form1->Table19->FieldByName("Code")->AsString;
      Edit11->Text=Form1->Table19->FieldByName("Name")->AsString;
   }else if(DBGrid3->DataSource==Form1->DataSource20){
      Edit5->Text=Form1->Table20->FieldByName("Code")->AsString;
      Edit12->Text=Form1->Table20->FieldByName("Name")->AsString;
   }else Impossible:;
}
//---------------------------------------------------------------------------
void __fastcall TForm10::BitBtn8Click(TObject *Sender)
{
   //
   int a,T2RC=Form1->Table2->RecordCount;//kol
   int b,T4RC;
   int c,T18RC;
   int d,T19RC;
   int e,T20RC;
   Form1->Table2->First();
   for(a=0;a<T2RC;a++){
//      Memo1->Lines->Add("[Kol->]"+Form1->Table2->FieldByName("Code")->AsString+":"+Form1->Table2->FieldByName("Name")->AsString);
      Memo1->Lines->Add(Form1->Table2->FieldByName("Code")->AsString+":"+Form1->Table2->FieldByName("Name")->AsString);
      Form1->Table4->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"'";
      Form1->Table4->Filtered=true;
      T4RC=Form1->Table4->RecordCount;
      Form1->Table4->First();
      for(b=0;b<T4RC;b++){
//         Memo1->Lines->Add("\t[Moi->]"+Form1->Table4->FieldByName("Code")->AsString+":"+Form1->Table4->FieldByName("Name")->AsString);
         Memo1->Lines->Add("\t"+Form1->Table4->FieldByName("Code")->AsString+":"+Form1->Table4->FieldByName("Name")->AsString);
         Form1->Table18->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"' AND moin='"+Form1->Table4->FieldByName("Code")->AsString+"'";
         Form1->Table18->Filtered=true;
         T18RC=Form1->Table18->RecordCount;
         Form1->Table18->First();
         for(c=0;c<T18RC;c++){
//            Memo1->Lines->Add("\t\t[Tf1->]"+Form1->Table18->FieldByName("Code")->AsString+":"+Form1->Table18->FieldByName("Name")->AsString);
            Memo1->Lines->Add("\t\t"+Form1->Table18->FieldByName("Code")->AsString+":"+Form1->Table18->FieldByName("Name")->AsString);
            Form1->Table19->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"' AND moin='"+Form1->Table4->FieldByName("Code")->AsString+"' AND T1='"+Form1->Table18->FieldByName("Code")->AsString+"'";
            Form1->Table19->Filtered=true;
            T19RC=Form1->Table19->RecordCount;
            Form1->Table19->First();
            for(d=0;d<T19RC;d++){
//               Memo1->Lines->Add("\t\t\t[Tf2->]"+Form1->Table19->FieldByName("Code")->AsString+":"+Form1->Table19->FieldByName("Name")->AsString);
               Memo1->Lines->Add("\t\t\t"+Form1->Table19->FieldByName("Code")->AsString+":"+Form1->Table19->FieldByName("Name")->AsString);
               Form1->Table20->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"' AND moin='"+Form1->Table4->FieldByName("Code")->AsString+"' AND T1='"+Form1->Table18->FieldByName("Code")->AsString+"' AND T2='"+Form1->Table19->FieldByName("Code")->AsString+"'";
               Form1->Table20->Filtered=true;
               T20RC=Form1->Table20->RecordCount;
               Form1->Table20->First();
               for(e=0;e<T20RC;e++){
//                  Memo1->Lines->Add("\t\t\t\t[Tf3->]"+Form1->Table20->FieldByName("Code")->AsString+":"+Form1->Table20->FieldByName("Name")->AsString);
                  Memo1->Lines->Add("\t\t\t\t"+Form1->Table20->FieldByName("Code")->AsString+":"+Form1->Table20->FieldByName("Name")->AsString);
                  Form1->Table20->Next();
               }
               Form1->Table19->Next();
            }
            Form1->Table18->Next();
         }
         Form1->Table4->Next();
      }
      Form1->Table2->Next();
   }
   Memo1->Lines->SaveToFile("ReadyCodes.txt");
   ShowMessage("«ÿ·«⁄«  òœÌ‰ê œ— ›«Ì·Ì »Â «Ì‰ ‰«„ –ŒÌ—Â Ê ¬„«œÂ ‘œÂ «” ");
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N4Click(TObject *Sender)
{
   TreeView1->Items->Add(NULL,InputBox("„⁄—›Ì òœ ÃœÌœ","òœ:‘—Õ","000:„À«·"));
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N2Click(TObject *Sender)
{
   TreeView1->Selected->Delete();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N1Click(TObject *Sender)
{
   TreeView1->Items->Add(TreeView1->Selected,InputBox("„À«· «÷«›Â ‘œ‰ »Â „ò«‰ Ã«—Ì","«÷«›Â »Â „ò«‰ Ã«—Ì","000:Sample"));
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N3Click(TObject *Sender)
{
   TreeView1->Items->AddChild(TreeView1->Selected,InputBox("„⁄—›Ì ›—“‰œ ÃœÌœ","«÷«›Â »Â “Ì— „Ã„Ê⁄Â","000:Sample"));
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N6Click(TObject *Sender)
{
   TreeView1->FullExpand();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N7Click(TObject *Sender)
{
   TreeView1->FullCollapse();
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N9Click(TObject *Sender)
{
   TreeView1->SaveToFile("ReadyCodes.txt");
   ShowMessage("«ÿ·«⁄«  –ŒÌ—Â ‘œ‰œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm10::N10Click(TObject *Sender)
{
   TreeView1->LoadFromFile("ReadyCodes.txt");
   ShowMessage("«ÿ·«⁄«  »«“Ì«»Ì ‘œ‰œ");
}
//---------------------------------------------------------------------------
