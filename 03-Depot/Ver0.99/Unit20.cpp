//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit20.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#define FARSI     "00000401"
#define English   "00000409"
#define DIR_STOCK "Kod_ha\\"
TForm20 *Form20;
//---------------------------------------------------------------------------
__fastcall TForm20::TForm20(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn1Click(TObject *Sender)
{
   Table1->SetKey();
   Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(false==Table1->GotoKey()){
      Button1Click(this);
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
   }else{
      ShowMessage("ßÏ ÏÇÏå ÔÏå ÞÈáÇ æÇÑÏ ÔÏå - ßÏ ÊßÑÇÑí ÇÓÊ");
   }
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Button1Click(TObject *Sender)
{
      Table1->Insert();
      Table1->FieldByName("Code")->AsString=Edit1->Text;
      Table1->FieldByName("Name")->AsString=Edit2->Text;
      Table1->FieldByName("Depot")->AsString=Edit3->Text;
      Table1->FieldByName("Address")->AsString=Edit4->Text;
      Table1->FieldByName("Tedad")->AsString=Edit5->Text;
      Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table1->IndexFieldNames="Code";
      Form1->Table1->IndexName="Cod";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
      if(Form1->Table1->GotoKey()){
         Edit2->Text=Form1->Table1->FieldByName("Name")->AsString;
         Edit3->Text=Form1->Table1->FieldByName("Depot")->AsString;
         Edit4->Text=Form1->Table1->FieldByName("Cage")->AsString;
      }else{
         ShowMessage("äíä ÔãÇÑå ßÏí æÌæÏ äÏÇÔÊ - ÌÓÊÌæ ÏÑ ÔãÇÑå Ýäí åÇ");
         Form1->Table1->IndexFieldNames="Fani";
         Form1->Table1->IndexName="Fan";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Fani")->AsString=Edit1->Text;
         if(Form1->Table1->GotoKey()){
            Edit2->Text=Form1->Table1->FieldByName("Code")->AsString;
            Edit2->Text=Form1->Table1->FieldByName("Name")->AsString;
            Edit3->Text=Form1->Table1->FieldByName("Depot")->AsString;
            Edit4->Text=Form1->Table1->FieldByName("Cage")->AsString;
            Edit1->SetFocus();
         }else{
            ShowMessage("ÏÑ ÔãÇÑå Ýäí åÇ åã äíä ßÏí äÈæÏ");
            Edit1->Text="ÈÇ ÔÑÍ ÊáÇÔ ßäíÏ";
            Edit2->SetFocus();
         }
      }
      Edit5->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBGrid3->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Edit5KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::DBGrid3CellClick(TColumn *Column)
{
   DBGrid3->Visible=false;
   Edit1->Text=Form1->Table1->FieldByName("Code")->AsString;   
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn2Click(TObject *Sender)
{
   BitBtn3Click(this);
   //Look Form1 dokmeye <LookForMojoody>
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
      Table2->Insert();
      Table2->FieldByName("Code")->AsString=    Form1->Table1->FieldByName("Code")->AsString;
      Table2->FieldByName("Name")->AsString=    Form1->Table1->FieldByName("Name")->AsString;
      Table2->FieldByName("Depot")->AsString=   Form1->Table1->FieldByName("Depot")->AsString;
      Table2->FieldByName("Address")->AsString= Form1->Table1->FieldByName("Cage")->AsString;
      Table2->FieldByName("Tedad")->AsString=   IntToStr(Count);
      Table2->Post();
      Form1->Table1->Next();
   }
/*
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
*/
}
//---------------------------------------------------------------------------
void __fastcall TForm20::CheckBox4Click(TObject *Sender)
{
   if(CheckBox4->Checked==true)DBGrid1->Columns->Items[2]->Visible=false;
   else DBGrid1->Columns->Items[2]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::CheckBox3Click(TObject *Sender)
{
   if(CheckBox3->Checked==true)DBGrid1->Columns->Items[3]->Visible=false;
   else DBGrid1->Columns->Items[3]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::CheckBox1Click(TObject *Sender)
{
   if(CheckBox1->Checked==true)DBGrid2->Columns->Items[2]->Visible=false;
   else DBGrid2->Columns->Items[2]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::CheckBox2Click(TObject *Sender)
{
   if(CheckBox2->Checked==true)DBGrid2->Columns->Items[3]->Visible=false;
   else DBGrid2->Columns->Items[3]->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn4Click(TObject *Sender)
{
   Table1->Active=false;
   Table1->EmptyTable();
   Table1->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn3Click(TObject *Sender)
{
   Table2->Active=false;
   Table2->EmptyTable();
   Table2->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn7Click(TObject *Sender)
{
   Table3->Active=false;
   Table3->EmptyTable();
   Table3->Active=true;
   Label6->Visible=false;
   Label7->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::BitBtn5Click(TObject *Sender)
{
   BitBtn7Click(this);
   Label6->Visible=true;
   AnsiString TheCode;
   int x,a=Table1->RecordCount;
   int y,b=Table2->RecordCount;
   if(a==b){
      Table1->First();
      Table2->First();
      for(int counter=0;counter<a;counter++){
         TheCode=Table1->FieldByName("Code")->AsString;
         Table2->SetKey();
         Table2->FieldByName("Code")->AsString=TheCode;
         if(true==Table2->GotoKey()){
            x=Table1->FieldByName("Tedad")->AsInteger;
            y=Table2->FieldByName("Tedad")->AsInteger;
            Table3->Insert();
            Table3->FieldByName("Code")->AsString=Table1->FieldByName("Code")->AsString;
            Table3->FieldByName("Name")->AsString=Table1->FieldByName("Name")->AsString;
            Table3->FieldByName("Depot")->AsString=Table1->FieldByName("Depot")->AsString;
            Table3->FieldByName("Address")->AsString=Table1->FieldByName("Address")->AsString;
            Table3->FieldByName("Tedad")->AsInteger=x-y;
            Table3->Post();
            Code2PriceClick(this);
            if(Label6->Visible==true){
               Label6->Visible=false;
               Label7->Visible=true;
            }else{
               Label6->Visible=true;
               Label7->Visible=false;
            }
         }else{
            ShowMessage("ÔãÇÑå Ýäí ÏÑ ÔãÇÑÔ ÑÇíÇäåÇí æÌæÏ äÏÇÑÏ");
            ShowMessage(Table2->FieldByName("Name")->AsString+":"+Table2->FieldByName("Code")->AsString);
         }
         Table1->Next();
      }
   }else{
      ShowMessage("ÊÚÏÇÏ ÇÞáÇã æÇÑÏ ÔÏå ÏÑ ÔãÇÑÔ Úíäí æ ÔãÇÑÔ ÓíÓÊã ÑÇíÇäå Çí ãÊÝÇæÊ ÇÓÊ");
      // baraye inja bayad barname nevisi anjam shavad
      // naghese
      // pishnahad mishe az batch move estefade konim
      // badesh un chici ke baghy moonde ro moghayese mikonim
      // bad az rafe irad dobare az aval shoroo mishe
   }
   Label6->Visible=false;
   Label7->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm20::SpeedButton1Click(TObject *Sender)
{
   Table1->SetKey();
   Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(false==Table1->GotoKey()){
      Table1->Insert();
      Table1->FieldByName("Code")->AsString=Edit1->Text;
      Table1->FieldByName("Name")->AsString=Edit2->Text;
      Table1->FieldByName("Depot")->AsString=Edit3->Text;
      Table1->FieldByName("Address")->AsString=Edit4->Text;
      Table1->FieldByName("Time2")->AsString=Edit5->Text;
      Table1->Post();
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
   }else{
      ShowMessage("ßÏ ÏÇÏå ÔÏå ÞÈáÇ æÇÑÏ ÔÏå - ßÏ ÊßÑÇÑí ÇÓÊ");
   }
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::SpeedButton2Click(TObject *Sender)
{
   Table1->SetKey();
   Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(false==Table1->GotoKey()){
      Table1->Insert();
      Table1->FieldByName("Code")->AsString=Edit1->Text;
      Table1->FieldByName("Name")->AsString=Edit2->Text;
      Table1->FieldByName("Depot")->AsString=Edit3->Text;
      Table1->FieldByName("Address")->AsString=Edit4->Text;
      Table1->FieldByName("Time3")->AsString=Edit5->Text;
      Table1->Post();
      Edit1->Text="";
      Edit2->Text="";
      Edit3->Text="";
      Edit4->Text="";
      Edit5->Text="";
   }else{
      ShowMessage("ßÏ ÏÇÏå ÔÏå ÞÈáÇ æÇÑÏ ÔÏå - ßÏ ÊßÑÇÑí ÇÓÊ");
   }
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Code2PriceClick(TObject *Sender)
{
   int T3RC=Table3->RecordCount;
   Table3->First();
   for(int counter=0;counter<T3RC;counter++){
      Form1->Table1->IndexFieldNames="Code";
      Form1->Table1->IndexName="cod";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Table3->FieldByName("Code")->AsString;
      Form1->Table1->GotoKey();
      Table3->Edit();
      Table3->FieldByName("Price")->AsCurrency=Form1->Table1->FieldByName("Lastprice")->AsInteger;
      Table3->Post();
      Table3->Next();
   }
   Table3->Refresh();
   Table3->Active=false;
   Table3->Active=true;
}
//---------------------------------------------------------------------------

