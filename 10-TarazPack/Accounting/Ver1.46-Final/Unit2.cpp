#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   //Database and Function Collection
#include "Unit2.h"   //Main Form
#include "Unit3.h"   //Kol
#include "Unit5.h"   // Moin
#include "Unit7.h"   // Sanad Hesabdary
#include "Unit8.h"   // Daftare Roozname
#include "Unit9.h"   // Tafsisli
#include "Unit10.h"  //Coding
#include "Unit11.h"  // Carts / Asnad
#include "Unit12.h"  // Carts / Asnad
#include "Unit13.h"  // Quick Repoty Collection = Û⁄Â“‰ ÒÀÕŒﬁ› õŒ„„À“›ÂŒœ
#include "Unit14.h"  // Personelly
#include "Unit15.h"  // Moarefy goroohaye tashim hazine
#include "Unit16.h"  // tashim hazine
#include "Unit17.h"  // mojoody payan dore
#include "Unit18.h"  // asnad pardakhtani
#include "Unit19.h"  // taghir dar koding
#include "Unit20.h"  // About
#include "Unit21.h"  // Some QR
#include "Unit22.h"  // Tafsili 1
#include "Unit24.h"  // Tafsili 2
#include "Unit26.h"  // Tafsili 3
#include "Unit28.h"  // Reporte Gozareshat
#include "Unit29.h"  // Reporte Systeme Check
#include "Unit31.h"  // Hoghogh Dastmozd
#include "Unit33.h"  // gozareshat
#include "Unit34.h"  // parametric
#include "Unit35.h"  // ÊÌ—«Ì‘ ”‰œ
#include "Unit36.h"  // „€«Ì—  »«‰òÌ
#include "shamsi.h"
#include "dir.h"
#include "registry.hpp"

