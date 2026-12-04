//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "registry.hpp"
#include "Unit1.h"
#include "Unit2.h"
#include "Unit3.h"
#include "Unit4.h"
#include "Unit5.h"
#include "Unit7.h"
#include "Unit10.h"
#include "shamsi.h"
#include "dir.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
void RoutineFunction(int Num);
TForm1 *Form1;
Send_Info_to_Print_File();
Amar();
void FishPrint(bool ifPreView);//Button10 Click ,
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
   : TForm(Owner)
{
   Table1->Active=true;
   Table2->Active=true;
   Table3->Active=true;
   Table4->Active=true;
   Table5->Active=true;
   Table6->Active=true;
   Table7->Active=true;
//   Form9->Table1->Active=true;

   N17Click(this);// Loda From Setting

   Word Year, Month, Day;
   int year,month,day;
   AnsiString RV;
   TDateTime dtPresent = Now();
   DecodeDate(dtPresent, Year, Month, Day);
   year=Year;
   month=Month;
   day=Day;
   GetDate(year,month,day);
   RV=IntToStr(year)+"/"+IntToStr(month)+"/"+IntToStr(day);
   Edit3->Text=RV;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
//52=>68
   int Total=0;
   Total+=StrToInt(DBEdit52->Text);
   Total+=StrToInt(DBEdit53->Text);
   Total+=StrToInt(DBEdit54->Text);
   Total+=StrToInt(DBEdit55->Text);
   Total+=StrToInt(DBEdit56->Text);
   Total+=StrToInt(DBEdit57->Text);
   Total+=StrToInt(DBEdit58->Text);
   Total+=StrToInt(DBEdit59->Text);
   Total+=StrToInt(DBEdit60->Text);
   Total+=StrToInt(DBEdit61->Text);
//   Total+=StrToInt(DBEdit62->Text);
//   Total+=StrToInt(DBEdit63->Text);
//   Total+=StrToInt(DBEdit64->Text);
//   Total+=StrToInt(DBEdit65->Text);
//   Total+=StrToInt(DBEdit66->Text);
//   Total+=StrToInt(DBEdit67->Text);
//   Total+=StrToInt(DBEdit68->Text);
   Table1->Edit();
   DBEdit86->Text=IntToStr(Total);
//   DBEdit86->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit52KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit86->SetFocus();
   Button4Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
   Image1->Tag++;
   if(Image1->Tag%2){
      Image1->Visible=false;
   }else{
      Image1->Visible=true;
   }

}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
   Button4Click(this);
   Table1->Edit();
   DBEdit91->Text=0;
   Table1->Post();
   BitBtn23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
   Button4Click(this);
   int kham=StrToInt(DBEdit86->Text);
   int darsad=StrToInt(Edit1->Text);
   int percent=kham*darsad/100;
   DBEdit91->Text=percent;
   int hasel=kham+percent;
   Table1->Edit();
   DBEdit86->Text=IntToStr(hasel);
   Table1->Post();
   Button10->SetFocus();
}
//---------------------------------------------------------------------------
void MizColor(int MizNumber,int clr){
   TColor MyClr;
   if(1==clr)MyClr=clMaroon;
   else if(2==clr)MyClr=clRed;
   else if(3==clr)MyClr=clGreen;
   else if(4==clr)MyClr=clWhite;
   else;
   switch(MizNumber){
      case 1: Form1->BitBtn1->Font->Color=MyClr; break;
      case 2: Form1->BitBtn2->Font->Color=MyClr; break;
      case 3: Form1->BitBtn3->Font->Color=MyClr; break;
      case 4: Form1->BitBtn4->Font->Color=MyClr; break;
      case 5: Form1->BitBtn5->Font->Color=MyClr; break;
      case 6: Form1->BitBtn6->Font->Color=MyClr; break;
      case 7: Form1->BitBtn7->Font->Color=MyClr; break;
      case 8: Form1->BitBtn8->Font->Color=MyClr; break;
      case 9: Form1->BitBtn9->Font->Color=MyClr; break;
      case 10:Form1->BitBtn10->Font->Color=MyClr;break;
      case 11:Form1->BitBtn11->Font->Color=MyClr;break;
      case 12:Form1->BitBtn12->Font->Color=MyClr;break;
      case 13:Form1->BitBtn13->Font->Color=MyClr;break;
      case 14:Form1->BitBtn14->Font->Color=MyClr;break;
      case 15:Form1->BitBtn15->Font->Color=MyClr;break;
      case 16:Form1->BitBtn16->Font->Color=MyClr;break;
      case 17:Form1->BitBtn17->Font->Color=MyClr;break;
      case 18:Form1->BitBtn18->Font->Color=MyClr;break;
      case 19:Form1->BitBtn20->Font->Color=MyClr;break;
      case 20:Form1->BitBtn21->Font->Color=MyClr;break;
      case 21:Form1->BitBtn22->Font->Color=MyClr;break;
      case 22:Form1->BitBtn24->Font->Color=MyClr;break;
      case 23:Form1->BitBtn25->Font->Color=MyClr;break;
      case 24:Form1->BitBtn26->Font->Color=MyClr;break;
      case 25:Form1->BitBtn27->Font->Color=MyClr;break;
      case 26:Form1->BitBtn28->Font->Color=MyClr;break;
      case 27:Form1->BitBtn29->Font->Color=MyClr;break;
      case 28:Form1->BitBtn30->Font->Color=MyClr;break;
      case 29:Form1->BitBtn31->Font->Color=MyClr;break;
      case 30:Form1->BitBtn32->Font->Color=MyClr;break;
      case 31:Form1->BitBtn33->Font->Color=MyClr;break;
      case 32:Form1->BitBtn34->Font->Color=MyClr;break;
      case 33:Form1->BitBtn35->Font->Color=MyClr;break;
      case 34:Form1->BitBtn36->Font->Color=MyClr;break;
      case 35:Form1->BitBtn37->Font->Color=MyClr;break;
      case 36:Form1->BitBtn38->Font->Color=MyClr;break;
      case 37:Form1->BitBtn39->Font->Color=MyClr;break;
      case 38:Form1->BitBtn40->Font->Color=MyClr;break;
      case 39:Form1->BitBtn41->Font->Color=MyClr;break;
      case 40:Form1->BitBtn42->Font->Color=MyClr;break;
      default:ShowMessage("Switch Error in MizColor Function");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn23Click(TObject *Sender)
{
   Timer2->Enabled=true;
   BitBtn23->Visible=false;
   Table1->Edit();
   Table1->Post();
   int miz=StrToInt(DBEdit90->Text);
   if(DBEdit90->Text!=""){
      int MizNum=StrToInt(DBEdit90->Text);
      Table6->SetKey();
      Table6->FieldByName("MizNum")->AsInteger=MizNum;
      if(false==Table6->GotoKey()){
         ShowMessage("This TableNumber is Not Found, error in shomareye miz");
      }else{
         Button5Click(this);
         MizColor(MizNum,1);
         Table1->Active=false;
         Table1->EmptyTable();
         Table1->Active=true;
         Table1->Edit();
         DBEdit90->Text=IntToStr(miz);
         Table1->Post();
      }
   }else{
      ShowMessage("‘„«—Â „Ì“ —« ›—«„Ê‘ ﬂ—œÂ «Ìœ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn19Click(TObject *Sender)
{
   Form2->ShowModal();
//   if(BitBtn19->Tag==1)Form7->ShowModal();//pole software hanooz pardakht nashode
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
// etela`ate file jary be shomareye miz
//1 ta 90
   Table6->Edit();
   Table6->FieldByName("Tedad1")->AsString= DBEdit1->Text;
   Table6->FieldByName("Tedad2")->AsString= DBEdit2->Text;
   Table6->FieldByName("Tedad3")->AsString= DBEdit3->Text;
   Table6->FieldByName("Tedad4")->AsString= DBEdit4->Text;
   Table6->FieldByName("Tedad5")->AsString= DBEdit5->Text;
   Table6->FieldByName("Tedad6")->AsString= DBEdit6->Text;
   Table6->FieldByName("Tedad7")->AsString= DBEdit7->Text;
   Table6->FieldByName("Tedad8")->AsString= DBEdit8->Text;
   Table6->FieldByName("Tedad9")->AsString= DBEdit9->Text;
   Table6->FieldByName("Tedad10")->AsString=DBEdit10->Text;
//   Table6->FieldByName("Tedad11")->AsString=DBEdit11->Text;
//   Table6->FieldByName("Tedad12")->AsString=DBEdit12->Text;
//   Table6->FieldByName("Tedad13")->AsString=DBEdit13->Text;
//   Table6->FieldByName("Tedad14")->AsString=DBEdit14->Text;
//   Table6->FieldByName("Tedad15")->AsString=DBEdit15->Text;
//   Table6->FieldByName("Tedad16")->AsString=DBEdit16->Text;
//   Table6->FieldByName("Tedad17")->AsString=DBEdit17->Text;

   Table6->FieldByName("FoodCode1")->AsString=DBEdit18->Text;
   Table6->FieldByName("FoodCode2")->AsString=DBEdit19->Text;
   Table6->FieldByName("FoodCode3")->AsString=DBEdit20->Text;
   Table6->FieldByName("FoodCode4")->AsString=DBEdit21->Text;
   Table6->FieldByName("FoodCode5")->AsString=DBEdit22->Text;
   Table6->FieldByName("FoodCode6")->AsString=DBEdit23->Text;
   Table6->FieldByName("FoodCode7")->AsString=DBEdit24->Text;
   Table6->FieldByName("FoodCode8")->AsString=DBEdit25->Text;
   Table6->FieldByName("FoodCode9")->AsString=DBEdit26->Text;
   Table6->FieldByName("FoodCode10")->AsString=DBEdit27->Text;
//   Table6->FieldByName("FoodCode11")->AsString=DBEdit28->Text;
//   Table6->FieldByName("FoodCode12")->AsString=DBEdit29->Text;
//   Table6->FieldByName("FoodCode13")->AsString=DBEdit30->Text;
//   Table6->FieldByName("FoodCode14")->AsString=DBEdit31->Text;
//   Table6->FieldByName("FoodCode15")->AsString=DBEdit32->Text;
//   Table6->FieldByName("FoodCode16")->AsString=DBEdit33->Text;
//   Table6->FieldByName("FoodCode17")->AsString=DBEdit34->Text;

   Table6->FieldByName("Price1")->AsString=DBEdit35->Text;
   Table6->FieldByName("Price2")->AsString=DBEdit36->Text;
   Table6->FieldByName("Price3")->AsString=DBEdit37->Text;
   Table6->FieldByName("Price4")->AsString=DBEdit38->Text;
   Table6->FieldByName("Price5")->AsString=DBEdit39->Text;
   Table6->FieldByName("Price6")->AsString=DBEdit40->Text;
   Table6->FieldByName("Price7")->AsString=DBEdit41->Text;
   Table6->FieldByName("Price8")->AsString=DBEdit42->Text;
   Table6->FieldByName("Price9")->AsString=DBEdit43->Text;
   Table6->FieldByName("Price10")->AsString=DBEdit44->Text;
//   Table6->FieldByName("Price11")->AsString=DBEdit45->Text;
//   Table6->FieldByName("Price12")->AsString=DBEdit46->Text;
//   Table6->FieldByName("Price13")->AsString=DBEdit47->Text;
//   Table6->FieldByName("Price14")->AsString=DBEdit48->Text;
//   Table6->FieldByName("Price15")->AsString=DBEdit49->Text;
//   Table6->FieldByName("Price16")->AsString=DBEdit50->Text;
//   Table6->FieldByName("Price17")->AsString=DBEdit51->Text;

   Table6->FieldByName("PriceX1")->AsString=DBEdit52->Text;
   Table6->FieldByName("PriceX2")->AsString=DBEdit53->Text;
   Table6->FieldByName("PriceX3")->AsString=DBEdit54->Text;
   Table6->FieldByName("PriceX4")->AsString=DBEdit55->Text;
   Table6->FieldByName("PriceX5")->AsString=DBEdit56->Text;
   Table6->FieldByName("PriceX6")->AsString=DBEdit57->Text;
   Table6->FieldByName("PriceX7")->AsString=DBEdit58->Text;
   Table6->FieldByName("PriceX8")->AsString=DBEdit59->Text;
   Table6->FieldByName("PriceX9")->AsString=DBEdit60->Text;
   Table6->FieldByName("PriceX10")->AsString=DBEdit61->Text;
//   Table6->FieldByName("PriceX11")->AsString=DBEdit62->Text;
//   Table6->FieldByName("PriceX12")->AsString=DBEdit63->Text;
//   Table6->FieldByName("PriceX13")->AsString=DBEdit64->Text;
//   Table6->FieldByName("PriceX14")->AsString=DBEdit65->Text;
//   Table6->FieldByName("PriceX15")->AsString=DBEdit66->Text;
//   Table6->FieldByName("PriceX16")->AsString=DBEdit67->Text;
//   Table6->FieldByName("PriceX17")->AsString=DBEdit68->Text;

   Table6->FieldByName("Food1")->AsString=DBEdit69->Text;
   Table6->FieldByName("Food2")->AsString=DBEdit70->Text;
   Table6->FieldByName("Food3")->AsString=DBEdit71->Text;
   Table6->FieldByName("Food4")->AsString=DBEdit72->Text;
   Table6->FieldByName("Food5")->AsString=DBEdit73->Text;
   Table6->FieldByName("Food6")->AsString=DBEdit74->Text;
   Table6->FieldByName("Food7")->AsString=DBEdit75->Text;
   Table6->FieldByName("Food8")->AsString=DBEdit76->Text;
   Table6->FieldByName("Food9")->AsString=DBEdit77->Text;
   Table6->FieldByName("Food10")->AsString=DBEdit78->Text;
//   Table6->FieldByName("Food11")->AsString=DBEdit79->Text;
//   Table6->FieldByName("Food12")->AsString=DBEdit80->Text;
//   Table6->FieldByName("Food13")->AsString=DBEdit81->Text;
//   Table6->FieldByName("Food14")->AsString=DBEdit82->Text;
//   Table6->FieldByName("Food15")->AsString=DBEdit83->Text;
//   Table6->FieldByName("Food16")->AsString=DBEdit84->Text;
//   Table6->FieldByName("Food17")->AsString=DBEdit85->Text;

   Table6->FieldByName("Total" )->AsString=DBEdit86->Text;
   DBEdit87->Text=Edit3->Text;
   Table6->FieldByName("Date"  )->AsString=DBEdit87->Text;
   Table6->FieldByName("Time"  )->AsString=DBEdit88->Text;
   Table6->FieldByName("FishNo")->AsString=DBEdit89->Text;
   Table6->FieldByName("MizNum")->AsString=DBEdit90->Text;
   Table6->FieldByName("Reserved")->AsString=DBEdit91->Text;
   Table6->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
// etela`ate miz be file jary
//1 ta 90
   Table1->Edit();
   DBEdit1->Text=Table6->FieldByName("Tedad1")->AsString;
   DBEdit2->Text=Table6->FieldByName("Tedad2")->AsString;
   DBEdit3->Text=Table6->FieldByName("Tedad3")->AsString;
   DBEdit4->Text=Table6->FieldByName("Tedad4")->AsString;
   DBEdit5->Text=Table6->FieldByName("Tedad5")->AsString;
   DBEdit6->Text=Table6->FieldByName("Tedad6")->AsString;
   DBEdit7->Text=Table6->FieldByName("Tedad7")->AsString;
   DBEdit8->Text=Table6->FieldByName("Tedad8")->AsString;
   DBEdit9->Text=Table6->FieldByName("Tedad9")->AsString;
   DBEdit10->Text=Table6->FieldByName("Tedad10")->AsString;
//   DBEdit11->Text=Table6->FieldByName("Tedad11")->AsString;
//   DBEdit12->Text=Table6->FieldByName("Tedad12")->AsString;
//   DBEdit13->Text=Table6->FieldByName("Tedad13")->AsString;
//   DBEdit14->Text=Table6->FieldByName("Tedad14")->AsString;
//   DBEdit15->Text=Table6->FieldByName("Tedad15")->AsString;
//   DBEdit16->Text=Table6->FieldByName("Tedad16")->AsString;
//   DBEdit17->Text=Table6->FieldByName("Tedad17")->AsString;

   DBEdit18->Text=Table6->FieldByName("FoodCode1")->AsString;
   DBEdit19->Text=Table6->FieldByName("FoodCode2")->AsString;
   DBEdit20->Text=Table6->FieldByName("FoodCode3")->AsString;
   DBEdit21->Text=Table6->FieldByName("FoodCode4")->AsString;
   DBEdit22->Text=Table6->FieldByName("FoodCode5")->AsString;
   DBEdit23->Text=Table6->FieldByName("FoodCode6")->AsString;
   DBEdit24->Text=Table6->FieldByName("FoodCode7")->AsString;
   DBEdit25->Text=Table6->FieldByName("FoodCode8")->AsString;
   DBEdit26->Text=Table6->FieldByName("FoodCode9")->AsString;
   DBEdit27->Text=Table6->FieldByName("FoodCode10")->AsString;
//   DBEdit28->Text=Table6->FieldByName("FoodCode11")->AsString;
//   DBEdit29->Text=Table6->FieldByName("FoodCode12")->AsString;
//   DBEdit30->Text=Table6->FieldByName("FoodCode13")->AsString;
//   DBEdit31->Text=Table6->FieldByName("FoodCode14")->AsString;
//   DBEdit32->Text=Table6->FieldByName("FoodCode15")->AsString;
//   DBEdit33->Text=Table6->FieldByName("FoodCode16")->AsString;
//   DBEdit34->Text=Table6->FieldByName("FoodCode17")->AsString;

   DBEdit35->Text=Table6->FieldByName("Price1")->AsString    ;
   DBEdit36->Text=Table6->FieldByName("Price2")->AsString    ;
   DBEdit37->Text=Table6->FieldByName("Price3")->AsString    ;
   DBEdit38->Text=Table6->FieldByName("Price4")->AsString    ;
   DBEdit39->Text=Table6->FieldByName("Price5")->AsString    ;
   DBEdit40->Text=Table6->FieldByName("Price6")->AsString    ;
   DBEdit41->Text=Table6->FieldByName("Price7")->AsString    ;
   DBEdit42->Text=Table6->FieldByName("Price8")->AsString    ;
   DBEdit43->Text=Table6->FieldByName("Price9")->AsString    ;
   DBEdit44->Text=Table6->FieldByName("Price10")->AsString   ;
//   DBEdit45->Text=Table6->FieldByName("Price11")->AsString   ;
//   DBEdit46->Text=Table6->FieldByName("Price12")->AsString   ;
//   DBEdit47->Text=Table6->FieldByName("Price13")->AsString   ;
//   DBEdit48->Text=Table6->FieldByName("Price14")->AsString   ;
//   DBEdit49->Text=Table6->FieldByName("Price15")->AsString   ;
//   DBEdit50->Text=Table6->FieldByName("Price16")->AsString   ;
//   DBEdit51->Text=Table6->FieldByName("Price17")->AsString   ;

   DBEdit52->Text=Table6->FieldByName("PriceX1")->AsString   ;
   DBEdit53->Text=Table6->FieldByName("PriceX2")->AsString   ;
   DBEdit54->Text=Table6->FieldByName("PriceX3")->AsString   ;
   DBEdit55->Text=Table6->FieldByName("PriceX4")->AsString   ;
   DBEdit56->Text=Table6->FieldByName("PriceX5")->AsString   ;
   DBEdit57->Text=Table6->FieldByName("PriceX6")->AsString   ;
   DBEdit58->Text=Table6->FieldByName("PriceX7")->AsString   ;
   DBEdit59->Text=Table6->FieldByName("PriceX8")->AsString   ;
   DBEdit60->Text=Table6->FieldByName("PriceX9")->AsString   ;
   DBEdit61->Text=Table6->FieldByName("PriceX10")->AsString  ;
//   DBEdit62->Text=Table6->FieldByName("PriceX11")->AsString  ;
//   DBEdit63->Text=Table6->FieldByName("PriceX12")->AsString  ;
//   DBEdit64->Text=Table6->FieldByName("PriceX13")->AsString  ;
//   DBEdit65->Text=Table6->FieldByName("PriceX14")->AsString  ;
//   DBEdit66->Text=Table6->FieldByName("PriceX15")->AsString  ;
//   DBEdit67->Text=Table6->FieldByName("PriceX16")->AsString  ;
//   DBEdit68->Text=Table6->FieldByName("PriceX17")->AsString  ;

   DBEdit69->Text=Table6->FieldByName("Food1")->AsString     ;
   DBEdit70->Text=Table6->FieldByName("Food2")->AsString     ;
   DBEdit71->Text=Table6->FieldByName("Food3")->AsString     ;
   DBEdit72->Text=Table6->FieldByName("Food4")->AsString     ;
   DBEdit73->Text=Table6->FieldByName("Food5")->AsString     ;
   DBEdit74->Text=Table6->FieldByName("Food6")->AsString     ;
   DBEdit75->Text=Table6->FieldByName("Food7")->AsString     ;
   DBEdit76->Text=Table6->FieldByName("Food8")->AsString     ;
   DBEdit77->Text=Table6->FieldByName("Food9")->AsString     ;
   DBEdit78->Text=Table6->FieldByName("Food10")->AsString    ;
//   DBEdit79->Text=Table6->FieldByName("Food11")->AsString    ;
//   DBEdit80->Text=Table6->FieldByName("Food12")->AsString    ;
//   DBEdit81->Text=Table6->FieldByName("Food13")->AsString    ;
//   DBEdit82->Text=Table6->FieldByName("Food14")->AsString    ;
//   DBEdit83->Text=Table6->FieldByName("Food15")->AsString    ;
//   DBEdit84->Text=Table6->FieldByName("Food16")->AsString    ;
//   DBEdit85->Text=Table6->FieldByName("Food17")->AsString    ;

   DBEdit86->Text=Table6->FieldByName("Total" )->AsString    ;
   DBEdit87->Text=Table6->FieldByName("Date"  )->AsString    ;
   DBEdit88->Text=Table6->FieldByName("Time"  )->AsString    ;
   DBEdit89->Text=Table6->FieldByName("FishNo")->AsString    ;
   DBEdit90->Text=Table6->FieldByName("MizNum")->AsString    ;
   DBEdit91->Text=Table6->FieldByName("Reserved")->AsString    ;
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn1Click(TObject *Sender)
{
   int MizNum=1;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn2Click(TObject *Sender)
{
   int MizNum=2;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn3Click(TObject *Sender)
{
   int MizNum=3;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn4Click(TObject *Sender)
{
   int MizNum=4;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn5Click(TObject *Sender)
{
   int MizNum=5;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn6Click(TObject *Sender)
{
   int MizNum=6;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn7Click(TObject *Sender)
{
   int MizNum=7;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn8Click(TObject *Sender)
{
   int MizNum=8;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn9Click(TObject *Sender)
{
   int MizNum=9;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn10Click(TObject *Sender)
{
   int MizNum=10;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn11Click(TObject *Sender)
{
   int MizNum=11;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit18->SetFocus();

}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn12Click(TObject *Sender)
{
   int MizNum=12;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn13Click(TObject *Sender)
{
   int MizNum=13;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }   
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn14Click(TObject *Sender)
{
   int MizNum=14;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }   
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn15Click(TObject *Sender)
{
   int MizNum=15;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn16Click(TObject *Sender)
{
   int MizNum=16;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }   
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn17Click(TObject *Sender)
{
   int MizNum=17;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn18Click(TObject *Sender)
{
   int MizNum=18;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{
      Button6Click(this);
      MizColor(MizNum,2);
   }
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label12MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=1;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label12->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label13MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=2;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label13->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label14MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=3;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label14->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label15MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=4;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label15->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label16MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=5;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label16->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label17MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=6;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label17->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label18MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=7;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label18->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label19MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=8;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label19->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label20MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=9;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label20->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label21MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=10;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label21->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label22MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=11;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label22->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label23MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=12;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label23->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label24MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=13;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label24->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label25MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=14;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label25->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label26MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=15;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label26->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label27MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=16;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label27->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label28MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=17;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label28->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Label29MouseMove(TObject *Sender,
      TShiftState Shift, int X, int Y)
{
   int MizNum=18;
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   Table6->GotoKey();
//   Label29->Caption=Table6->FieldByName("Total")->AsString;
}
//---------------------------------------------------------------------------
AnsiString FindCode_WritePrice(AnsiString MyStr){
   //
   int CodeToFind=StrToInt(MyStr);
   Form1->Table3->SetKey();
   Form1->Table3->FieldByName("Code")->AsInteger=CodeToFind;
   if(Form1->Table3->GotoKey()){
      return(Form1->Table3->FieldByName("Gheymat")->AsString);
   }else{
      ShowMessage("Œÿ«Ì ﬂ«—»—Ì «Ì‰ ﬂœ „ÊÃÊœ ‰„Ì »«‘œ");
      return("0");
   }
}
//---------------------------------------------------------------------------
AnsiString FindCode_WriteName(AnsiString MyStr){
   //
   int CodeToFind=StrToInt(MyStr);
   Form1->Table3->SetKey();
   Form1->Table3->FieldByName("Code")->AsInteger=CodeToFind;
   if(Form1->Table3->GotoKey()){
      return(Form1->Table3->FieldByName("Esm")->AsString);
   }else{
//      ShowMessage("Œÿ«Ì ﬂ«—»—Ì «Ì‰ ﬂœ „ÊÃÊœ ‰„Ì »«‘œ");
      return(".-= Œÿ« =-.");
   }
}
//---------------------------------------------------------------------------
AnsiString Tedad_MablaghTak(AnsiString S1,AnsiString S2){
    //Tedad * Mablagh
    Form1->Table1->Edit();
    return(IntToStr(StrToInt(S1)*StrToInt(S2)));
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit18Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit35->Text=FindCode_WritePrice(DBEdit18->Text);
   DBEdit69->Text=FindCode_WriteName (DBEdit18->Text);
   DBEdit52Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit19Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit36->Text=FindCode_WritePrice(DBEdit19->Text);
   DBEdit70->Text=FindCode_WriteName (DBEdit19->Text);
   DBEdit53Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit20Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit37->Text=FindCode_WritePrice(DBEdit20->Text);
   DBEdit71->Text=FindCode_WriteName (DBEdit20->Text);
   DBEdit54Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit21Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit38->Text=FindCode_WritePrice(DBEdit21->Text);
   DBEdit72->Text=FindCode_WriteName (DBEdit21->Text);
   DBEdit55Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit22Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit39->Text=FindCode_WritePrice(DBEdit22->Text);
   DBEdit73->Text=FindCode_WriteName (DBEdit22->Text);
   DBEdit56Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit23Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit40->Text=FindCode_WritePrice(DBEdit23->Text);
   DBEdit74->Text=FindCode_WriteName (DBEdit23->Text);
   DBEdit57Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit24Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit41->Text=FindCode_WritePrice(DBEdit24->Text);
   DBEdit75->Text=FindCode_WriteName (DBEdit24->Text);
   DBEdit58Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit25Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit42->Text=FindCode_WritePrice(DBEdit25->Text);
   DBEdit76->Text=FindCode_WriteName (DBEdit25->Text);
   DBEdit59Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit26Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit43->Text=FindCode_WritePrice(DBEdit26->Text);
   DBEdit77->Text=FindCode_WriteName (DBEdit26->Text);
   DBEdit60Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit27Exit(TObject *Sender)
{
   Table1->Edit();
   DBEdit44->Text=FindCode_WritePrice(DBEdit27->Text);
   DBEdit78->Text=FindCode_WriteName (DBEdit27->Text);
   DBEdit61Exit(this);
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit28Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit45->Text=FindCode_WritePrice(DBEdit28->Text);
//   DBEdit79->Text=FindCode_WriteName (DBEdit28->Text);
//   DBEdit62Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit29Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit46->Text=FindCode_WritePrice(DBEdit29->Text);
//   DBEdit80->Text=FindCode_WriteName (DBEdit29->Text);
//   DBEdit63Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit30Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit47->Text=FindCode_WritePrice(DBEdit30->Text);
//   DBEdit81->Text=FindCode_WriteName (DBEdit30->Text);
//   DBEdit64Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit31Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit48->Text=FindCode_WritePrice(DBEdit31->Text);
//   DBEdit82->Text=FindCode_WriteName (DBEdit31->Text);
//   DBEdit65Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit32Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit49->Text=FindCode_WritePrice(DBEdit32->Text);
//   DBEdit83->Text=FindCode_WriteName (DBEdit32->Text);
//   DBEdit66Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit33Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit50->Text=FindCode_WritePrice(DBEdit33->Text);
//   DBEdit84->Text=FindCode_WriteName (DBEdit33->Text);
//   DBEdit67Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit34Exit(TObject *Sender)
{
//   Table1->Edit();
//   DBEdit51->Text=FindCode_WritePrice(DBEdit34->Text);
//   DBEdit85->Text=FindCode_WriteName (DBEdit34->Text);
//   DBEdit68Exit(this);
//   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit52Exit(TObject *Sender)
{
   //Tedad_MablaghTak(
   DBEdit52->Text=Tedad_MablaghTak(DBEdit1->Text,DBEdit35->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit53Exit(TObject *Sender)
{
   DBEdit53->Text=Tedad_MablaghTak(DBEdit2->Text,DBEdit36->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit54Exit(TObject *Sender)
{
   DBEdit54->Text=Tedad_MablaghTak(DBEdit3->Text,DBEdit37->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit55Exit(TObject *Sender)
{
   DBEdit55->Text=Tedad_MablaghTak(DBEdit4->Text,DBEdit38->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit56Exit(TObject *Sender)
{
   DBEdit56->Text=Tedad_MablaghTak(DBEdit5->Text,DBEdit39->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit57Exit(TObject *Sender)
{
   DBEdit57->Text=Tedad_MablaghTak(DBEdit6->Text,DBEdit40->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit58Exit(TObject *Sender)
{
   DBEdit58->Text=Tedad_MablaghTak(DBEdit7->Text,DBEdit41->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit59Exit(TObject *Sender)
{
   DBEdit59->Text=Tedad_MablaghTak(DBEdit8->Text,DBEdit42->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit60Exit(TObject *Sender)
{
   DBEdit60->Text=Tedad_MablaghTak(DBEdit9->Text,DBEdit43->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit61Exit(TObject *Sender)
{
   DBEdit61->Text=Tedad_MablaghTak(DBEdit10->Text,DBEdit44->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit62Exit(TObject *Sender)
{
//   DBEdit62->Text=Tedad_MablaghTak(DBEdit11->Text,DBEdit45->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit63Exit(TObject *Sender)
{
//   DBEdit63->Text=Tedad_MablaghTak(DBEdit12->Text,DBEdit46->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit64Exit(TObject *Sender)
{
//   DBEdit64->Text=Tedad_MablaghTak(DBEdit13->Text,DBEdit47->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit65Exit(TObject *Sender)
{
//   DBEdit65->Text=Tedad_MablaghTak(DBEdit14->Text,DBEdit48->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit66Exit(TObject *Sender)
{
//   DBEdit66->Text=Tedad_MablaghTak(DBEdit15->Text,DBEdit49->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit67Exit(TObject *Sender)
{
//   DBEdit67->Text=Tedad_MablaghTak(DBEdit16->Text,DBEdit50->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit68Exit(TObject *Sender)
{
//   DBEdit68->Text=Tedad_MablaghTak(DBEdit17->Text,DBEdit51->Text);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button10Click(TObject *Sender)
{
   Timer3->Enabled=true;
   Button10->Enabled=false;
// Make FishNo
   Table1->Edit();
   DBEdit89->Text=IntToStr(Table2->RecordCount+StrToInt(Edit2->Text));
   Table1->Post();
// Table1----> Table2 & 5
// Codes and Tedads ====> Table4
   Button7Click(this);// az jary be baygani
   Button9Click(this);//ezafe be liste foroosh

   ////
   int MizNum=StrToInt(DBEdit90->Text);
   Table1->Active=false;
   Table1->EmptyTable();
   Table1->Active=true;
   Table1->Edit();
   DBEdit90->Text=IntToStr(MizNum);
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Table6->GotoKey()){
      ShowMessage("«Ì‰ ‘„«—Â „Ì“ ÅÌœ« ‰‘œ");
   }else{
      Button5Click(this);
      MizColor(MizNum,4);
   }
   FishPrint(Form2->CheckBox1->Checked);
   SpeedButton2Click(this);//sefid kardane miz
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
   Table2->Insert();
   Table2->FieldByName("Tedad1")->AsString= DBEdit1->Text;
   Table2->FieldByName("Tedad2")->AsString= DBEdit2->Text;
   Table2->FieldByName("Tedad3")->AsString= DBEdit3->Text;
   Table2->FieldByName("Tedad4")->AsString= DBEdit4->Text;
   Table2->FieldByName("Tedad5")->AsString= DBEdit5->Text;
   Table2->FieldByName("Tedad6")->AsString= DBEdit6->Text;
   Table2->FieldByName("Tedad7")->AsString= DBEdit7->Text;
   Table2->FieldByName("Tedad8")->AsString= DBEdit8->Text;
   Table2->FieldByName("Tedad9")->AsString= DBEdit9->Text;
   Table2->FieldByName("Tedad10")->AsString=DBEdit10->Text;
//   Table2->FieldByName("Tedad11")->AsString=DBEdit11->Text;
//   Table2->FieldByName("Tedad12")->AsString=DBEdit12->Text;
//   Table2->FieldByName("Tedad13")->AsString=DBEdit13->Text;
//   Table2->FieldByName("Tedad14")->AsString=DBEdit14->Text;
//   Table2->FieldByName("Tedad15")->AsString=DBEdit15->Text;
//   Table2->FieldByName("Tedad16")->AsString=DBEdit16->Text;
//   Table2->FieldByName("Tedad17")->AsString=DBEdit17->Text;

   Table2->FieldByName("FoodCode1")->AsString=DBEdit18->Text;
   Table2->FieldByName("FoodCode2")->AsString=DBEdit19->Text;
   Table2->FieldByName("FoodCode3")->AsString=DBEdit20->Text;
   Table2->FieldByName("FoodCode4")->AsString=DBEdit21->Text;
   Table2->FieldByName("FoodCode5")->AsString=DBEdit22->Text;
   Table2->FieldByName("FoodCode6")->AsString=DBEdit23->Text;
   Table2->FieldByName("FoodCode7")->AsString=DBEdit24->Text;
   Table2->FieldByName("FoodCode8")->AsString=DBEdit25->Text;
   Table2->FieldByName("FoodCode9")->AsString=DBEdit26->Text;
   Table2->FieldByName("FoodCode10")->AsString=DBEdit27->Text;
//   Table2->FieldByName("FoodCode11")->AsString=DBEdit28->Text;
  // Table2->FieldByName("FoodCode12")->AsString=DBEdit29->Text;
//   Table2->FieldByName("FoodCode13")->AsString=DBEdit30->Text;
//   Table2->FieldByName("FoodCode14")->AsString=DBEdit31->Text;
//   Table2->FieldByName("FoodCode15")->AsString=DBEdit32->Text;
//   Table2->FieldByName("FoodCode16")->AsString=DBEdit33->Text;
//   Table2->FieldByName("FoodCode17")->AsString=DBEdit34->Text;

   Table2->FieldByName("Price1")->AsString=DBEdit35->Text;
   Table2->FieldByName("Price2")->AsString=DBEdit36->Text;
   Table2->FieldByName("Price3")->AsString=DBEdit37->Text;
   Table2->FieldByName("Price4")->AsString=DBEdit38->Text;
   Table2->FieldByName("Price5")->AsString=DBEdit39->Text;
   Table2->FieldByName("Price6")->AsString=DBEdit40->Text;
   Table2->FieldByName("Price7")->AsString=DBEdit41->Text;
   Table2->FieldByName("Price8")->AsString=DBEdit42->Text;
   Table2->FieldByName("Price9")->AsString=DBEdit43->Text;
   Table2->FieldByName("Price10")->AsString=DBEdit44->Text;
//   Table2->FieldByName("Price11")->AsString=DBEdit45->Text;
//   Table2->FieldByName("Price12")->AsString=DBEdit46->Text;
//   Table2->FieldByName("Price13")->AsString=DBEdit47->Text;
//   Table2->FieldByName("Price14")->AsString=DBEdit48->Text;
//   Table2->FieldByName("Price15")->AsString=DBEdit49->Text;
//   Table2->FieldByName("Price16")->AsString=DBEdit50->Text;
//   Table2->FieldByName("Price17")->AsString=DBEdit51->Text;

   Table2->FieldByName("PriceX1")->AsString=DBEdit52->Text;
   Table2->FieldByName("PriceX2")->AsString=DBEdit53->Text;
   Table2->FieldByName("PriceX3")->AsString=DBEdit54->Text;
   Table2->FieldByName("PriceX4")->AsString=DBEdit55->Text;
   Table2->FieldByName("PriceX5")->AsString=DBEdit56->Text;
   Table2->FieldByName("PriceX6")->AsString=DBEdit57->Text;
   Table2->FieldByName("PriceX7")->AsString=DBEdit58->Text;
   Table2->FieldByName("PriceX8")->AsString=DBEdit59->Text;
   Table2->FieldByName("PriceX9")->AsString=DBEdit60->Text;
   Table2->FieldByName("PriceX10")->AsString=DBEdit61->Text;
//   Table2->FieldByName("PriceX11")->AsString=DBEdit62->Text;
//   Table2->FieldByName("PriceX12")->AsString=DBEdit63->Text;
//   Table2->FieldByName("PriceX13")->AsString=DBEdit64->Text;
//   Table2->FieldByName("PriceX14")->AsString=DBEdit65->Text;
//   Table2->FieldByName("PriceX15")->AsString=DBEdit66->Text;
//   Table2->FieldByName("PriceX16")->AsString=DBEdit67->Text;
//   Table2->FieldByName("PriceX17")->AsString=DBEdit68->Text;

   Table2->FieldByName("Food1")->AsString=DBEdit69->Text;
   Table2->FieldByName("Food2")->AsString=DBEdit70->Text;
   Table2->FieldByName("Food3")->AsString=DBEdit71->Text;
   Table2->FieldByName("Food4")->AsString=DBEdit72->Text;
   Table2->FieldByName("Food5")->AsString=DBEdit73->Text;
   Table2->FieldByName("Food6")->AsString=DBEdit74->Text;
   Table2->FieldByName("Food7")->AsString=DBEdit75->Text;
   Table2->FieldByName("Food8")->AsString=DBEdit76->Text;
   Table2->FieldByName("Food9")->AsString=DBEdit77->Text;
   Table2->FieldByName("Food10")->AsString=DBEdit78->Text;
//   Table2->FieldByName("Food11")->AsString=DBEdit79->Text;
//   Table2->FieldByName("Food12")->AsString=DBEdit80->Text;
//   Table2->FieldByName("Food13")->AsString=DBEdit81->Text;
//   Table2->FieldByName("Food14")->AsString=DBEdit82->Text;
//   Table2->FieldByName("Food15")->AsString=DBEdit83->Text;
//   Table2->FieldByName("Food16")->AsString=DBEdit84->Text;
//   Table2->FieldByName("Food17")->AsString=DBEdit85->Text;

   Table2->FieldByName("Total" )->AsString=DBEdit86->Text;
   DBEdit87->Text=Edit3->Text;
   Table2->FieldByName("Date"  )->AsString=DBEdit87->Text;
   Table2->FieldByName("Time"  )->AsString=DBEdit88->Text;
   Table2->FieldByName("FishNo")->AsString=DBEdit89->Text;
   Table2->FieldByName("MizNum")->AsString=DBEdit90->Text;
   Table2->FieldByName("Reserved")->AsString=DBEdit91->Text;
   Table2->Post();
   Send_Info_to_Print_File();
   //================
   Amar();
   //================
}
//---------------------------------------------------------------------------
Send_Info_to_Print_File(){
   Form1->Table5->Edit();
   Form1->Table5->FieldByName("Tedad1")->AsString= Form1->DBEdit1->Text;
   Form1->Table5->FieldByName("Tedad2")->AsString= Form1->DBEdit2->Text;
   Form1->Table5->FieldByName("Tedad3")->AsString= Form1->DBEdit3->Text;
   Form1->Table5->FieldByName("Tedad4")->AsString= Form1->DBEdit4->Text;
   Form1->Table5->FieldByName("Tedad5")->AsString= Form1->DBEdit5->Text;
   Form1->Table5->FieldByName("Tedad6")->AsString= Form1->DBEdit6->Text;
   Form1->Table5->FieldByName("Tedad7")->AsString= Form1->DBEdit7->Text;
   Form1->Table5->FieldByName("Tedad8")->AsString= Form1->DBEdit8->Text;
   Form1->Table5->FieldByName("Tedad9")->AsString= Form1->DBEdit9->Text;
   Form1->Table5->FieldByName("Tedad10")->AsString=Form1->DBEdit10->Text;
//   Form1->Table5->FieldByName("Tedad11")->AsString=Form1->DBEdit11->Text;
//   Form1->Table5->FieldByName("Tedad12")->AsString=Form1->DBEdit12->Text;
//   Form1->Table5->FieldByName("Tedad13")->AsString=Form1->DBEdit13->Text;
//   Form1->Table5->FieldByName("Tedad14")->AsString=Form1->DBEdit14->Text;
//   Form1->Table5->FieldByName("Tedad15")->AsString=Form1->DBEdit15->Text;
//   Form1->Table5->FieldByName("Tedad16")->AsString=Form1->DBEdit16->Text;
//   Form1->Table5->FieldByName("Tedad17")->AsString=Form1->DBEdit17->Text;

   Form1->Table5->FieldByName("FoodCode1")->AsString=Form1->DBEdit18->Text;
   Form1->Table5->FieldByName("FoodCode2")->AsString=Form1->DBEdit19->Text;
   Form1->Table5->FieldByName("FoodCode3")->AsString=Form1->DBEdit20->Text;
   Form1->Table5->FieldByName("FoodCode4")->AsString=Form1->DBEdit21->Text;
   Form1->Table5->FieldByName("FoodCode5")->AsString=Form1->DBEdit22->Text;
   Form1->Table5->FieldByName("FoodCode6")->AsString=Form1->DBEdit23->Text;
   Form1->Table5->FieldByName("FoodCode7")->AsString=Form1->DBEdit24->Text;
   Form1->Table5->FieldByName("FoodCode8")->AsString=Form1->DBEdit25->Text;
   Form1->Table5->FieldByName("FoodCode9")->AsString=Form1->DBEdit26->Text;
   Form1->Table5->FieldByName("FoodCode10")->AsString=Form1->DBEdit27->Text;
//   Form1->Table5->FieldByName("FoodCode11")->AsString=Form1->DBEdit28->Text;
//   Form1->Table5->FieldByName("FoodCode12")->AsString=Form1->DBEdit29->Text;
//   Form1->Table5->FieldByName("FoodCode13")->AsString=Form1->DBEdit30->Text;
//   Form1->Table5->FieldByName("FoodCode14")->AsString=Form1->DBEdit31->Text;
//   Form1->Table5->FieldByName("FoodCode15")->AsString=Form1->DBEdit32->Text;
//   Form1->Table5->FieldByName("FoodCode16")->AsString=Form1->DBEdit33->Text;
//   Form1->Table5->FieldByName("FoodCode17")->AsString=Form1->DBEdit34->Text;

   Form1->Table5->FieldByName("Price1")->AsString=Form1->DBEdit35->Text;
   Form1->Table5->FieldByName("Price2")->AsString=Form1->DBEdit36->Text;
   Form1->Table5->FieldByName("Price3")->AsString=Form1->DBEdit37->Text;
   Form1->Table5->FieldByName("Price4")->AsString=Form1->DBEdit38->Text;
   Form1->Table5->FieldByName("Price5")->AsString=Form1->DBEdit39->Text;
   Form1->Table5->FieldByName("Price6")->AsString=Form1->DBEdit40->Text;
   Form1->Table5->FieldByName("Price7")->AsString=Form1->DBEdit41->Text;
   Form1->Table5->FieldByName("Price8")->AsString=Form1->DBEdit42->Text;
   Form1->Table5->FieldByName("Price9")->AsString=Form1->DBEdit43->Text;
   Form1->Table5->FieldByName("Price10")->AsString=Form1->DBEdit44->Text;
//   Form1->Table5->FieldByName("Price11")->AsString=Form1->DBEdit45->Text;
//   Form1->Table5->FieldByName("Price12")->AsString=Form1->DBEdit46->Text;
//   Form1->Table5->FieldByName("Price13")->AsString=Form1->DBEdit47->Text;
//   Form1->Table5->FieldByName("Price14")->AsString=Form1->DBEdit48->Text;
//   Form1->Table5->FieldByName("Price15")->AsString=Form1->DBEdit49->Text;
//   Form1->Table5->FieldByName("Price16")->AsString=Form1->DBEdit50->Text;
//   Form1->Table5->FieldByName("Price17")->AsString=Form1->DBEdit51->Text;

   Form1->Table5->FieldByName("PriceX1")->AsString=Form1->DBEdit52->Text;
   Form1->Table5->FieldByName("PriceX2")->AsString=Form1->DBEdit53->Text;
   Form1->Table5->FieldByName("PriceX3")->AsString=Form1->DBEdit54->Text;
   Form1->Table5->FieldByName("PriceX4")->AsString=Form1->DBEdit55->Text;
   Form1->Table5->FieldByName("PriceX5")->AsString=Form1->DBEdit56->Text;
   Form1->Table5->FieldByName("PriceX6")->AsString=Form1->DBEdit57->Text;
   Form1->Table5->FieldByName("PriceX7")->AsString=Form1->DBEdit58->Text;
   Form1->Table5->FieldByName("PriceX8")->AsString=Form1->DBEdit59->Text;
   Form1->Table5->FieldByName("PriceX9")->AsString=Form1->DBEdit60->Text;
   Form1->Table5->FieldByName("PriceX10")->AsString=Form1->DBEdit61->Text;
//   Form1->Table5->FieldByName("PriceX11")->AsString=Form1->DBEdit62->Text;
//   Form1->Table5->FieldByName("PriceX12")->AsString=Form1->DBEdit63->Text;
//   Form1->Table5->FieldByName("PriceX13")->AsString=Form1->DBEdit64->Text;
//   Form1->Table5->FieldByName("PriceX14")->AsString=Form1->DBEdit65->Text;
//   Form1->Table5->FieldByName("PriceX15")->AsString=Form1->DBEdit66->Text;
//   Form1->Table5->FieldByName("PriceX16")->AsString=Form1->DBEdit67->Text;
//   Form1->Table5->FieldByName("PriceX17")->AsString=Form1->DBEdit68->Text;

   Form1->Table5->FieldByName("Food1")->AsString=Form1->DBEdit69->Text;
   Form1->Table5->FieldByName("Food2")->AsString=Form1->DBEdit70->Text;
   Form1->Table5->FieldByName("Food3")->AsString=Form1->DBEdit71->Text;
   Form1->Table5->FieldByName("Food4")->AsString=Form1->DBEdit72->Text;
   Form1->Table5->FieldByName("Food5")->AsString=Form1->DBEdit73->Text;
   Form1->Table5->FieldByName("Food6")->AsString=Form1->DBEdit74->Text;
   Form1->Table5->FieldByName("Food7")->AsString=Form1->DBEdit75->Text;
   Form1->Table5->FieldByName("Food8")->AsString=Form1->DBEdit76->Text;
   Form1->Table5->FieldByName("Food9")->AsString=Form1->DBEdit77->Text;
   Form1->Table5->FieldByName("Food10")->AsString=Form1->DBEdit78->Text;
//   Form1->Table5->FieldByName("Food11")->AsString=Form1->DBEdit79->Text;
//   Form1->Table5->FieldByName("Food12")->AsString=Form1->DBEdit80->Text;
//   Form1->Table5->FieldByName("Food13")->AsString=Form1->DBEdit81->Text;
//   Form1->Table5->FieldByName("Food14")->AsString=Form1->DBEdit82->Text;
//   Form1->Table5->FieldByName("Food15")->AsString=Form1->DBEdit83->Text;
//   Form1->Table5->FieldByName("Food16")->AsString=Form1->DBEdit84->Text;
//   Form1->Table5->FieldByName("Food17")->AsString=Form1->DBEdit85->Text;

   Form1->Table5->FieldByName("Total" )->AsString=Form1->DBEdit86->Text;
   Form1->DBEdit87->Text=Form1->Edit3->Text;
   Form1->Table5->FieldByName("Date"  )->AsString=Form1->DBEdit87->Text;
   Form1->Table5->FieldByName("Time"  )->AsString=Form1->DBEdit88->Text;
   Form1->Table5->FieldByName("FishNo")->AsString=Form1->DBEdit89->Text;
   Form1->Table5->FieldByName("MizNum")->AsString=Form1->DBEdit90->Text;
   Form1->Table5->FieldByName("Reserved")->AsString=Form1->DBEdit91->Text;
   Form1->Table5->Post();
   return 0;
}
//---------------------------------------------------------------------------
Amar(){
   return 0;
}
//---------------------------------------------------------------------------
void CodeTedad(int ArgCode,int ArgTedad){
   int Code=ArgCode+1000;
   if(1000 <= Code && Code <= 1150);
   else {
      ShowMessage("„‘ﬂ· œ— ﬂœ Â«Ì «‰»«—");
      ShowMessage("Code :"+IntToStr(Code));
      Code=0;
   }
   Form1->Table4->SetKey();
   Form1->Table4->FieldByName("Code")->AsInteger=Code;
   if(false==Form1->Table4->GotoKey()){
      ShowMessage(" ﬂœ Õ”«»œ«—Ì ÅÌœ« ‰‘œ " + IntToStr(Code));
   }
   int Foroosh=Form1->Table4->FieldByName("Foroosh")->AsInteger;
   Foroosh+=ArgTedad;
   Form1->Table4->Edit();
   Form1->Table4->FieldByName("Foroosh")->AsInteger=Foroosh;
   Form1->Table4->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
   CodeTedad(StrToInt(DBEdit18->Text),StrToInt(DBEdit1->Text));
   CodeTedad(StrToInt(DBEdit19->Text),StrToInt(DBEdit2->Text));
   CodeTedad(StrToInt(DBEdit20->Text),StrToInt(DBEdit3->Text));
   CodeTedad(StrToInt(DBEdit21->Text),StrToInt(DBEdit4->Text));
   CodeTedad(StrToInt(DBEdit22->Text),StrToInt(DBEdit5->Text));
   CodeTedad(StrToInt(DBEdit23->Text),StrToInt(DBEdit6->Text));
   CodeTedad(StrToInt(DBEdit24->Text),StrToInt(DBEdit7->Text));
   CodeTedad(StrToInt(DBEdit25->Text),StrToInt(DBEdit8->Text));
   CodeTedad(StrToInt(DBEdit26->Text),StrToInt(DBEdit9->Text));
   CodeTedad(StrToInt(DBEdit27->Text),StrToInt(DBEdit10->Text));
//   CodeTedad(StrToInt(DBEdit28->Text),StrToInt(DBEdit11->Text));
//   CodeTedad(StrToInt(DBEdit29->Text),StrToInt(DBEdit12->Text));
//   CodeTedad(StrToInt(DBEdit30->Text),StrToInt(DBEdit13->Text));
//   CodeTedad(StrToInt(DBEdit31->Text),StrToInt(DBEdit14->Text));
//   CodeTedad(StrToInt(DBEdit32->Text),StrToInt(DBEdit15->Text));
//   CodeTedad(StrToInt(DBEdit33->Text),StrToInt(DBEdit16->Text));
//   CodeTedad(StrToInt(DBEdit34->Text),StrToInt(DBEdit17->Text));
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N1Click(TObject *Sender)
{
   Form3->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N2Click(TObject *Sender)
{
   Form5->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormCreate(TObject *Sender)
{
   AnsiString MyStr;
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\SepandMinoo",true);
   try{
      MyStr=MyReg->ReadString("Napoh");
      if(MyStr=="RightOK");
      else{
//         LogoForm->ShowModal();
         ShowMessage("ﬁ›· ‰—„ «›“«— «Ì—«œ ÅÌœ« ﬂ—œÂ »Â »—‰«„Â ‰ÊÌ”  „«” »êÌ—Ìœ");
         ShowMessage("Babak Rasti : 09173091826");
         Form1->Tag=112;
      }
   }catch(...){
      ShowMessage("-=> Invalid , Lock is not exists <=-");
   }
   MyReg->CloseKey();
//=============================================
   MyReg->OpenKey("System\\ML",true);
   try{
      int Money=MyReg->ReadInteger("ML");
      Money--;
      MyReg->WriteInteger("ML",Money);
      if(Money<=1){BitBtn19->Tag=1;}
   }catch(...){}
   MyReg->CloseKey();
//=============================================
   delete MyReg;
//   ShowMessage("Ê«—œ ﬂ—œ‰ «Ê·ÌÂ  «—ÌŒ ›—«„Ê‘ ‰‘Êœ");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormActivate(TObject *Sender)
{
   if(Form1->Tag==112)Application->Terminate();
   if(BitBtn19->Tag==1)Form7->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit90Click(TObject *Sender)
{
   Table1->Edit();
//   DBEdit87->Text=Date();
   DBEdit87->Text=Edit3->Text;
   DBEdit88->Text=Time();
   Table1->Post();
}
//---------------------------------------------------------------------------
void FishPrint(bool ifPreView){
   if(true==ifPreView)              //Preview
      Form4->QuickRep1->Preview();
   else Form4->QuickRep1->Print();  //Print
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button13Click(TObject *Sender)
{
/*
   Table1->Edit();
   DBEdit89->Text=IntToStr(Table2->RecordCount+StrToInt(Edit2->Text));
   Table1->Post();
   Send_Info_to_Print_File();
   FishPrint(Form2->CheckBox1->Checked);
*/
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
   //Table5
   Send_Info_to_Print_File();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton1Click(TObject *Sender)
{
//   Button5Click(this);
   MizColor(StrToInt(DBEdit90->Text),3);
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsInteger=StrToInt(DBEdit90->Text);
   Table6->GotoKey();
   Table6->Edit();
   Table6->FieldByName("MizColor")->AsString="clGreen";
   Table6->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton2Click(TObject *Sender)
{
   int miz=StrToInt(DBEdit90->Text);
   Table6->SetKey();
   Table6->FieldByName("MizNum")->AsString=miz;
   Table6->GotoKey();
   Table6->Edit();
   Table6->FieldByName("MizColor")->AsString="clWhite";
   Table6->Post();
   if(miz>=1 && miz<=40)
      switch(miz){
         case 1:BitBtn1->Font->Color=clWhite;  break;
         case 2:BitBtn2->Font->Color=clWhite;  break;
         case 3:BitBtn3->Font->Color=clWhite;  break;
         case 4:BitBtn4->Font->Color=clWhite;  break;
         case 5:BitBtn5->Font->Color=clWhite;  break;
         case 6:BitBtn6->Font->Color=clWhite;  break;
         case 7:BitBtn7->Font->Color=clWhite;  break;
         case 8:BitBtn8->Font->Color=clWhite;  break;
         case 9:BitBtn9->Font->Color=clWhite;  break;
         case 10:BitBtn10->Font->Color=clWhite;break;
         case 11:BitBtn11->Font->Color=clWhite;break;
         case 12:BitBtn12->Font->Color=clWhite;break;
         case 13:BitBtn13->Font->Color=clWhite;break;
         case 14:BitBtn14->Font->Color=clWhite;break;
         case 15:BitBtn15->Font->Color=clWhite;break;
         case 16:BitBtn16->Font->Color=clWhite;break;
         case 17:BitBtn17->Font->Color=clWhite;break;
         case 18:BitBtn18->Font->Color=clWhite;break;
         case 19:BitBtn20->Font->Color=clWhite;  break;
         case 20:BitBtn21->Font->Color=clWhite;  break;
         case 21:BitBtn22->Font->Color=clWhite;  break;
         case 22:BitBtn24->Font->Color=clWhite;  break;
         case 23:BitBtn25->Font->Color=clWhite;  break;
         case 24:BitBtn26->Font->Color=clWhite;  break;
         case 25:BitBtn27->Font->Color=clWhite;  break;
         case 26:BitBtn28->Font->Color=clWhite;  break;
         case 27:BitBtn29->Font->Color=clWhite;  break;
         case 28:BitBtn30->Font->Color=clWhite;  break;
         case 29:BitBtn31->Font->Color=clWhite;  break;
         case 30:BitBtn32->Font->Color=clWhite;  break;
         case 31:BitBtn33->Font->Color=clWhite;  break;
         case 32:BitBtn34->Font->Color=clWhite;  break;
         case 33:BitBtn35->Font->Color=clWhite;  break;
         case 34:BitBtn36->Font->Color=clWhite;  break;
         case 35:BitBtn37->Font->Color=clWhite;  break;
         case 36:BitBtn38->Font->Color=clWhite;  break;
         case 37:BitBtn39->Font->Color=clWhite;  break;
         case 38:BitBtn40->Font->Color=clWhite;  break;
         case 39:BitBtn41->Font->Color=clWhite;  break;
         case 40:BitBtn42->Font->Color=clWhite;  break;
      }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton3Click(TObject *Sender)
{
   int aval=StrToInt(InputBox("«“ „Ì“","‘„«—Â",""));
   int dovom=StrToInt(InputBox("»Â „Ì“","‘„«—Â",""));
   if(aval >= 1 && aval <= 40 && dovom >= 1 && dovom <= 40){
      switch(aval){
         case 1:  BitBtn1Click(this);  break;
         case 2:  BitBtn2Click(this);  break;
         case 3:  BitBtn3Click(this);  break;
         case 4:  BitBtn4Click(this);  break;
         case 5:  BitBtn5Click(this);  break;
         case 6:  BitBtn6Click(this);  break;
         case 7:  BitBtn7Click(this);  break;
         case 8:  BitBtn8Click(this);  break;
         case 9:  BitBtn9Click(this);  break;
         case 10: BitBtn10Click(this); break;
         case 11: BitBtn11Click(this); break;
         case 12: BitBtn12Click(this); break;
         case 13: BitBtn13Click(this); break;
         case 14: BitBtn14Click(this); break;
         case 15: BitBtn15Click(this); break;
         case 16: BitBtn16Click(this); break;
         case 17: BitBtn17Click(this); break;
         case 18: BitBtn18Click(this); break;
         case 19: BitBtn20Click(this); break;
         case 20: BitBtn21Click(this); break;
         case 21: BitBtn22Click(this); break;
         case 22: BitBtn24Click(this); break;
         case 23: BitBtn25Click(this); break;
         case 24: BitBtn26Click(this); break;
         case 25: BitBtn27Click(this); break;
         case 26: BitBtn28Click(this); break;
         case 27: BitBtn29Click(this); break;
         case 28: BitBtn30Click(this); break;
         case 29: BitBtn31Click(this); break;
         case 30: BitBtn32Click(this); break;
         case 31: BitBtn33Click(this); break;
         case 32: BitBtn34Click(this); break;
         case 33: BitBtn35Click(this); break;
         case 34: BitBtn36Click(this); break;
         case 35: BitBtn37Click(this); break;
         case 36: BitBtn38Click(this); break;
         case 37: BitBtn39Click(this); break;
         case 38: BitBtn40Click(this); break;
         case 39: BitBtn41Click(this); break;
         case 40: BitBtn42Click(this); break;
      }
      Table1->Edit();
      DBEdit90->Text=IntToStr(dovom);
      Table1->Post();
      BitBtn23Click(this);//Vorood
      Button12Click(this);//Cancel
      Table1->Edit();
      DBEdit90->Text=IntToStr(aval);
      Table1->Post();
      BitBtn23Click(this);//Vorood
      SpeedButton2Click(this);//safid
   }else{ShowMessage("«Ì—«œ œ— Ê«—œ ﬂ—œ‰ ‘„«—Â „Ì“ Â«");}
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit87Click(TObject *Sender)
{
   Table1->Edit();
//   DBEdit87->Text=Date();
   DBEdit88->Text=Time();
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit88Click(TObject *Sender)
{
   Table1->Edit();
//   DBEdit87->Text=Date();
   DBEdit88->Text=Time();
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Image3Click(TObject *Sender)
{
   Table6->First();
   int c=Table6->RecordCount;
   for(int temp=0;temp<c;temp++){
      if(!Table6->FieldByName("Total")->AsInteger){
         int miz=Table6->FieldByName("MizNum")->AsInteger;
         if(miz>=1 && miz<=40)
            switch(miz){
               case 1:BitBtn1->Font->Color=clWhite;    break;
               case 2:BitBtn2->Font->Color=clWhite;    break;
               case 3:BitBtn3->Font->Color=clWhite;    break;
               case 4:BitBtn4->Font->Color=clWhite;    break;
               case 5:BitBtn5->Font->Color=clWhite;    break;
               case 6:BitBtn6->Font->Color=clWhite;    break;
               case 7:BitBtn7->Font->Color=clWhite;    break;
               case 8:BitBtn8->Font->Color=clWhite;    break;
               case 9:BitBtn9->Font->Color=clWhite;    break;
               case 10:BitBtn10->Font->Color=clWhite;  break;
               case 11:BitBtn11->Font->Color=clWhite;  break;
               case 12:BitBtn12->Font->Color=clWhite;  break;
               case 13:BitBtn13->Font->Color=clWhite;  break;
               case 14:BitBtn14->Font->Color=clWhite;  break;
               case 15:BitBtn15->Font->Color=clWhite;  break;
               case 16:BitBtn16->Font->Color=clWhite;  break;
               case 17:BitBtn17->Font->Color=clWhite;  break;
               case 18:BitBtn18->Font->Color=clWhite;  break;
               case 19:BitBtn20->Font->Color=clWhite;  break;
               case 20:BitBtn21->Font->Color=clWhite;  break;
               case 21:BitBtn22->Font->Color=clWhite;  break;
               case 22:BitBtn24->Font->Color=clWhite;  break;
               case 23:BitBtn25->Font->Color=clWhite;  break;
               case 24:BitBtn26->Font->Color=clWhite;  break;
               case 25:BitBtn27->Font->Color=clWhite;  break;
               case 26:BitBtn28->Font->Color=clWhite;  break;
               case 27:BitBtn29->Font->Color=clWhite;  break;
               case 28:BitBtn30->Font->Color=clWhite;  break;
               case 29:BitBtn31->Font->Color=clWhite;  break;
               case 30:BitBtn32->Font->Color=clWhite;  break;
               case 31:BitBtn33->Font->Color=clWhite;  break;
               case 32:BitBtn34->Font->Color=clWhite;  break;
               case 33:BitBtn35->Font->Color=clWhite;  break;
               case 34:BitBtn36->Font->Color=clWhite;  break;
               case 35:BitBtn37->Font->Color=clWhite;  break;
               case 36:BitBtn38->Font->Color=clWhite;  break;
               case 37:BitBtn39->Font->Color=clWhite;  break;
               case 38:BitBtn40->Font->Color=clWhite;  break;
               case 39:BitBtn41->Font->Color=clWhite;  break;
               case 40:BitBtn42->Font->Color=clWhite;  break;
            }//switch
      }//if
      else{
         int miz=Table6->FieldByName("MizNum")->AsInteger;
         if(miz>=1 && miz<=40)
            switch(miz){
               case 1:BitBtn1->Font->Color=clMaroon;   break;
               case 2:BitBtn2->Font->Color=clMaroon;   break;
               case 3:BitBtn3->Font->Color=clMaroon;   break;
               case 4:BitBtn4->Font->Color=clMaroon;   break;
               case 5:BitBtn5->Font->Color=clMaroon;   break;
               case 6:BitBtn6->Font->Color=clMaroon;   break;
               case 7:BitBtn7->Font->Color=clMaroon;   break;
               case 8:BitBtn8->Font->Color=clMaroon;   break;
               case 9:BitBtn9->Font->Color=clMaroon;   break;
               case 10:BitBtn10->Font->Color=clMaroon; break;
               case 11:BitBtn11->Font->Color=clMaroon; break;
               case 12:BitBtn12->Font->Color=clMaroon; break;
               case 13:BitBtn13->Font->Color=clMaroon; break;
               case 14:BitBtn14->Font->Color=clMaroon; break;
               case 15:BitBtn15->Font->Color=clMaroon; break;
               case 16:BitBtn16->Font->Color=clMaroon; break;
               case 17:BitBtn17->Font->Color=clMaroon; break;
               case 18:BitBtn18->Font->Color=clMaroon; break;
               case 19:BitBtn20->Font->Color=clMaroon; break;
               case 20:BitBtn21->Font->Color=clMaroon; break;
               case 21:BitBtn22->Font->Color=clMaroon; break;
               case 22:BitBtn24->Font->Color=clMaroon; break;
               case 23:BitBtn25->Font->Color=clMaroon; break;
               case 24:BitBtn26->Font->Color=clMaroon; break;
               case 25:BitBtn27->Font->Color=clMaroon; break;
               case 26:BitBtn28->Font->Color=clMaroon; break;
               case 27:BitBtn29->Font->Color=clMaroon; break;
               case 28:BitBtn30->Font->Color=clMaroon; break;
               case 29:BitBtn31->Font->Color=clMaroon; break;
               case 30:BitBtn32->Font->Color=clMaroon; break;
               case 31:BitBtn33->Font->Color=clMaroon; break;
               case 32:BitBtn34->Font->Color=clMaroon; break;
               case 33:BitBtn35->Font->Color=clMaroon; break;
               case 34:BitBtn36->Font->Color=clMaroon; break;
               case 35:BitBtn37->Font->Color=clMaroon; break;
               case 36:BitBtn38->Font->Color=clMaroon; break;
               case 37:BitBtn39->Font->Color=clMaroon; break;
               case 38:BitBtn40->Font->Color=clMaroon; break;
               case 39:BitBtn41->Font->Color=clMaroon; break;
               case 40:BitBtn42->Font->Color=clMaroon; break;
            }//switch
      }
      Table6->Next();
   }//for
   Table6->First();
   for(int temp=0;temp<c;temp++){
      if(Table6->FieldByName("MizColor")->AsString=="clGreen"){
         int miz=Table6->FieldByName("MizNum")->AsInteger;
         if(miz>=1 && miz<=40)
            switch(miz){
               case 1:BitBtn1->Font->Color=clGreen;   break;
               case 2:BitBtn2->Font->Color=clGreen;   break;
               case 3:BitBtn3->Font->Color=clGreen;   break;
               case 4:BitBtn4->Font->Color=clGreen;   break;
               case 5:BitBtn5->Font->Color=clGreen;   break;
               case 6:BitBtn6->Font->Color=clGreen;   break;
               case 7:BitBtn7->Font->Color=clGreen;   break;
               case 8:BitBtn8->Font->Color=clGreen;   break;
               case 9:BitBtn9->Font->Color=clGreen;   break;
               case 10:BitBtn10->Font->Color=clGreen; break;
               case 11:BitBtn11->Font->Color=clGreen; break;
               case 12:BitBtn12->Font->Color=clGreen; break;
               case 13:BitBtn13->Font->Color=clGreen; break;
               case 14:BitBtn14->Font->Color=clGreen; break;
               case 15:BitBtn15->Font->Color=clGreen; break;
               case 16:BitBtn16->Font->Color=clGreen; break;
               case 17:BitBtn17->Font->Color=clGreen; break;
               case 18:BitBtn18->Font->Color=clGreen; break;
               case 19:BitBtn20->Font->Color=clGreen; break;
               case 20:BitBtn21->Font->Color=clGreen; break;
               case 21:BitBtn22->Font->Color=clGreen; break;
               case 22:BitBtn24->Font->Color=clGreen; break;
               case 23:BitBtn25->Font->Color=clGreen; break;
               case 24:BitBtn26->Font->Color=clGreen; break;
               case 25:BitBtn27->Font->Color=clGreen; break;
               case 26:BitBtn28->Font->Color=clGreen; break;
               case 27:BitBtn29->Font->Color=clGreen; break;
               case 28:BitBtn30->Font->Color=clGreen; break;
               case 29:BitBtn31->Font->Color=clGreen; break;
               case 30:BitBtn32->Font->Color=clGreen; break;
               case 31:BitBtn33->Font->Color=clGreen; break;
               case 32:BitBtn34->Font->Color=clGreen; break;
               case 33:BitBtn35->Font->Color=clGreen; break;
               case 34:BitBtn36->Font->Color=clGreen; break;
               case 35:BitBtn37->Font->Color=clGreen; break;
               case 36:BitBtn38->Font->Color=clGreen; break;
               case 37:BitBtn39->Font->Color=clGreen; break;
               case 38:BitBtn40->Font->Color=clGreen; break;
               case 39:BitBtn41->Font->Color=clGreen; break;
               case 40:BitBtn42->Font->Color=clGreen; break;
            }//switch
      }
      Table6->Next();
   }//for
}//function
//---------------------------------------------------------------------------
void __fastcall TForm1::Button12Click(TObject *Sender)
{
   int temp=StrToInt(DBEdit90->Text);
   Table1->Active=false;
   Table1->EmptyTable();
   Table1->Active=true;
   Table1->Edit();
   DBEdit90->Text=IntToStr(temp);;
   Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton4Click(TObject *Sender)
{
   Table1->Edit();
   Table1->Post();
   Table1->Active=false;
   Table1->Active=true;
   Table1->Refresh();

   Table2->Edit();
   Table2->Post();
   Table2->Active=false;
   Table2->Active=true;
   Table2->Refresh();

   Table3->Edit();
   Table3->Post();
   Table3->Active=false;
   Table3->Active=true;
   Table3->Refresh();

   Table4->Edit();
   Table4->Post();
   Table4->Active=false;
   Table4->Active=true;
   Table4->Refresh();

   Table5->Edit();
   Table5->Post();
   Table5->Active=false;
   Table5->Active=true;
   Table5->Refresh();

   Table6->Edit();
   Table6->Post();
   Table6->Active=false;
   Table6->Active=true;
   Table6->Refresh();

}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer2Timer(TObject *Sender)
{
   BitBtn23->Visible=true;
   Timer2->Enabled=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit88KeyPress(TObject *Sender, char &Key)
{
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn22Click(TObject *Sender)
{
   RoutineFunction(21);
}
//---------------------------------------------------------------------------
void RoutineFunction(int Num){
   int MizNum=Num;
   Form1->Table6->SetKey();
   Form1->Table6->FieldByName("MizNum")->AsInteger=MizNum;
   if(false==Form1->Table6->GotoKey()){
      ShowMessage("This TableNumber is Not Found, error in shomareye miz");
   }else{

   // etela`ate miz be file jary
   //1 ta 90
      Form1->Table1->Edit();
      Form1->DBEdit1->Text=   Form1->Table6->FieldByName("Tedad1")->AsString    ;
      Form1->DBEdit2->Text=   Form1->Table6->FieldByName("Tedad2")->AsString    ;
      Form1->DBEdit3->Text=   Form1->Table6->FieldByName("Tedad3")->AsString    ;
      Form1->DBEdit4->Text=   Form1->Table6->FieldByName("Tedad4")->AsString    ;
      Form1->DBEdit5->Text=   Form1->Table6->FieldByName("Tedad5")->AsString    ;
      Form1->DBEdit6->Text=   Form1->Table6->FieldByName("Tedad6")->AsString    ;
      Form1->DBEdit7->Text=   Form1->Table6->FieldByName("Tedad7")->AsString    ;
      Form1->DBEdit8->Text=   Form1->Table6->FieldByName("Tedad8")->AsString    ;
      Form1->DBEdit9->Text=   Form1->Table6->FieldByName("Tedad9")->AsString    ;
      Form1->DBEdit10->Text=  Form1->Table6->FieldByName("Tedad10")->AsString  ;
//      Form1->DBEdit11->Text=  Form1->Table6->FieldByName("Tedad11")->AsString  ;
//      Form1->DBEdit12->Text=  Form1->Table6->FieldByName("Tedad12")->AsString  ;
//      Form1->DBEdit13->Text=  Form1->Table6->FieldByName("Tedad13")->AsString  ;
//      Form1->DBEdit14->Text=  Form1->Table6->FieldByName("Tedad14")->AsString  ;
//      Form1->DBEdit15->Text=  Form1->Table6->FieldByName("Tedad15")->AsString  ;
//      Form1->DBEdit16->Text=  Form1->Table6->FieldByName("Tedad16")->AsString  ;
//      Form1->DBEdit17->Text=  Form1->Table6->FieldByName("Tedad17")->AsString  ;

      Form1->DBEdit18->Text=  Form1->Table6->FieldByName("FoodCode1")->AsString ;
      Form1->DBEdit19->Text=  Form1->Table6->FieldByName("FoodCode2")->AsString ;
      Form1->DBEdit20->Text=  Form1->Table6->FieldByName("FoodCode3")->AsString ;
      Form1->DBEdit21->Text=  Form1->Table6->FieldByName("FoodCode4")->AsString ;
      Form1->DBEdit22->Text=  Form1->Table6->FieldByName("FoodCode5")->AsString ;
      Form1->DBEdit23->Text=  Form1->Table6->FieldByName("FoodCode6")->AsString ;
      Form1->DBEdit24->Text=  Form1->Table6->FieldByName("FoodCode7")->AsString ;
      Form1->DBEdit25->Text=  Form1->Table6->FieldByName("FoodCode8")->AsString ;
      Form1->DBEdit26->Text=  Form1->Table6->FieldByName("FoodCode9")->AsString ;
      Form1->DBEdit27->Text=  Form1->Table6->FieldByName("FoodCode10")->AsString;
//      Form1->DBEdit28->Text=  Form1->Table6->FieldByName("FoodCode11")->AsString;
//      Form1->DBEdit29->Text=  Form1->Table6->FieldByName("FoodCode12")->AsString;
//      Form1->DBEdit30->Text=  Form1->Table6->FieldByName("FoodCode13")->AsString;
//      Form1->DBEdit31->Text=  Form1->Table6->FieldByName("FoodCode14")->AsString;
//      Form1->DBEdit32->Text=  Form1->Table6->FieldByName("FoodCode15")->AsString;
//      Form1->DBEdit33->Text=  Form1->Table6->FieldByName("FoodCode16")->AsString;
//      Form1->DBEdit34->Text=  Form1->Table6->FieldByName("FoodCode17")->AsString;

      Form1->DBEdit35->Text=  Form1->Table6->FieldByName("Price1")->AsString    ;
      Form1->DBEdit36->Text=  Form1->Table6->FieldByName("Price2")->AsString    ;
      Form1->DBEdit37->Text=  Form1->Table6->FieldByName("Price3")->AsString    ;
      Form1->DBEdit38->Text=  Form1->Table6->FieldByName("Price4")->AsString    ;
      Form1->DBEdit39->Text=  Form1->Table6->FieldByName("Price5")->AsString    ;
      Form1->DBEdit40->Text=  Form1->Table6->FieldByName("Price6")->AsString    ;
      Form1->DBEdit41->Text=  Form1->Table6->FieldByName("Price7")->AsString    ;
      Form1->DBEdit42->Text=  Form1->Table6->FieldByName("Price8")->AsString    ;
      Form1->DBEdit43->Text=  Form1->Table6->FieldByName("Price9")->AsString    ;
      Form1->DBEdit44->Text=  Form1->Table6->FieldByName("Price10")->AsString   ;
//      Form1->DBEdit45->Text=  Form1->Table6->FieldByName("Price11")->AsString   ;
//      Form1->DBEdit46->Text=  Form1->Table6->FieldByName("Price12")->AsString   ;
//      Form1->DBEdit47->Text=  Form1->Table6->FieldByName("Price13")->AsString   ;
//      Form1->DBEdit48->Text=  Form1->Table6->FieldByName("Price14")->AsString   ;
//      Form1->DBEdit49->Text=  Form1->Table6->FieldByName("Price15")->AsString   ;
//      Form1->DBEdit50->Text=  Form1->Table6->FieldByName("Price16")->AsString   ;
//      Form1->DBEdit51->Text=  Form1->Table6->FieldByName("Price17")->AsString   ;

      Form1->DBEdit52->Text=  Form1->Table6->FieldByName("PriceX1")->AsString   ;
      Form1->DBEdit53->Text=  Form1->Table6->FieldByName("PriceX2")->AsString   ;
      Form1->DBEdit54->Text=  Form1->Table6->FieldByName("PriceX3")->AsString   ;
      Form1->DBEdit55->Text=  Form1->Table6->FieldByName("PriceX4")->AsString   ;
      Form1->DBEdit56->Text=  Form1->Table6->FieldByName("PriceX5")->AsString   ;
      Form1->DBEdit57->Text=  Form1->Table6->FieldByName("PriceX6")->AsString   ;
      Form1->DBEdit58->Text=  Form1->Table6->FieldByName("PriceX7")->AsString   ;
      Form1->DBEdit59->Text=  Form1->Table6->FieldByName("PriceX8")->AsString   ;
      Form1->DBEdit60->Text=  Form1->Table6->FieldByName("PriceX9")->AsString   ;
      Form1->DBEdit61->Text=  Form1->Table6->FieldByName("PriceX10")->AsString  ;
//      Form1->DBEdit62->Text=  Form1->Table6->FieldByName("PriceX11")->AsString  ;
  //    Form1->DBEdit63->Text=  Form1->Table6->FieldByName("PriceX12")->AsString  ;
    //  Form1->DBEdit64->Text=  Form1->Table6->FieldByName("PriceX13")->AsString  ;
//      Form1->DBEdit65->Text=  Form1->Table6->FieldByName("PriceX14")->AsString  ;
  //    Form1->DBEdit66->Text=  Form1->Table6->FieldByName("PriceX15")->AsString  ;
    //  Form1->DBEdit67->Text=  Form1->Table6->FieldByName("PriceX16")->AsString  ;
//      Form1->DBEdit68->Text=  Form1->Table6->FieldByName("PriceX17")->AsString  ;

      Form1->DBEdit69->Text=  Form1->Table6->FieldByName("Food1")->AsString     ;
      Form1->DBEdit70->Text=  Form1->Table6->FieldByName("Food2")->AsString     ;
      Form1->DBEdit71->Text=  Form1->Table6->FieldByName("Food3")->AsString     ;
      Form1->DBEdit72->Text=  Form1->Table6->FieldByName("Food4")->AsString     ;
      Form1->DBEdit73->Text=  Form1->Table6->FieldByName("Food5")->AsString     ;
      Form1->DBEdit74->Text=  Form1->Table6->FieldByName("Food6")->AsString     ;
      Form1->DBEdit75->Text=  Form1->Table6->FieldByName("Food7")->AsString     ;
      Form1->DBEdit76->Text=  Form1->Table6->FieldByName("Food8")->AsString     ;
      Form1->DBEdit77->Text=  Form1->Table6->FieldByName("Food9")->AsString     ;
      Form1->DBEdit78->Text=  Form1->Table6->FieldByName("Food10")->AsString    ;
//      Form1->DBEdit79->Text=  Form1->Table6->FieldByName("Food11")->AsString    ;
  //    Form1->DBEdit80->Text=  Form1->Table6->FieldByName("Food12")->AsString    ;
    //  Form1->DBEdit81->Text=  Form1->Table6->FieldByName("Food13")->AsString    ;
//      Form1->DBEdit82->Text=  Form1->Table6->FieldByName("Food14")->AsString    ;
  //    Form1->DBEdit83->Text=  Form1->Table6->FieldByName("Food15")->AsString    ;
    //  Form1->DBEdit84->Text=  Form1->Table6->FieldByName("Food16")->AsString    ;
//      Form1->DBEdit85->Text=  Form1->Table6->FieldByName("Food17")->AsString    ;

      Form1->DBEdit86->Text=  Form1->Table6->FieldByName("Total" )->AsString    ;
      Form1->DBEdit87->Text=  Form1->Table6->FieldByName("Date"  )->AsString    ;
      Form1->DBEdit88->Text=  Form1->Table6->FieldByName("Time"  )->AsString    ;
      Form1->DBEdit89->Text=  Form1->Table6->FieldByName("FishNo")->AsString    ;
      Form1->DBEdit90->Text=  Form1->Table6->FieldByName("MizNum")->AsString    ;
      Form1->DBEdit91->Text=  Form1->Table6->FieldByName("Reserved")->AsString  ;
      Form1->Table1->Post();

      MizColor(MizNum,2);
   }
   Form1->DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn24Click(TObject *Sender)
{
   RoutineFunction(22);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn25Click(TObject *Sender)
{
   RoutineFunction(23);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn26Click(TObject *Sender)
{
   RoutineFunction(24);
}
//---------------------------------------------------------------------------


void __fastcall TForm1::BitBtn27Click(TObject *Sender)
{
   RoutineFunction(25);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn28Click(TObject *Sender)
{
   RoutineFunction(26);   
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn29Click(TObject *Sender)
{
   RoutineFunction(27);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn30Click(TObject *Sender)
{
   RoutineFunction(28);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn31Click(TObject *Sender)
{
   RoutineFunction(29);   
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn32Click(TObject *Sender)
{
   RoutineFunction(30);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn33Click(TObject *Sender)
{
   RoutineFunction(31);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn34Click(TObject *Sender)
{
   RoutineFunction(32);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn35Click(TObject *Sender)
{
   RoutineFunction(33);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn36Click(TObject *Sender)
{
   RoutineFunction(34);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn37Click(TObject *Sender)
{
   RoutineFunction(35);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn38Click(TObject *Sender)
{
   RoutineFunction(36);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::BitBtn39Click(TObject *Sender)
{
   RoutineFunction(37);   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn40Click(TObject *Sender)
{
   RoutineFunction(38);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn41Click(TObject *Sender)
{
   RoutineFunction(39);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn42Click(TObject *Sender)
{
   RoutineFunction(40);   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn20Click(TObject *Sender)
{
   RoutineFunction(19);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::BitBtn21Click(TObject *Sender)
{
   RoutineFunction(20);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit86KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)BitBtn23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer3Timer(TObject *Sender)
{
   Button10->Enabled=true;
   Timer3->Enabled=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::SpeedButton6Click(TObject *Sender)
{
   Table1->Edit();
   DBEdit89->Text=IntToStr(Table2->RecordCount+StrToInt(Edit2->Text));
   Table1->Post();
   Send_Info_to_Print_File();
   FishPrint(Form2->CheckBox1->Checked);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit18KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit2->SetFocus();
      if(DBEdit1->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit18->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit19KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit3->SetFocus();
      if(DBEdit2->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit19->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit20KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit4->SetFocus();
      if(DBEdit3->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit20->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit21KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit5->SetFocus();
      if(DBEdit4->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit21->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit22KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit6->SetFocus();
      if(DBEdit5->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit22->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit23KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit7->SetFocus();
      if(DBEdit6->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit23->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit24KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit8->SetFocus();
      if(DBEdit7->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit7KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit24->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit25KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit9->SetFocus();
      if(DBEdit8->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit25->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit26KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit10->SetFocus();
      if(DBEdit9->Text=="0")Button1Click(this);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBEdit26->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit27KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Button1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N19Click(TObject *Sender)
{
   Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N9Click(TObject *Sender)
{
   Table1->Active=true;
   Table2->Active=true;
   Table3->Active=true;
   Table4->Active=true;
   Table5->Active=true;
   Table6->Active=true;
   Table7->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N10Click(TObject *Sender)
{
   Table1->Active=false;
   Table2->Active=false;
   Table3->Active=false;
   Table4->Active=false;
   Table5->Active=false;
   Table6->Active=false;
   Table7->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N34Click(TObject *Sender)
{
   Form10->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N33Click(TObject *Sender)
{
   Form2->Button3Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N8Click(TObject *Sender)
{
   ShowMessage("»—‰«„Â ‰ÊÌ”Ì Ê  Ê·Ìœ ‰—„ «›“«— »«»ﬂ —«” Ì 09173091826");
   ShowMessage("Programmer and Developer : Babak Rasti 09173091826");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N31Click(TObject *Sender)
{
   Form4->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N27Click(TObject *Sender)
{
   Button1Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N25Click(TObject *Sender)
{
   Button12Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N26Click(TObject *Sender)
{
   SpeedButton4Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N28Click(TObject *Sender)
{
   Button1Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N29Click(TObject *Sender)
{
   BitBtn23Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N11Click(TObject *Sender)
{
   AnsiString MyStr=InputBox(" ÂÌÂ ‰”ŒÂ Å‘ Ì»«‰ «“ „‰ÊÌ ﬂ«›Ì ‘«Å","‰«„ ÃœÌœ „‰Ê »—«Ì Ã«»Ã«ÌÌ ·ÿ›«","‰«„ ›«Ì· Å‘ Ì»«‰ „‰ÊÌ ﬂ«›Ì ‘«Å");
   mkdir(("DaBaAr\\"+MyStr).c_str());
   DeleteFile(("DaBaAr\\"+MyStr+"\\anb.db").c_str());
   CopyFile("anb.db",("DaBaAr\\"+MyStr+"\\anb.db").c_str(),true);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N12Click(TObject *Sender)
{
   AnsiString MyStr=InputBox("»«“Ì«»Ì ‰”ŒÂ Å‘ Ì»«‰ «“ „‰ÊÌ ﬂ«›Ì ‘«Å","‰«„ ÃœÌœ „‰Ê »—«Ì Ã«Ìê“Ì‰Ì ·ÿ›«","‰«„ ›«Ì· Å‘ Ì»«‰ „‰ÊÌ ﬂ«›Ì ‘«Å");
   DeleteFile("anb.db");
   CopyFile(("DaBaAr\\"+MyStr+"\\anb.db").c_str(),"anb.db",true);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N15Click(TObject *Sender)
{
   DeleteFile("anb.db");
   CopyFile("Database\\anb.db","anb.db",true);

}
//---------------------------------------------------------------------------
void __fastcall TForm1::DBEdit90KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N16Click(TObject *Sender)
{
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\CoffeshopSettings",true);
   try{
      //vojoood:
      MyReg->WriteBool("Vojood",true);
      //Darsad : Edit1
      MyReg->WriteString("Darsad",Edit1->Text);
      //aghaz  : Edit2
      MyReg->WriteString("Aghaz",Edit2->Text);
      ShowMessage("«ÿ·«⁄«  œ— —ÃÌ” —Ì –ŒÌ—Â ‘œ");
   }catch(...){
   }
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N17Click(TObject *Sender)
{
   TRegistry *MyReg=new TRegistry();
   MyReg->RootKey=HKEY_LOCAL_MACHINE;
   MyReg->OpenKey("System\\CoffeshopSettings",true);
   try{
      if(true==MyReg->ReadBool("Vojood")){
         Edit1->Text=MyReg->ReadString("Darsad");
         Edit2->Text=MyReg->ReadString("Aghaz");
         //ShowMessage("«ÿ·«⁄«  «“ —ÃÌ” —Ì »«“ŒÊ«‰Ì ‘œ");
      }else{
         ShowMessage("ﬁ»·« «ÿ·«⁄«  œ— —Ã” —Ì –ŒÌ—Â ‰‘œÂ »ÊœÂ ﬂÂ Õ«·« »«“Ì«»Ì ‘Êœ");
      }
   }catch(...){
   }
   MyReg->CloseKey();
   delete MyReg;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N21Click(TObject *Sender)
{
   //moarefy kod
   //Table3 : List 1
   //Table4 : Anbar 1001
   ShowMessage("«ê— Å‘Ì„«‰ ‘œÌœ ﬂœ ’›— —« Ê«—œ ﬂ‰Ìœ");
   AnsiString MyStr=InputBox("„⁄—›Ì ﬂœ","ﬂœ ﬂ«·« ·ÿ›«","0");
   if(MyStr!="0"){
      Table3->SetKey();
      Table3->FieldByName("Code")->AsString=MyStr;
      if(true==Table3->GotoKey()){
         ShowMessage("«Ì‰ ‘„«—Â «“ ﬁ»· „ÊÃÊœ »Êœ ‘„«—Â «Ì œÌê— «‰ Œ«» ﬂ‰Ìœ");
         ShowMessage(Table3->FieldByName("Esm")->AsString);
      }else{
         Table3->Insert();
         Table4->Insert();
         Table3->FieldByName("Code"   )->AsString=MyStr;
         Table4->FieldByName("Code" )->AsInteger=StrToInt(MyStr)+1000;
         MyStr=InputBox("„⁄—›Ì ﬂœ - ‰«„","‰«„ ﬂ«·« ·ÿ›«","‰«„ ﬂ«·«");
         Table3->FieldByName("Esm"    )->AsString=MyStr;
         Table4->FieldByName("Name" )->AsString=MyStr;
         MyStr=InputBox("„⁄—›Ì ﬂœ - »Â«","»Â«Ì ﬂ«·« ·ÿ›«","0");
         Table3->FieldByName("Gheymat")->AsString=MyStr;
         Table4->FieldByName("Price")->AsString=MyStr;
         Table3->Post();
         Table4->Post();
      }
   }else ShowMessage("Å‘Ì„«‰ ‘œÌœ° ⁄„·Ì «‰Ã«„ ‰ê—› ");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N22Click(TObject *Sender)
{
   //hazfe cod
   ShowMessage("«ê— Å‘Ì„«‰ ‘œÌœ ﬂœ ’›— —« Ê«—œ ﬂ‰Ìœ");
   AnsiString MyStr=InputBox("Õ–› ﬂœ","ﬂœ ﬂ«·« ·ÿ›«","0");
   if(MyStr!="0"){
      Table3->SetKey();
      Table3->FieldByName("Code")->AsString=MyStr;
      if(true==Table3->GotoKey()){
         Table3->Delete();
         Table4->Delete();
      }else ShowMessage("ç‰Ì‰ ﬂœÌ ÅÌœ« ‰‘œ");
   }else ShowMessage("Å‘Ì„«‰ ‘œÌœ° ⁄„·Ì «‰Ã«„ ‰ê—› ");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N23Click(TObject *Sender)
{
   ShowMessage("«ê— Å‘Ì„«‰ ‘œÌœ ﬂœ ’›— —« Ê«—œ ﬂ‰Ìœ");
   AnsiString Code=InputBox("ÊÌ—«Ì‘ ﬂœ","ﬂœ ﬂ«·« ·ÿ›«","0");
   AnsiString Name=InputBox("ÊÌ—«Ì‘ ﬂœ","‰«„ ﬂ«·« ·ÿ›«","0");
   AnsiString Price=InputBox("ÊÌ—«Ì‘ ﬂœ","»Â«Ì ﬂ«·« ·ÿ›«","0");
   if(Code!="0"){
      Table3->SetKey();
      Table3->FieldByName("Code")->AsString=Code;
      if(true==Table3->GotoKey()){
         Name=Table4->FieldByName("Name" )->AsString;
         Price=Table4->FieldByName("Price")->AsString;
//         Name=InputBox("","","");
      }else{
         ShowMessage("ç‰Ì‰ ﬂœÌ „ÊÃÊœ ‰Ì” ");
      }
   }else ShowMessage("Å‘Ì„«‰ ‘œÌœ° ⁄„·Ì «‰Ã«„ ‰ê—› ");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N4Click(TObject *Sender)
{
   ShowMessage("«ê— Å‘Ì„«‰ ‘œÌœ ﬂœ ’›— —« Ê«—œ ﬂ‰Ìœ");
   int temp=0,RC=Table3->RecordCount;
   AnsiString Price=InputBox("ÊÌ—«Ì‘ »Â«Ì Â„Â ò«·« Â«","çﬁœ— «÷«›Â Ì« ò„ ‘Êœø","0");
   if(Price!="0"){
      Table3->First();
      Table3->Next();
      Table4->First();
      Table4->Next();
      for(int count=0;count<RC;count++){
         temp+=Table3->FieldByName("Gheymat")->AsInteger;
         temp+=StrToInt(Price);
         Table3->Edit();
         Table3->FieldByName("Gheymat")->AsInteger=temp;
         Table3->Next();

         Table4->Edit();
         Table4->FieldByName("Price")->AsInteger=temp;
         Table4->Next();
         temp=0;
      }
   }else ShowMessage("Å‘Ì„«‰ ‘œÌœ° ⁄„·Ì «‰Ã«„ ‰ê—› ");
}
//---------------------------------------------------------------------------

