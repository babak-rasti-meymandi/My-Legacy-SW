//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#include "Unit4.h"
#include "Unit5.h"
#include "Unit6.h"
#include "stdlib.h"
#include "dir.h"

#pragma package(smart_init)
#pragma link "SUISkinEngine"
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N9Click(TObject *Sender)
{
   Table1->Active=true;
   StatusBar1->SimplePanel="ÈÇäß åÇí ÇØáÇÚÇÊí ÈÇÒ ÔÏäÏ";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N10Click(TObject *Sender)
{
   Table1->Edit();
   Table1->Post();

   Table1->Active=true;
   Table1->Active=false;
   StatusBar1->SimplePanel="ÐÎíÑå ÝæÑí ÇäÌÇã ÔÏ";   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N11Click(TObject *Sender)
{
//   StatusBar1->SimplePanel="ÐÎíÑå ÈÇ äÇã ÇäÌÇã ÔÏ";
//   AnsiString MyStr;InputBox("ÐÎíÑå ÈÇ äÇã ÈÑÇí ÌÇÈÌÇíí","ÇØÝÇ äÇã ãæÑÏ äÙÑ ÑÇ ÇÚáÇã ÝÑãÇííÏ","ÝÑÇãæÔ äßäíÏ åãå ÝÇíáåÇ ÑÇ ßí ÝÑãÇííÏ");
   ShowMessage("ÇØáÇÚÇÊ ÈÑÇí ÌÇÈÌÇíí íÇ ÔÊíÈÇä ÂãÇÏå åÓÊäÏ");
   mkdir("c:\\Portable");
   DeleteFile("c:\\Portable\\profiles.DB");
   DeleteFile("c:\\Portable\\profiles.mb");
   DeleteFile("c:\\Portable\\profiles.px");
   DeleteFile("c:\\Portable\\profiles.xg0");
   DeleteFile("c:\\Portable\\profiles.xg1");
   DeleteFile("c:\\Portable\\profiles.xg2");
   DeleteFile("c:\\Portable\\profiles.yg0");
   DeleteFile("c:\\Portable\\profiles.yg1");
   DeleteFile("c:\\Portable\\profiles.yg2");

   CopyFile("profiles.DB","c:\\Portable\\profiles.DB",true);
   CopyFile("profiles.mb","c:\\Portable\\profiles.mB",true);
   CopyFile("profiles.px","c:\\Portable\\profiles.px",true);
   CopyFile("profiles.xg0","c:\\Portable\\profiles.xg0",true);
   CopyFile("profiles.xg1","c:\\Portable\\profiles.xg1",true);
   CopyFile("profiles.xg2","c:\\Portable\\profiles.xg2",true);
   CopyFile("profiles.yg0","c:\\Portable\\profiles.yg0",true);
   CopyFile("profiles.yg1","c:\\Portable\\profiles.yg1",true);
   CopyFile("profiles.yg2","c:\\Portable\\profiles.yg2",true);

   ShellExecute(NULL,"open","c:\\Portable\\",NULL,NULL,SW_SHOW);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N13Click(TObject *Sender)
{
   Table1->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N14Click(TObject *Sender)
{
   PrinterSetupDialog1->Execute();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N71Click(TObject *Sender)
{
   ShowMessage("Version 1.48 Software by Babak Rasti - Shiraz/Iran , 09355329654");
   ShowMessage("ÌåÊ ÓÝÇÑÔÇÊ äÑã ÇÝÒÇÑí ÈÇ Çíä ÔãÇÑå ÊãÇÓ ÍÇÕá ÝÑãÇííÏ : 09173091826");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N18Click(TObject *Sender)
{
   Table1->First();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N19Click(TObject *Sender)
{
   Table1->Last();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N20Click(TObject *Sender)
{
   Table1->Edit();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N21Click(TObject *Sender)
{
   Table1->Post();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N22Click(TObject *Sender)
{
   Table1->Cancel();   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N3Click(TObject *Sender)
{
   if(DBNavigator1->Visible==true)DBNavigator1->Visible=false;
   else DBNavigator1->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N28Click(TObject *Sender)
{
   Form1->Table2->Active=false;
   Form1->Table2->TableName="temp";
   Form1->Table2->Active=true;

   Table1->Filtered=false;
   if(DBGrid1->Visible==true)DBGrid1->Visible=false;
   else DBGrid1->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N24Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ÂÑÔíæ ÈÇ äÇã ÎÇäæÇÏí","äÇã ÎÇäæÇÏí","");
   Table1->IndexFieldNames="ln";
   Table1->IndexName="LastName";
   Table1->SetKey();
   Table1->FieldByName("ln")->AsString=MyStr;
   if(false==Table1->GotoKey()){
      ShowMessage("Çíä äÇã ÎÇäæÇÏí íÏÇ äÔÏ ÔÇíÏ ØÑÒ äæÔÊä ãÊÝÇæÊ ÇÓÊ");
   }
   Form3->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N25Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ÂÑÔíæ ÈÇ ÔãÇÑå ÑæäÏå","ÔãÇÑå ÑæäÏå","");
   Table1->IndexFieldNames="sp";
   Table1->IndexName="FileNum";
   Table1->SetKey();
   Table1->FieldByName("sp")->AsString=MyStr;
   if(false==Table1->GotoKey()){
      ShowMessage("äíä ÔãÇÑå ÑæäÏå Çí ÏÑ ÂÑÔíæ ãæÌæÏ äíÓÊ¡ ÔÈíå äÑíä ãæÑÏ äãÇíÔ ÏÇÏå ãí ÔæÏ");
   }
   Form3->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N26Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ÂÑÔíæ ÈÇ ÔãÇÑå ßÏ ãáí","ßÏ ãáí","");
   // jostejoo tartibi
   int RC=Table1->RecordCount;
   Table1->First();
   for(int temp=0;temp<RC;temp++){
      if(Table1->FieldByName("nid")->AsString!=MyStr)
         Table1->Next();
      else break;
   }
   Form3->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N48Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÊÇÑíÎ ÊÔßíá ÑæäÏå","áØÝÇ ÊÇÑíÎ ÊÔßíá ÑæäÏå ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="ttp='"+MyStr+"' and";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N49Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÊÇÑíÎ ÊæáÏ","áØÝÇ ÊÇÑíÎ ÊæáÏ ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="dob='"+MyStr+"' and";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N50Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ","áØÝÇ ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="tsd='"+MyStr+"' and";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N57Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÔãÇÑå ÑæäÏå","áØÝÇ ÔãÇÑå ÑæäÏå ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="sp='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::PreviewForPrinting1Click(TObject *Sender)
{
   Form6->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N61Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÊÇÑíÎ ÝæÊ","ÊÇÑíÎ ÝæÊ ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="tf='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N53Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÇÒ ØÑíÞ äÇã ÎÇäæÇÏí","äÇã ÎÇäæÇÏí ÑÇ ÈäæíÓíÏ áØÝÇ","");
   Table1->Filter="ln='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N54Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ äÇã äÎÓÊ","äÇã ßæß ÔÎÕ ÑÇ æÇÑÏ äãÇííÏ","");
   Table1->Filter="fn='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N58Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÔãÇÑå ÔäÇÓäÇãå","ÔãÇÑå ÔäÇÓäÇãå ÑÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="ssn='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N59Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ãíÇä ßÏ åÇí ãáí","ßÏ ãáí ÔÎÕ íÓÊ¿","");
   Table1->Filter="nid='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N62Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ÊáÝäåÇ","ÊáÝä ÈíãÇÑ ÑÇ æÇÑÏ äãÇííÏ","");
   Table1->Filter="atmpm='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N63Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ãíÇä äÇã ÒÔßÇä","ÌÏÇ ÓÇÒí ÚÏÏå Çí ÈÇ äÇã ÒÔßí ÎÇÕ","");
   Table1->Filter="epm='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N55Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ãÍá ÊæáÏ","ãÍá ÊæáÏ ÑÇ æÇÑÏ äãÇííÏ","");
   Table1->Filter="pob='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N56Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ãáíÊ","ãáíÊ å ÇÓÎÇÕí äãÇíÔ ÏÇÏå ÔæÏ¿","");
   Table1->Filter="nat='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N64Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÇÒ áÍÇÙ ãßÇä ÏíÇáíÒ","ßÏÇã ãÍá ÏíÇáíÒ¿","");
   Table1->Filter="pod='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N65Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ãíÇä ãÎá íæäÏ","ãÍá íæäÏ¿¿","");
   Table1->Filter="mp='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N66Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ãíÇä ÓßæäÊÇå","ßáãå ãæÑÏ äÙÑ¿","");
   Table1->Filter="atmpm='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N36Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ÐßÑ ÌäÓíÊ","Òä¿ ãÑÏ¿","");
   Table1->Filter="sex='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N37Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÈÇ ãÔÎÕ äæÏä æÖÚíÊ ÊÇåá","ãÌÑÏ¿ ãÊÇåá¿","");
   Table1->Filter="marr='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N38Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÇÒ áÍÇÙ æÖÚíÊ ÊÍÕíáí","áØÝÇ æÖÚíÊ  ÊÍÕíáí ãæÑÏ äÙÑ ÑÇ ÐßÑ ÈÝÑãÇííÏ","");
   Table1->Filter="tahs='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N39Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÏÑ ãíÇä ÇÝÑÇÏ ãÏÏÌæ","ãÏÏÌæ¿ ÓÑÑÓÊ¿","");
   Table1->Filter="mdd='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N40Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÝíáÊÑ Ñæå Îæä","Ñæå Îæä¿¿","");
   Table1->Filter="bg='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N41Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇÓÇÒí äæÚ ÈíãÇÑí","äæÚ ÈíãÇÑí ÑÇ áØÝÇ æÇÑÏ ßäíÏ","");
   Table1->Filter="nb='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N42Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇ ÓÇÑí ÈÑ ÇÓÇÓ Ïáíá ÈíãÇÑí","Ïáíá ÈíãÇÑí","");
   Table1->Filter="rea='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N45Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇ ÓÇÒí ÇÝÑÇÏí ßå ÏÇÑÇí æÖÚíÊ Ó ÒÏí ßáíå åÓÊäÏ","æÖÚíÊ-ÈÇ ÊæÌå Èå ÇØáÇÚÇÊí ßå ÎæÏÊÇä æÇÑÏ ãí ßäíÏ","");
   Table1->Filter="pzk='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N46Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇÓÇÒí ÇÝÑÇÏí ßå ÏÇÑÇí æÖÚíÊ íæäÏ ãÌÏÏ åÓÊäÏ","íæäÏ ãÌÏÏ¿","");
   Table1->Filter="pmj='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N43Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("äæÚ Èíãå¿","äÇã äæÚ Èíãå","");
   Table1->Filter="nobim='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N44Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇÓÇÒí","ÇåÏÇ ÇÒ¿¿¿","");
   Table1->Filter="ehda='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N67Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÏÇÓÇÒí","æÖÚíÊ ãÓßä","");
   Table1->Filter="vma='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N73Click(TObject *Sender)
{
   Table1->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N69Click(TObject *Sender)
{//Form4
   Form5->QuickRep1->Bands->DetailBand->Enabled=false;
   Form5->QuickRep1->Preview();
   Form5->QuickRep1->Bands->DetailBand->Enabled=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N52Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÌÓÊÌæ ÇÒ áÍÇØ ÊÇÑíÎ ÝæÊ","áØÝÇ ÊÇÑíÎ ÝæÊ ÑÇ ÈäæíÓíÏ","");
   Table1->Filter="dob='"+MyStr+"'";
   Table1->Filtered=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N77Click(TObject *Sender)
{
   Table1->Active=true;
   Form4->ComboBox1->Items->Clear();
   Form4->ComboBox3->Items->Clear();
//   Memo1->Lines->Add(Form1->Table1->FieldList->Text);
   Form4->ComboBox1->Items->Assign(Table1->FieldList);
   Form4->ComboBox3->Items->Assign(Table1->FieldList);

   Form4->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N78Click(TObject *Sender)
{
   ShowMessage("Attention !!\nÊæÌå ÝÑãÇííÏ");
   ShowMessage("åãå ÇØáÇÚÇÊ Çß ÎæÇåäÏ ÔÏ ÏÑ ÕæÑÊ ÇäÕÑÇÝ áØÝÇ ÏÞÊ ÝÑãÇííÏ ÊÇ ÝÞØ ÇÒ äæÔÊä ßáãå «äå» ÇÓÊÝÇÏå ßäíÏ");
   AnsiString MyStr=InputBox("Are you Sure?","ÂíÇ ãØãÆä åÓÊíÏ¿","Èáå");
   if(MyStr=="Èáå"){
      Table1->Active=false;
      ShowMessage("ÇÑ ÔíãÇä ÔÏíÏ ÈÏæä ÇäÌÇã ÏÇÏä åí ßÇÑí ÝÞØ Ïßãå ÎÇãæÔ ÔÏä ßÇãíæÊÑ ÑÇ ÈÒäíÏ");
      Table1->EmptyTable();
      ShowMessage("åãå ÇØáÇÚÇÊ äÇÈæÏ ÔÏäÏ");
      Table1->Active=true;
      ShowMessage("åãå ÇØáÇÚÇÊ Çß ÔÏäÏ ÏíÑ ÑÇå ÈÇÒÔÊí æÌæÏ äÏÇÑÏ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N79Click(TObject *Sender)
{
   Form6->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N2Click(TObject *Sender)
{
   Form2->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBGrid1DblClick(TObject *Sender)
{
   Table2->Active=false;
   Table2->TableName="profiles";
   Table2->Active=true;
   Form2->Panel1->Visible=true;
   Table2->RecNo=Table1->RecNo;
   Form2->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
   randomize();
   AnsiString FileName,Rand=IntToStr(rand() % 1000);
   FileName="Profiles\\AutoBackup\\"+Rand+".db";
   DeleteFile(FileName);
   CopyFile("profiles.DB",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".mb";
   DeleteFile(FileName);
   CopyFile("profiles.mb",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".px";
   DeleteFile(FileName);
   CopyFile("profiles.px",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".xg0";
   DeleteFile(FileName);
   CopyFile("profiles.xg0",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".xg1";
   DeleteFile(FileName);
   CopyFile("profiles.xg1",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".yg0";
   DeleteFile(FileName);
   CopyFile("profiles.yg0",FileName.c_str(),true);
   FileName="Profiles\\AutoBackup\\"+Rand+".yg1";
   DeleteFile(FileName);
   CopyFile("profiles.yg1",FileName.c_str(),true);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N4Click(TObject *Sender)
{
   BatchMove1->Execute();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N7Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("ÐÎíÑå ÈÇ äÇã","äÇã æÔå Ñæí ÏíÓß ÑÇ áØÝÇ æÇÑÏ ßäíÏ","äÇã ÝæáÏÑ");
   MyStr="C:\\"+MyStr;
   mkdir(MyStr.c_str());
   ShowMessage(MyStr);
   DeleteFile(MyStr+"\\profiles.DB");
   DeleteFile(MyStr+"\\profiles.mb");
   DeleteFile(MyStr+"\\profiles.px");
   DeleteFile(MyStr+"\\profiles.xg0");
   DeleteFile(MyStr+"\\profiles.xg1");
   DeleteFile(MyStr+"\\profiles.xg2");
   DeleteFile(MyStr+"\\profiles.yg0");
   DeleteFile(MyStr+"\\profiles.yg1");
   DeleteFile(MyStr+"\\profiles.yg2");

   CopyFile("profiles.DB" ,(MyStr+"\\profiles.DB").c_str(),true);
   CopyFile("profiles.mb" ,(MyStr+"\\profiles.mB").c_str(),true);
   CopyFile("profiles.px" ,(MyStr+"\\profiles.px").c_str(),true);
   CopyFile("profiles.xg0",(MyStr+"\\profiles.xg0").c_str(),true);
   CopyFile("profiles.xg1",(MyStr+"\\profiles.xg1").c_str(),true);
   CopyFile("profiles.xg2",(MyStr+"\\profiles.xg2").c_str(),true);
   CopyFile("profiles.yg0",(MyStr+"\\profiles.yg0").c_str(),true);
   CopyFile("profiles.yg1",(MyStr+"\\profiles.yg1").c_str(),true);
   CopyFile("profiles.yg2",(MyStr+"\\profiles.yg2").c_str(),true);

   ShellExecute(NULL,"open",MyStr.c_str(),NULL,NULL,SW_SHOW);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N80Click(TObject *Sender)
{
   N5Click(this);// Close all Files Button
   AnsiString MyStr=InputBox("ÐÎíÑå ÈÇ äÇã","äÇã æÔå Ñæí ÏíÓß ÑÇ áØÝÇ æÇÑÏ ßäíÏ","äÇã ÝæáÏÑ");
   MyStr="C:\\"+MyStr;
   mkdir(MyStr.c_str());
   ShowMessage(MyStr);
   DeleteFile("profiles.DB");
   DeleteFile("profiles.mb");
   DeleteFile("profiles.px");
   DeleteFile("profiles.xg0");
   DeleteFile("profiles.xg1");
   DeleteFile("profiles.xg2");
   DeleteFile("profiles.yg0");
   DeleteFile("profiles.yg1");
   DeleteFile("profiles.yg2");

   CopyFile((MyStr+"\\profiles.DB").c_str(), "profiles.DB",true);
   CopyFile((MyStr+"\\profiles.mB").c_str(), "profiles.mb",true);
   CopyFile((MyStr+"\\profiles.px").c_str(), "profiles.px",true);
   CopyFile((MyStr+"\\profiles.xg0").c_str(),"profiles.xg0",true);
   CopyFile((MyStr+"\\profiles.xg1").c_str(),"profiles.xg1",true);
   CopyFile((MyStr+"\\profiles.xg2").c_str(),"profiles.xg2",true);
   CopyFile((MyStr+"\\profiles.yg0").c_str(),"profiles.yg0",true);
   CopyFile((MyStr+"\\profiles.yg1").c_str(),"profiles.yg1",true);
   CopyFile((MyStr+"\\profiles.yg2").c_str(),"profiles.yg2",true);
   N9Click(this);//Open All Files Button
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N5Click(TObject *Sender)
{
   Table1->Active=false;
   StatusBar1->SimplePanel="ÈÇäß åÇí ÇØáÇÚÇÊí ÈÇÒ ÔÏäÏ";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N16Click(TObject *Sender)
{
   Application->Terminate();   
}
//---------------------------------------------------------------------------

