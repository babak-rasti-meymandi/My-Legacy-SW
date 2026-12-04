//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit5.h"
#include "Unit6.h"
#include "Unit14.h"

#pragma package(smart_init)
#pragma resource "*.dfm"
TForm5 *Form5;
void Jam(void);
int Temp;
//---------------------------------------------------------------------------
__fastcall TForm5::TForm5(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm5::AddToDepot(AnsiString Code,AnsiString te,AnsiString ma)
{
   if(Code!="0"){
      Form1->Table7->Active=false;
      Form1->Table7->TableName="Stockholm\\"+Code;//arguman
      Form1->Table7->Active=true;
      if(Form1->Table7->Active==true){
         Form1->Table7->Last();
         int Mojoody=Form1->Table7->FieldByName("tedad_mojoody")->AsInteger;
         int Fee=Form1->Table7->FieldByName("fee_mojoody")->AsInteger;
         int RC=Form1->Table7->RecordCount;
         //---------------------------------- MinMaxPoint
         int Min,Max,SefPoint;
         Min=Form1->Table1->FieldByName("Bind")->AsInteger;
//         Max=Form1->Table1->FieldByName("Roof")->AsInteger;
         SefPoint=Form1->Table1->FieldByName("Sef_point")->AsInteger;
         if((Mojoody-StrToInt(te))>Min){
            if((Mojoody-StrToInt(te))==Min)MinCheck->Tag=1;
            if((Mojoody-StrToInt(te))>=Min && (Mojoody-StrToInt(te))<=SefPoint)MinCheck->Tag=2;
            if((Mojoody-StrToInt(te))==SefPoint)MinCheck->Tag=3;
            MinCheckClick(this);
         //================================== MinMaxPoint
            Form1->Table7->Insert();
            Form1->Table7->FieldByName("Radif")->AsInteger=RC+1;
            Form1->Table7->FieldByName("sh_va")->AsString="";
            Form1->Table7->FieldByName("ta_va")->AsString="";
            Form1->Table7->FieldByName("te_va")->AsString="0";
            Form1->Table7->FieldByName("ma_va")->AsString="0";
            Form1->Table7->FieldByName("sh_sa")->AsString=Edit2DB->Text;
            Form1->Table7->FieldByName("ta_sa")->AsString=DBEdit2->Text;
            Form1->Table7->FieldByName("te_sa")->AsString=te;//arguman
            Form1->Table7->FieldByName("ma_sa")->AsString=ma;//arguman
            Form1->Table7->FieldByName("tedad_mojoody")->AsInteger=Mojoody-StrToInt(te);
            Form1->Table7->FieldByName("fee_mojoody")->AsInteger=Fee;
            //Form1->Table7->FieldByName("mablagh_kol")->AsString=mabkol;
            Form1->Table7->FieldByName("girande")->AsString=DBComboBox13->Text;
            Form1->Table7->FieldByName("ferestande")->AsString=DBComboBox12->Text;
            Form1->Table7->Post();
         }else{
            if(DBEdit13->Text==Code)DBEdit13->Color=clRed;else DBEdit13->Color=clWhite;
            if(DBEdit18->Text==Code)DBEdit18->Color=clRed;else DBEdit18->Color=clWhite;
            if(DBEdit23->Text==Code)DBEdit23->Color=clRed;else DBEdit23->Color=clWhite;
            if(DBEdit28->Text==Code)DBEdit28->Color=clRed;else DBEdit28->Color=clWhite;
            if(DBEdit33->Text==Code)DBEdit33->Color=clRed;else DBEdit33->Color=clWhite;
            if(DBEdit38->Text==Code)DBEdit38->Color=clRed;else DBEdit38->Color=clWhite;
            if(DBEdit43->Text==Code)DBEdit43->Color=clRed;else DBEdit43->Color=clWhite;
            if(DBEdit48->Text==Code)DBEdit48->Color=clRed;else DBEdit48->Color=clWhite;
            if(DBEdit53->Text==Code)DBEdit53->Color=clRed;else DBEdit53->Color=clWhite;
            if(DBEdit58->Text==Code)DBEdit58->Color=clRed;else DBEdit58->Color=clWhite;
            ShowMessage("ÇÒ Çíä ßÏ Èå ÊÚÏÇÏ áÇÒã ãæÌæÏí äíÓÊ"+Code);
         }
      }// agar file baz shod
   }// agar code sefr bood in kara ro nakone
   else{
      // jame setun va amade ro dokmeye baygani
      TotalClick(this);
      Edit1->Text=IntToStr(Temp);
      BitBtn1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit13KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit13->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit13->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit14->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit14->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit15->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit16->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit13->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit18KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit18->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit18->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit19->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit20->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit21->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit18->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit23KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit23->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit23->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit24->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit25->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit26->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit23->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit28KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit28->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit28->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit29->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit30->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit31->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit28->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit33KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit33->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit33->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit34->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit35->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit36->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit33->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit38KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit38->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit38->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit39->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit40->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit41->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit38->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit43KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit43->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit43->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit44->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit45->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit46->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit43->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit48KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit48->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit48->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit49->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit50->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit51->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit48->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit53KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit53->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit53->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit54->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit55->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit56->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit53->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit58KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit58->Text=="0")Jam();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit58->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table13->Edit();
            DBEdit59->Text=Form1->Table1->FieldByName("Name")->AsString;
            DBEdit60->Text=Form1->Table1->FieldByName("LastPrice")->AsString;
            Form1->Table13->Post();
            DBEdit61->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit58->SetFocus();
         }
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit16KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit18->SetFocus();
      Temp=StrToInt(DBEdit15->Text) * StrToInt(DBEdit16->Text);
      DBEdit17->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit21KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit23->SetFocus();
      Temp=StrToInt(DBEdit20->Text) * StrToInt(DBEdit21->Text);
      DBEdit22->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit26KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit28->SetFocus();
      Temp=StrToInt(DBEdit25->Text) * StrToInt(DBEdit26->Text);
      DBEdit27->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit31KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit33->SetFocus();
      Temp=StrToInt(DBEdit30->Text) * StrToInt(DBEdit31->Text);
      DBEdit32->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit36KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit38->SetFocus();
      Temp=StrToInt(DBEdit35->Text) * StrToInt(DBEdit36->Text);
      DBEdit37->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit41KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit43->SetFocus();
      Temp=StrToInt(DBEdit40->Text) * StrToInt(DBEdit41->Text);
      DBEdit42->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit46KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit48->SetFocus();
      Temp=StrToInt(DBEdit45->Text) * StrToInt(DBEdit46->Text);
      DBEdit47->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit51KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit53->SetFocus();
      Temp=StrToInt(DBEdit50->Text) * StrToInt(DBEdit51->Text);
      DBEdit52->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit56KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit58->SetFocus();
      Temp=StrToInt(DBEdit55->Text) * StrToInt(DBEdit56->Text);
      DBEdit57->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit61KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      BitBtn1->SetFocus();
      Temp=StrToInt(DBEdit60->Text) * StrToInt(DBEdit61->Text);
      DBEdit62->Text=IntToStr(Temp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::TotalClick(TObject *Sender)
{
   Temp=0;
   Temp+=StrToInt(DBEdit17->Text);
   Temp+=StrToInt(DBEdit22->Text);
   Temp+=StrToInt(DBEdit27->Text);
   Temp+=StrToInt(DBEdit32->Text);
   Temp+=StrToInt(DBEdit37->Text);
   Temp+=StrToInt(DBEdit42->Text);
   Temp+=StrToInt(DBEdit47->Text);
   Temp+=StrToInt(DBEdit52->Text);
   Temp+=StrToInt(DBEdit57->Text);
   Temp+=StrToInt(DBEdit62->Text);
   Edit1->Text=IntToStr(Temp);
}
//---------------------------------------------------------------------------
void __fastcall TForm5::BitBtn3Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::BitBtn5Click(TObject *Sender)
{
   Close();
   Form6->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBComboBox11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBComboBox12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBEdit5KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBComboBox13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBComboBox14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox15->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::DBComboBox15KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit13->SetFocus();
}
//---------------------------------------------------------------------------
void Jam(void){
   Form5->BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::BitBtn1Click(TObject *Sender)
{
   TotalClick(this);
   if(DBEdit4->Text!=Edit1->Text){
      ShowMessage("Ïæ ÚÏÏ ÌãÚ ÓÊæä æ ãÈáÛ ÝÇßÊæÑ ãÛÇíÑÊ ÏÇÑäÏ");
      DBEdit4->Color=clYellow;
      Edit1->Color=clYellow;
      Edit1->Font->Color=clNavy;
   }else{
      ArchieveClick(this);
      Form14->ShowModal();
      DBEdit4->Color=clWhite;
      Edit1->Color=clNavy;
      Edit1->Font->Color=clYellow;
            DBEdit13->Color=clWhite;
            DBEdit18->Color=clWhite;
            DBEdit23->Color=clWhite;
            DBEdit28->Color=clWhite;
            DBEdit33->Color=clWhite;
            DBEdit38->Color=clWhite;
            DBEdit43->Color=clWhite;
            DBEdit48->Color=clWhite;
            DBEdit53->Color=clWhite;
            DBEdit58->Color=clWhite;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::ArchieveClick(TObject *Sender)
{
      //AddToDepot(AnsiString Code,AnsiString te,AnsiString ma)
      AddToDepot(DBEdit13->Text,DBEdit16->Text,DBEdit15->Text);
      AddToDepot(DBEdit18->Text,DBEdit21->Text,DBEdit20->Text);
      AddToDepot(DBEdit23->Text,DBEdit26->Text,DBEdit25->Text);
      AddToDepot(DBEdit28->Text,DBEdit31->Text,DBEdit30->Text);
      AddToDepot(DBEdit33->Text,DBEdit36->Text,DBEdit35->Text);
      AddToDepot(DBEdit38->Text,DBEdit41->Text,DBEdit40->Text);
      AddToDepot(DBEdit43->Text,DBEdit46->Text,DBEdit45->Text);
      AddToDepot(DBEdit48->Text,DBEdit51->Text,DBEdit50->Text);
      AddToDepot(DBEdit53->Text,DBEdit56->Text,DBEdit55->Text);
      AddToDepot(DBEdit58->Text,DBEdit61->Text,DBEdit60->Text);
      Edit1->Text="0";
      Edit2DB->SetFocus();
      Form1->Table8->Active=true;
      Form1->Table9->Active=true;
      Form1->Table8->BatchMove(Form1->Table13,batAppend);
      Form1->Table9->BatchMove(Form1->Table12,batAppend);
      Form1->Table8->Active=false;
      Form1->Table9->Active=false;
      EmptyCClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm5::EmptyCClick(TObject *Sender)
{
   Form1->Table12->Active=false;
   Form1->Table13->Active=false;
   Form1->Table12->EmptyTable();
   Form1->Table13->EmptyTable();
   Form1->Table12->Active=true;
   Form1->Table13->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm5::Edit2DBKeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table8->Active=true;
      Form1->Table8->SetKey();
      Form1->Table8->FieldByName("Code")->AsString=Edit2DB->Text;
      if(Form1->Table8->GotoKey()){
         Form1->Table8->Active=false;
         ShowMessage("Çíä ÔãÇÑå ÑÓíÏ ßÇáÇ ÇÒ ÞÈá ãæÌæÏ ÇÓÊ");
         ShowMessage("íÇ ÔãÇÑå ÌÏíÏí ÇäÊÎÇÈ ßäíÏ ÈÇ ãÍÊæíÇÊ ÔãÇÑå ÞÈáí ÑÇ ß ßäíÏ");
         Edit2DB->SetFocus();
         BitBtn1->Enabled=false;
      }else{
         Form1->Table13->Edit();
         Form1->Table13->FieldByName("Code")->AsString=Edit2DB->Text;
         Form1->Table13->Post();
         DBComboBox11->SetFocus();
         BitBtn1->Enabled=true;
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::MinCheckClick(TObject *Sender)
{
   AnsiString Code=Form1->Table1->FieldByName("Code")->AsString;
   switch(MinCheck->Tag){
      case 0:break;
      case 1:Beep(4500,1000);ShowMessage("Ó ÇÒ Çíä ÝÑæÔ ÏíÑ ÏÑ ÇäÈÇÑ ãæÌæÏí äÎæÇåíÏ ÏÇÔÊ"+Code);break;
      case 2:Beep(4500,1000);ShowMessage("Èíä äØÞå ÓÝÇÑÔ æ ÍÏÇÞá ãæÌæÏí åÓÊíÏ"+Code);break;
      case 3:Beep(4500,1000);ShowMessage("Èå äÞØå ÓÝÇÑÔ ßÇáÇ äÒÏíß ÔÏíÏ"+Code);break;
      default:break;
   }
   if(MinCheck->Tag==1 || MinCheck->Tag==2 || MinCheck->Tag==3){
            if(DBEdit13->Text==Code)DBEdit13->Color=clRed;else DBEdit13->Color=clWhite;
            if(DBEdit18->Text==Code)DBEdit18->Color=clRed;else DBEdit18->Color=clWhite;
            if(DBEdit23->Text==Code)DBEdit23->Color=clRed;else DBEdit23->Color=clWhite;
            if(DBEdit28->Text==Code)DBEdit28->Color=clRed;else DBEdit28->Color=clWhite;
            if(DBEdit33->Text==Code)DBEdit33->Color=clRed;else DBEdit33->Color=clWhite;
            if(DBEdit38->Text==Code)DBEdit38->Color=clRed;else DBEdit38->Color=clWhite;
            if(DBEdit43->Text==Code)DBEdit43->Color=clRed;else DBEdit43->Color=clWhite;
            if(DBEdit48->Text==Code)DBEdit48->Color=clRed;else DBEdit48->Color=clWhite;
            if(DBEdit53->Text==Code)DBEdit53->Color=clRed;else DBEdit53->Color=clWhite;
            if(DBEdit58->Text==Code)DBEdit58->Color=clRed;else DBEdit58->Color=clWhite;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm5::FormClose(TObject *Sender, TCloseAction &Action)
{
   Form1->Table13->Active=false;
   Form1->Table13->EmptyTable();
   Form1->Table13->Active=true;   
}
//---------------------------------------------------------------------------
void __fastcall TForm5::vndt1Click(TObject *Sender)
{
   DBEdit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N1Click(TObject *Sender)
{
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N2Click(TObject *Sender)
{
   DBEdit23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N3Click(TObject *Sender)
{
   DBEdit28->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N4Click(TObject *Sender)
{
   DBEdit33->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N5Click(TObject *Sender)
{
   DBEdit38->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N6Click(TObject *Sender)
{
   DBEdit43->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N7Click(TObject *Sender)
{
   DBEdit48->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N8Click(TObject *Sender)
{
   DBEdit53->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N9Click(TObject *Sender)
{
   DBEdit58->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::N11Click(TObject *Sender)
{
   Close();   
}
//---------------------------------------------------------------------------