#define Month     "Month\\"
#define DBFiles    "DBFiles\\"
#define Backup    "Backup\\"
#define Year      "1386"
#define Seperator "-"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
AnsiString SarFasl(int Sath,AnsiString ArgCode);
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{

   TRegistry *MyReg=new TRegistry;
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",false);
   if(MyReg->ReadString("IfAdmin")=="ItIsOK"){
      N135->Visible=true;
      N90->Visible=true;
      N140->Visible=true;
      N138->Visible=true;
      N94->Visible=true;
      N81->Visible=true;
      N51->Visible=true;
      N95->Visible=true;
      N85->Visible=true;
      N92->Visible=true;
      N93->Visible=true;
      N6->Visible=true;
      N25->Visible=true;
      N40->Visible=true;
      N45->Visible=true;
      N80->Visible=true;
      N78->Visible=true;
      N5->Visible=true;
      N4->Visible=true;
   }else{
      N135->Visible=false;
      N90->Visible=false;
      N140->Visible=false;
      N138->Visible=false;
      N94->Visible=false;
      N81->Visible=false;
      N51->Visible=false;
      N95->Visible=false;
      N85->Visible=false;
      N92->Visible=false;
      N93->Visible=false;
      N6->Visible=false;
      N25->Visible=false;
      N40->Visible=false;
      N45->Visible=false;
      N80->Visible=false;
      N78->Visible=false;
      N5->Visible=false;
      N4->Visible=false;
   }
   MyReg->CloseKey();
   MyReg->OpenKey("System\\SepandMinoo",false);
   Label1->Caption=MyReg->ReadString("Mahdoode");
   MyReg->CloseKey();
   delete MyReg;

}
//---------------------------------------------------------------------------
void __fastcall TForm2::N62Click(TObject *Sender)
{
   Form3->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N60Click(TObject *Sender)
{
   Form7->Label10->Caption=IntToStr(Form1->Table25->RecordCount+1);
   Form7->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N61Click(TObject *Sender)
{
   __int64 sum1=0,sum2=0;
   Form1->Table8->Filtered=false;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int temp=0;temp<T8RC;temp++){
      sum1+=Form1->Table8->FieldByName("bede")->AsInteger;
      sum2+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Form8->Label1->Caption=IntToStr(sum1);
   Form8->Label2->Caption=IntToStr(sum2);
   Form8->Label3->Caption=IntToStr(sum1-sum2);
   Form8->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N40Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("œ” —”Ì »«“—”«‰","ﬂœ »«“—”","ﬂœ »«“—”");
   if(MyStr=="asatugianudmasmatirsa")
      Form10->ShowModal();
   else ShowMessage("a*a****a****a**a***a : €Ì— „Ã«“");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N24Click(TObject *Sender)
{
   TRegistry *MyReg=new TRegistry;
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",false);
   MyReg->WriteString("Mahdoode",Label1->Caption);
   MyReg->CloseKey();
   delete MyReg;
   Form1->EvloggerClick("","Œ—ÊÃ ”—Ì⁄ «“ ‰—„ «›“«—","");
   Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N46Click(TObject *Sender)
{
   Form17->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N47Click(TObject *Sender)
{
   ShowMessage("«ê— »« ”∆Ê«· »⁄œÌ „Ê«›ﬁ ‰Ì” Ìœ ﬂ·„Â »·Â —« Å«ﬂ ﬂ‰Ìœ");
   AnsiString FN,MyStr=InputBox("¬Ì« „«Ì·Ìœ «ÿ·«⁄«  «” Â·«ﬂ –ŒÌ—Â œ— ›«Ì· ‘Ê‰œø ","Save As : –ÕÌ—Â œ— ›«Ì·","»·Â");
   if(MyStr=="»·Â"){
      MyStr=InputBox("‰«„ ›«Ì· „Ê—œ ‰Ÿ— ‘„«","–ŒÌ—Â ›«Ì·Ì «” Â·«ﬂ œ— ›«Ì·Ì »Â ‰«„","«” Â·«ﬂ");
      FN=DBFiles+MyStr+".db";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.db",FN.c_str(),true);

      FN=DBFiles+MyStr+".px";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.px",FN.c_str(),true);

      FN=DBFiles+MyStr+".xg0";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.xg0",FN.c_str(),true);

      FN=DBFiles+MyStr+".xg1";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.xg1",FN.c_str(),true);

      FN=DBFiles+MyStr+".yg0";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.yg0",FN.c_str(),true);

      FN=DBFiles+MyStr+".yg1";
      DeleteFile(FN.c_str());
      CopyFile("estehlak.yg1",FN.c_str(),true);

      Form13->QuickRep2->Preview();
      Form11->N1Click(this);
   }
   Form11->EstehlakClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N49Click(TObject *Sender)
{
   Form15->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N48Click(TObject *Sender)
{
   Form16->Mohasebe->Enabled=false;
   Form16->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N50Click(TObject *Sender)
{
   Form16->ShowModal();
   Form16->Mohasebe->Enabled=true;
   Form16->MohasebeClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N135Click(TObject *Sender)
{
   Form1->EvloggerClick("","‰«»Êœ ‘œ‰ Â„Â »«‰ﬂÂ«Ì «ÿ·«⁄« Ì","");
   AnsiString MyStr=InputBox("‰«»Êœ ‘œ‰ Â„Â ›«Ì·Â« = Œ«·Ì ‘œ‰ «“ «ÿ·«⁄« ","«ê— „Ê«›ﬁ Â” Ìœ ·ÿ›« »‰ÊÌ”Ìœ  «ÌÌœ ","øø");
   if(MyStr==" «ÌÌœ"){
      N11Click(this);// All Files Active= false
      Form1->Table3->EmptyTable();
      Form1->Table5->EmptyTable();
      Form1->Table6->EmptyTable();
      Form1->Table7->EmptyTable();
      Form1->Table8->EmptyTable();
      Form1->Table9->EmptyTable();
      Form1->Table10->EmptyTable();
      Form1->Table11->EmptyTable();
      Form1->Table12->EmptyTable();
      Form1->Table13->EmptyTable();
      Form1->Table14->EmptyTable();
      Form1->Table16->EmptyTable();
      Form1->Table17->EmptyTable();
      Form1->Table21->EmptyTable();
      Form1->Table22->EmptyTable();
      Form1->Table23->EmptyTable();
      Form1->Table24->EmptyTable();
      Form1->Table25->EmptyTable();
      Form1->Table26->EmptyTable();
      Form1->Table27->EmptyTable();
      Form1->Table28->EmptyTable();
      Form1->Table29->EmptyTable();
      Form1->Table30->EmptyTable();
      Form1->Table31->EmptyTable();
      Form1->Table33->EmptyTable();
      Form1->Table34->EmptyTable();
      Form7->Table1->EmptyTable();
      Form7->Table2->EmptyTable();
      N10Click(this);// All Files Active= true
      ShowMessage("29  ⁄œ«œ ›«Ì·Â«Ì Œ«·Ì ‘œÂ «“ œ«œÂ Â«Ì «ÿ·«⁄« Ì");
   }else{
      ShowMessage("›«Ì· Â« œ” ‰ŒÊ—œÂ »«ﬁÌ„«‰œ‰œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N10Click(TObject *Sender)
{
   Form1->EvloggerClick("","›«Ì·Â«Ì «ÿ·«⁄« Ì »«“ ‘œ‰œ","");
   Form1->Table1->Active=true;
   Form1->Table2->Active=true;
   Form1->Table3->Active=true;
   Form1->Table4->Active=true;
   Form1->Table5->Active=true;
   Form1->Table6->Active=true;
   Form1->Table7->Active=true;
   Form1->Table8->Active=true;
   Form1->Table9->Active=true;
   Form1->Table10->Active=true;
   Form1->Table11->Active=true;
   Form1->Table12->Active=true;
   Form1->Table13->Active=true;
   Form1->Table14->Active=true;
   Form1->Table15->Active=true;
   Form1->Table16->Active=true;
   Form1->Table17->Active=true;
   Form1->Table18->Active=true;
   Form1->Table19->Active=true;
   Form1->Table20->Active=true;
   Form1->Table21->Active=true;
   Form1->Table22->Active=true;
   Form1->Table23->Active=true;
   Form1->Table24->Active=true;
   Form1->Table25->Active=true;
   Form1->Table26->Active=true;
   Form1->Table27->Active=true;
   Form1->Table28->Active=true;
   Form1->Table29->Active=true;
   Form1->Table30->Active=true;
   Form1->Table31->Active=true;
   Form1->Table32->Active=true;
   Form1->Table33->Active=true;
   Form1->Table34->Active=true;
   Form7->Table1-> Active=true;
   Form7->Table2-> Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N11Click(TObject *Sender)
{
   Form1->EvloggerClick("","›«Ì·Â«Ì «ÿ·«⁄« Ì »” Â ‘œ‰œ","");
   Form1->Table1->Active=false;
   Form1->Table2->Active=false;
   Form1->Table3->Active=false;
   Form1->Table4->Active=false;
   Form1->Table5->Active=false;
   Form1->Table6->Active=false;
   Form1->Table7->Active=false;
   Form1->Table8->Active=false;
   Form1->Table9->Active=false;
   Form1->Table10->Active=false;
   Form1->Table11->Active=false;
   Form1->Table12->Active=false;
   Form1->Table13->Active=false;
   Form1->Table14->Active=false;
   Form1->Table15->Active=false;
   Form1->Table16->Active=false;
   Form1->Table17->Active=false;
   Form1->Table18->Active=false;
   Form1->Table19->Active=false;
   Form1->Table20->Active=false;
   Form1->Table21->Active=false;
   Form1->Table22->Active=false;
   Form1->Table23->Active=false;
   Form1->Table24->Active=false;
   Form1->Table25->Active=false;
   Form1->Table26->Active=false;
   Form1->Table27->Active=false;
   Form1->Table28->Active=false;
   Form1->Table29->Active=false;
   Form1->Table30->Active=false;
   Form1->Table31->Active=false;
   Form1->Table32->Active=false;
   Form1->Table33->Active=false;
   Form1->Table34->Active=false;
   Form7->Table1-> Active=false;
   Form7->Table2-> Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N123Click(TObject *Sender)
{
   Form14->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N23Click(TObject *Sender)
{
   Form1->EvloggerClick("","Œ—ÊÃ „Êﬁ ","");
   Form1->Edit1->Text="";
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N138Click(TObject *Sender)
{
   Form1->Table8->Active=false;
   Form35->ShowModal();
//   RoozT3ToGozClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N34Click(TObject *Sender)
{
   Form20->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N140Click(TObject *Sender)
{
   Form1->EvloggerClick("","‰«»Êœ ﬂ—œ‰ Â„Â «ÿ·«⁄«  ﬂœÌ‰ê","");
   AnsiString MyStr=InputBox("‰«»ÊœÌ €Ì— ﬁ«»· »«“Ì«»Ì òœÌ‰ê","«ê— „Ê«›ﬁ Â” Ìœ ·ÿ›« »‰ÊÌ”Ìœ òœÌ‰ê","êœÌ‰êøø");
   if(MyStr=="òœÌ‰ê"){
      Form1->Table1->Active=false;
      Form1->Table2->Active=false;
      Form1->Table4->Active=false;
      Form1->Table15->Active=false;
      Form1->Table18->Active=false;
      Form1->Table19->Active=false;
      Form1->Table20->Active=false;
      Form1->Table1->EmptyTable();
      Form1->Table2->EmptyTable();
      Form1->Table4->EmptyTable();
      Form1->Table15->EmptyTable();
      Form1->Table18->EmptyTable();
      Form1->Table19->EmptyTable();
      Form1->Table20->EmptyTable();
      Form1->Table1->Active=true;
      Form1->Table2->Active=true;
      Form1->Table4->Active=true;
      Form1->Table15->Active=true;
      Form1->Table18->Active=true;
      Form1->Table19->Active=true;
      Form1->Table20->Active=true;
      ShowMessage("«ÿ·«⁄«  ﬂœÌ‰ê Â„êÌ Å«ﬂ ‘œ‰œ");
   }else{
      ShowMessage("›«Ì· Â« œ” ‰ŒÊ—œÂ »«ﬁÌ„«‰œ‰œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N57Click(TObject *Sender)
{
   Form21->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N142Click(TObject *Sender)
{
   Form21->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N143Click(TObject *Sender)
{
   Form21->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm2::N52Click(TObject *Sender)
{
// taraz kol
   __int64 bede=0,best=0;
   int T30RC;
   RoozT3ToGozClick(this);
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;
   int T2RC =Form1->Table2->RecordCount;
   Form1->Table2->First();
   for(int t2c=0; t2c < T2RC ;t2c++){
      Form1->Table30->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"'";
      Form1->Table30->Filtered=true;
      bede=0;best=0;
      T30RC=Form1->Table30->RecordCount;
      for(int t30c=0;t30c < T30RC ;t30c++){
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=Form1->Table2->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=Form1->Table2->FieldByName("Name")->AsString;
      if(bede>best){
         Form1->Table31->FieldByName("Manb")->AsInteger=(bede-best);
         Form1->Table31->FieldByName("Mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("Manb")->AsInteger=0;
         Form1->Table31->FieldByName("Mand")->AsInteger=-bede+best;
      }
      Form1->Table31->Post();
      Form1->Table2->Next();
   }
   Form1->Table30->Filtered=false; // ghablan true bood alaki kerdamesh false
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t31c=0;t31c < T31RC ;t31c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   Form28->QRLabel10->Caption=IntToStr(bede);
   Form28->QRLabel11->Caption=IntToStr(best);
   Form28->TarikhLabel1->Caption=Form2->Label1->Caption;
   Form28->QuickRep1->Preview();
}
#pragma warn +aus
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm2::N53Click(TObject *Sender)
{
//taraz moin
   __int64 bede=0,best=0,bagh;
   int T4RC,T30RC,k,m,counter;

   T4RC=Form1->Table4->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table4->First();
   for(m=0;m<T4RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table4->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table4->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      for(bagh=0,counter=0;counter<T30RC;counter++){
         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table4->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table4->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table4->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Sarfasl")->AsString=SarFasl(1,Form1->Table4->FieldByName("Kol")->AsString);
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table4->FieldByName("Name")->AsString;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table4->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   Form28->QRLabel21->Caption=IntToStr(bede);
   Form28->QRLabel22->Caption=IntToStr(best);
   Form28->TarikhLabel2->Caption=Form2->Label1->Caption;
   Form28->QuickRep2->Preview();
}
#pragma warn +aus
//---------------------------------------------------------------------------
void __fastcall TForm2::N141Click(TObject *Sender)
{
//t1
   __int64 bede,best,bagh;
   int counter,T18RC=Form1->Table18->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table18->First();
   for(int m=0;m<T18RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table18->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table18->FieldByName("Moin")->AsString+
                      "' AND T1='"  +Form1->Table18->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      int T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      for(bagh=0,counter=0;counter<T30RC;counter++){
//         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bagh+=Form1->Table30->FieldByName("Bede")->AsInteger-Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table18->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table18->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table18->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=    Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Sarfasl")->AsString=SarFasl(2,Form1->Table18->FieldByName("Moin")->AsString);
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table18->FieldByName("Name")->AsString;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table18->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   Form28->QRLabel32->Caption=IntToStr(bede);
   Form28->QRLabel33->Caption=IntToStr(best);
   Form28->TarikhLabel3->Caption=Form2->Label1->Caption;
   Form28->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N216Click(TObject *Sender)
{
//t2
   __int64 bede,best,bagh;
   int counter,T19RC=Form1->Table19->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table19->First();
   for(int m=0;m<T19RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table19->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table19->FieldByName("Moin")->AsString+
                      "' AND T1='"  +Form1->Table19->FieldByName("T1"  )->AsString+
                      "' AND T2='"  +Form1->Table19->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      int T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      for(bagh=0,counter=0;counter<T30RC;counter++){
//         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bagh+=Form1->Table30->FieldByName("bede")->AsInteger-Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table19->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table19->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin" )->AsString= Form1->Table19->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=    Form1->Table19->FieldByName("T1")->AsString;
      Form1->Table31->FieldByName("T2")->AsString=    Form1->Table19->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table19->FieldByName("Name")->AsString;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table19->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   Form28->QRLabel32->Caption=IntToStr(bede);
   Form28->QRLabel33->Caption=IntToStr(best);
   Form28->TarikhLabel3->Caption=Form2->Label1->Caption;
   Form28->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N316Click(TObject *Sender)
{
//t3
   __int64 bede,best,bagh;
   int counter,T20RC=Form1->Table20->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table20->First();
   for(int m=0;m<T20RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table20->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table20->FieldByName("Moin")->AsString+
                      "' AND T1='" +Form1->Table20->FieldByName("T1"  )->AsString+
                      "' AND T2='" +Form1->Table20->FieldByName("T2"  )->AsString+
                      "' AND Title='"+ Form1->Table20->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      int T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      for(bagh=0,counter=0;counter<T30RC;counter++){
//         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bagh+=Form1->Table30->FieldByName("bede")->AsInteger-Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=Form1->Table20->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=Form1->Table20->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin" )->AsString=Form1->Table20->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=Form1->Table20->FieldByName("T1")->AsString;
      Form1->Table31->FieldByName("T2")->AsString=Form1->Table20->FieldByName("T2")->AsString;
      Form1->Table31->FieldByName("T3")->AsString=Form1->Table20->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=Form1->Table20->FieldByName("Name")->AsString;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table20->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   Form28->QRLabel32->Caption=IntToStr(bede);
   Form28->QRLabel33->Caption=IntToStr(best);
   Form28->TarikhLabel3->Caption=Form2->Label1->Caption;
   Form28->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N51Click(TObject *Sender)
{
   AnsiString myDate;
   int counter,T8RC=Form1->Table8->RecordCount;
   Form1->Table8->Filtered=false;

   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("1-Farvardin.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"01";
   Form1->Table8->First();
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
//   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("2-Ordibehesht.DB");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
//   myDate=Year+AnsiString(Seperator)+"02";
   myDate="02";
   Form1->Table8->First();
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(6,2)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("3-Khordad.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"03";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("4-Tir.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"04";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("5-Mordad.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"05";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("6-Shahrivar.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"06";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("7-Mehr.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"07";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("8-Aban.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"08";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("9-Azar.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"09";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("10-Dey.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"10";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("11-Bahman.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"11";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   Form1->CalendarTable->Edit();
//   Form1->CalendarTable->Post();
   Form1->CalendarTable->Refresh();


   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=Month+AnsiString("12-Esfand.db");
   Form1->CalendarTable->EmptyTable();
   Form1->CalendarTable->Active=true;
   myDate=Year+AnsiString(Seperator)+"12";
   Form1->Table8->First();
   Form1->Table8->Filtered=false;
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Shar")->AsString!="" && Form1->Table8->FieldByName("Date")->AsString.SubString(1,7)==myDate){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->CalendarTable->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->CalendarTable->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->CalendarTable->Post();
      }
      Form1->Table8->Next();
   }
//   RoozT3ToGozClick(this);
   ShowMessage("›«Ì·  ﬁÊÌ„ ”«Œ Â Ê –ŒÌ—Â ‘œ");
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm2::RoozT3ToGozClick(TObject *Sender)
{
   __int64 bede=0,best=0;
   int counter,bagh;

   // az rooznameh be Tafsili3
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table30->Active=false;
   Form1->Table30->EmptyTable();
   Form1->Table30->Active=true;
   Form1->Table8->First();
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Rn")->AsString!=""){
         Form1->Table30->Insert();
         Form1->Table30->FieldByName("Radif")->AsString= Form1->Table8->FieldByName("Rn")->AsString;
         Form1->Table30->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->Table30->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->Table30->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->Table30->FieldByName("T1")->AsString=    Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->Table30->FieldByName("T2")->AsString=    Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->Table30->FieldByName("Title")->AsString= Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->Table30->FieldByName("ShrozRez")->AsString="";
         Form1->Table30->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->Table30->FieldByName("Atf")->AsString=   "";
         Form1->Table30->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         Form1->Table30->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         Form1->Table30->FieldByName("Mahi")->AsString=  "";
         Form1->Table30->FieldByName("Bagh")->AsString=  Form1->Table8->FieldByName("Bede")->AsInteger-Form1->Table8->FieldByName("Best")->AsInteger;
         Form1->Table8->Next();
      }
   }
//   ShowMessage("Ìò ”Ê„ «“ ⁄„·Ì«  «‰Ã«„ Å–Ì—› ");
   T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("Bede")->AsString=="" && Form1->Table8->FieldByName("Shar")->AsString=="" ){
         Form1->Table8->Delete();
      }
      Form1->Table8->Next();
   }
//   ShowMessage("œÊ ”Ê„ «“ ⁄„·Ì«  «‰Ã«„ Å–Ì—› ");
   // taraz kol
   int T30RC=Form1->Table30->RecordCount;
   Form1->Table30->First();// tafsili 3
   for(counter=0;counter<T30RC;counter++){
      bede=Form1->Table30->FieldByName("bede")->AsInteger;
      best=Form1->Table30->FieldByName("best")->AsInteger;
      bagh=bede-best;
      Form1->Table30->Edit();
      if(bagh>0){
         Form1->Table30->FieldByName("Mahi")->AsString="»œ";
         Form1->Table30->FieldByName("bagh")->AsInteger=bagh;
      }else{
         Form1->Table30->FieldByName("Mahi")->AsString="»”";
         Form1->Table30->FieldByName("bagh")->AsInteger=bagh;
      }
      Form1->Table30->Post();
      Form1->Table30->Next();
   }
//   ShowMessage("ò· ⁄„·Ì«  »« „Ê›ﬁÌ  »Â « „«„ —”Ìœ");
}
#pragma warn +aus
//---------------------------------------------------------------------------
AnsiString SarFasl(int Sath,AnsiString ArgCode){
   if(Sath==1){
      Form1->Table2->SetKey();
      Form1->Table2->FieldByName("Code")->AsString=ArgCode;
      Form1->Table2->GotoKey();
      return(Form1->Table2->FieldByName("Name")->AsString);
   }else if(Sath==2){
      Form1->Table4->Filter="Kol='"+Form1->Table18->FieldByName("Kol")->AsString+"'";
      Form1->Table4->Filtered=true;
      Form1->Table4->SetKey();
      Form1->Table4->FieldByName("Code")->AsString=ArgCode;
      Form1->Table4->GotoKey();
      Form1->Table4->Filtered=false;
      return(Form1->Table4->FieldByName("Name")->AsString);
   }else if(Sath==3){
   }else if(Sath==4){
   }else if(Sath==5){
   }else{
   }
   return("");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N83Click(TObject *Sender)
{
   Form31->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N32Click(TObject *Sender)
{
   if(FileExists("stp.exe"))
      ShellExecute(NULL,NULL,"stp.exe",NULL,NULL,SW_SHOW);
   else
      ShowMessage("›«Ì· œ—»«—Â ‘—ò  œ— —Ì‘Â Ã«—Ì Ì«›  ‰‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N15Click(TObject *Sender)
{
   //new user
   AnsiString UserName=InputBox("New Username/Username","ﬂ«—»— ÃœÌœ","‰«„ ﬂ«—»—Ì ÃœÌœ ·ÿ›«");
   AnsiString Password=InputBox("New Username/Password","ﬂ«—»— ÃœÌœ","ﬂ·„Â ⁄»Ê—/—„“");
   AnsiString Status=  InputBox("New Username/Status", "ﬂ«—»— ÃœÌœ","Ê÷⁄Ì ");
   Form1->Table32->SetKey();
   Form1->Table32->FieldByName("UserName")->AsString=UserName;
   if(false==Form1->Table32->GotoKey()){
      Form1->Table32->Insert();
      Form1->Table32->FieldByName("UserName")->AsString=UserName;
      Form1->Table32->FieldByName("Password")->AsString=Password;
      Form1->Table32->FieldByName("Status")->AsString=Status;
      Form1->Table32->Post();
   }else{
      ShowMessage("«Ì‰ ‰«„ «“ ﬁ»· „ÊÃÊœ »ÊœÂ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N16Click(TObject *Sender)
{
   //list user
   int T32RC=Form1->Table32->RecordCount;
   AnsiString MyStr="";
   Form1->Table32->First();
   for(int temp=0;temp<T32RC;temp++){
      MyStr+=Form1->Table32->FieldByName("UserName")->AsString;
      Form1->Table32->Next();
      MyStr+="\n";
   }
   ShowMessage(MyStr);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N18Click(TObject *Sender)
{
   //delete user
   AnsiString UserName=InputBox("New Username/Username","ﬂ«—»— ÃœÌœ","‰«„ ﬂ«—»—Ì ÃœÌœ ·ÿ›«");
   Form1->Table32->SetKey();
   Form1->Table32->FieldByName("UserName")->AsString=UserName;
   if(false==Form1->Table32->GotoKey()){
      Form1->Table32->Delete();
      ShowMessage("«Ì‰ ‰«„ Õ–› ‘œ");
   }else ShowMessage("ç‰Ì‰ ‰«„Ì Ì«›  ‰‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N38Click(TObject *Sender)
{
   ShowMessage("⁄„·Ì«  “„«‰êÌ— «”  ·ÿ›« ’»— ò‰Ìœ");
   Form1->Table8->Filtered=false;
   __int64 bede=0,best=0;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int counter=0;counter<T8RC;counter++){
      if(Form1->Table8->FieldByName("bede")->AsString==""){
         Form1->Table8->Edit();
         Form1->Table8->FieldByName("bede")->AsInteger=0;
         Form1->Table8->Post();
      }
      if(Form1->Table8->FieldByName("best")->AsString==""){
         Form1->Table8->Edit();
         Form1->Table8->FieldByName("best")->AsInteger=0;
         Form1->Table8->Post();
      }
      bede+=Form1->Table8->FieldByName("bede")->AsInteger;
      best+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Form9->QRLabel10->Caption=IntToStr(bede);
   Form9->QRLabel11->Caption=IntToStr(best);
   Form9->QRLabel1->Caption="ê“«—‘ ç«ÅÌ Â„Â œ› — —Ê“‰«„Â";
   Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
   Form9->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N36Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("œÌœ‰ ò· Ì« »Œ‘Ì «“ œ› — —Ê“‰«„Â","›Ì· — »— «”«”  «—ÌŒ"," «—ÌŒ »— «”«” ‘ÌÊÂ ÊÌ‰œÊ“Ì");
   Form1->Table8->Filter="Date='"+MyStr+"'";;
   Form1->Table8->Filtered=true;

   __int64 bede=0,best=0;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int counter=0;counter<T8RC;counter++){
      bede+=Form1->Table8->FieldByName("bede")->AsInteger;
      best+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Form9->QRLabel10->Caption=IntToStr(bede);
   Form9->QRLabel11->Caption=IntToStr(best);
   Form9->QRLabel1->Caption="ê“«—‘ »Œ‘Ì «“ œ› — —Ê“‰«„Â »— «”«”  «—ÌŒ";
   Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
   Form9->QuickRep1->Preview();
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N37Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("œÌœ‰ ò· Ì« »Œ‘Ì «“ œ› — —Ê“‰«„Â","›Ì· — »— «”«” ‘„«—Â ‘‰œ","‘„«—Â ”‰œ");
   Form1->Table8->Filter="Snd='"+MyStr+"'";;
   Form1->Table8->Filtered=true;

   __int64 bede=0,best=0;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int counter=0;counter<T8RC;counter++){
      bede+=Form1->Table8->FieldByName("bede")->AsInteger;
      best+=Form1->Table8->FieldByName("best")->AsInteger;
      Form1->Table8->Next();
   }
   Form9->QRLabel10->Caption=IntToStr(bede);
   Form9->QRLabel11->Caption=IntToStr(best);
   Form9->QRLabel1->Caption="ê“«—‘ »Œ‘Ì «“ œ› — —Ê“‰«„Â »— «”«” ‘„«—Â ”‰œ";
   Form9->TarikhLabel1->Caption=Form2->Label1->Caption;
   Form9->QuickRep1->Preview();
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N67Click(TObject *Sender)
{
   ShowMessage("⁄„·Ì«  “„«‰êÌ— «”  ·ÿ›« ’»—ò‰Ìœ");
   Form1->Table33->Active=false;
   Form1->Table33->EmptyTable();
   Form1->Table33->Active=true;

   AnsiString From=InputBox("«“ ”‰œ »Â ‘„«—Â -  « ”‰œ »Â ‘„«—Â","‘„«—Â ”‰œ ¬€«“Ì‰","1");
   AnsiString ToTo=InputBox("«“ ”‰œ »Â ‘„«—Â -  « ”‰œ »Â ‘„«—Â","‘„«—Â ”‰œ Å«Ì«‰Ì","øøø");


   Form1->Table8->Filter="Snd>="+From+" AND Snd<="+ToTo+"";
   Form1->Table8->Filtered=true;
   Form1->Table33->BatchMove(Form1->Table8,batCopy);
   int T33RC=Form1->Table33->RecordCount;
   int count;
   __int64 sum1=0,sum2=0;
   Form1->Table33->First();
   for(count=0;count<T33RC;count++){
      sum1+=Form1->Table33->FieldByName("best")->AsInteger;
      sum2+=Form1->Table33->FieldByName("best")->AsInteger;
      Form1->Table33->Next();
   }

   Form9->QRLabel14->Caption=IntToStr(sum2);//bede
   Form9->QRLabel15->Caption=IntToStr(sum1);//best
   Form9->QRLabel29->Caption="ê“«—‘ «“ ”‰œ  « ”‰œ";
   Form9->TarikhLabel2->Caption=Form2->Label1->Caption;
   Form9->QuickRep2->Preview();
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N55Click(TObject *Sender)
{
   Form19->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N63Click(TObject *Sender)
{
   Form34->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N93Click(TObject *Sender)
{
   Form13->QuickRep3->Preview();
   TRegistry *MyReg=new TRegistry;
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",false);
   MyReg->WriteString("IfAdmin","ItIsOK");
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N45Click(TObject *Sender)
{
   AnsiString FN;
   int start , end;
   start=StrToInt(InputBox("¬€«“ «“ ”‰œ","‘„«—Â ¬€«“Ì‰ ·ÿ›«","1"));
   end = StrToInt(InputBox("Å«Ì«‰ »Â ”‰œ","‘„«—Â ”‰œ Å«Ì«‰Ì ·ÿ›«","øøø"));
   Form1->Table8->Active=true;
   Form1->Table8->Filtered=false;
   for(int temp=start;temp<=end;temp++){
      Form1->Table8->Filter="Snd="+IntToStr(temp)+"";
      Form1->Table8->Filtered=true;
      Form1->Table33->BatchMove(Form1->Table8,batCopy);
      Form1->Table33->Edit();
      Form1->Table33->Post();
      Form1->Table33->Active=false;

      FN=DBFiles+IntToStr(temp)+".db";
      CopyFile("roozfilt.DB",FN.c_str(),true);
      FN=DBFiles+IntToStr(temp)+".px";
      CopyFile("roozfilt.px",FN.c_str(),true);
      Form1->Table33->Active=true;
      Form1->Table8->Next();
   }
   ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ- ÊÃÂ œ«‘ Â »«‘Ìœ òÂ «ê— ‘„«—Â ¬‰ «“ ﬁ»· „ÊÃÊœ »«‘œ ò«—Ì «‰Ã«„ ‰‘œÂ");
   Form1->Table33->Tag=33;
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N80Click(TObject *Sender)
{
   AnsiString FN;
   int start , end , bede , best , counter;
   if(InputBox("truly?","Yes/No","YES")=="YES"){
      start=StrToInt(InputBox("¬€«“ «“ ”‰œ","‘„«—Â ¬€«“Ì‰ ·ÿ›«","1"));
      end = StrToInt(InputBox("Å«Ì«‰ »Â ”‰œ","‘„«—Â ”‰œ Å«Ì«‰Ì ·ÿ›«","øøø"));
      for(int temp=start;temp<=end;temp++){
         Form1->Table33->Active=false;
         FN=DBFiles+IntToStr(temp)+".db";
         Form1->Table33->TableName=FN;
         Form1->Table33->Active=true;
         int RC=Form1->Table33->RecordCount;
         bede=best=0;
         for(counter=0;counter<RC;counter++){
            bede+=Form1->Table33->FieldByName("bede")->AsInteger;
            best+=Form1->Table33->FieldByName("bede")->AsInteger;
            Form1->Table33->Next();
         }
         FN="«Ì‰ ”‰œ  —«“ ‰Ì” :"+IntToStr(temp);
         if(bede!=best)ShowMessage(FN);
      }
      ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N91Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("Password Protect","asa","a*a*");
   if(MyStr=="asatugianudmasmatirsa" || MyStr=="‘”‘›⁄·Â‘œ⁄Ì∆‘”∆‘›Âﬁ”‘"){
      N135->Visible=true;
      N138->Visible=true;
      N140->Visible=true;
      N51->Visible=true;
      N81->Visible=true;
      N85->Visible=true;
      N92->Visible=true;
      N93->Visible=true;
      N94->Visible=true;
      N95->Visible=true;
      N6->Visible=true;
   }else Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N95Click(TObject *Sender)
{
      Form1->Table8->Active=false;
      Form1->Table8->EmptyTable();
      Form1->Table8->Active=true;

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("1-Farvardin.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("›—Ê—œÌ‰");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("2-Ordibehesht.DB");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("«—œÌ»Â‘ ");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("3-Khordad.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("Œ—œ«œ");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("4-Tir.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage(" Ì—");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("5-Mordad.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("„—œ«œ");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("6-Shahrivar.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("‘Â—ÌÊ—");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("7-Mehr.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("„Â—");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("8-Aban.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("¬»«‰");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("9-Azar.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("¬–—");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("10-Dey.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("œÌ");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("11-Bahman.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("»Â„‰");
//      }

      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=Month+AnsiString("12-Esfand.db");
      Form1->CalendarTable->Active=true;
//      if(2>Form1->CalendarTable->RecordCount){
         BatchMove1->Execute();
         ShowMessage("«”›‰œ");
//      }

      Form1->Table8->Refresh();
      Form1->Table8->Active=false;
      Form1->Table8->Active=true;
      RoozT3ToGozClick(this);
      ShowMessage(" ﬁÊÌ„ »Â —Ê“‰«„Â  »œÌ· ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N94Click(TObject *Sender)
{
   //ezafe be ebteda
   ShowMessage("Õ „« «“ œ› — «Ê·ÌÂ ‰”ŒÂ Å‘ Ì»«‰ œ«‘ Â »«‘Ìœ “Ì—« «ÿ·«⁄«  ¬‰ «“ »Ì‰ ŒÊ«Âœ —› ");
   if(IDYES==MessageBox(NULL,"«÷«›Â ‘œ‰ «ÿ·«⁄«  Ìò œ› — —Ê“‰«„Â »« «Ì‰ ”Ì” „","Ì« »« «Ì‰ ⁄„·Ì«  „Ê«›ﬁÌœø",MB_YESNO)){
      if(OpenDialog1->Execute()){
         Form1->CalendarTable->Active=false;
         Form1->CalendarTable->TableName=OpenDialog1->FileName;
         BatchMove1->Source=Form1->Table8;
         BatchMove1->Destination=Form1->CalendarTable;
         BatchMove1->Mode=batAppend;
         BatchMove1->Execute();
         Form1->Table8->Active=false;
         Form1->Table8->EmptyTable();
         Form1->Table8->BatchMove(Form1->CalendarTable,batCopy);
         Form1->Table8->Active=true;
         RoozT3ToGozClick(this);
         ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ œ›« — —« çò ò‰Ìœ");
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N81Click(TObject *Sender)
{
   //ezafe be Enteha
   int Rn,Snd;
   if(IDYES==MessageBox(NULL,"«÷«›Â ‘œ‰ «ÿ·«⁄«  Ìò œ› — —Ê“‰«„Â »« «Ì‰ ”Ì” „","Ì« »« «Ì‰ ⁄„·Ì«  „Ê«›ﬁÌœø",MB_YESNO)){
      if(OpenDialog1->Execute()){
         Form1->CalendarTable->Active=false;
         Form1->CalendarTable->TableName=OpenDialog1->FileName;
//         Source         Form1->CalendarTable;
//         Destination    Form1->Table8;
         Form1->CalendarTable->Active=true;
         int CTRC=Form1->CalendarTable->RecordCount;
         Form1->CalendarTable->First();
         Form1->Table8->Last();
         Snd=Form1->Table8->FieldByName("Snd")->AsInteger;
         for(int counter=0;counter<CTRC;counter++){
            Form1->Table8->Last();
            Rn=   Form1->Table8->FieldByName("Rn")->AsInteger;
            Rn++;
            Form1->Table8->Insert();
            Form1->Table8->FieldByName("Rn")->AsString=Rn;
            Form1->Table8->FieldByName("Date")->AsString=Form1->CalendarTable->FieldByName("Date")->AsString      ;
            Form1->Table8->FieldByName("Kol")->AsString= Form1->CalendarTable->FieldByName("Kol")->AsString       ;
            Form1->Table8->FieldByName("Moin")->AsString=Form1->CalendarTable->FieldByName("Moin")->AsString      ;
            Form1->Table8->FieldByName("Tf1")->AsString= Form1->CalendarTable->FieldByName("Tf1")->AsString       ;
            Form1->Table8->FieldByName("Tf2")->AsString= Form1->CalendarTable->FieldByName("Tf2")->AsString       ;
            Form1->Table8->FieldByName("Tf3")->AsString= Form1->CalendarTable->FieldByName("Tf3")->AsString       ;
            Form1->Table8->FieldByName("Snd")->AsInteger=Snd+Form1->CalendarTable->FieldByName("Snd")->AsInteger  ;
            Form1->Table8->FieldByName("Shar")->AsString=Form1->CalendarTable->FieldByName("Shar")->AsString      ;
            Form1->Table8->FieldByName("Comment")->AsString=Form1->CalendarTable->FieldByName("Comment")->AsString;
            Form1->Table8->FieldByName("Bede")->AsString=Form1->CalendarTable->FieldByName("Bede")->AsString      ;
            Form1->Table8->FieldByName("Best")->AsString=Form1->CalendarTable->FieldByName("Best")->AsString      ;
            Form1->Table8->FieldByName("Kind")->AsString=Form1->CalendarTable->FieldByName("Kind")->AsString      ;
            Form1->Table8->Post();
            Form1->CalendarTable->Next();
         }
         RoozT3ToGozClick(this);
         ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ œ›« — —« çò ò‰Ìœ");
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N13Click(TObject *Sender)
{
   //ijad noskhe poshtiban (BackUp)
   AnsiString Parameter,UserInput=InputBox("«ÌÃ«œ ‰”ŒÂ ÅÌ Ì»«‰","·ÿ›« ‰«„Ì »—«Ì «Ì‰ ‰”ŒÂ «Œ Ì«— »›—„«ÌÌœ",Form1->Label2->Caption);
   AnsiString DIR="Backup\\";
   ShellExecute(NULL,NULL,"backup.bat",NULL,NULL,SW_HIDE);
   CopyFile("tempback.rar",(DIR+UserInput+".rar").c_str(),false);

   ShowMessage("‰”ŒÂ Å‘ Ì»«‰ »Â ’Ê—  ›«Ì· ›‘—œÂ ——  ÂÌÂ ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N74Click(TObject *Sender)
{
   if(N135->Visible==true){
      N4->Visible=true;
      N5->Visible=true;
      N25->Visible=true;
      N40->Visible=true;
      N45->Visible=true;
      N80->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N3Click(TObject *Sender)
{
   if(IDYES==MessageBox(NULL," ‘òÌ· ”«· „«·Ì ÃœÌœ »« »«Ìê«‰Ì «ÿ·«⁄«  ﬁœÌ„Ì","Ì« »« «Ì‰ ⁄„·Ì«  „Ê«›ﬁÌœø",MB_YESNO)){
      AnsiString MyStr=InputBox("”«· „«·Ì ﬁœÌ„Ì »Â çÂ ‰«„Ì »«Ìê«‰Ì ‘Êœø","‰«„ ”«· „«·Ì ﬁœÌ„Ì —ÊÌ œÌ”ò","‰«„ „ÿ«»ﬁ ﬁÊ«‰Ì‰ ÊÌ‰œÊ“Ì");
      mkdir((Backup+MyStr).c_str());
      ShellExecute(NULL,NULL,"backup.bat",NULL,NULL,SW_HIDE);
      MoveFile("tempback.rar",(Backup+MyStr).c_str());
      CopyFile("tempback.rar",(Backup+MyStr).c_str(),false);
      DeleteFile("tempback.rar");
      N135Click(this);
      N140Click(this);
      ShowMessage("« „«„ ⁄„·Ì« ...");
   }
}
//---------------------------------------------------------------------------
/*
   ShowMessage("⁄„·Ì«  “„«‰êÌ— «”  ·ÿ›« ’»—ò‰Ìœ");
   Form1->Table33->Active=false;
   Form1->Table33->EmptyTable();
   Form1->Table33->Active=true;

   AnsiString From=InputBox("«“  «—ÌŒ  «  «—ÌŒ"," «—ÌŒ ¬€«“","1386/1/1");
   AnsiString ToTo=InputBox("«“  «—ÌŒ  «  «—ÌŒ"," «—ÌŒ Å«Ì«‰","1386/12/30");
   int temp=0,az=0,ta=0;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(temp=0;temp<T8RC;temp++){
      if(Form1->Table8->FieldByName("Date")->AsString==From){
         az=Form1->Table8->FieldByName("Rn")->AsInteger;
         break;
      }
      Form1->Table8->Next();
   }
   for(temp=az;temp<T8RC;temp++){
      if(Form1->Table8->FieldByName("Date")->AsString==ToTo){
         ta=Form1->Table8->FieldByName("Rn")->AsInteger;
         break;
      }
      Form1->Table8->Next();
   }
   // az ta moshakhase
   int sum1=0,sum2=0;
   Form1->Table8->First();
   for(temp=0;temp<T8RC;temp++){
      if(Form1->Table8->FieldByName("Rn")->AsString>=az && Form1->Table8->FieldByName("Rn")->AsString<ta){
         Form1->Table33->Insert();
         Form1->Table33->FieldByName("Rn")->AsString=    Form1->Table8->FieldByName("Rn")->AsString;
         Form1->Table33->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
         Form1->Table33->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
         Form1->Table33->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
         Form1->Table33->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
         Form1->Table33->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
         Form1->Table33->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
         Form1->Table33->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
         Form1->Table33->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
         Form1->Table33->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
         sum1+=Form1->Table33->FieldByName("Bede")->AsInteger;
         Form1->Table33->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
         sum2+=Form1->Table33->FieldByName("Best")->AsInteger;
         Form1->Table33->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
         Form1->Table33->Post();
      }
      Form1->Table8->Next();
   }
   Form9->QRLabel14->Caption=IntToStr(sum2);
   Form9->QRLabel15->Caption=IntToStr(sum1);
   Form9->QRLabel29->Caption="ê“«—‘ «“  «—ÌŒ  «  «—ÌŒ";
   Form9->QuickRep2->Preview();
*/
//---------------------------------------------------------------------------
void __fastcall TForm2::N5Click(TObject *Sender)
{
   AnsiString FN;
   int start , end;
   start=StrToInt(InputBox("¬€«“ «“ ”‰œ","‘„«—Â ¬€«“Ì‰ ·ÿ›«","1"));
   end = StrToInt(InputBox("Å«Ì«‰ »Â ”‰œ","‘„«—Â ”‰œ Å«Ì«‰Ì ·ÿ›«","øøø"));
   Form1->Table8->Filtered=false;
   Form1->Table8->Active=false;
   Form1->Table8->EmptyTable();
   Form1->Table8->Active=true;

   for(int temp=start;temp<=end;temp++){
      Form1->Table33->Active=false;
      FN=DBFiles+IntToStr(temp)+".db";
      Form1->Table33->TableName=FN;
      Form1->Table33->Active=true;
      Form1->Table8->BatchMove(Form1->Table33,batAppend);
   }
   ShowMessage("ç”»Ìœ‰ ›«Ì·Â« «‰Ã«„ ‘œ - ”«Œ ‰  ›÷Ì·Ì ”Â ‘—Ê⁄ ŒÊ«Âœ ‘œ");
   RoozT3ToGozClick(this);
   ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ");
   Form1->Table33->Tag=34;
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N6Click(TObject *Sender)
{
   Form1->Table8->Active=true;
   Form1->Table8->Filtered=false;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int temp=1;temp<=T8RC;temp++){
      Form1->Table8->Edit();
      Form1->Table8->FieldByName("Rn")->AsInteger=temp;
      Form1->Table8->Post();
      Form1->Table8->Next();
   }
   ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N7Click(TObject *Sender)
{
   AnsiString VerStr;
   VerStr="First Version Released in 1385 Iranian Calendar by Borland C++Builder 5";
   VerStr+="\n";
   VerStr+="Second Version is on the way...";
   VerStr+="\n";
   VerStr+="Current Version is Exactly : "+Form1->Label6->Caption;
   ShowMessage(VerStr);
}
//---------------------------------------------------------------------------
void MyFileCopy(AnsiString Src,AnsiString Dest){
   DeleteFile(Dest.c_str());
   CopyFile(Src.c_str(),Dest.c_str(),false);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N8Click(TObject *Sender)
{
/*
   if(N8->Tag!=123){
      MyFileCopy("rooz.db","emrooz.db");
      MyFileCopy("rooz.px","emrooz.px");
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName="emrooz.db";
      Form1->Table8->Active=true;
      Form1->Table8->Filter="Date='"+Form1->Label2->Caption+"'";
      Form1->Table8->Filtered=true;
      Form1->CalendarTable->BatchMove(Form1->Table8,batCopy);
      Form1->Table8->Active=false;
      Form1->Table8->TableName="emrooz.db";
      Form1->Table8->Active=true;
/*      MyFileCopy("rooz.db","emrooz.db");
      MyFileCopy("rooz.px","emrooz.px");
      Form1->Table8->Active=false;
      Form1->Table8->TableName="emrooz.db";
      Form1->Table8->Active=true ;
      Form1->Table8->Filter="Date='"+Form1->Label2->Caption+"'";
      Form1->Table8->Filtered=true;
      N8->Tag=123;
///*
      ShowMessage("·ÿ›« Å” «“ ê—› ‰ ê“«—‘«  »Â «Ì‰ ﬁ”„  »—ê—œÌœ");
   }else{
      Form1->Table8->Active=false;
      Form1->Table8->TableName="rooz.db";
      Form1->Table8->Active=true ;
      Form1->CalendarTable->Active=false;
      Form1->Table8->Filtered=false;
      N8->Tag=0;
      DeleteFile("emrooz.db");
      DeleteFile("emrooz.px");
      ShowMessage("œ›« — »Â Õ«·  „⁄„Ê·Ì »—ê‘ ‰œ");
   }*/
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N17Click(TObject *Sender)
{
   AnsiString MyStr=InputBox(" ÂÌÂ ‰”ŒÂ Å‘ Ì»«‰ ›ﬁÿ «“ ›«Ì· —Ê“‰«„Â","·ÿ›« ‰«„ „‰«”»Ì —« «‰ Œ«» »›—„«ÌÌœ","138x-??-??-hh-mm");
   AnsiString FileName=Backup+MyStr+".db";
   DeleteFile(FileName.c_str());
   CopyFile("rooz.db",FileName.c_str(),false);
   FileName=Backup+MyStr+".px";
   DeleteFile(FileName.c_str());
   CopyFile("rooz.px",FileName.c_str(),false);
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N4Click(TObject *Sender)
{
   Form1->Table8->Active=true;
   Form1->Table8->Filtered=false;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int temp=1;temp<=T8RC;temp++){
      Form1->Table8->Edit();
      Form1->Table8->FieldByName("Rn")->AsInteger=temp;
      Form1->Table8->Next();
   }
   ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ");
}
//---------------------------------------------------------------------------
#pragma warn -aus
void __fastcall TForm2::N69Click(TObject *Sender)
{
// taraz kol
   __int64 bede=0,best=0,gbede=0,gbest=0;
   int T30RC;
   RoozT3ToGozClick(this);
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;
   int T2RC =Form1->Table2->RecordCount;
   Form1->Table2->First();
   for(int t2c=0; t2c < T2RC ;t2c++){
      Form1->Table30->Filter="Kol='"+Form1->Table2->FieldByName("Code")->AsString+"'";
      Form1->Table30->Filtered=true;
      bede=0;best=0;
      T30RC=Form1->Table30->RecordCount;
      for(int t30c=0;t30c < T30RC ;t30c++){
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=Form1->Table2->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=Form1->Table2->FieldByName("Name")->AsString;
      Form1->Table31->FieldByName("gbede")->AsInteger=bede;
      Form1->Table31->FieldByName("gbest")->AsInteger=best;
      if(bede>best){
         Form1->Table31->FieldByName("Manb")->AsInteger=(bede-best);
         Form1->Table31->FieldByName("Mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("Manb")->AsInteger=0;
         Form1->Table31->FieldByName("Mand")->AsInteger=-bede+best;
      }
      Form1->Table31->Post();
      Form1->Table2->Next();
   }
   Form1->Table30->Filtered=false; // ghablan true bood alaki kerdamesh false
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t31c=0;t31c < T31RC ;t31c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      gbede+=Form1->Table31->FieldByName("gbede")->AsInteger;
      gbest+=Form1->Table31->FieldByName("gbest")->AsInteger;
      Form1->Table31->Next();
   }

   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   if(gbede<0)gbede=-gbede;
   if(gbest<0)gbest=-gbest;
   Form33->QRLabel10->Caption="ò·";
   Form33->QRLabel6->Caption=IntToStr(bede);
   Form33->QRLabel7->Caption=IntToStr(best);
   Form33->QRLabel30->Caption=IntToStr(gbest);
   Form33->QRLabel31->Caption=IntToStr(gbede);
   Form33->TarikhQRLabel2->Caption=Form2->Label1->Caption;
   Form33->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N64Click(TObject *Sender)
{
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int temp=0;temp<T8RC;temp++){
      if(Form1->Table8->FieldByName("shar")->AsString=="")
         Form1->Table8->Delete();
      else
         Form1->Table8->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N84Click(TObject *Sender)
{
   Form36->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N70Click(TObject *Sender)
{
//taraz moin
   __int64 bede=0,best=0,gbede=0,gbest=0,bagh;
   int T4RC,T30RC,k,m,counter;

   T4RC=Form1->Table4->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table4->First();
   for(m=0;m<T4RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table4->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table4->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      bede=0;best=0;
      for(bagh=0,counter=0;counter<T30RC;counter++){
         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table4->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table4->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table4->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Sarfasl")->AsString=SarFasl(1,Form1->Table4->FieldByName("Kol")->AsString);
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table4->FieldByName("Name")->AsString;
      Form1->Table31->FieldByName("gbede")->AsInteger=bede;
      Form1->Table31->FieldByName("gbest")->AsInteger=best;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table4->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      gbede+=Form1->Table31->FieldByName("gbede")->AsInteger;
      gbest+=Form1->Table31->FieldByName("gbest")->AsInteger;
      Form1->Table31->Next();
   }
   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   if(gbede<0)gbede=-gbede;
   if(gbest<0)gbest=-gbest;
   Form33->QRLabel10->Caption="„⁄Ì‰";
   Form33->QRLabel6->Caption=IntToStr(bede);
   Form33->QRLabel7->Caption=IntToStr(best);
   Form33->QRLabel30->Caption=IntToStr(gbest);
   Form33->QRLabel31->Caption=IntToStr(gbede);
   Form33->TarikhQRLabel2->Caption=Form2->Label1->Caption;
   Form33->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N71Click(TObject *Sender)
{
//taraz t1
   __int64 bede=0,best=0,gbede=0,gbest=0,bagh;
   int T18RC,T30RC,k,m,counter;

   T18RC=Form1->Table18->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table18->First();
   for(m=0;m<T18RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table18->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table18->FieldByName("Moin")->AsString+
                      "' AND T1='"  +Form1->Table18->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      bede=0;best=0;
      for(bagh=0,counter=0;counter<T30RC;counter++){
         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table18->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table18->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table18->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=    Form1->Table18->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table18->FieldByName("Name")->AsString;
      Form1->Table31->FieldByName("gbede")->AsInteger=bede;
      Form1->Table31->FieldByName("gbest")->AsInteger=best;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table18->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      gbede+=Form1->Table31->FieldByName("gbede")->AsInteger;
      gbest+=Form1->Table31->FieldByName("gbest")->AsInteger;
      Form1->Table31->Next();
   }
   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   if(gbede<0)gbede=-gbede;
   if(gbest<0)gbest=-gbest;
   Form33->QRLabel40->Caption="Ìò";
   Form33->QRLabel44->Caption=IntToStr(bede);
   Form33->QRLabel45->Caption=IntToStr(best);
   Form33->QRLabel49->Caption=IntToStr(gbest);
   Form33->QRLabel50->Caption=IntToStr(gbede);
   Form33->TarikhQRLabel3->Caption=Form2->Label1->Caption;
   Form33->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N76Click(TObject *Sender)
{
//taraz t2
   __int64 bede=0,best=0,gbede=0,gbest=0,bagh;
   int T19RC,T30RC,k,m,counter;

   T19RC=Form1->Table19->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table19->First();
   for(m=0;m<T19RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='"+Form1->Table19->FieldByName("Kol")->AsString+
                      "' AND Moin='"+Form1->Table19->FieldByName("Moin")->AsString+
                      "' AND T1='"  +Form1->Table19->FieldByName("T1"  )->AsString+
                      "' AND T2='"  +Form1->Table19->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      bede=0;best=0;
      for(bagh=0,counter=0;counter<T30RC;counter++){
         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table19->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table19->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table19->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=    Form1->Table19->FieldByName("T1")->AsString;
      Form1->Table31->FieldByName("T2")->AsString=    Form1->Table19->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table19->FieldByName("Name")->AsString;
      Form1->Table31->FieldByName("gbede")->AsInteger=bede;
      Form1->Table31->FieldByName("gbest")->AsInteger=best;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table19->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      gbede+=Form1->Table31->FieldByName("gbede")->AsInteger;
      gbest+=Form1->Table31->FieldByName("gbest")->AsInteger;
      Form1->Table31->Next();
   }
   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   if(gbede<0)gbede=-gbede;
   if(gbest<0)gbest=-gbest;
   Form33->QRLabel40->Caption="œÊ";
   Form33->QRLabel44->Caption=IntToStr(bede);
   Form33->QRLabel45->Caption=IntToStr(best);
   Form33->QRLabel49->Caption=IntToStr(gbest);
   Form33->QRLabel50->Caption=IntToStr(gbede);
   Form33->TarikhQRLabel3->Caption=Form2->Label1->Caption;
   Form33->QuickRep3->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N77Click(TObject *Sender)
{
//taraz t3
   __int64 bede=0,best=0,gbede=0,gbest=0,bagh;
   int T20RC,T30RC,k,m,counter;

   T20RC=Form1->Table20->RecordCount;
   Form1->Table31->Active=false;
   Form1->Table31->EmptyTable();
   Form1->Table31->Active=true;

   Form1->Table20->First();
   for(m=0;m<T20RC;m++){
      Form1->Table30->Filter="";
      Form1->Table30->Filtered=true;
      Form1->Table30->Filter="Kol='" +Form1->Table20->FieldByName("Kol" )->AsString+
                      "' AND Moin='" +Form1->Table20->FieldByName("Moin")->AsString+
                      "' AND T1='"   +Form1->Table20->FieldByName("T1"  )->AsString+
                      "' AND T2='"   +Form1->Table20->FieldByName("T2"  )->AsString+
                      "' AND Title='"+ Form1->Table20->FieldByName("Code")->AsString+
                      "'";
      Form1->Table30->Filtered=true;
      T30RC=Form1->Table30->RecordCount;
      Form1->Table30->First();
      bede=0;best=0;
      for(bagh=0,counter=0;counter<T30RC;counter++){
//         bagh+=Form1->Table30->FieldByName("bede")->AsInteger-Form1->Table30->FieldByName("best")->AsInteger;
         bagh+=Form1->Table30->FieldByName("Bagh")->AsInteger;
         bede+=Form1->Table30->FieldByName("bede")->AsInteger;
         best+=Form1->Table30->FieldByName("best")->AsInteger;
         Form1->Table30->Next();
      }
      Form1->Table31->Insert();
      Form1->Table31->FieldByName("Code")->AsString=  Form1->Table20->FieldByName("Result")->AsString;
      Form1->Table31->FieldByName("Kol")->AsString=   Form1->Table20->FieldByName("Kol")->AsString;
      Form1->Table31->FieldByName("Moin")->AsString=  Form1->Table20->FieldByName("Moin")->AsString;
      Form1->Table31->FieldByName("T1")->AsString=    Form1->Table20->FieldByName("T1")->AsString;
      Form1->Table31->FieldByName("T2")->AsString=    Form1->Table20->FieldByName("T2")->AsString;
      Form1->Table31->FieldByName("T3")->AsString=    Form1->Table20->FieldByName("Code")->AsString;
      Form1->Table31->FieldByName("Shar")->AsString=  Form1->Table20->FieldByName("Name")->AsString;
      Form1->Table31->FieldByName("gbede")->AsInteger=bede;
      Form1->Table31->FieldByName("gbest")->AsInteger=best;
      if(bagh>0){
         Form1->Table31->FieldByName("manb")->AsInteger=bagh;
         Form1->Table31->FieldByName("mand")->AsInteger=0;
      }
      else{
         Form1->Table31->FieldByName("manb")->AsInteger=0;
         Form1->Table31->FieldByName("mand")->AsInteger=-bagh;
      }
      Form1->Table31->Post();
      Form1->Table20->Next();
   }
   Form1->Table30->Filtered=false;
   bede=0;best=0;
   int T31RC=Form1->Table31->RecordCount;
   Form1->Table31->First();
   for(int t30c=0;t30c < T31RC ;t30c++){
      bede+=Form1->Table31->FieldByName("Manb")->AsInteger;
      best+=Form1->Table31->FieldByName("Mand")->AsInteger;
      gbede+=Form1->Table31->FieldByName("gbede")->AsInteger;
      gbest+=Form1->Table31->FieldByName("gbest")->AsInteger;
      Form1->Table31->Next();
   }
   if(bede<0)bede=-bede;
   if(best<0)best=-best;
   if(gbede<0)gbede=-gbede;
   if(gbest<0)gbest=-gbest;
   Form33->QRLabel40->Caption="”Â";
   Form33->QRLabel44->Caption=IntToStr(bede);
   Form33->QRLabel45->Caption=IntToStr(best);
   Form33->QRLabel49->Caption=IntToStr(gbest);
   Form33->QRLabel50->Caption=IntToStr(gbede);
   Form33->TarikhQRLabel3->Caption=Form2->Label1->Caption;
   Form33->QuickRep3->Preview();
}
#pragma warn +aus
//---------------------------------------------------------------------------
void __fastcall TForm2::N85Click(TObject *Sender)
{
///
   int temp,RC;
   __int64 best;
   int Start,End,Snd;

   Form1->Table25->Active=false;
   Form1->Table25->EmptyTable();
   Form1->Table25->Active=true;

   AnsiString MyStr=InputBox("ç‰œ ”‰œ ’›— „«Ì·Ìœ —œ ‘Êœø"," ⁄œ«œ ”‰œ ’›—"," ⁄œ«œ ”‰œ ’›—");
   for(Snd=1;Snd<=StrToInt(MyStr);Snd++){
      Form1->Table25->Insert();
      Form1->Table25->FieldByName("SanadNumber")->AsInteger=Snd;
      Form1->Table25->FieldByName("Date")->AsString="";
      Form1->Table25->FieldByName("best")->AsInteger=0;
      Form1->Table25->FieldByName("IfChange")->AsBoolean=false;
      Form1->Table25->FieldByName("WhoChange")->AsString="";
      Form1->Table25->FieldByName("WhenChange")->AsString="";
      Form1->Table25->Post();
   }

   Form1->Table8->Active=true;
   Form1->Table8->First();
   Start=Form1->Table8->FieldByName("Snd")->AsInteger;
   Form1->Table8->Last();
   End=Form1->Table8->FieldByName("Snd")->AsInteger;

   for(Snd=Start;Snd<=End;Snd++){
      Form1->Table8->Filter="Snd='"+IntToStr(Snd)+"'";
      Form1->Table8->Filtered=true;
      RC=Form1->Table8->RecordCount;
      Form1->Table8->First();
      for(best=0,temp=0;temp<RC;temp++){
         best+=Form1->Table8->FieldByName("best")->AsInteger;
         Form1->Table8->Next();
      }
      Form1->Table25->Insert();
      Form1->Table25->FieldByName("SanadNumber")->AsInteger=Snd;
      Form1->Table25->FieldByName("Date")->AsString=Form1->Table8->FieldByName("Date")->AsString;
      Form1->Table25->FieldByName("best")->AsInteger=best;
      Form1->Table25->FieldByName("IfChange")->AsBoolean=false;
      Form1->Table25->FieldByName("WhoChange")->AsString="";
      Form1->Table25->FieldByName("WhenChange")->AsString="";
      Form1->Table25->Post();
   }
   Form1->Table25->Active=false;
   Form1->Table25->Active=true;
   ShowMessage("ﬁ”„  ‘„«—Â ”‰œ ò«„· ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N92Click(TObject *Sender)
{
   ShowMessage("»«Ìœ ›Ì·œ  «—ÌŒ «“ ›«Ì· —Ê“ ›Ì·œ »Â ’Ê—  «Ì‰œò”  ⁄—Ì› ‘œÂ »«‘œ");
   Form1->Table33->IndexFieldNames="Date";
   Form1->Table33->IndexName="D";
   Form1->Table33->SetKey();
   Form1->Table33->Active=false;
   Form1->Table33->EmptyTable();
   Form1->Table33->Active=true;
   int T8RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   for(int count=0;count<T8RC;count++){
      Form1->Table33->Insert();
      Form1->Table33->FieldByName("Rn")->AsInteger=count;
      Form1->Table33->FieldByName("Snd")->AsString=   Form1->Table8->FieldByName("Snd")->AsString;
      Form1->Table33->FieldByName("Date")->AsString=  Form1->Table8->FieldByName("Date")->AsString;
      Form1->Table33->FieldByName("Kol")->AsString=   Form1->Table8->FieldByName("Kol")->AsString;
      Form1->Table33->FieldByName("Moin")->AsString=  Form1->Table8->FieldByName("Moin")->AsString;
      Form1->Table33->FieldByName("Tf1")->AsString=   Form1->Table8->FieldByName("Tf1")->AsString;
      Form1->Table33->FieldByName("Tf2")->AsString=   Form1->Table8->FieldByName("Tf2")->AsString;
      Form1->Table33->FieldByName("Tf3")->AsString=   Form1->Table8->FieldByName("Tf3")->AsString;
      Form1->Table33->FieldByName("Shar")->AsString=  Form1->Table8->FieldByName("Shar")->AsString;
      Form1->Table33->FieldByName("Comment")->AsString=Form1->Table8->FieldByName("Comment")->AsString;
      Form1->Table33->FieldByName("Bede")->AsString=  Form1->Table8->FieldByName("Bede")->AsString;
      Form1->Table33->FieldByName("Best")->AsString=  Form1->Table8->FieldByName("Best")->AsString;
      Form1->Table33->FieldByName("Kind")->AsString=  Form1->Table8->FieldByName("Kind")->AsString;
      Form1->Table33->Post();
      Form1->Table8->Next();
   }
   Form1->Table8->Active=false;
   Form1->Table8->EmptyTable();
   Form1->Table8->Active=true;
   Form1->Table8->BatchMove(Form1->Table33,batCopy);
   ShowMessage("« „«„ ⁄„·Ì« ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N86Click(TObject *Sender)
{
   Form1->Table8->Filtered=false;
   Form8->Label1->Caption="";
   Form8->Label2->Caption="";
   Form8->Label3->Caption="";
   Form8->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N65Click(TObject *Sender)
{
   Form18->ShowModal();   
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N25Click(TObject *Sender)
{
   AnsiString FN;
   int start , end , rc,RC=0;
   start=StrToInt(InputBox("¬€«“ «“ ”‰œ","‘„«—Â ¬€«“Ì‰ ·ÿ›«","1"));
   end = StrToInt(InputBox("Å«Ì«‰ »Â ”‰œ","‘„«—Â ”‰œ Å«Ì«‰Ì ·ÿ›«","øøø"));
   Form1->Table8->Filtered=false;
   Form1->Table8->Active=false;
   Form1->Table8->EmptyTable();
   Form1->Table8->Active=true;

   for(int temp=start;temp<=end;temp++){
      Form1->Table33->Active=false;
      FN=DBFiles+IntToStr(temp)+".db";
      Form1->Table33->TableName=FN;
      Form1->Table33->Active=true;
//      Form1->Table8->BatchMove(Form1->Table33,batAppend);
      for(rc=0;rc<Form1->Table33->RecordCount;rc++){
         Form1->Table8->Last();
         Form1->Table8->Insert();
         Form1->Table8->FieldByName("Rn")->AsInteger=    RC++;
         Form1->Table8->FieldByName("Date")->AsString=   Form1->Table33->FieldByName("Date")->AsString;
         Form1->Table8->FieldByName("Kol")->AsString=    Form1->Table33->FieldByName("Kol")->AsString;
         Form1->Table8->FieldByName("Moin")->AsString=   Form1->Table33->FieldByName("Moin")->AsString;
         Form1->Table8->FieldByName("Tf1")->AsString=    Form1->Table33->FieldByName("Tf1")->AsString;
         Form1->Table8->FieldByName("Tf2")->AsString=    Form1->Table33->FieldByName("Tf2")->AsString;
         Form1->Table8->FieldByName("Tf3")->AsString=    Form1->Table33->FieldByName("Tf3")->AsString;
         Form1->Table8->FieldByName("Snd")->AsString=    Form1->Table33->FieldByName("Snd")->AsString;
         Form1->Table8->FieldByName("Shar")->AsString=   Form1->Table33->FieldByName("Shar")->AsString;
         Form1->Table8->FieldByName("Comment")->AsString=Form1->Table33->FieldByName("Comment")->AsString;
         Form1->Table8->FieldByName("Bede")->AsString=   Form1->Table33->FieldByName("Bede")->AsString;
         Form1->Table8->FieldByName("Best")->AsString=   Form1->Table33->FieldByName("Best")->AsString;
         Form1->Table8->FieldByName("Kind")->AsString=   Form1->Table33->FieldByName("Kind")->AsString;
         Form1->Table8->Post();
         Form1->Table33->Next();
      }
   }
   ShowMessage("ç”»Ìœ‰ ›«Ì·Â« «‰Ã«„ ‘œ - ”«Œ ‰  ›÷Ì·Ì ”Â ‘—Ê⁄ ŒÊ«Âœ ‘œ");
   RoozT3ToGozClick(this);
   ShowMessage("⁄„·Ì«  «‰Ã«„ ‘œ");
   Form1->Table33->Tag=34;
   Form1->Table8->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::N42Click(TObject *Sender)
{

   Word YEar,MOnth,DAy;
   int year, month, day;
   AnsiString RV,strDay;
   TDateTime dtPresent = Now();
   DecodeDate(dtPresent, YEar, MOnth, DAy);
   year=YEar;
   month=MOnth;
   DAy++;//farda
   day=DAy;
   GetDate(year,month,day);
   if(month<=9)RV="0"+IntToStr(month);
   if(day<=9)strDay="0"+IntToStr(day);
   else strDay=IntToStr(day);
   RV=IntToStr(year)+"-"+RV+"-"+strDay;
   Form7->Table2->Filter="SarDate='"+RV+"'";
   Form7->Table2->Filtered=true;
   if(Form7->Table2->RecordCount>0)ShowMessage("»—«Ì ›—œ« çò œ«—Ìœ");
   Form7->Table2->Filtered=false;

}
//---------------------------------------------------------------------------

