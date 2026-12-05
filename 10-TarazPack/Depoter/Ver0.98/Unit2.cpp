//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   // database / login
#include "Unit2.h"   //main
#include "Unit3.h"   // reside vorood
#include "Unit4.h"   // liste adama
#include "Unit5.h"   // havale khorooj
#include "Unit6.h"   // List Anbar
#include "Unit6.h"   // Cardex Mojoody anbar
#include "Unit7.h"   // cardex anbar . vorood va khorooj
#include "Unit8.h"   // marakez hazineh
#include "Unit9.h"   // Quick Report Collection
#include "Unit10.h"  // Edit Cartex Info
#include "Unit11.h"  // karmandane anbar
#include "Unit12.h"  // amani va beyne rahi
#include "Unit13.h"  // gozareshate marakez hazineh
#include "Unit15.h"  // manager
#include "Unit17.h"  // I am a God !
#include "Unit18.h"  // Reports Part : 2
#include "Unit19.h"  // About
#include "Unit20.h"  // Anbar gardani
#include "Unit21.h"  // amani digaran nazde ma
#include "Unit22.h"  // Secure Part of Paper Settings by Babak !!!!
#include "Unit24.h"  // Print Cartex

#include "stdlib.h"
#define FARSI     "00000401"
#define English   "00000409"

