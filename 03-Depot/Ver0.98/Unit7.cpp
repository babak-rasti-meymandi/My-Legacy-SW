//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit3.h"
#include "Unit7.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
#pragma warn -aus
TForm7 *Form7;
void AddToCartex(AnsiString sh,AnsiString ta,AnsiString te,AnsiString ma);
void RemFromCart(AnsiString sh,AnsiString ta,AnsiString te,AnsiString ma);
//---------------------------------------------------------------------------
__fastcall TForm7::TForm7(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn2Click(TObject *Sender)
{
   Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm7::BitBtn1Click(TObject *Sender)
{
  if(Edit12->Text=="0" || Edit13->Text=="0"){
      ShowMessage("ÊÚÏÇÏ íÇ ÈåÇí ÕÝÑ Èí ãÚäí ÇÓÊ áØÝÇ ÑÝÚ ÇíÑÇÏ äãÇííÏ");
      RadioGroup1->SetFocus();
   }else{
      if(!RadioGroup1->ItemIndex){//varede
         AddToCartex(Edit10->Text,Edit11->Text,Edit12->Text,Edit13->Text);
         SendInNetClick(this);
         Edit10->Text="";
         Edit11->Text="";
         Edit12->Text="";
         Edit13->Text="";
         Edit14->Text="";
         Edit19->Text="";
         BitBtn1->Enabled=false;
         BitBtn1->Tag=0;
      }//varede
      else if(1==RadioGroup1->ItemIndex){//sadere
         RemFromCart(Edit10->Text,Edit11->Text,Edit12->Text,Edit13->Text);
         SendInNetClick(this);
         Edit10->Text="";
         Edit11->Text="";
         Edit12->Text="";
         Edit13->Text="";
         Edit14->Text="";
         Edit19->Text="";
         BitBtn1->Enabled=false;
         BitBtn1->Tag=0;
      }else{
         ShowMessage("ãÔÎÕ äíÓÊ ÝÇßÊæÑ æÇÑÏå ÇÓÊ íÇ ÕÇÏÑå");
      }
      RadioGroup1->ItemIndex=-1;
      Edit1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table1->IndexFieldNames="Code";
      Form1->Table1->IndexName="Cod";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
      if(true==Form1->Table1->GotoKey()){
         Form1->Table7->Active=false;
         Form1->Table7->TableName="Stockholm\\"+Edit1->Text;
         Form1->Table7->Active=true;
            Edit2->Text=Form1->Table1->FieldByName("Vahed")->    AsString;
            Edit3->Text=Form1->Table1->FieldByName("Cage")->     AsString;
            Edit4->Text=Form1->Table1->FieldByName("Kind")->     AsString;
            Edit5->Text=Form1->Table1->FieldByName("Nerkh")->    AsString;
            Edit6->Text=Form1->Table1->FieldByName("Sef_point")->AsString;
            Edit7->Text=Form1->Table1->FieldByName("Bind")->     AsString;
            Edit8->Text=Form1->Table1->FieldByName("Roof")->     AsString;
            Edit9->Text=Form1->Table1->FieldByName("Name")->     AsString;
            ComboBox1->Text=Form1->Table1->FieldByName("Depot")->AsString;
            Edit10->SetFocus();

            Form1->Table7->Last();
            if(Form1->Table7->FieldByName("Fee_mojoody")->AsString==NULL)
               Edit15->Text="0" ;
            else
               Edit15->Text=Form1->Table7->FieldByName("Fee_mojoody")->AsString;

            if(Form1->Table7->FieldByName("Tedad_mojoody")->AsString==NULL)
               Edit16->Text="0" ;
            else
               Edit16->Text=Form1->Table7->FieldByName("Tedad_mojoody")->AsString;

            Edit18->Text=IntToStr(StrToInt(Edit15->Text)*StrToInt(Edit16->Text));
            Form1->Table7->Edit();
            Form1->Table7->FieldByName("Mablagh_Kol")->AsString=Edit18->Text;
            Form1->Table7->Post();

      }else{
         ShowMessage("ßÏ ãæÑÏ äÙÑ ÏÑ ÇäÈÇÑ íÇ ßÇÑÊßÓ ãÚÊÈÑ äíÓÊ");
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit11->SetFocus();
      BitBtn1->Tag=10000;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit12->SetFocus();
      BitBtn1->Tag+=1000;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(Edit12->Text=="0"){
         ShowMessage("æÑæÏ íÇ ÎÑæÌ ÊÚÏÇÏ ÕÝÑ ÚÏÏ Èí ãÚäí ÇÓÊ ÈäÇÈÑÇíä ãÌÇÒ äíÓÊíÏ");
         RadioGroup1->SetFocus();         
      }
      Edit13->SetFocus();
      BitBtn1->Tag+=100;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Edit14->SetFocus();
      BitBtn1->Tag+=1;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(BitBtn1->Tag==11101)BitBtn1->Enabled=true;
      Edit19->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::RadioGroup1Click(TObject *Sender)
{
   Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void AddToCartex(AnsiString sh,AnsiString ta,AnsiString te,AnsiString ma){
      int Mojoody=0,Fee,RC;
      Form1->Table7->Last();
      Mojoody=Form1->Table7->FieldByName("tedad_mojoody")->AsInteger;
      Fee=Form1->Table7->FieldByName("fee_mojoody")->AsInteger;
      RC=Form1->Table7->RecordCount;
      // Mohasebeye Mablagh bar asase miangine moteharek
      int Was=0, Come=0;                     //|||||||||       M
      Was=Fee*Mojoody;                       //|||||||||      M
      Come=StrToInt(te)*StrToInt(ma);        //|||||||||     T
      Fee=(Was+Come)/(Mojoody+StrToInt(te)); //|||||||||    K
      Form7->LastPrice->Tag=Fee;             //|||||||||   B
      Form7->LastPriceClick(Form7);
      // fee jadid hesab shode          11:52 2006/10/14
      Form1->Table7->Insert();
      Form1->Table7->FieldByName("Radif")->AsInteger=RC+1;
      Form1->Table7->FieldByName("sh_va")->AsString=sh;
      Form1->Table7->FieldByName("ta_va")->AsString=ta;
      Form1->Table7->FieldByName("te_va")->AsString=te;
      Form1->Table7->FieldByName("ma_va")->AsString=ma;
      Form1->Table7->FieldByName("sh_sa")->AsString="";
      Form1->Table7->FieldByName("ta_sa")->AsString="";
      Form1->Table7->FieldByName("te_sa")->AsString="0";
      Form1->Table7->FieldByName("ma_sa")->AsString="0";
      Mojoody+=StrToInt(te);
      Form1->Table7->FieldByName("tedad_mojoody")->AsInteger=Mojoody;
      Form1->Table7->FieldByName("fee_mojoody")->AsInteger=Fee;
      Mojoody*=Fee;
      Form1->Table7->FieldByName("mablagh_kol")->AsString=Mojoody;
      Form1->Table7->FieldByName("girande")->AsString=Form7->Edit14->Text;
      Form1->Table7->FieldByName("ferestande")->AsString="";
      Form1->Table7->FieldByName("ReserveA")->AsString=Form7->Edit19->Text;// shomare cart paziresh
      Form1->Table7->Post();
      ShowMessage("ÇØáÇÚÇÊ ÏÑ ÈÇíÇäí ÐÎíÑå ÔÏäÏ");
}
//---------------------------------------------------------------------------
void RemFromCart(AnsiString sh,AnsiString ta,AnsiString te,AnsiString ma){
      Form1->Table7->Last();
      int Mojoody=Form1->Table7->FieldByName("tedad_mojoody")->AsInteger;
      int Fee=Form1->Table7->FieldByName("fee_mojoody")->AsInteger;
      int RC=Form1->Table7->RecordCount;
      Form1->Table7->Insert();
      Form1->Table7->FieldByName("Radif")->AsInteger=RC+1;
      Form1->Table7->FieldByName("sh_va")->AsString="";
      Form1->Table7->FieldByName("ta_va")->AsString="";
      Form1->Table7->FieldByName("te_va")->AsString="0";
      Form1->Table7->FieldByName("ma_va")->AsString="0";
      Form1->Table7->FieldByName("sh_sa")->AsString=sh;
      Form1->Table7->FieldByName("ta_sa")->AsString=ta;
      Form1->Table7->FieldByName("te_sa")->AsString=te;
      Form1->Table7->FieldByName("ma_sa")->AsString=ma;
      Mojoody-=StrToInt(te);
      if(Mojoody==0)ShowMessage("ãæÌæÏí ÕÝÑ ÔÏ");
      if(Mojoody<0)ShowMessage("ãæÌæÏí ãäÝí ÔÏ!!! ÂíÇ ÈÇ Çíä ãæÖæÚ ãÔßáí äÏÇÑíÏ¿¿");
      Form1->Table7->FieldByName("tedad_mojoody")->AsInteger=Mojoody;
      Form1->Table7->FieldByName("fee_mojoody")->AsInteger=Fee;
      Mojoody*=Fee;
      Form1->Table7->FieldByName("mablagh_kol")->AsString=Mojoody;
      Form1->Table7->FieldByName("girande")->AsString="";
      Form1->Table7->FieldByName("ferestande")->AsString=Form7->Edit14->Text;
      Form1->Table7->Post();
      ShowMessage("ÇØáÇÚÇÊ ÏÑ ÈÇíÇäí ÐÎíÑå ÔÏäÏ");
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit16KeyPress(TObject *Sender, char &Key)
{
   int a=StrToInt(Edit15->Text);
   int b=StrToInt(Edit16->Text);
   Edit18->Text=IntToStr(a*b);
}
//---------------------------------------------------------------------------
void __fastcall TForm7::SendInNetClick(TObject *Sender)
{
//
   Form1->Table17->Active=true;
   int RC=Form1->Table17->RecordCount;
   Form1->Table17->Insert();
   Form1->Table17->FieldByName("Radif")->AsString= RC++;
   Form1->Table17->FieldByName("Code")->AsString=  Edit1->Text;
   Form1->Table17->FieldByName("Vaziat")->AsString=RadioGroup1->Items->Strings[RadioGroup1->ItemIndex];
   Form1->Table17->FieldByName("Tedad")->AsString= Edit12->Text;
   Form1->Table17->FieldByName("Baha")->AsString=  Edit13->Text;
   Form1->Table17->FieldByName("User")->AsString=  Edit14->Text;
   Form1->Table17->Post();
   Form1->Table17->Active=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm7::Edit19KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(BitBtn1->Tag==11101)BitBtn1->Enabled=true;
      BitBtn1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm7::LastPriceClick(TObject *Sender)
{
   Form1->Table1->Edit();
   Form1->Table1->FieldByName("LastPrice")->AsInteger=LastPrice->Tag;
   Form1->Table1->Post();
}
//---------------------------------------------------------------------------
