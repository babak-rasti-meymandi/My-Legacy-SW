//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit7.h"
#include "Unit9.h"
#include "Unit29.h"
#include "Unit30.h"
#include "Unit32.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#define DBFiles    "DBFiles\\"
TForm7 *Form7;
//---------------------------------------------------------------------------
//My Hearders
//---------------------------------------------------------------------------
__fastcall TForm7::TForm7(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn4Click(TObject *Sender)
{
   Form1->Table9->Insert();
   Form1->Table9->FieldByName("HesCod")->AsString=Edit1->Text;
   Form1->Table9->FieldByName("Shar")->AsString=ComboBox1->Text;
   Form1->Table9->FieldByName("Bede")->AsString=Edit2->Text;
   Form1->Table9->FieldByName("Best")->AsString=Edit3->Text;
   Form1->Table9->FieldByName("Comment")->AsString=Edit4->Text;
   Form1->Table9->Post();
   Form1->Table9->Edit();
//   Edit1->Text="";
   ComboBox1->Text="";
   Edit2->Text="";
   Edit3->Text="";
   Edit4->Text="";
   Form1->Table9->Post();
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn6Click(TObject *Sender)
{
   AnsiString MyStr;
   int SanadNumber=Form1->Table25->RecordCount+1;
   MyStr=IntToStr(SanadNumber);
   Form1->Table25->Insert();//asnad.db
   Form1->Table25->FieldByName("SanadNumber")->AsString=MyStr;
   Form1->Table25->FieldByName("Date")->AsString="";
   Form1->Table25->FieldByName("Best")->AsString="0";
   Form1->Table25->FieldByName("Bede")->AsString="0";
   Form1->Table25->FieldByName("IfChange")->AsBoolean=false;
   Form1->Table25->FieldByName("WhoChange")->AsString="";
   Form1->Table25->FieldByName("WhenChange")->AsString="";
   Form1->Table25->Post();

   AnsiString FN=DBFiles+MyStr+".db";
   DeleteFile(FN);
   CopyFile("shakhs.db",FN.c_str(),true);

   FN=DBFiles+MyStr+".px";
   DeleteFile(FN);
   CopyFile("shakhs.px",FN.c_str(),true);

   FN=DBFiles+MyStr+".val";
   DeleteFile(FN);
   CopyFile("shakhs.val",FN.c_str(),true);

   if(FileExists(FN.c_str()))ShowMessage("”‰œ ÃœÌœ  ⁄—Ì› Ê ‘„«—Â ‘œ");
   Edit1->SetFocus();

}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn7Click(TObject *Sender)
{
   int total_bede=0,total_best=0,RC=Form1->Table9->RecordCount;
   Form1->Table9->First();
   for(int temp=0;temp<RC;temp++){
       total_bede+=Form1->Table9->FieldByName("Bede")->AsInteger;
       total_best+=Form1->Table9->FieldByName("Best")->AsInteger;
       Form1->Table9->Next();
   }
   Edit6->Text=total_best;
   Edit7->Text=total_bede;
   Edit8->Text=IntToStr(StrToInt(Edit7->Text)-StrToInt(Edit6->Text));
   if(Edit8->Text=="0"){
      BitBtn1->Enabled=true;
      BitBtn1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn1Click(TObject *Sender)
{
   PrintSanadClick(this);
   SanadRoozNamehClick(this);
   Snd2MonthClick(this);

   Form1->Table25->Insert();//asnad.db
   Form1->Table25->FieldByName("SanadNumber")->AsString= Label10->Caption;
   if(Form1->ComboBox1->Text=="Admin")
      Form1->Table25->FieldByName("Date")->AsString=Edit5->Text;
   else
      Form1->Table25->FieldByName("Date")->AsString=Label9->Caption;
   Form1->Table25->FieldByName("Best")->AsString=Edit6->Text;
   Form1->Table25->FieldByName("IfChange")->AsBoolean=false;
   Form1->Table25->FieldByName("WhoChange")->AsString="";
   Form1->Table25->FieldByName("WhenChange")->AsString="";
   Form1->Table25->Post();

   BitBtn1->Enabled=false;
//   khali kardane jari
      Form1->Table9->Active=false;
      Form1->Table9->EmptyTable();
      Form1->Table9->Active=true;

   Label10->Caption=IntToStr(Form1->Table25->RecordCount+1);
   Edit4->Text="0";
   Edit6->Text="0";
   Edit7->Text="0";
   Edit8->Text="-1";
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBGrid3CellClick(TColumn *Column)
{
   DBGrid3->Visible=false;
   Edit1->Text=Form1->Table15->FieldByName("Code15")->AsString;
   ComboBox1->Text=Form1->Table15->FieldByName("Comment")->AsString;
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn8Click(TObject *Sender)
{
   DBGrid3->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBComboBox1Change(TObject *Sender)
{
   Form1->Table15->IndexFieldNames="Comment";
   Form1->Table15->IndexName="Cmt";
   Form1->Table15->SetKey();
   Form1->Table15->FieldByName("Comment")->AsString=ComboBox1->Text;
   Form1->Table15->GotoNearest();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::ComboBox1Change(TObject *Sender)
{
   Form1->Table15->IndexFieldNames="Comment";
   Form1->Table15->IndexName="Cmt";
   Form1->Table15->SetKey();
   Form1->Table15->FieldByName("Comment")->AsString=ComboBox1->Text;
   Form1->Table15->GotoNearest();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table15->IndexFieldNames="Code15";
      Form1->Table15->IndexName="C15";
      Form1->Table15->SetKey();
      Form1->Table15->FieldByName("Code15")->AsString=Edit1->Text;
      if(true==Form1->Table15->GotoKey()){
         ComboBox1->Text=Form1->Table15->FieldByName("Comment")->AsString;
         Edit2->SetFocus();
      }else
         ShowMessage("«Ì‰ ﬂœ œ— »«‰ﬂ œ«œÂ Â« ÊÃÊœ ‰œ«—œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13 && Edit2->Text=="0")Edit3->SetFocus();
   if(Key==13 && StrToInt(Edit2->Text) > 0){
      Edit3->Text="0";
      Edit4->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit4->SetFocus();
   if(Edit3->Text != "0")Edit2->Text="0";
}
//---------------------------------------------------------------------------
void __fastcall TForm7::TabSheet1MouseDown(TObject *Sender,
      TMouseButton Button, TShiftState Shift, int X, int Y)
{
   DBGrid3->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn2Click(TObject *Sender)
{
   if(MessageDlg("ò·ÌÂ œ«œÂ Â« Õ–› ‘Ê‰œø",
                  mtConfirmation,
                  TMsgDlgButtons() << mbYes << mbNo, 0) == mrYes){
      Form1->Table9->Active=false;
      Form1->Table9->EmptyTable();
      Form1->Table9->Active=true;
   }else{
      ShowMessage("Å«ò ‘œ‰ Â„Â —òÊ—œ Â«Ì ”‰œ „Êﬁ  Ã«—Ì  «ÌÌœ ‰‘œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::ComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit10->SetFocus();
}
//---------------------------------------------------------------------------
// enteghale etela`ate sanad be roozname
void __fastcall TForm7::SanadRoozNamehClick(TObject *Sender)
{
   int temp,RC=Form1->Table9->RecordCount;
   AnsiString HesCode,KolNum,MoiNum,Tf1Num,Tf2Num,Tf3Num;
   Form1->Table9->First();
   for(int a=0;a<RC;a++){
      HesCode=Form1->Table9->FieldByName("HesCod")->AsString;
      KolNum=HesCode.SubString(1,3);//Return Kol Code from HesCode
      MoiNum=HesCode.SubString(4,3);
      Tf1Num=HesCode.SubString(7,3);
      Tf2Num=HesCode.SubString(10,3);
      Tf3Num=HesCode.SubString(13,3);

      Form1->Table8->Active=true;
      temp=Form1->Table8->RecordCount;
      Form1->Table8->Insert();
      Form1->Table8->FieldByName("Rn"  )->AsInteger=(temp+1);
      Form1->Table8->FieldByName("Snd" )->AsString=Label10->Caption;
      Form1->Table8->FieldByName("Kol" )->AsString=KolNum;
      Form1->Table8->FieldByName("Moin")->AsString=MoiNum;
      Form1->Table8->FieldByName("Tf1" )->AsString=Tf1Num;
      Form1->Table8->FieldByName("Tf2" )->AsString=Tf2Num;
      Form1->Table8->FieldByName("Tf3" )->AsString=Tf3Num;
      if(Form1->ComboBox1->Text=="Admin")
         Form1->Table8->FieldByName("Date")->AsString=Edit5->Text;
      else Form1->Table8->FieldByName("Date")->AsString=Label9->Caption;
      Form1->Table8->FieldByName("Shar")->AsString=Form1->Table9->FieldByName("Shar")->AsString;
      Form1->Table8->FieldByName("Bede")->AsString=Form1->Table9->FieldByName("Bede")->AsString;
      Form1->Table8->FieldByName("Best")->AsString=Form1->Table9->FieldByName("Best")->AsString;
      Form1->Table8->FieldByName("Comment")->AsString=Form1->Table9->FieldByName("Comment")->AsString;
      Form1->Table8->Post();
      Form1->Table9->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBGrid2DblClick(TObject *Sender)
{
   Form1->Table8->Filter="Snd='"+Form1->Table25->FieldByName("SanadNumber")->AsString+"'";;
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
   Form9->QRLabel1->Caption="ê“«—‘ ”‰œ ‘„«—Â "+Form1->Table25->FieldByName("SanadNumber")->AsString;
   Form9->QuickRep1->Preview();
   Form1->Table8->Filtered=false;
   Form9->QRLabel1->Caption="ç«Å Â„Â œ› — —Ê“‰«„Â";
}
//---------------------------------------------------------------------------
void __fastcall TForm7::SanadTaf3Click(TObject *Sender)
{
   int RC=Form1->Table9->RecordCount;
   Form1->Table30->Active=true;
   int Radif=Form1->Table30->RecordCount;
   AnsiString HesCode,KolNum,MoiNum,Tf1Num,Tf2Num,Tf3Num;
   Form1->Table9->First();
   for(int a=0;a<RC;a++){
      HesCode=Form1->Table9->FieldByName("HesCod")->AsString;
      KolNum=HesCode.SubString(1,3);//Return Kol Code from HesCode
      MoiNum=HesCode.SubString(4,3);// Moin
      Tf1Num=HesCode.SubString(7,3);//T1
      Tf2Num=HesCode.SubString(10,3);//T2
      Tf3Num=HesCode.SubString(13,3);//T3
      Form1->Table30->Insert();
//      ShowMessage(IntToStr(Radif));
      Form1->Table30->FieldByName("Radif")->AsInteger=Radif++;
      Form1->Table30->FieldByName("Title")->AsString=Tf3Num;
      Form1->Table30->FieldByName("Date")->AsString=Label9->Caption;
      Form1->Table30->FieldByName("ShrozRez")->AsString="";//Form1->Table8->FieldByName("Rn")->AsString;
      Form1->Table30->FieldByName("Shar")->AsString=Form1->Table9->FieldByName("Shar")->AsString;
      Form1->Table30->FieldByName("Kol")->AsString=KolNum;
      Form1->Table30->FieldByName("Moin")->AsString=MoiNum;
      Form1->Table30->FieldByName("T1")->AsString=Tf1Num;
      Form1->Table30->FieldByName("T2")->AsString=Tf2Num;
      Form1->Table30->FieldByName("Atf")->AsString="";
      Form1->Table30->FieldByName("Mahi")->AsString="";
      Form1->Table30->FieldByName("Bagh")->AsString="0";
      Form1->Table30->FieldByName("Bede")->AsString=Form1->Table9->FieldByName("Bede")->AsString;
      Form1->Table30->FieldByName("Best")->AsString=Form1->Table9->FieldByName("Best")->AsString;
      Form1->Table30->Post();
      Form1->Table9->Next();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::PrintSanadClick(TObject *Sender)
{
   Form29->QRLabel14->Caption=Label10->Caption;
   Form29->QRLabel15->Caption= Label9->Caption;
   Form29->QuickRep2->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::ComboBox1Click(TObject *Sender)
{
   DBGrid3->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBGrid3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBGrid3->Visible=false;
      Edit1->Text=Form1->Table15->FieldByName("Code15")->AsString;
      ComboBox1->Text=Form1->Table15->FieldByName("Comment")->AsString;
      Edit1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button1Click(TObject *Sender)
{
   Form32->ComboBox1->Items->Clear();
   int T2RC=Form1->Table2->RecordCount;
   Form1->Table2->First();
   for(int temp=0;temp<T2RC;temp++){
      Form32->ComboBox1->Items->Add(Form1->Table2->FieldByName("Code")->AsString);
      Form32->ComboBox3->Items->Add(Form1->Table2->FieldByName("Name")->AsString);
      Form1->Table2->Next();
   }
   Form32->ShowModal();
/*   Form32->ComboBox1->Text=Edit1->Text.SubString(1,3);
   Form32->ComboBox2->Text=Edit1->Text.SubString(4,3);
   Form32->ComboBox5->Text=Edit1->Text.SubString(7,3);
   Form32->ComboBox7->Text=Edit1->Text.SubString(10,3);
   Form32->ComboBox9->Text=Edit1->Text.SubString(13,3);*/
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn4->SetFocus();
   else{}/// natoone type kone
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn9Click(TObject *Sender)
{
   Form1->Table9->Edit();
   Form1->Table9->Post();
   Form1->Table9->Active=false;
   Form1->Table9->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::SpeedButton1Click(TObject *Sender)
{
   Form30->Show();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Snd2MonthClick(TObject *Sender)
{
   int Month;
   if(Form1->ComboBox1->Text=="Admin")
      Month=Edit5->Text.SubString(6,2).ToInt();
   else
      Month=Label9->Caption.SubString(6,2).ToInt();
   AnsiString TableName="";
//   Day=Label9->Caption.SubString(9,2).ToInt();
   switch(Month){
      case 1 : TableName="Month\\1-Farvardin";   break;
      case 2 : TableName="Month\\2-Ordibehesht"; break;
      case 3 : TableName="Month\\3-Khordad.DB";  break;
      case 4 : TableName="Month\\4-Tir.DB";      break;
      case 5 : TableName="Month\\5-Mordad.DB";   break;
      case 6 : TableName="Month\\6-Shahrivar.DB";break;
      case 7 : TableName="Month\\7-Mehr.DB";     break;
      case 8 : TableName="Month\\8-Aban.DB";     break;
      case 9 : TableName="Month\\9-Azar.DB";     break;
      case 10: TableName="Month\\10-Dey.DB";     break;
      case 11: TableName="Month\\11-Bahman.DB" ; break;
      case 12: TableName="Month\\12-Esfand.DB" ; break;
      default: TableName="Month\\Default";      break;
   }
   Form1->CalendarTable->Active=false;
   Form1->CalendarTable->TableName=TableName;
   Form1->CalendarTable->Active=true;
   int F9RC=Form1->Table9->RecordCount;
   int FCRC=Form1->CalendarTable->RecordCount;
   Form1->Table9->First();
   for(int counter=0;counter<F9RC;counter++){
      Form1->CalendarTable->Insert();
      Form1->CalendarTable->FieldByName("Rn")->AsString=FCRC++;
//      Form1->CalendarTable->FieldByName("HesCod")->AsString=Form1->Table9->FieldByName("HesCod")->AsString;
      Form1->CalendarTable->FieldByName("Shar")->AsString=  Form1->Table9->FieldByName("Shar")->AsString;
      Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table9->FieldByName("Comment")->AsString;
      Form1->CalendarTable->FieldByName("Bede")->AsString=  Form1->Table9->FieldByName("Bede")->AsString;
      Form1->CalendarTable->FieldByName("Best")->AsString=  Form1->Table9->FieldByName("Best")->AsString;
      Form1->CalendarTable->FieldByName("Kol")->AsString=   Form1->Table9->FieldByName("HesCod")->AsString.SubString(1,3);
      Form1->CalendarTable->FieldByName("Moin")->AsString=  Form1->Table9->FieldByName("HesCod")->AsString.SubString(4,3);
      Form1->CalendarTable->FieldByName("Tf1")->AsString=   Form1->Table9->FieldByName("HesCod")->AsString.SubString(7,3);
      Form1->CalendarTable->FieldByName("Tf2")->AsString=   Form1->Table9->FieldByName("HesCod")->AsString.SubString(10,3);
      Form1->CalendarTable->FieldByName("Tf3")->AsString=   Form1->Table9->FieldByName("HesCod")->AsString.SubString(13,3);
      Form1->CalendarTable->FieldByName("Snd")->AsString=   Label10->Caption;
      Form1->CalendarTable->FieldByName("Date")->AsString=  Label9->Caption;
      if(Form1->CalendarTable->FieldByName("Bede")->AsInteger > Form1->CalendarTable->FieldByName("Best")->AsInteger)
         Form1->CalendarTable->FieldByName("Kind")->AsString="»œ";
      else
         Form1->CalendarTable->FieldByName("Kind")->AsString="»”";
      Form1->CalendarTable->Post();
      Form1->Table9->Next();
   }
   Form1->CalendarTable->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit17KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
               Form1->Table9->Active=false;
               Form1->Table9->EmptyTable();
               Form1->Table9->Active=true;
      AnsiString TableName="";
      for(int Month=1;Month<=12;Month++){
         switch(Month){
            case 1 : TableName="Month\\1-Farvardin";   break;
            case 2 : TableName="Month\\2-Ordibehesht"; break;
            case 3 : TableName="Month\\3-Khordad.DB";  break;
            case 4 : TableName="Month\\4-Tir.DB";      break;
            case 5 : TableName="Month\\5-Mordad.DB";   break;
            case 6 : TableName="Month\\6-Shahrivar.DB";break;
            case 7 : TableName="Month\\7-Mehr.DB";     break;
            case 8 : TableName="Month\\8-Aban.DB";     break;
            case 9 : TableName="Month\\9-Azar.DB";     break;
            case 10: TableName="Month\\10-Dey.DB";     break;
            case 11: TableName="Month\\11-Bahman.DB" ; break;
            case 12: TableName="Month\\12-Esfand.DB" ; break;
            default: TableName="Khabar";
         }
         if(TableName=="Khabar"){
            ShowMessage("«Ì‰ ‘„«—Â ”‰œ ÊÃÊœ ‰œ«—œ");
            PageControl1->ActivePage=TabSheet2;
         }else{
            Form1->CalendarTable->Active=false;
            Form1->CalendarTable->TableName=TableName;
            Form1->CalendarTable->Active=true;
            Form1->CalendarTable->Filter="Snd='"+Edit17->Text+"'";
            Form1->CalendarTable->Filtered=true;
            Edit9->Text=Form1->CalendarTable->FieldByName("Date")->AsString;
            if( 2 <= Form1->CalendarTable->RecordCount){
               Form1->Table9->Active=false;
               Form1->Table9->EmptyTable();
               Form1->Table9->Active=true;
//               Form1->Table9->BatchMove(Form1->CalendarTable,batCopy);
// tarjome be zir
               int RC=Form1->CalendarTable->RecordCount;
               for(int temp=0;temp<RC;temp++){
                  Form1->Table9->Insert();
                  Form1->Table9->FieldByName("HesCod")->AsString= Form1->CalendarTable->FieldByName("Kol")->AsString+Form1->CalendarTable->FieldByName("Moin")->AsString+Form1->CalendarTable->FieldByName("Tf1")->AsString+Form1->CalendarTable->FieldByName("Tf2")->AsString+Form1->CalendarTable->FieldByName("Tf3")->AsString;
                  Form1->Table9->FieldByName("Shar")->AsString=   Form1->CalendarTable->FieldByName("Shar")->AsString;
                  Form1->Table9->FieldByName("Comment")->AsString=Form1->CalendarTable->FieldByName("Comment")->AsString;
                  Form1->Table9->FieldByName("Bede")->AsString=   Form1->CalendarTable->FieldByName("Bede")->AsString;
                  Form1->Table9->FieldByName("Best")->AsString=   Form1->CalendarTable->FieldByName("Best")->AsString;
                  Form1->Table9->Post();
                  Form1->CalendarTable->Next();
               }
//=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
               break;
            }
            Form1->CalendarTable->Filtered=false;
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn10Click(TObject *Sender)
{
   int total_bede=0,total_best=0,RC=Form1->Table9->RecordCount;
   Form1->Table9->First();
   for(int temp=0;temp<RC;temp++){
       total_bede+=Form1->Table9->FieldByName("Bede")->AsInteger;
       total_best+=Form1->Table9->FieldByName("Best")->AsInteger;
       Form1->Table9->Next();
   }
   Edit14->Text=total_best;
   Edit15->Text=total_bede;
   Edit16->Text=IntToStr(StrToInt(Edit14->Text)-StrToInt(Edit15->Text));
   if(Edit16->Text=="0"){
      BitBtn11->Enabled=true;
      BitBtn11->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn11Click(TObject *Sender)
{
   Button4Click(this); // sanad be mah
   RoozChangeClick(this);
/*
   Form1->Table25->Insert();//asnad.db   B-A-Y-A-D- -E-D-I-T- -B-A-S-H-E
   Form1->Table25->FieldByName("SanadNumber")->AsString= Label10->Caption;
   Form1->Table25->FieldByName("Best")->AsString=        Edit6->Text;
   Form1->Table25->FieldByName("IfChange")->AsBoolean=true;
   Form1->Table25->FieldByName("WhoChange")->AsString=ComboBox1->Text;
   Form1->Table25->FieldByName("WhenChange")->AsString=Form1->Label2->Caption;
   Form1->Table25->Post();
*/
   BitBtn11->Enabled=false;
   Form1->Table9->Active=false;
   Form1->Table9->EmptyTable();
   Form1->Table9->Active=true;

   Label17->Caption="";
   Edit10->Text="";
   Edit11->Text="";
   Edit12->Text="";
   Edit13->Text="";
   ComboBox2->Text="";
   Edit14->Text="0";
   Edit15->Text="0";
   Edit16->Text="-1";
   Edit17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button4Click(TObject *Sender)
{
   AnsiString TableName;
   int Month=Edit9->Text.SubString(6,2).ToInt();
   switch(Month){
      case 1 : TableName="Month\\1-Farvardin";   break;
      case 2 : TableName="Month\\2-Ordibehesht"; break;
      case 3 : TableName="Month\\3-Khordad.DB";  break;
      case 4 : TableName="Month\\4-Tir.DB";      break;
      case 5 : TableName="Month\\5-Mordad.DB";   break;
      case 6 : TableName="Month\\6-Shahrivar.DB";break;
      case 7 : TableName="Month\\7-Mehr.DB";     break;
      case 8 : TableName="Month\\8-Aban.DB";     break;
      case 9 : TableName="Month\\9-Azar.DB";     break;
      case 10: TableName="Month\\10-Dey.DB";     break;
      case 11: TableName="Month\\11-Bahman.DB" ; break;
      case 12: TableName="Month\\12-Esfand.DB" ; break;
      default: TableName="Khabar";
   }
   if(TableName=="Khabar"){
      Edit9->SetFocus();
      ShowMessage("ç‰Ì‰ „«ÂÌ ÊÃÊœ ‰œ«—œ ·ÿ›« ÃÊ«‰» —« »——”Ì ò‰Ìœ");
   }else{
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=TableName;
      Form1->CalendarTable->Active=true;
      Form1->CalendarTable->Filter="Snd='"+Edit17->Text+"'";
      Form1->CalendarTable->Filtered=true;
      int RC=Form1->CalendarTable->RecordCount;
      Form1->CalendarTable->First();
      for(int temp=0;temp<RC;temp++){
         Form1->CalendarTable->Delete();
      }
//      Form1->CalendarTable->BatchMove(Form1->Table9,batAppend);
// tarjome be zir
      RC=Form1->Table9->RecordCount;
      Form1->Table9->First();
      for(int temp=0;temp<RC;temp++){
         Form1->CalendarTable->Insert();
         Form1->CalendarTable->FieldByName("Rn")->AsInteger=temp+10000;
         Form1->CalendarTable->FieldByName("Snd")->AsString= Edit17->Text;
         Form1->CalendarTable->FieldByName("Date")->AsString=Edit9->Text;
         Form1->CalendarTable->FieldByName("Kol")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(1,3);
         Form1->CalendarTable->FieldByName("Moin")->AsString=Form1->Table9->FieldByName("HesCod")->AsString.SubString(4,3);
         Form1->CalendarTable->FieldByName("Tf1")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(7,3);
         Form1->CalendarTable->FieldByName("Tf2")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(10,3);
         Form1->CalendarTable->FieldByName("Tf3")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(13,3);
         Form1->CalendarTable->FieldByName("Shar")->AsString=Form1->Table9->FieldByName("Shar")->AsString;
         Form1->CalendarTable->FieldByName("Comment")->AsString=Form1->Table9->FieldByName("Comment")->AsString;
         Form1->CalendarTable->FieldByName("Bede")->AsString=Form1->Table9->FieldByName("Bede")->AsString;
         Form1->CalendarTable->FieldByName("Best")->AsString=Form1->Table9->FieldByName("Best")->AsString;
         Form1->CalendarTable->FieldByName("Kind")->AsString="";
         Form1->CalendarTable->Post();
         Form1->Table9->Next();
      }
//=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
   }
   Form1->CalendarTable->Filtered=false;
   Form1->CalendarTable->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button5Click(TObject *Sender)
{
   AnsiString TableName=InputBox(" «—ÌŒ ”‰œ","·ÿ›« »›—„«ÌÌœ ”‰œ —« œ— çÂ „«ÂÌ Ã” ÃÊ ò‰Ì„ø","‘„«—Â „«ÂÌ òÂ ”‰œ »«Ìœ œ— ¬‰ Ã” ÃÊ ‘Êœ");;
   int Month=TableName.ToInt();
   switch(Month){
      case 1 : TableName="Month\\1-Farvardin";   break;
      case 2 : TableName="Month\\2-Ordibehesht"; break;
      case 3 : TableName="Month\\3-Khordad.DB";  break;
      case 4 : TableName="Month\\4-Tir.DB";      break;
      case 5 : TableName="Month\\5-Mordad.DB";   break;
      case 6 : TableName="Month\\6-Shahrivar.DB";break;
      case 7 : TableName="Month\\7-Mehr.DB";     break;
      case 8 : TableName="Month\\8-Aban.DB";     break;
      case 9 : TableName="Month\\9-Azar.DB";     break;
      case 10: TableName="Month\\10-Dey.DB";     break;
      case 11: TableName="Month\\11-Bahman.DB" ; break;
      case 12: TableName="Month\\12-Esfand.DB" ; break;
      default: TableName="Khabar";
   }
   if(TableName=="Khabar"){
      ShowMessage("ç‰Ì‰ „«ÂÌ ÊÃÊœ ‰œ«—œ ·ÿ›« ÃÊ«‰» —« »——”Ì ò‰Ìœ");
   }else{
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=TableName;
      Form1->CalendarTable->Active=true;
      Form1->CalendarTable->Filter="Snd='"+InputBox("Õœ› „‰ÿﬁÌ Ìò ”‰œ","‘„«—Â ”‰œ —« »‰ÊÌ”Ìœ","‘„«—Â ”‰œ")+"'";
      Form1->CalendarTable->Filtered=true;
      int RC=Form1->CalendarTable->RecordCount;
      Form1->CalendarTable->First();
      for(int temp=0;temp<RC;temp++){
//         Form1->CalendarTable->Delete();
         Form1->CalendarTable->Edit();
         Form1->CalendarTable->FieldByName("bede")->AsInteger=0;
         Form1->CalendarTable->FieldByName("best")->AsInteger=0;
         Form1->CalendarTable->Post();
      }
   }
   Form1->CalendarTable->Filtered=false;
   Form1->CalendarTable->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button6Click(TObject *Sender)
{
   AnsiString TableName=InputBox(" «—ÌŒ ”‰œ","·ÿ›« »›—„«ÌÌœ ”‰œ —« œ— çÂ „«ÂÌ Ã” ÃÊ ò‰Ì„ø","‘„«—Â „«ÂÌ òÂ ”‰œ »«Ìœ œ— ¬‰ Ã” ÃÊ ‘Êœ");;
   int Month=TableName.ToInt();
   switch(Month){
      case 1 : TableName="Month\\1-Farvardin";   break;
      case 2 : TableName="Month\\2-Ordibehesht"; break;
      case 3 : TableName="Month\\3-Khordad.DB";  break;
      case 4 : TableName="Month\\4-Tir.DB";      break;
      case 5 : TableName="Month\\5-Mordad.DB";   break;
      case 6 : TableName="Month\\6-Shahrivar.DB";break;
      case 7 : TableName="Month\\7-Mehr.DB";     break;
      case 8 : TableName="Month\\8-Aban.DB";     break;
      case 9 : TableName="Month\\9-Azar.DB";     break;
      case 10: TableName="Month\\10-Dey.DB";     break;
      case 11: TableName="Month\\11-Bahman.DB" ; break;
      case 12: TableName="Month\\12-Esfand.DB" ; break;
      default: TableName="Khabar";
   }
   if(TableName=="Khabar"){
      ShowMessage("ç‰Ì‰ „«ÂÌ ÊÃÊœ ‰œ«—œ ·ÿ›« ÃÊ«‰» —« »——”Ì ò‰Ìœ");
   }else{
      Form1->CalendarTable->Active=false;
      Form1->CalendarTable->TableName=TableName;
      Form1->CalendarTable->Active=true;
      Form1->CalendarTable->Filter="Snd='"+InputBox("Õœ› „‰ÿﬁÌ Ìò ”‰œ","‘„«—Â ”‰œ —« »‰ÊÌ”Ìœ","‘„«—Â ”‰œ")+"'";
      Form1->CalendarTable->Filtered=true;
      int RC=Form1->CalendarTable->RecordCount;
      Form1->CalendarTable->First();
      for(int temp=0;temp<RC;temp++){
         Form1->CalendarTable->Delete();
      }
   }
   Form1->CalendarTable->Filtered=false;
   Form1->CalendarTable->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn5Click(TObject *Sender)
{
   DBGrid6->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Image2MouseDown(TObject *Sender,
      TMouseButton Button, TShiftState Shift, int X, int Y)
{
   DBGrid6->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBGrid6KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      DBGrid6->Visible=false;
      Edit10->Text=Form1->Table15->FieldByName("Code15")->AsString;
      ComboBox2->Text=Form1->Table15->FieldByName("Comment")->AsString;
      Edit10->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::DBGrid6CellClick(TColumn *Column)
{
   DBGrid6->Visible=false;
   Edit10->Text=Form1->Table15->FieldByName("Code15")->AsString;
   ComboBox2->Text=Form1->Table15->FieldByName("Comment")->AsString;
   Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table15->IndexFieldNames="Code15";
      Form1->Table15->IndexName="C15";
      Form1->Table15->SetKey();
      Form1->Table15->FieldByName("Code15")->AsString=Edit10->Text;
      if(true==Form1->Table15->GotoKey()){
         ComboBox2->Text=Form1->Table15->FieldByName("Comment")->AsString;
         Edit11->SetFocus();
      }else
         ShowMessage("«Ì‰ ﬂœ œ— »«‰ﬂ œ«œÂ Â« ÊÃÊœ ‰œ«—œ");
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(Key==13 && Edit11->Text=="0")Edit12->SetFocus();
   if(Key==13 && StrToInt(Edit11->Text) > 0){
      Edit12->Text="0";
      Edit13->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)Edit13->SetFocus();
   if(Edit12->Text != "0")Edit11->Text="0";
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn14->SetFocus();
   else{}/// natoone type kone
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn14Click(TObject *Sender)
{
   Form1->Table9->Insert();
   Form1->Table9->FieldByName("HesCod")->AsString=Edit10->Text;
   Form1->Table9->FieldByName("Shar")->AsString=ComboBox2->Text;
   Form1->Table9->FieldByName("Bede")->AsString=Edit11->Text;
   Form1->Table9->FieldByName("Best")->AsString=Edit12->Text;
   Form1->Table9->FieldByName("Comment")->AsString=Edit13->Text;
   Form1->Table9->Post();
   Form1->Table9->Edit();
   ComboBox2->Text="";
   Edit11->Text="";
   Edit12->Text="";
   Edit13->Text="";
   Form1->Table9->Post();
   Edit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::RoozChangeClick(TObject *Sender)
{
   Form1->Table8->Active=true;
   Form1->Table8->Filter="Snd='"+Edit17->Text+"'";
   Form1->Table8->Filtered=true;
   int RC=Form1->Table8->RecordCount;
   Form1->Table8->First();
   int Gufunda=Form1->Table8->FieldByName("Rn")->AsInteger;
   for(int temp=0;temp<RC;temp++)Form1->Table8->Delete();

   RC=Form1->Table9->RecordCount;
   Form1->Table9->First();
   for(int temp=0;temp<RC;temp++){
      Form1->Table8->Insert();
      Form1->Table8->FieldByName("Rn")->AsInteger=temp+Gufunda;
      Form1->Table8->FieldByName("Snd")->AsString= Edit17->Text;
      Form1->Table8->FieldByName("Date")->AsString=Edit9->Text;
      Form1->Table8->FieldByName("Kol")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(1,3);
      Form1->Table8->FieldByName("Moin")->AsString=Form1->Table9->FieldByName("HesCod")->AsString.SubString(4,3);
      Form1->Table8->FieldByName("Tf1")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(7,3);
      Form1->Table8->FieldByName("Tf2")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(10,3);
      Form1->Table8->FieldByName("Tf3")->AsString= Form1->Table9->FieldByName("HesCod")->AsString.SubString(13,3);
      Form1->Table8->FieldByName("Shar")->AsString=Form1->Table9->FieldByName("Shar")->AsString;
      Form1->Table8->FieldByName("Comment")->AsString=Form1->Table9->FieldByName("Comment")->AsString;
      Form1->Table8->FieldByName("Bede")->AsString=Form1->Table9->FieldByName("Bede")->AsString;
      Form1->Table8->FieldByName("Best")->AsString=Form1->Table9->FieldByName("Best")->AsString;
      Form1->Table8->FieldByName("Kind")->AsString="";
      Form1->Table8->Post();
      Form1->Table9->Next();
   }
   Form1->Table8->Filtered=false;
   Form1->Table8->Active=false;
   Form1->Table8->Active=true;;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button8Click(TObject *Sender)
{
   Edit25->Text="";
   RadioGroup1->ItemIndex=-1;
   RadioGroup2->ItemIndex=-2;
   RadioGroup3->ItemIndex=-3;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button10Click(TObject *Sender)
{
   Edit18->Text="";
   Edit19->Text="138x-??-??";
   Edit20->Text="";
   Edit21->Text="";
   Edit22->Text="0";
   Edit23->Text="";
   Edit24->Text="";
   ComboBox3->Text="·ÿ›« «‰ Œ«» ò‰Ìœ";
   ComboBox4->Text="·ÿ›« «‰ Œ«» ò‰Ìœ";
   Edit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button7Click(TObject *Sender)
{
   int Radif=Table2->RecordCount+1;
   Table2->IndexFieldNames="Sho4ek";
   Table2->IndexName="ChequeNum";
   Table2->SetKey();
   if(false==Table2->GotoKey()){
      Table2->Insert();
      Table2->FieldByName("Radif")->AsInteger=  Radif;
      Table2->FieldByName("Sho4ek")->AsString=  Edit18->Text;
      Table2->FieldByName("SarDate")->AsString= Edit19->Text;
      Table2->FieldByName("SahebH")->AsString=  Edit20->Text;
      Table2->FieldByName("Shakhs")->AsString=  Edit21->Text;
      Table2->FieldByName("Mablagh")->AsString= Edit22->Text;
      Table2->FieldByName("Bank")->AsString=    Edit23->Text;
      Table2->FieldByName("Shobe")->AsString=   Edit24->Text;
      Table2->FieldByName("Vaziat")->AsString=  ComboBox3->Text;
      Table2->FieldByName("Nowe")->AsString=    ComboBox4->Text;
      Table2->Post();
   }else{
      ShowMessage("«Ì‰ ‘„«—Â çò «“ ﬁ»· œ— »«‰ò œ«œÂ Â« „ÊÃÊœ »Êœ");
      //Button10Click(this);// az aval
   }
   Button10->SetFocus();
   ShowMessage("«ÿ·«⁄«  »« „Ê›ﬁÌ  À»  ‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit18KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit19->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit19KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit20KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit21->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit21KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit22->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit22KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::ComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)ComboBox4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::ComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Button7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button9Click(TObject *Sender)
{
   AnsiString Nowe="";
   switch(RadioGroup3->ItemIndex){
      case -1:ShowMessage("‰Ê⁄ Å—œ«Œ Ì Ì« œ—Ì«› Ì òÂ „‘Œ’ ‰Ì”  !!! øøø «‰ Œ«» ‰‘œÂ");break;
      case 0 :Nowe="œ—Ì«› Ì";break;
      case 1 :Nowe="Å—œ«Œ Ì";break;
      default:;
   }
   switch(RadioGroup1->ItemIndex){
      case -1:ShowMessage("çÂ ÃÊ— çòÌøøø «‰ Œ«» ‰‘œÂ");break;
      case 0 :Table2->Filter="SarDate='"+Edit25->Text+"' AND Nowe='"+Nowe+"'";break;
      case 1 :Table2->Filter="SahebH='" +Edit25->Text+"' AND Nowe='"+Nowe+"'";break;
      case 2 :Table2->Filter="Shakhs='" +Edit25->Text+"' AND Nowe='"+Nowe+"'";break;
      case 3 :Table2->Filter="Mablagh='"+Edit25->Text+"' AND Nowe='"+Nowe+"'";break;
      default:;
   }
   Table2->Filtered=true;
   Form29->QRLabel8->Caption=Nowe+" Ê "+Edit25->Text;
   Form29->QuickRep1->DataSet=Form7->Table2;
   Form29->QuickRep1->Preview();
   Table2->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Button11Click(TObject *Sender)
{
   AnsiString Nowe="",Vaziat;
   switch(RadioGroup3->ItemIndex){
      case -1:ShowMessage("‰Ê⁄ Å—œ«Œ Ì Ì« œ—Ì«› Ì òÂ „‘Œ’ ‰Ì”  !!! øøø «‰ Œ«» ‰‘œÂ");break;
      case 0 :Nowe="œ—Ì«› Ì";break;
      case 1 :Nowe="Å—œ«Œ Ì";break;
      default:;
   }
   switch(RadioGroup2->ItemIndex){
      case -1:ShowMessage("Ê÷⁄Ì  çò çêÊ‰Â «” øøø «‰ Œ«» ‰‘œÂ");break;
      case 0 :Vaziat="ŒÊ«»ÌœÂ »Â Õ”«»";break;
      case 1 :Vaziat="œ—œ”  «ﬁœ«„";break;
      case 2 :Vaziat="Å«” ‘œÂ";break;
      case 3 :Vaziat="»—ê‘ Ì";break;
      case 4 :Vaziat="«Ã—«ÌÌ";break;
      case 5 :Vaziat="«ﬁœ«„ ‰‘œÂ";break;
      default:;
   }
   switch(RadioGroup1->ItemIndex){
      case -1:ShowMessage("çÂ ÃÊ— çòÌøøø «‰ Œ«» ‰‘œÂ");break;
      case 0 :Table2->Filter="SarDate='"+Edit25->Text+"' AND Nowe='"+Nowe+"' AND Vaziat='"+Vaziat+"'";break;
      case 1 :Table2->Filter="SahebH='" +Edit25->Text+"' AND Nowe='"+Nowe+"' AND Vaziat='"+Vaziat+"'";break;
      case 2 :Table2->Filter="Shakhs='" +Edit25->Text+"' AND Nowe='"+Nowe+"' AND Vaziat='"+Vaziat+"'";break;
      case 3 :Table2->Filter="Mablagh='"+Edit25->Text+"' AND Nowe='"+Nowe+"' AND Vaziat='"+Vaziat+"'";break;
      default:;
   }
   Table2->Filtered=true;
   Form29->QRLabel8->Caption=Vaziat+" Ê "+Nowe+" Ê "+Edit25->Text;
   Form29->QuickRep1->DataSet=Form7->Table2;
   Form29->QuickRep1->Preview();
   Table2->Filtered=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit23KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit24->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit24KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit20->SetFocus();
}
//---------------------------------------------------------------------------
