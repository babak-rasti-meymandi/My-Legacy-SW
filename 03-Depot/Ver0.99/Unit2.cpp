//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   // database / login
#include "Unit2.h"   //main
#include "Unit6.h"   // Cardex Mojoody anbar
#include "Unit7.h"   // cardex anbar . vorood va khorooj
#include "Unit9.h"   // Quick Report Collection
#include "Unit10.h"  // Edit Cartex Info
#include "Unit20.h"  // Anbar gardani
#include "Unit21.h"  // amani digaran nazde ma
#include "Unit22.h"  // Secure Part of Paper Settings by Babak !!!!
#include "Unit24.h"  // Print Cartex

#include "stdlib.h"
#define FARSI     "00000429"
#define English   "00000409"
#define DIR_STOCK "Kod_ha\\"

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
   Edit10->Text="";
   Edit11->Text="";
   Edit12->Text="";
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
         FileName=DIR_STOCK+Edit2->Text+".db";
         CopyFile("kmk.db", FileName.c_str(), true);
         FileName=DIR_STOCK+Edit2->Text+".px";
         CopyFile("kmk.px", FileName.c_str(), true);
         FileName=DIR_STOCK+Edit2->Text+".val";
         CopyFile("kmk.val", FileName.c_str(), true);
         if(FileExists(FileName)){
            Form1->Table1->Insert();//Kardex.db
            Form1->Table1->FieldByName("Fani")->AsString=   Edit1->Text;
            Form1->Table1->FieldByName("Code")->AsString=   Edit2->Text;
            Form1->Table1->FieldByName("Name")->AsString=   Edit3->Text;
            Form1->Table1->FieldByName("Vahed")->AsString=  ComboBox1->Text;
            Form1->Table1->FieldByName("Bind")->AsString=   Edit10->Text;
            Form1->Table1->FieldByName("Roof")->AsString=   Edit11->Text;
            Form1->Table1->FieldByName("Sef_point")->AsString=Edit12->Text;
            Form1->Table1->FieldByName("cage")->AsString=   Edit14->Text;
            Form1->Table1->FieldByName("Depot")->AsString=  ComboBox2->Text;
            Form1->Table1->Post();
            BitBtn1Click(this);
         }else{
            ShowMessage("!ÇÍÊãÇáÇ ÇíÑÇÏ ÏÑ ÓíÓÊã ÝÇíá ÏíÓß-ÝÇíáí ÓÇÎÊå äÔÏ!");
            ShowMessage(FileName+"äÇã ÝÇíá ÑÇ ÈÈíäíÏ");
         }
         Edit2->SetFocus();
      }else{
         ShowMessage("Çíä ßÏ ÇÒ ÞÈá ãæÌæÏ ÈæÏ");
      }
   }else{
      ShowMessage("íÒí ÈÑÇí ÇÖÇÝå ßÑÏä Èå ÇäÈÇÑ äíÓÊ");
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
      Form1->Table17->Exclusive=true;
      Form1->Table18->Exclusive=true;
      Form1->Table19->Exclusive=true;
      Form1->Table20->Exclusive=true;
   Form1->Table1->EmptyTable();
   Form1->Table17->EmptyTable();
   Form1->Table18->EmptyTable();
   Form1->Table19->EmptyTable();
   Form1->Table20->EmptyTable();
      Form1->Table1->Exclusive=false;
      Form1->Table17->Exclusive=false;
      Form1->Table18->Exclusive=false;
      Form1->Table19->Exclusive=false;
      Form1->Table20->Exclusive=false;
   N40Click(this);//all active=true
   ShowMessage("12 ÝÇíá ÇØáÇÚÇÊí ÎÇáí ÔÏäÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N40Click(TObject *Sender)
{
   Form1->Table1->Active=true;
   Form1->Table18->Active=true;
   Form1->Table19->Active=true;
   Form1->Table20->Active=true;
   Form1->Table21->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N41Click(TObject *Sender)
{
   Form1->Table1->Active=false;
   Form1->Table17->Active=false;
   Form1->Table18->Active=false;
   Form1->Table19->Active=false;
   Form1->Table20->Active=false;
   Form1->Table21->Active=false;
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
   if(!FileExists(DIR_STOCK+FileName)){
      //Copy kmk.db and rename to Code number
      FileName=DIR_STOCK+FileName+".db";
      CopyFile("kmk.db", FileName.c_str(), true);
      FileName=DIR_STOCK+Edit2->Text+".px";
      CopyFile("kmk.px", FileName.c_str(), true);
      FileName=DIR_STOCK+Edit2->Text+".val";
      CopyFile("kmk.val", FileName.c_str(), true);
   }
   Form1->Table7->Active=false;
   Form1->Table7->TableName=DIR_STOCK+Form1->Table1->FieldByName("Code")->AsString;
   Form1->Table7->Active=true;
   Edit1->Text=Form1->Table1->FieldByName("Fani")->AsString;
   Edit2->Text=Form1->Table1->FieldByName("Code")->AsString;
   ComboBox1->Text=Form1->Table1->FieldByName("Vahed")->AsString;
   ComboBox2->Text=Form1->Table1->FieldByName("Depot")->AsString;
   Edit14->Text=Form1->Table1->FieldByName("Cage")->AsString;
   Edit3->Text=Form1->Table1->FieldByName("Name")->AsString;
   Edit10->Text=Form1->Table1->FieldByName("Bind")->AsString;
   Edit11->Text=Form1->Table1->FieldByName("Roof")->AsString;
   Edit12->Text=Form1->Table1->FieldByName("Sef_point")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBGrid3DblClick(TObject *Sender)
{
   Form7->Edit1->Text=Edit2->Text;
   Form7->ComboBox1->Text=ComboBox2->Text;
//   Form7->ComboBox3->Text=
   Form7->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N59Click(TObject *Sender)
{
   //Table1 :  kardex
   // pak namishe, be komake in Table7 ro nabood mikonim
   //Table17 :  dpers
   Form1->Table17->Active=false;
   Form1->Table17->EmptyTable();
   Form1->Table17->Active=true;

   //Table18 :  amanira
   Form1->Table18->Active=false;
   Form1->Table18->EmptyTable();
   Form1->Table18->Active=true;
   ShowMessage("Çß ÔÏä ÇØáÇÚÇÊ ÌäÓ åÇí ÇãÇäí æ ÏÑ ÑÇå");

   //Table19 :
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
   ShowMessage("Çß ÔÏä ÇØáÇÚÇÊ  ãæÌæÏí ßÇáÇ");

   //Table20 :
   Form1->Table20->Active=false;
   Form1->Table20->EmptyTable();
   Form1->Table20->Active=true;
   ShowMessage("Çß ÔÏä ÇØáÇÚÇÊ åÒíäå åÇí ÇäÈÇÑåÇ");

   //pak kardane anbar gardani
   Form1->Table7->Active=false;
   Form1->Table7->TableName="kmk.db";
   Form1->Table7->EmptyTable();
   AnsiString FileName,DB,PX,VAL;
   Form1->Table1->Active=true;
   Form1->Table1->First();
   int RC=Form1->Table1->RecordCount;
   for(int temp=0;temp<RC;temp++){
         FileName=Form1->Table1->FieldByName("Code")->AsString;
         Form1->Table7->TableName=DIR_STOCK+FileName+".db";
         ShowMessage("Çß ÔÏä "+Form1->Table7->TableName);
         Form1->Table7->EmptyTable();

         DB=DIR_STOCK+FileName+".db";
         DeleteFile(DB);
         PX=DIR_STOCK+FileName+".px";
         DeleteFile(PX);
         VAL=DIR_STOCK+FileName+".val";
         DeleteFile(VAL);

         Form1->Table1->Next();
   }
   // is there any file remaind??
   ShowMessage("ÔÈíå ÓÇÒí ÇíÇä ÏæÑå ÇäÌÇã ÔÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::ComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(ComboBox2->Text=="ÇäÈÇÑ")BitBtn2->SetFocus();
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
void __fastcall TForm2::N42Click(TObject *Sender)
{
// having a backup
   AnsiString Parameter,UserInput=InputBox("ÇíÌÇÏ äÓÎå íÊíÈÇä","áØÝÇ äÇãí ÈÑÇí Çíä äÓÎå ÇÎÊíÇÑ ÈÝÑãÇííÏ",Form1->Label2->Caption);
   AnsiString DIR="Backup\\";
   ShellExecute(NULL,NULL,"backup.bat",NULL,NULL,SW_HIDE);
   CopyFile("tempback.rar",(DIR+UserInput+".rar").c_str(),false);

   ShowMessage("äÓÎå ÔÊíÈÇä Èå ÕæÑÊ ÝÇíá ÝÔÑÏå ÑÑ Êåíå ÔÏ");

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
      Form1->Table7->TableName=DIR_STOCK+Form1->Table1->FieldByName("Code")->AsString;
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
   Form1->Table18->Filter="Status='ÇãÇäí'";
   Form1->Table18->Filtered=true;
   Form1->Table18->RecordCount;
   RC=Form1->Table18->RecordCount;
   Form1->Table18->First();
   for(int temp=0;temp<RC;temp++,Form1->Table18->Next()){
      Form1->Table19->Insert();
      Form1->Table19->FieldByName("Code")->AsString=Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table19->FieldByName("Name")->AsString=Form1->Table18->FieldByName("Name")->AsString;
      Form1->Table19->FieldByName("Mojoody")->AsString=Form1->Table18->FieldByName("Tedad")->AsString;
      Form1->Table19->FieldByName("Anbar")->AsString="ÇãÇäí";
      Form1->Table19->Post();
   }

   Form1->Table18->Filter="Status='ÏÑ ÑÇå'";
   Form1->Table18->Filtered=true;
   Form1->Table18->RecordCount;
   RC=Form1->Table18->RecordCount;
   Form1->Table18->First();
   for(int temp=0;temp<RC;temp++,Form1->Table18->Next()){
      Form1->Table19->Insert();
      Form1->Table19->FieldByName("Code")->AsString=Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table19->FieldByName("Name")->AsString=Form1->Table18->FieldByName("Name")->AsString;
      Form1->Table19->FieldByName("Mojoody")->AsString=Form1->Table18->FieldByName("Tedad")->AsString;
      Form1->Table19->FieldByName("Anbar")->AsString="ÏÑ ÑÇå";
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
   Form1->Table19->Filter="Anbar='ÇÕáí'";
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
   Form1->Table19->Filter="Anbar='ÞØÚÇÊ'";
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
   Form1->Table19->Filter="Anbar='ÈÏäå'";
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
   Form1->Table19->Filter="Anbar='ÏÇÛí'";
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
   Form1->Table19->Filter="Anbar='ãÊÝÑÞå'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N68Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÒÇÑÔ ãæÌæÏí ÇäÈÇÑ","Èå ÏäÈÇá íß ßÏ ÎÇÕ","ÔãÇÑå ßÏ ÌäÓ");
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
      ShowMessage("ßÏ ÇÚáÇã ÔÏå ãÚÊÈÑ äíÓÊ");
   }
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
void __fastcall TForm2::N88Click(TObject *Sender)
{
   LookForMojoodyClick(this);
   Form1->Table19->Filter="Anbar='ÇãÇäí ÎæÏÑæ1'";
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
   Form1->Table19->Filter="Anbar='ÇãÇäí ÎæÏÑæ2'";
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
   Form1->Table19->Filter="Anbar='ÇãÇäí ÎæÏÑæ3'";
   Form1->Table19->Filtered=true;
   Form9->QuickRep4->Preview();
   Form1->Table19->Active=false;
   Form1->Table19->EmptyTable();
   Form1->Table19->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn7Click(TObject *Sender)
{
   AnsiString WrongCode=InputBox("ÊÚæíÖ ˜Ï ÇÔÊÈÇå","˜Ï ÇÔÊÈÇå ÑÇ æÇÑÏ ˜äíÏ","áØÝÇ ˜Ï ÇÔÊÈÇå");
   AnsiString RightCode=InputBox("ÊÚæíÖ ˜Ï ÇÔÊÈÇå","ÇÚáÇã ˜Ï ÕÍíÍ","˜Ï ÕÍíÍ ÑÇ áØÝÇ æÇÑÏ ˜äíÏ");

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
      ShowMessage("äíä ˜Ïí ÏÑ áíÓÊ ˜ÇÑÊ˜Ó ˜ÇáÇí ÇäÈÇÑ ãæÌæÏ äÈæÏ");
   }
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
   AnsiString Kod=InputBox("ÌÓÊÌæ ÈÇ ˜Ï","˜Ï ˜ÇáÇí ãæÑÏ äÙÑ áØÝÇ ÈäæíÓíÏ","˜Ï=ÚÏÏ");
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->IndexName="cod";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Kod;
   if(Form1->Table1->GotoKey()){
      ShowMessage("ÏÞíÞÇ ÏÑ ˜Ï ÍÓÇÈÏÇÑí íÏÇ ÔÏ");
      Form1->Table7->Active=false;
      Form1->Table7->TableName="DIR_STOCK"+Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table7->Active=true;
   }else{
      Form1->Table1->IndexFieldNames="Fani";
      Form1->Table1->IndexName="fan";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Fani")->AsString=Kod;
      if(Form1->Table1->GotoKey()){
         ShowMessage("ÏÑ ãíÇä ˜ÏåÇí ÇäÈÇÑ íÇÝÊ ÔÏ");
         Form1->Table7->Active=false;
         Form1->Table7->TableName=DIR_STOCK+Form1->Table1->FieldByName("Code")->AsString;
         Form1->Table7->Active=true;
      }else
         ShowMessage("íÇÝÊ äÔÏ !!!!! äå ÏÑ ãíÇä ˜ÏåÇí ÍÓÇÈÏÇÑí æ äå ÏÑ ãíÇä ˜Ï åÇí ÇäÈÇÑ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N55Click(TObject *Sender)
{
   //search by Name
   AnsiString Kod=InputBox("ÌÓÊÌæ ÈÇ äÇã","äÇã ˜ÇáÇí ãæÑÏ äÙÑ áØÝÇ ÈäæíÓíÏ","äÇã/ÇÓã ˜ÇáÇ");
   Form1->Table1->IndexFieldNames="Name";
   Form1->Table1->IndexName="nam";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Name")->AsString=Kod;
   if(Form1->Table1->GotoKey()){
      ShowMessage("ÏÞíÞÇ ÏÑ ÈÎÔ äÇã åÇ íÏÇ ÔÏ");
      Form1->Table7->Active=false;
      Form1->Table7->TableName=DIR_STOCK+Form1->Table1->FieldByName("Code")->AsString;
      Form1->Table7->Active=true;
   }else{
      ShowMessage("Ñå íÏÇ äÔÏ ÇãÇ ÈÑ ÇÓÇÓ äÇã ãÑÊÈ ÔÏå ÇÓÊ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N11Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL,"ÎÇáí ÔÏä åãå ÇØáÇÚÇÊ áíÓÊ ˜ÇÑÊ˜Ó ÑæÒ ÐÔÊå","ÂíÇ ãØãÆä åÓÊíÏ¿¿",MB_YESNO)){
      Form1->Table17->Active=false;
      Form1->Table17->EmptyTable();
      Form1->Table17->Active=true;
      ShowMessage("ÇØáÇÚÇÊ ÑæÒ ÐÔÊå äÇÈæÏ ÔÏäÏ");
   }else ShowMessage("ÇØáÇÚÇÊ ÞÈáí ÏÓÊ äÎæÑÏå ÈÇÞí ãÇäÏå ÇäÏ");
}
//--------------------------------------------------------------------------
void __fastcall TForm2::N72Click(TObject *Sender)
{
   Form7->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn2->SetFocus();   
}
//---------------------------------------------------------------------------

