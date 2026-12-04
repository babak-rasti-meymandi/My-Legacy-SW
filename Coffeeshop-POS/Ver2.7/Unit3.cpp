//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm3::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::BitBtn1Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("Ã” ÃÊ »« ‘„«—Â ﬂœ","","");
   Form1->Table3->Refresh();
   Form1->Table3->SetKey();
   Form1->Table3->FieldByName("Code")->AsInteger=StrToInt(MyStr);
   if(false==Form1->Table3->GotoKey()){
      ShowMessage("ﬂœ „Ê—œ ‰Ÿ— ÅÌœ« ‰‘œ");
      Form1->Table3->GotoNearest();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::BitBtn2Click(TObject *Sender)
{
   AnsiString FileName;
   FileName=InputBox("–ŒÌ—Â ”«“Ì","‰«„ ›«Ì·","");

   AnsiString MyStr="Saving Files\\";
   MyStr+=FileName;
   FileName=MyStr;
   char *PathFile;
   FileName+=".db";
   PathFile=FileName.c_str();
   CopyFile("List.db",PathFile,true);

   FileName=MyStr;
   FileName+=".px";
   PathFile=FileName.c_str();
   CopyFile("List.px",PathFile,true);

   ShowMessage("Saving Files «ÿ·«⁄«  —« œ— «Ì‰ ¬œ—” ÅÌœ« ﬂ‰Ìœ : ");
}
//---------------------------------------------------------------------------

