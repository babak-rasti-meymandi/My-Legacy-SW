//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit35.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm35 *Form35;
//---------------------------------------------------------------------------
__fastcall TForm35::TForm35(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Button1Click(TObject *Sender)
{
   Form1->Table8->Filter="Snd="+Edit1->Text+" ";
   Form1->Table8->Filtered=true;
   Form1->Table8->Active=true;
   Edit2->Text=Form1->Table8->FieldByName("Date")->AsString;
   Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Button2Click(TObject *Sender)
{
   Button4Click(this);
   if(!Edit5->Text.ToInt()){
      Form1->Table8->First();
      int T8RC=Form1->Table8->RecordCount;
      for(int count=0;count<T8RC;count++){
         Form1->Table8->Edit();
         Form1->Table8->FieldByName("Date")->AsString=Edit2->Text;
         Form1->Table8->Next();
      }
      Form1->Table8->Edit();
      Form1->Table8->Post();
      Edit1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Button3Click(TObject *Sender)
{
   Button4Click(this);// jam sanad
   if(Edit5->Text=="0"){
      Form1->Table8->Edit();
      Form1->Table8->Post();
      Form1->Table8->Active=false;
      Form1->Table8->Active=true;
      Form1->Table8->Filtered=false;
      Close();
   }else{
      ShowMessage("ÌãÚ ÓäÏ ãÛÇíÑÊ ÏÇÑÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Button4Click(TObject *Sender)
{
   int bede=0,best=0;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int temp=0;temp<T8RC;temp++){
      bede+=Form1->Table8->FieldByName("bede")->AsInteger;
      best+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Edit3->Text=IntToStr(best);
   Edit4->Text=IntToStr(bede);
   Edit5->Text=IntToStr(best-bede);
}
//---------------------------------------------------------------------------
void __fastcall TForm35::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button2->SetFocus();
}
//---------------------------------------------------------------------------