#pragma package(smart_init)
#pragma resource "*.dfm"
#pragma warn -aus
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   GroupBox1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N7Click(TObject *Sender)
{
   GroupBox1->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   ComboBox1->Text="";
   Edit1->Text="";
   Edit2->Text="";
   Edit3->Text="";
   Edit6->Text="";
   Edit10->Text="";
   Edit11->Text="";
   Edit12->Text="";
   Edit13->Text="";
   Edit14->Text="";
   Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn2Click(TObject *Sender)
{
   AnsiString FileName;
   if(Edit2->Text.Length()){
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Edit2->Text;
      if(!Form1->Table1->GotoKey()){
         //Copy kmk.db and rename to Code number
         FileName="Stockholm\\"+Edit2->Text+".db";
         CopyFile("kmk.db", FileName.c_str(), true);
         FileName="Stockholm\\"+Edit2->Text+".px";
         CopyFile("kmk.px", FileName.c_str(), true);
         FileName="Stockholm\\"+Edit2->Text+".val";
         CopyFile("kmk.val", FileName.c_str(), true);
         if(FileExists(FileName)){
            Form1->Table1->Insert();//Kardex.db
            Form1->Table1->FieldByName("Fani")->AsString=   Edit1->Text;
            Form1->Table1->FieldByName("Code")->AsString=   Edit2->Text;
            Form1->Table1->FieldByName("Name")->AsString=   Edit3->Text;
            Form1->Table1->FieldByName("Vahed")->AsString=  ComboBox1->Text;
            Form1->Table1->FieldByName("Kind")->AsString=   Edit6->Text;
            Form1->Table1->FieldByName("Bind")->AsString=   Edit10->Text;
            Form1->Table1->FieldByName("Roof")->AsString=   Edit11->Text;
            Form1->Table1->FieldByName("Sef_point")->AsString=Edit12->Text;
            Form1->Table1->FieldByName("nerkh")->AsString=  Edit13->Text;
            Form1->Table1->FieldByName("cage")->AsString=   Edit14->Text;
            Form1->Table1->FieldByName("Depot")->AsString=  ComboBox2->Text;
            Form1->Table1->Post();
            BitBtn1Click(this);
         }else{
            ShowMessage("!«Õ „«·« «Ì—«œ œ— ”Ì” „ ›«Ì· œÌ”ﬂ-›«Ì·Ì ”«Œ Â ‰‘œ!");
            ShowMessage(FileName+"‰«„ ›«Ì· —« »»Ì‰Ìœ");
         }
         Edit2->SetFocus();
      }else{
         ShowMessage("«Ì‰ ﬂœ «“ ﬁ»· „ÊÃÊœ »Êœ");
      }
   }else{
      ShowMessage("çÌ“Ì »—«Ì «÷«›Â ﬂ—œ‰ »Â «‰»«— ‰Ì” ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N14Click(TObject *Sender)
{
   Form3->ShowModal();
   Form1->Table2->Insert();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N47Click(TObject *Sender)
{
   LoadKeyboardLayout(English, KLF_ACTIVATE);
   Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N52Click(TObject *Sender)
{
   N41Click(this);//all active=false
      Form1->Table1->Exclusive=true;
      Form1->Table2->Exclusive=true;
      Form1->Table3->Exclusive=true;
      Form1->Table4->Exclusive=true;
      Form1->Table5->Exclusive=true;
      Form1->Table6->Exclusive=true;
      Form1->Table8->Exclusive=true;
      Form1->Table9->Exclusive=true;
      Form1->Table10->Exclusive=true;
      Form1->Table11->Exclusive=true;
      Form1->Table12->Exclusive=true;
      Form1->Table13->Exclusive=true;
      Form1->Table15->Exclusive=true;
      Form1->Table16->Exclusive=true;
      Form1->Table17->Exclusive=true;
      Form1->Table18->Exclusive=true;
      Form1->Table19->Exclusive=true;
      Form1->Table20->Exclusive=true;
   Form1->Table1->EmptyTable();
   Form1->Table2->EmptyTable();
   Form1->Table3->EmptyTable();
   Form1->Table4->EmptyTable();
   Form1->Table5->EmptyTable();
   Form1->Table6->EmptyTable();
   Form1->Table8->EmptyTable();
   Form1->Table9->EmptyTable();
   Form1->Table10->EmptyTable();
   Form1->Table11->EmptyTable();
   Form1->Table12->EmptyTable();
   Form1->Table13->EmptyTable();
   Form1->Table15->EmptyTable();
   Form1->Table16->EmptyTable();
   Form1->Table17->EmptyTable();
   Form1->Table18->EmptyTable();
   Form1->Table19->EmptyTable();
   Form1->Table20->EmptyTable();
      Form1->Table1->Exclusive=false;
      Form1->Table2->Exclusive=false;
      Form1->Table3->Exclusive=false;
      Form1->Table4->Exclusive=false;
      Form1->Table5->Exclusive=false;
      Form1->Table6->Exclusive=false;
      Form1->Table8->Exclusive=false;
      Form1->Table9->Exclusive=false;
      Form1->Table10->Exclusive=false;
      Form1->Table11->Exclusive=false;
      Form1->Table12->Exclusive=false;
      Form1->Table13->Exclusive=false;
      Form1->Table15->Exclusive=false;
      Form1->Table16->Exclusive=false;
      Form1->Table17->Exclusive=false;
      Form1->Table18->Exclusive=false;
      Form1->Table19->Exclusive=false;
      Form1->Table20->Exclusive=false;
   N40Click(this);//all active=true
   ShowMessage("12 ›«Ì· «ÿ·«⁄« Ì Œ«·Ì ‘œ‰œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N40Click(TObject *Sender)
{
   Form1->Table1->Active=true;
   Form1->Table2->Active=true;
   Form1->Table3->Active=true;
   Form1->Table4->Active=true;
   Form1->Table5->Active=true;
   Form1->Table6->Active=true;
//   Form1->Table7->Active=true; <---- moteghayere
   Form1->Table8->Active=true;
   Form1->Table9->Active=true;
   Form1->Table10->Active=true;
   Form1->Table11->Active=true;
   Form1->Table12->Active=true;
   Form1->Table13->Active=true;
   Form1->Table15->Active=true;
   Form1->Table16->Active=true;
   Form1->Table18->Active=true;
   Form1->Table19->Active=true;
   Form1->Table20->Active=true;
   Form1->Table21->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N41Click(TObject *Sender)
{
   Form1->Table1->Active=false;
   Form1->Table2->Active=false;
   Form1->Table3->Active=false;
   Form1->Table4->Active=false;
   Form1->Table5->Active=false;
   Form1->Table6->Active=false;
//   Form1->Table7->Active=false;  <---- moteghayere
   Form1->Table8->Active=false;
   Form1->Table9->Active=false;
   Form1->Table10->Active=false;
   Form1->Table11->Active=false;
   Form1->Table12->Active=false;
   Form1->Table13->Active=false;
   Form1->Table15->Active=false;
   Form1->Table16->Active=false;
   Form1->Table17->Active=false;
   Form1->Table18->Active=false;
   Form1->Table19->Active=false;
   Form1->Table20->Active=false;
   Form1->Table21->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N15Click(TObject *Sender)
{
   Form5->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid3CellClick(TColumn *Column)
{
   AnsiString FileName=Form1->Table1->FieldByName("Code")->AsString;
   if(!FileExists("Stockholm\\"+FileName)){
      //Copy kmk.db and rename to Code number
      FileName="Stockholm\\"+FileName+".db";
      CopyFile("kmk.db", FileName.c_str(), true);
      FileName="Stockholm\\"+Edit2->Text+".px";
      CopyFile("kmk.px", FileName.c_str(), true);
      FileName="Stockholm\\"+Edit2->Text+".val";
      CopyFile("kmk.val", FileName.c_str(), true);
   }
   Form1->Table7->Active=false;
   Form1->Table7->TableName="Stockholm\\"+Form1->Table1->FieldByName("Code")->AsString;
   Form1->Table7->Active=true;
   Edit1->Text=Form1->Table1->FieldByName("Fani")->AsString;
   Edit2->Text=Form1->Table1->FieldByName("Code")->AsString;
   ComboBox1->Text=Form1->Table1->FieldByName("Vahed")->AsString;
   ComboBox2->Text=Form1->Table1->FieldByName("Depot")->AsString;
   Edit14->Text=Form1->Table1->FieldByName("Cage")->AsString;
   Edit3->Text=Form1->Table1->FieldByName("Name")->AsString;
   Edit6->Text=Form1->Table1->FieldByName("Kind")->AsString;
   Edit13->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
   Edit10->Text=Form1->Table1->FieldByName("Bind")->AsString;
   Edit11->Text=Form1->Table1->FieldByName("Roof")->AsString;
   Edit12->Text=Form1->Table1->FieldByName("Sef_point")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid3DblClick(TObject *Sender)
{
   Form7->Edit1->Text=Edit2->Text;
   Form7->Edit2->Text=ComboBox1->Text;
   Form7->Edit3->Text=Edit14->Text;
   Form7->Edit4->Text=Edit6->Text;
   Form7->Edit5->Text=Edit13->Text;
   Form7->Edit6->Text=Edit12->Text;
   Form7->Edit7->Text=Edit10->Text;
   Form7->Edit8->Text=Edit11->Text;
   Form7->Edit9->Text=Edit3->Text;
   Form7->Edit17->Text=Edit1->Text;
   Form7->ComboBox1->Text=ComboBox2->Text;
//   Form7->ComboBox3->Text=
   Form7->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N59Click(TObject *Sender)
{
   //Table1 :  kardex
   // pak namishe, be komake in Table7 ro nabood mikonim
   //Table2 :  vork
   Form1->Table2->Active=false;
   Form1->Table2->EmptyTable();
   Form1->Table2->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  ›—Ê‘ ﬂ«·«");

   //Table3 :  inside
   Form1->Table3->Active=false;
   Form1->Table3->EmptyTable();
   Form1->Table3->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Ê—Êœ ﬂ«·«");

   //Table8 :  outside
   Form1->Table8->Active=false;
   Form1->Table8->EmptyTable();
   Form1->Table8->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Œ—ÊÃ ﬂ«·«");

   //Table9 :  khork
   Form1->Table9->Active=false;
   Form1->Table9->EmptyTable();
   Form1->Table9->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Œ—Ìœ ﬂ«·«");

   //Table10 :  MHazineh
   Form1->Table10->Active=false;
   Form1->Table10->EmptyTable();
   Form1->Table10->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  „—ﬂ“ Â“Ì‰Â");

   //Table15 :  marj_res
   Form1->Table15->Active=false;
   Form1->Table15->EmptyTable();
   Form1->Table15->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  „—ÃÊ⁄Ì Â«Ì —”Ìœ");

   //Table16 :  marj_hav
   Form1->Table16->Active=false;
   Form1->Table16->EmptyTable();
   Form1->Table16->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  „—ÃÊ⁄Ì Â«Ì ÕÊ«·Â");

   //Table17 :  dpers
   Form1->Table17->Active=false;
   Form1->Table17->EmptyTable();
   Form1->Table17->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Å—”‰· «‰»«—");

   //Table18 :  amanira
   Form1->Table18->Active=false;
   Form1->Table18->EmptyTable();
   Form1->Table18->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Ã‰” Â«Ì «„«‰Ì Ê œ— —«Â");

   //Table19 :
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«   „ÊÃÊœÌ ﬂ«·«");

   //Table20 :
   Form1->Table20->Active=false;
   Form1->Table20->EmptyTable();
   Form1->Table20->Active=true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  Â“Ì‰Â Â«Ì «‰»«—Â«");

   //Table11,12,13 :  Temprary Files
   Form1->Table11->Active=false;
   Form1->Table12->Active=false;
   Form1->Table13->Active=false;
   Form1->Table14->Active=false;
   Form1->Table11->EmptyTable();
   Form1->Table12->EmptyTable();
   Form1->Table13->EmptyTable();
   Form1->Table14->EmptyTable();
   Form1->Table11->Active =true;
   Form1->Table12->Active =true;
   Form1->Table13->Active =true;
   Form1->Table14->Active =true;
   ShowMessage("Å«ﬂ ‘œ‰ «ÿ·«⁄«  ›«Ì·Â«Ì „Êﬁ Ì");

   //pak kardane anbar gardani
   //Table7 => \\Stockholm\\*.db
   Form1->Table7->Active=false;
   Form1->Table7->TableName="kmk.db";
   Form1->Table7->EmptyTable();
   AnsiString FileName,DB,PX,VAL;
   Form1->Table1->Active=true;
   Form1->Table1->First();
   int RC=Form1->Table1->RecordCount;
   for(int temp=0;temp<RC;temp++){
         FileName=Form1->Table1->FieldByName("Code")->AsString;
         Form1->Table7->TableName="Stockholm\\"+FileName+".db";
         ShowMessage("Å«ﬂ ‘œ‰ "+Form1->Table7->TableName);
         Form1->Table7->EmptyTable();

         DB="Stockholm\\"+FileName+".db";
         DeleteFile(DB);
         PX="Stockholm\\"+FileName+".px";
         DeleteFile(PX);
         VAL="Stockholm\\"+FileName+".val";
         DeleteFile(VAL);

         Form1->Table1->Next();
   }
   // is there any file remaind??
   ShowMessage("‘»ÌÂ ”«“Ì Å«Ì«‰ œÊ—Â «‰Ã«„ ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(ComboBox2->Text=="«‰»«—")BitBtn2->SetFocus();
      else ComboBox1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N62Click(TObject *Sender)
{
   DBGrid1->Columns->Items[0]-> Visible=true;
   DBGrid1->Columns->Items[1]-> Visible=true;
   DBGrid1->Columns->Items[2]-> Visible=true;
   DBGrid1->Columns->Items[3]-> Visible=true;
   DBGrid1->Columns->Items[4]-> Visible=true;
   DBGrid1->Columns->Items[5]-> Visible=true;
   DBGrid1->Columns->Items[6]-> Visible=true;
   DBGrid1->Columns->Items[7]-> Visible=true;
   DBGrid1->Columns->Items[8]-> Visible=true;
   DBGrid1->Columns->Items[9]-> Visible=true;
   DBGrid1->Columns->Items[10]->Visible=true;
   DBGrid1->Columns->Items[11]->Visible=true;
   DBGrid1->Columns->Items[12]->Visible=true;
   DBGrid1->Columns->Items[13]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N63Click(TObject *Sender)
{
   DBGrid1->Columns->Items[0]-> Visible=false;
   DBGrid1->Columns->Items[1]-> Visible=false;
   DBGrid1->Columns->Items[2]-> Visible=false;
   DBGrid1->Columns->Items[3]-> Visible=false;
   DBGrid1->Columns->Items[4]-> Visible=false;
   DBGrid1->Columns->Items[5]-> Visible=false;
   DBGrid1->Columns->Items[6]-> Visible=false;
   DBGrid1->Columns->Items[7]-> Visible=false;
   DBGrid1->Columns->Items[8]-> Visible=false;
   DBGrid1->Columns->Items[9]-> Visible=false;
   DBGrid1->Columns->Items[10]->Visible=false;
   DBGrid1->Columns->Items[11]->Visible=false;
   DBGrid1->Columns->Items[12]->Visible=false;
   DBGrid1->Columns->Items[13]->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N64Click(TObject *Sender)
{
   DBGrid1->Columns->Items[1]-> Visible=true;
   DBGrid1->Columns->Items[2]-> Visible=true;
   DBGrid1->Columns->Items[3]-> Visible=true;
   DBGrid1->Columns->Items[4]-> Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::GodClick(TObject *Sender)
{
   Form17->ShowModal();
/*
   DBGrid1->Columns->Items[5]-> Visible=true;
   DBGrid1->Columns->Items[6]-> Visible=true;
   DBGrid1->Columns->Items[7]-> Visible=true;
   DBGrid1->Columns->Items[8]-> Visible=true;
*/
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N66Click(TObject *Sender)
{
   DBGrid1->Columns->Items[9]-> Visible=true;
   DBGrid1->Columns->Items[10]->Visible=true;
   DBGrid1->Columns->Items[11]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N69Click(TObject *Sender)
{
   DBGrid1->Columns->Items[1]-> Visible=false;
   DBGrid1->Columns->Items[2]-> Visible=false;
   DBGrid1->Columns->Items[3]-> Visible=false;
   DBGrid1->Columns->Items[4]-> Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N70Click(TObject *Sender)
{
   DBGrid1->Columns->Items[5]-> Visible=false;
   DBGrid1->Columns->Items[6]-> Visible=false;
   DBGrid1->Columns->Items[7]-> Visible=false;
   DBGrid1->Columns->Items[8]-> Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N71Click(TObject *Sender)
{
   DBGrid1->Columns->Items[9]-> Visible=false;
   DBGrid1->Columns->Items[10]->Visible=false;
   DBGrid1->Columns->Items[11]->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn4Click(TObject *Sender)
{
   N63Click(this);
   N64Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn5Click(TObject *Sender)
{
   N63Click(this);
   DBGrid1->Columns->Items[5]-> Visible=true;
   DBGrid1->Columns->Items[6]-> Visible=true;
   DBGrid1->Columns->Items[7]-> Visible=true;
   DBGrid1->Columns->Items[8]-> Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn6Click(TObject *Sender)
{
   N63Click(this);
   N66Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N72Click(TObject *Sender)
{
   Edit1->BorderStyle=bsNone;
   Edit2->BorderStyle=bsNone;
   Edit3->BorderStyle=bsNone;
   Edit6->BorderStyle=bsNone;
   Edit10->BorderStyle=bsNone;
   Edit11->BorderStyle=bsNone;
   Edit12->BorderStyle=bsNone;
   Edit13->BorderStyle=bsNone;
   Edit14->BorderStyle=bsNone;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N28Click(TObject *Sender)
{
// ShowMessage("Â‰Ê“ »Â «‰œ«“Â ﬂ«›Ì «ÿ·«⁄«  Ê«—œ «‰»«— ‰‘œÂ");
   Form6->ShowModal();
   Form6->RadioGroup1->ItemIndex=1;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N74Click(TObject *Sender)
{
   Form8->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N42Click(TObject *Sender)
{
// having a backup
   AnsiString Parameter,UserInput=InputBox("«ÌÃ«œ ‰”ŒÂ ÅÌ Ì»«‰","·ÿ›« ‰«„Ì »—«Ì «Ì‰ ‰”ŒÂ «Œ Ì«— »›—„«ÌÌœ",Form1->Label2->Caption);
   AnsiString DIR="Backup\\";
   ShellExecute(NULL,NULL,"backup.bat",NULL,NULL,SW_HIDE);
   CopyFile("tempback.rar",(DIR+UserInput+".rar").c_str(),false);

   ShowMessage("‰”ŒÂ Å‘ Ì»«‰ »Â ’Ê—  ›«Ì· ›‘—œÂ ——  ÂÌÂ ‘œ");

}
//--------------------------------------------------------------------------
void __fastcall TForm2::ListBox1DblClick(TObject *Sender)
{
   // restore backup
   AnsiString FileName,UserFolder=ListBox1->Items->Strings[ListBox1->ItemIndex];
   //bastane hameye Table ha ta file hashon azad beshe
   N41Click(this);//all active=false
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================

   FileName="DBackup\\"+UserFolder+"\\Depoter.exe";
   DeleteFile("Depoter.exe");
   CopyFile(FileName.c_str(),"Depoter.exe",true);

   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\inside.DB";
   DeleteFile("inside.DB");
   CopyFile(FileName.c_str(),"inside.DB",true);

   FileName="DBackup\\"+UserFolder+"\\inside.px";
   DeleteFile("inside.px");
   CopyFile(FileName.c_str(),"inside.px",true);

   FileName="DBackup\\"+UserFolder+"\\inside.val";
   DeleteFile("inside.val");
   CopyFile(FileName.c_str(),"inside.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\outside.DB";
   DeleteFile("outside.DB");
   CopyFile(FileName.c_str(),"outside.DB",true);

   FileName="DBackup\\"+UserFolder+"\\outside.px";
   DeleteFile("outside.px");
   CopyFile(FileName.c_str(),"outside.px",true);

   FileName="DBackup\\"+UserFolder+"\\outside.val";
   DeleteFile("outside.val");
   CopyFile(FileName.c_str(),"outside.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\kmk.DB";
   DeleteFile("kmk.DB");
   CopyFile(FileName.c_str(),"kmk.DB",true);

   FileName="DBackup\\"+UserFolder+"\\kmk.px";
   DeleteFile("kmk.px");
   CopyFile(FileName.c_str(),"kmk.px",true);

   FileName="DBackup\\"+UserFolder+"\\kmk.val";
   DeleteFile("kmk.val");
   CopyFile(FileName.c_str(),"kmk.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\khok.db";
   DeleteFile("khok.DB");
   CopyFile(FileName.c_str(),"khok.db",true);

   FileName="DBackup\\"+UserFolder+"\\khok.px";
   DeleteFile("khok.px");
   CopyFile(FileName.c_str(),"khok.px",true);

   FileName="DBackup\\"+UserFolder+"\\khok.val";
   DeleteFile("khok.val");
   CopyFile(FileName.c_str(),"khok.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\vork.db";
   DeleteFile("vork.DB");
   CopyFile(FileName.c_str(),"vork.DB",true);

   FileName="DBackup\\"+UserFolder+"\\vork.px";
   DeleteFile("vork.px");
   CopyFile(FileName.c_str(),"vork.px",true);

   FileName="DBackup\\"+UserFolder+"\\vork.val";
   DeleteFile("vork.val");
   CopyFile(FileName.c_str(),"vork.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\sellers.db";
   DeleteFile("sellers.db");
   CopyFile(FileName.c_str(),"sellers.DB",true);

   FileName="DBackup\\"+UserFolder+"\\sellers.px";
   DeleteFile("sellers.px");
   CopyFile(FileName.c_str(),"sellers.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\masn.db";
   DeleteFile("masn.db");
   CopyFile(FileName.c_str(),"masn.db",true);

   FileName="DBackup\\"+UserFolder+"\\masn.px";
   DeleteFile("masn.px");
   CopyFile(FileName.c_str(),"masn.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\karpard.db";
   DeleteFile("karpard.db");
   CopyFile(FileName.c_str(),"karpard.db",true);

   FileName="DBackup\\"+UserFolder+"\\karpard.px";
   DeleteFile("karpard.px");
   CopyFile(FileName.c_str(),"karpard.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\karpard.db";
   DeleteFile("karpard.db");
   CopyFile(FileName.c_str(),"karpard.db",true);

   FileName="DBackup\\"+UserFolder+"\\karpard.px";
   DeleteFile("karpard.px");
   CopyFile(FileName.c_str(),"karpard.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\karpard.db";
   DeleteFile("karpard.db");
   CopyFile(FileName.c_str(),"karpard.db",true);

   FileName="DBackup\\"+UserFolder+"\\karpard.px";
   DeleteFile("karpard.px");
   CopyFile(FileName.c_str(),"karpard.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\marj_res.db";
   DeleteFile("marj_res.db");
   CopyFile(FileName.c_str(),"marj_res.db",true);
   FileName="DBackup\\"+UserFolder+"\\marj_res.px";
   DeleteFile("marj_res.px");
   CopyFile(FileName.c_str(),"marj_res.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\marj_hav.db";
   DeleteFile("marj_hav.db");
   CopyFile(FileName.c_str(),"marj_hav.db",true);
   FileName="DBackup\\"+UserFolder+"\\matj_hav.px";
   DeleteFile("marj_hav.px");
   CopyFile(FileName.c_str(),"marj_hav.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\amanira.db";
   DeleteFile("amanira.db");
   CopyFile(FileName.c_str(),"amanira.db",true);
   FileName="DBackup\\"+UserFolder+"\\amanira.px";
   DeleteFile("amanira.px");
   CopyFile(FileName.c_str(),"amanira.px",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\dpers.DB";
   DeleteFile("dpers.db");
   CopyFile(FileName.c_str(),"dpers.DB",true);

   FileName="DBackup\\"+UserFolder+"\\dpers.px";
   DeleteFile("dpers.px");
   CopyFile(FileName.c_str(),"dpers.px",true);

   FileName="DBackup\\"+UserFolder+"\\dpers.val";
   DeleteFile("dpers.val");
   CopyFile(FileName.c_str(),"dpers.val",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\kardex.db";
   DeleteFile("kardex.db");
   CopyFile(FileName.c_str(),"kardex.db",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.px";
   DeleteFile("kardex.px");
   CopyFile(FileName.c_str(),"kardex.px",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.val";
   DeleteFile("kardex.val");
   CopyFile(FileName.c_str(),"kardex.val",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.xg0";
   DeleteFile("kardex.xg0");
   CopyFile(FileName.c_str(),"kardex.xg0",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.xg1";
   DeleteFile("kardex.xg1");
   CopyFile(FileName.c_str(),"kardex.xg1",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.yg0";
   DeleteFile("kardex.yg0");
   CopyFile(FileName.c_str(),"kardex.yg0",true);

   FileName="DBackup\\"+UserFolder+"\\kardex.yg1";
   DeleteFile("kardex.yg1");
   CopyFile(FileName.c_str(),"kardex.yg1",true);
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================
   FileName="DBackup\\"+UserFolder+"\\Stockholm";
   system("Stockholm\\*.*");
   AnsiString Command;
   //IDG:   copy FileName\\*.* Stockholm\\*.*
   Command="copy ";
   Command+=FileName;
   Command+="*.* Stockholm\\*.* ";
   system(Command.c_str());
   //=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==================

   ListBox1->Visible=false;
   ShowMessage("‰”ŒÂ ÃœÌœ «“ Å‘ Ì»«‰ »«—ê“«—Ì ‘œ");
   N40Click(this);//all active=true
}
//--------------------------------------------------------------------------
void __fastcall TForm2::N58Click(TObject *Sender)
{
   DBGrid1->Columns->Items[1]-> Visible=true;
   DBGrid1->Columns->Items[5]-> Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N78Click(TObject *Sender)
{
   DBGrid1->Columns->Items[2]-> Visible=true;
   DBGrid1->Columns->Items[6]-> Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N80Click(TObject *Sender)
{
   DBGrid1->Columns->Items[4]-> Visible=true;
   DBGrid1->Columns->Items[8]-> Visible=true;
   DBGrid1->Columns->Items[10]->Visible=true;
   DBGrid1->Columns->Items[11]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N81Click(TObject *Sender)
{
   DBGrid1->Columns->Items[4]-> Visible=false;
   DBGrid1->Columns->Items[8]-> Visible=false;
   DBGrid1->Columns->Items[10]->Visible=false;
   DBGrid1->Columns->Items[11]->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N75Click(TObject *Sender)
{
   DBGrid1->Columns->Items[1]-> Visible=false;
   DBGrid1->Columns->Items[5]-> Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N77Click(TObject *Sender)
{
   DBGrid1->Columns->Items[2]-> Visible=false;
   DBGrid1->Columns->Items[6]-> Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N82Click(TObject *Sender)
{
   DBGrid4->Visible=true;
   DBGrid2->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N34Click(TObject *Sender)
{
   Form9->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N35Click(TObject *Sender)
{
   Form9->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N8Click(TObject *Sender)
{
   Form9->QuickRep3->Preview();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N9Click(TObject *Sender)
{
   Form10->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N83Click(TObject *Sender)
{
/*   int RC=Form1->Table17->RecordCount;
   Form1->Table17->First();
   for(int temp=0;temp<RC;temp++){
      ComboBox1->Items->Add(Form1->Table17->FieldByName("Lastname")->AsString);
      Form1->Table17->Next();
   }*/

}
//---------------------------------------------------------------------------
void __fastcall TForm2::ListBox1KeyPress(TObject *Sender, char &Key)
{
   if(VK_ESCAPE==Key)ListBox1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N31Click(TObject *Sender)
{
   Form12->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::LookForMojoodyClick(TObject *Sender)
{
   //jens haye mamooli
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
   Form1->Table1 ->Active=true;
   int Count,RC=Form1->Table1->RecordCount;
   Form1->Table1->First();
   for(int temp=0;temp<RC;temp++){
      Form1->Table7->Active=false;
      Form1->Table7->TableName="stockholm\\"+Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table7->Active=true;
      Form1->Table7->Last();
      Count=Form1->Table7->FieldByName("Tedad_mojoody")->AsInteger;
      Form1->Table19->Insert();
      Form1->Table19->FieldByName("Code")->AsString=Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table19->FieldByName("Name")->AsString=Form1->Table1->FieldByName("Name")->AsString;
      Form1->Table19->FieldByName("Anbar")->AsString=Form1->Table1->FieldByName("Depot")->AsString;
      Form1->Table19->FieldByName("Mojoody")->AsString=IntToStr(Count);
      Form1->Table19->Post();
      Form1->Table1->Next();
   }

   // amani va dar rah
   Form1->Table18->Filter="Status='«„«‰Ì'";
   Form1->Table18->Filtered=true;
   Form1->Table18->RecordCount;
   RC=Form1->Table18->RecordCount;
   Form1->Table18->First();
   for(int temp=0;temp<RC;temp++,Form1->Table18->Next()){
      Form1->Table19->Insert();
      Form1->Table19->FieldByName("Code")->AsString=Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table19->FieldByName("Name")->AsString=Form1->Table18->FieldByName("Name")->AsString;
      Form1->Table19->FieldByName("Mojoody")->AsString=Form1->Table18->FieldByName("Tedad")->AsString;
      Form1->Table19->FieldByName("Anbar")->AsString="«„«‰Ì";
      Form1->Table19->Post();
   }

   Form1->Table18->Filter="Status='œ— —«Â'";
   Form1->Table18->Filtered=true;
   Form1->Table18->RecordCount;
   RC=Form1->Table18->RecordCount;
   Form1->Table18->First();
   for(int temp=0;temp<RC;temp++,Form1->Table18->Next()){
      Form1->Table19->Insert();
      Form1->Table19->FieldByName("Code")->AsString=Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table19->FieldByName("Name")->AsString=Form1->Table18->FieldByName("Name")->AsString;
      Form1->Table19->FieldByName("Mojoody")->AsString=Form1->Table18->FieldByName("Tedad")->AsString;
      Form1->Table19->FieldByName("Anbar")->AsString="œ— —«Â";
      Form1->Table19->Post();
   }
   Form1->Table18->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N29Click(TObject *Sender)
{
   DBGrid1->Columns->Items[0 ]->Visible=false;
   DBGrid1->Columns->Items[12]->Visible=false;
   DBGrid1->Columns->Items[13]->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N32Click(TObject *Sender)
{
//   Form13->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::FormActivate(TObject *Sender)
{
   N40Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N84Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="";
   Form1->Table19->Filtered=false;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N2Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='«’·Ì'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N3Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='ﬁÿ⁄« '";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N4Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='»œ‰Â'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N5Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='œ«€Ì'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N53Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='„ ›—ﬁÂ'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N68Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ê“«—‘ „ÊÃÊœÌ «‰»«—","»Â œ‰»«· Ìﬂ ﬂœ Œ«’","‘„«—Â ﬂœ Ã‰”");
   int Code=StrToInt(MyStr);
   if(Code>0){
      LookForMojoodyClick(this);
      MyStr="Code="+IntToStr(Code);
      Form1->Table19->Filter=MyStr;
      Form1->Table19->Filtered=true;
      Form9->QuickRep4->Preview();
      Form1->Table19->Active=false;
      Form1->Table19->EmptyTable();
      Form1->Table19->Active=true;
   }else{
      ShowMessage("ﬂœ «⁄·«„ ‘œÂ „⁄ »— ‰Ì” ");
   }
}
//---------------------------------------------------------------------------
#include "Unit16.h"
void __fastcall TForm2::N25Click(TObject *Sender)
{
   Form19->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N17Click(TObject *Sender)
{
   Form20->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit3Enter(TObject *Sender)
{
   LoadKeyboardLayout(FARSI, KLF_ACTIVATE);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::hvn1Click(TObject *Sender)
{
   Form21->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N87Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("Programmer Security Code","Please Write the Code to Paper Settings","a*a****a");
   if(MyStr=="asatugianudmasmatirsa")Form22->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N88Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='«„«‰Ì ŒÊœ—Ê1'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N89Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='«„«‰Ì ŒÊœ—Ê2'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N90Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='«„«‰Ì ŒÊœ—Ê3'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox4->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn7Click(TObject *Sender)
{
   AnsiString WrongCode=InputBox(" ⁄ÊÌ÷ òœ «‘ »«Â","òœ «‘ »«Â —« Ê«—œ ò‰Ìœ","·ÿ›« òœ «‘ »«Â");
   AnsiString RightCode=InputBox(" ⁄ÊÌ÷ òœ «‘ »«Â","«⁄·«„ òœ ’ÕÌÕ","òœ ’ÕÌÕ —« ·ÿ›« Ê«—œ ò‰Ìœ");

   Form1->Table1->IndexName="cod";
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=WrongCode;
   if(true==Form1->Table1->GotoKey()){
      Form1->Table1->Edit();
      Form1->Table1->FieldByName("Code")->AsString=RightCode;
      Form1->Table1->Post();
      MoveFile((WrongCode+".db").c_str(),(RightCode+".db").c_str());
      MoveFile((WrongCode+".px").c_str(),(RightCode+".px").c_str());
      MoveFile((WrongCode+".val").c_str(),(RightCode+".val").c_str());
   }else{
      ShowMessage("ç‰Ì‰ òœÌ œ— ·Ì”  ò«— ò” ò«·«Ì «‰»«— „ÊÃÊœ ‰»Êœ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N36Click(TObject *Sender)
{
   Form18->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N37Click(TObject *Sender)
{
   Form18->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N85Click(TObject *Sender)
{
   Form18->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject *Sender)
{
   int RC=Form1->Table1->RecordCount;
   Form1->Table1->First();
   for(int temp=0;temp<RC;temp++){
      Form1->Table1->Edit();
      Form1->Table1->FieldByName("Nerkh")->AsString=     "0";
      Form1->Table1->FieldByName("LastPrice")->AsString= "0";
      Form1->Table1->FieldByName("Bind")->AsString=      "1";
      Form1->Table1->FieldByName("Roof")->AsString=      "1000";
      Form1->Table1->FieldByName("Sef_point")->AsString= "1";
//      Form1->Table1->FieldByName("")->AsString=
      Form1->Table1->Next();
   }
   Form1->Table1->Post();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::N56Click(TObject *Sender)
{
   Form24->QRLabel16->Caption=Form1->Table1->FieldByName("Code")->AsString;
   Form24->QRLabel17->Caption=Form1->Table1->FieldByName("Fani")->AsString;
   Form24->QRLabel18->Caption=Form1->Table1->FieldByName("Cage")->AsString;
   Form24->QRLabel19->Caption=Form1->Table1->FieldByName("Name")->AsString;

   Form24->QRDBText1->DataSet=Form1->Table7;
   Form24->QRDBText2->DataSet=Form1->Table7;
   Form24->QRDBText4->DataSet=Form1->Table7;
   Form24->QRDBText5->DataSet=Form1->Table7;
   Form24->QRDBText6->DataSet=Form1->Table7;
   Form24->QRDBText7->DataSet=Form1->Table7;
   Form24->QRDBText8->DataSet=Form1->Table7;
   Form24->QRDBText9->DataSet=Form1->Table7;

   Form24->QRDBText1->DataField="Fee_mojoody";
   Form24->QRDBText2->DataField="Tedad_mojoody";
   Form24->QRDBText4->DataField="Ma_sa";
   Form24->QRDBText5->DataField="Te_sa";
   Form24->QRDBText6->DataField="Ta_sa";
   Form24->QRDBText7->DataField="Ma_va";
   Form24->QRDBText8->DataField="Te_va";
   Form24->QRDBText9->DataField="Ta_va";

   Form24->QuickRep1->DataSet=Form1->Table7;
   Form24->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N54Click(TObject *Sender)
{
   //search by Codes
   AnsiString Kod=InputBox("Ã” ÃÊ »« òœ","òœ ò«·«Ì „Ê—œ ‰Ÿ— ·ÿ›« »‰ÊÌ”Ìœ","òœ=⁄œœ");
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->IndexName="cod";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Kod;
   if(Form1->Table1->GotoKey()){
      ShowMessage("œﬁÌﬁ« œ— òœ Õ”«»œ«—Ì ÅÌœ« ‘œ");
      Form1->Table7->Active=false;
      Form1->Table7->TableName="Stockholm\\"+Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table7->Active=true;
   }else{
      Form1->Table1->IndexFieldNames="Fani";
      Form1->Table1->IndexName="fan";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Fani")->AsString=Kod;
      if(Form1->Table1->GotoKey()){
         ShowMessage("œ— „Ì«‰ òœÂ«Ì «‰»«— Ì«›  ‘œ");
         Form1->Table7->Active=false;
         Form1->Table7->TableName="Stockholm\\"+Form1->Table1->FieldByName("Code")->AsString;
         Form1->Table7->Active=true;
      }else
         ShowMessage("Ì«›  ‰‘œ !!!!! ‰Â œ— „Ì«‰ òœÂ«Ì Õ”«»œ«—Ì Ê ‰Â œ— „Ì«‰ òœ Â«Ì «‰»«—");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N55Click(TObject *Sender)
{
   //search by Name
   AnsiString Kod=InputBox("Ã” ÃÊ »« ‰«„","‰«„ ò«·«Ì „Ê—œ ‰Ÿ— ·ÿ›« »‰ÊÌ”Ìœ","‰«„/«”„ ò«·«");
   Form1->Table1->IndexFieldNames="Name";
   Form1->Table1->IndexName="nam";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Name")->AsString=Kod;
   if(Form1->Table1->GotoKey()){
      ShowMessage("œﬁÌﬁ« œ— »Œ‘ ‰«„ Â« ÅÌœ« ‘œ");
      Form1->Table7->Active=false;
      Form1->Table7->TableName="Stockholm\\"+Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table7->Active=true;
   }else{
      ShowMessage("ê—çÂ ÅÌœ« ‰‘œ «„« »— «”«” ‰«„ „— » ‘œÂ «” ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N11Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"Œ«·Ì ‘œ‰ Â„Â «ÿ·«⁄«  ·Ì”  ò«— ò” —Ê“ ê–‘ Â","¬Ì« „ÿ„∆‰ Â” Ìœøø",MB_YESNO)){
      Form1->Table17->Active=false;
      Form1->Table17->EmptyTable();
      Form1->Table17->Active=true;
      ShowMessage("«ÿ·«⁄«  —Ê“ ê–‘ Â ‰«»Êœ ‘œ‰œ");
   }else ShowMessage("«ÿ·«⁄«  ﬁ»·Ì œ”  ‰ŒÊ—œÂ »«ﬁÌ „«‰œÂ «‰œ");
}
//--------------------------------------------------------------------------
