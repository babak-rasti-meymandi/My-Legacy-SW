//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit6.h"
#include "Unit9.h"
#include "sadesazy.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm6 *Form6;

void AssignEditsToFields(void);
void EmptyEdits(void);
void Ezafe_Be_Liste_Residhaye_Marjooee(void);
void Kam_Shodan_az_Anbar(void);
void Ezafe_Be_Liste_Havalehaye_Marjooee(void);
void Ezafe_Shodan_be_Anbar(void);
void resid(void);
void havaleh(void);

int Code,Quant,temp;
//---------------------------------------------------------------------------
__fastcall TForm6::TForm6(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm6::BitBtn1Click(TObject *Sender)
{
   if(RadioGroup1->ItemIndex==-1){// hichi entekhab nashode
      ShowMessage("«“ «‰Ê«⁄ —”Ìœ Ì« „—ÃÊ⁄Ì ÂÌç ﬂœ«„ «‰ Œ«» ‰‘œÂ");
   }else if(!RadioGroup1->ItemIndex){//0 means resid
      Ezafe_Be_Liste_Residhaye_Marjooee();
//      Kam_Shodan_az_Anbar();
   }else{//1 means havale
//      Ezafe_Be_Liste_Havalehaye_Marjooee();
//      Ezafe_Shodan_be_Anbar();
   }
   RadioGroup1->ItemIndex=-1;
   EmptyEdits();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::BitBtn3Click(TObject *Sender)
{
   RadioGroup1->ItemIndex=-1;
   Form6->Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      if(RadioGroup1->ItemIndex==0){//resid
         resid();
      }else if(RadioGroup1->ItemIndex==1){//havale
         havaleh();
      }else{
         ShowMessage("·ÿ›« ‰Œ”  ‰Ê⁄ „—ÃÊ⁄Ì —« „‘Œ’ ﬂ‰Ìœ");
      }
   }
}
//---------------------------------------------------------------------------
void AssignEditsToFields(void){
  if(Form6->RadioGroup1->ItemIndex==0){
      Form6->Edit9 ->Text=Form1->Table3->FieldByName("Code1")->AsString;
      Form6->Edit10->Text=Form1->Table3->FieldByName("Name1")->AsString;
      Form6->Edit11->Text=Form1->Table3->FieldByName("Fee1")->AsString;
      Form6->Edit12->Text=Form1->Table3->FieldByName("Tedad1")->AsString;
      Form6->Edit13->Text=Form1->Table3->FieldByName("Price1")->AsString;

      Form6->Edit14->Text=Form1->Table3->FieldByName("Code2")->AsString;
      Form6->Edit15->Text=Form1->Table3->FieldByName("Name2")->AsString;
      Form6->Edit16->Text=Form1->Table3->FieldByName("Fee2")->AsString;
      Form6->Edit17->Text=Form1->Table3->FieldByName("Tedad2")->AsString;
      Form6->Edit18->Text=Form1->Table3->FieldByName("Price2")->AsString;

      Form6->Edit19->Text=Form1->Table3->FieldByName("Code3")->AsString;
      Form6->Edit20->Text=Form1->Table3->FieldByName("Name3")->AsString;
      Form6->Edit21->Text=Form1->Table3->FieldByName("Fee3")->AsString;
      Form6->Edit22->Text=Form1->Table3->FieldByName("Tedad3")->AsString;
      Form6->Edit23->Text=Form1->Table3->FieldByName("Price3")->AsString;

      Form6->Edit24->Text=Form1->Table3->FieldByName("Code4")->AsString;
      Form6->Edit25->Text=Form1->Table3->FieldByName("Name4")->AsString;
      Form6->Edit26->Text=Form1->Table3->FieldByName("Fee4")->AsString;
      Form6->Edit27->Text=Form1->Table3->FieldByName("Tedad4")->AsString;
      Form6->Edit28->Text=Form1->Table3->FieldByName("Price4")->AsString;

      Form6->Edit29->Text=Form1->Table3->FieldByName("Code5")->AsString;
      Form6->Edit30->Text=Form1->Table3->FieldByName("Name5")->AsString;
      Form6->Edit31->Text=Form1->Table3->FieldByName("Fee5")->AsString;
      Form6->Edit32->Text=Form1->Table3->FieldByName("Tedad5")->AsString;
      Form6->Edit33->Text=Form1->Table3->FieldByName("Price5")->AsString;

      Form6->Edit34->Text=Form1->Table3->FieldByName("Code6")->AsString;
      Form6->Edit35->Text=Form1->Table3->FieldByName("Name6")->AsString;
      Form6->Edit36->Text=Form1->Table3->FieldByName("Fee6")->AsString;
      Form6->Edit37->Text=Form1->Table3->FieldByName("Tedad6")->AsString;
      Form6->Edit38->Text=Form1->Table3->FieldByName("Price6")->AsString;

      Form6->Edit39->Text=Form1->Table3->FieldByName("Code7")->AsString;
      Form6->Edit40->Text=Form1->Table3->FieldByName("Name7")->AsString;
      Form6->Edit41->Text=Form1->Table3->FieldByName("Fee7")->AsString;
      Form6->Edit42->Text=Form1->Table3->FieldByName("Tedad7")->AsString;
      Form6->Edit43->Text=Form1->Table3->FieldByName("Price7")->AsString;

      Form6->Edit44->Text=Form1->Table3->FieldByName("Code8")->AsString;
      Form6->Edit45->Text=Form1->Table3->FieldByName("Name8")->AsString;
      Form6->Edit46->Text=Form1->Table3->FieldByName("Fee8")->AsString;
      Form6->Edit47->Text=Form1->Table3->FieldByName("Tedad8")->AsString;
      Form6->Edit48->Text=Form1->Table3->FieldByName("Price8")->AsString;

      Form6->Edit49->Text=Form1->Table3->FieldByName("Code9")->AsString;
      Form6->Edit50->Text=Form1->Table3->FieldByName("Name9")->AsString;
      Form6->Edit51->Text=Form1->Table3->FieldByName("Fee9")->AsString;
      Form6->Edit52->Text=Form1->Table3->FieldByName("Tedad9")->AsString;
      Form6->Edit53->Text=Form1->Table3->FieldByName("Price9")->AsString;

      Form6->Edit54->Text=Form1->Table3->FieldByName("Code10")->AsString;
      Form6->Edit55->Text=Form1->Table3->FieldByName("Name10")->AsString;
      Form6->Edit56->Text=Form1->Table3->FieldByName("Fee10")->AsString;
      Form6->Edit57->Text=Form1->Table3->FieldByName("Tedad10")->AsString;
      Form6->Edit58->Text=Form1->Table3->FieldByName("Price10")->AsString;

      Form6->ComboBox6->Text =Form1->Table3->FieldByName("Vahed1")->AsString;
      Form6->ComboBox7->Text =Form1->Table3->FieldByName("Vahed2")->AsString;
      Form6->ComboBox8->Text =Form1->Table3->FieldByName("Vahed3")->AsString;
      Form6->ComboBox9->Text =Form1->Table3->FieldByName("Vahed4")->AsString;
      Form6->ComboBox10->Text=Form1->Table3->FieldByName("Vahed5")->AsString;
      Form6->ComboBox11->Text=Form1->Table3->FieldByName("Vahed6")->AsString;
      Form6->ComboBox12->Text=Form1->Table3->FieldByName("Vahed7")->AsString;
      Form6->ComboBox13->Text=Form1->Table3->FieldByName("Vahed8")->AsString;
      Form6->ComboBox14->Text=Form1->Table3->FieldByName("Vahed9")->AsString;
      Form6->ComboBox15->Text=Form1->Table3->FieldByName("Vahed10")->AsString;
      Form6->Edit9->SetFocus();
  }
  else if(Form6->RadioGroup1->ItemIndex==1){
      Form6->Edit9->Text =Form1->Table8->FieldByName("Code1")->AsString;
      Form6->Edit10->Text=Form1->Table8->FieldByName("Name1")->AsString;
      Form6->Edit11->Text=Form1->Table8->FieldByName("Fee1")->AsString;
      Form6->Edit12->Text=Form1->Table8->FieldByName("Tedad1")->AsString;
      Form6->Edit13->Text=Form1->Table8->FieldByName("Price1")->AsString;

      Form6->Edit14->Text=Form1->Table8->FieldByName("Code2")->AsString;
      Form6->Edit15->Text=Form1->Table8->FieldByName("Name2")->AsString;
      Form6->Edit16->Text=Form1->Table8->FieldByName("Fee2")->AsString;
      Form6->Edit17->Text=Form1->Table8->FieldByName("Tedad2")->AsString;
      Form6->Edit18->Text=Form1->Table8->FieldByName("Price2")->AsString;

      Form6->Edit19->Text=Form1->Table8->FieldByName("Code3")->AsString;
      Form6->Edit20->Text=Form1->Table8->FieldByName("Name3")->AsString;
      Form6->Edit21->Text=Form1->Table8->FieldByName("Fee3")->AsString;
      Form6->Edit22->Text=Form1->Table8->FieldByName("Tedad3")->AsString;
      Form6->Edit23->Text=Form1->Table8->FieldByName("Price3")->AsString;

      Form6->Edit24->Text=Form1->Table8->FieldByName("Code4")->AsString;
      Form6->Edit25->Text=Form1->Table8->FieldByName("Name4")->AsString;
      Form6->Edit26->Text=Form1->Table8->FieldByName("Fee4")->AsString;
      Form6->Edit27->Text=Form1->Table8->FieldByName("Tedad4")->AsString;
      Form6->Edit28->Text=Form1->Table8->FieldByName("Price4")->AsString;

      Form6->Edit29->Text=Form1->Table8->FieldByName("Code5")->AsString;
      Form6->Edit30->Text=Form1->Table8->FieldByName("Name5")->AsString;
      Form6->Edit31->Text=Form1->Table8->FieldByName("Fee5")->AsString;
      Form6->Edit32->Text=Form1->Table8->FieldByName("Tedad5")->AsString;
      Form6->Edit33->Text=Form1->Table8->FieldByName("Price5")->AsString;

      Form6->Edit34->Text=Form1->Table8->FieldByName("Code6")->AsString;
      Form6->Edit35->Text=Form1->Table8->FieldByName("Name6")->AsString;
      Form6->Edit36->Text=Form1->Table8->FieldByName("Fee6")->AsString;
      Form6->Edit37->Text=Form1->Table8->FieldByName("Tedad6")->AsString;
      Form6->Edit38->Text=Form1->Table8->FieldByName("Price6")->AsString;

      Form6->Edit39->Text=Form1->Table8->FieldByName("Code7")->AsString;
      Form6->Edit40->Text=Form1->Table8->FieldByName("Name7")->AsString;
      Form6->Edit41->Text=Form1->Table8->FieldByName("Fee7")->AsString;
      Form6->Edit42->Text=Form1->Table8->FieldByName("Tedad7")->AsString;
      Form6->Edit43->Text=Form1->Table8->FieldByName("Price7")->AsString;

      Form6->Edit44->Text=Form1->Table8->FieldByName("Code8")->AsString;
      Form6->Edit45->Text=Form1->Table8->FieldByName("Name8")->AsString;
      Form6->Edit46->Text=Form1->Table8->FieldByName("Fee8")->AsString;
      Form6->Edit47->Text=Form1->Table8->FieldByName("Tedad8")->AsString;
      Form6->Edit48->Text=Form1->Table8->FieldByName("Price8")->AsString;

      Form6->Edit49->Text=Form1->Table8->FieldByName("Code9")->AsString;
      Form6->Edit50->Text=Form1->Table8->FieldByName("Name9")->AsString;
      Form6->Edit51->Text=Form1->Table8->FieldByName("Fee9")->AsString;
      Form6->Edit52->Text=Form1->Table8->FieldByName("Tedad9")->AsString;
      Form6->Edit53->Text=Form1->Table8->FieldByName("Price9")->AsString;

      Form6->Edit54->Text=Form1->Table8->FieldByName("Code10")->AsString;
      Form6->Edit55->Text=Form1->Table8->FieldByName("Name10")->AsString;
      Form6->Edit56->Text=Form1->Table8->FieldByName("Fee10")->AsString;
      Form6->Edit57->Text=Form1->Table8->FieldByName("Tedad10")->AsString;
      Form6->Edit58->Text=Form1->Table8->FieldByName("Price10")->AsString;

      Form6->ComboBox6->Text =Form1->Table8->FieldByName("Vahed1")->AsString;
      Form6->ComboBox7->Text =Form1->Table8->FieldByName("Vahed2")->AsString;
      Form6->ComboBox8->Text =Form1->Table8->FieldByName("Vahed3")->AsString;
      Form6->ComboBox9->Text =Form1->Table8->FieldByName("Vahed4")->AsString;
      Form6->ComboBox10->Text=Form1->Table8->FieldByName("Vahed5")->AsString;
      Form6->ComboBox11->Text=Form1->Table8->FieldByName("Vahed6")->AsString;
      Form6->ComboBox12->Text=Form1->Table8->FieldByName("Vahed7")->AsString;
      Form6->ComboBox13->Text=Form1->Table8->FieldByName("Vahed8")->AsString;
      Form6->ComboBox14->Text=Form1->Table8->FieldByName("Vahed9")->AsString;
      Form6->ComboBox15->Text=Form1->Table8->FieldByName("Vahed10")->AsString;
      Form6->Edit9->SetFocus();
  }
  else{
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::RadioGroup1Click(TObject *Sender)
{
   EmptyEdits();
   Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void EmptyEdits(void){
   Form6->Edit1->Text="0";
   Form6->Edit3->Text="";
   Form6->Edit4->Text="";
   Form6->Edit7->Text="0";
//   Form6->RadioGroup1->ItemIndex=-1;

   Form6->Edit9->Text ="0";
   Form6->Edit10->Text="";
   Form6->Edit11->Text="0";
   Form6->Edit12->Text="0";
   Form6->Edit13->Text="0";

   Form6->Edit14->Text="0";
   Form6->Edit15->Text="";
   Form6->Edit16->Text="0";
   Form6->Edit17->Text="0";
   Form6->Edit18->Text="0";

   Form6->Edit19->Text="0";
   Form6->Edit20->Text="";
   Form6->Edit21->Text="0";
   Form6->Edit22->Text="0";
   Form6->Edit23->Text="0";

   Form6->Edit24->Text="0";
   Form6->Edit25->Text="";
   Form6->Edit26->Text="0";
   Form6->Edit27->Text="0";
   Form6->Edit28->Text="0";

   Form6->Edit29->Text="0";
   Form6->Edit30->Text="";
   Form6->Edit31->Text="0";
   Form6->Edit32->Text="0";
   Form6->Edit33->Text="0";

   Form6->Edit34->Text="0";
   Form6->Edit35->Text="";
   Form6->Edit36->Text="0";
   Form6->Edit37->Text="0";
   Form6->Edit38->Text="0";

   Form6->Edit39->Text="0";
   Form6->Edit40->Text="";
   Form6->Edit41->Text="0";
   Form6->Edit42->Text="0";
   Form6->Edit43->Text="0";

   Form6->Edit44->Text="0";
   Form6->Edit45->Text="";
   Form6->Edit46->Text="0";
   Form6->Edit47->Text="0";
   Form6->Edit48->Text="0";

   Form6->Edit49->Text="0";
   Form6->Edit50->Text="";
   Form6->Edit51->Text="0";
   Form6->Edit52->Text="0";
   Form6->Edit53->Text="0";

   Form6->Edit54->Text="0";
   Form6->Edit55->Text="";
   Form6->Edit56->Text="0";
   Form6->Edit57->Text="0";
   Form6->Edit58->Text="0";

   Form6->ComboBox6->Text ="";
   Form6->ComboBox7->Text ="";
   Form6->ComboBox8->Text ="";
   Form6->ComboBox9->Text ="";
   Form6->ComboBox10->Text="";
   Form6->ComboBox11->Text="";
   Form6->ComboBox12->Text="";
   Form6->ComboBox13->Text="";
   Form6->ComboBox14->Text="";
   Form6->ComboBox15->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm6::DBGrid1CellClick(TColumn *Column)
{
   DBGrid1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm6::Edit2KeyDown(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   if(Key==VK_NEXT){
      //Show Drop Down Fucking DBGrid
      DBGrid1->Visible=true;
      if(!RadioGroup1->ItemIndex){
         Form1->Table3->Active=true;
         DBGrid1->DataSource=Form1->DataSource3;
      }
      if(1==RadioGroup1->ItemIndex){
         Form1->Table8->Active=true;
         DBGrid1->DataSource=Form1->DataSource8;
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::DBGrid1DblClick(TObject *Sender)
{
   DBGrid1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm6::DBGrid1KeyPress(TObject *Sender, char &Key)
{
   DBGrid1->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm6::DBGrid1MouseDown(TObject *Sender,
      TMouseButton Button, TShiftState Shift, int X, int Y)
{
   DBGrid1->Visible=false;
}
//---------------------------------------------------------------------------
void Ezafe_Be_Liste_Residhaye_Marjooee(void){
//Table15
   if(Form6->Edit9->Text!="0" && Form6->CheckBox1->Checked==true){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit9 ->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit10->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit12->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
      Code= StrToInt(Form6->Edit9 ->Text);
      Quant=StrToInt(Form6->Edit12->Text);
      Form6->AddToDepotClick(Form6);
   }
/*   if(Form6->Edit14->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit14->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit15->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit17->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit19->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit19->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit20->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit22->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit24->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit24->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit25->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit27->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit29->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit29->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit30->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit32->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit34->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit34->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit35->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit37->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit39->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit39->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit40->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit42->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit44->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit44->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit45->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit47->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit49->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit49->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit50->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit52->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
   if(Form6->Edit54->Text!="0"){
      Form1->Table15->Insert();
      Form1->Table15->FieldByName("Code")->AsString   =Form6->Edit54->Text;
      Form1->Table15->FieldByName("Name")->AsString   =Form6->Edit55->Text;
      Form1->Table15->FieldByName("Tedad")->AsString  =Form6->Edit57->Text;
      Form1->Table15->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table15->FieldByName("Time")->AsDateTime =Time();
      Form1->Table15->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table15->FieldByName("Reason")->AsString ="";
      Form1->Table15->Post();
   }
*/
}
//---------------------------------------------------------------------------
void Kam_Shodan_az_Anbar(void){

}
//---------------------------------------------------------------------------
void Ezafe_Be_Liste_Havalehaye_Marjooee(void){
//Table16
   if(Form6->Edit9->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit9->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit10->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit12->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit14->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit14->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit15->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit17->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit19->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit19->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit20->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit22->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit24->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit24->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit25->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit27->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit29->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit29->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit30->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit32->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit34->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit34->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit35->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit37->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit39->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit39->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit40->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit42->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit44->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit44->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit45->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit47->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit49->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit49->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit50->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit52->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
   if(Form6->Edit54->Text!="0"){
      Form1->Table16->Insert();
      Form1->Table16->FieldByName("Code")->AsString   =Form6->Edit54->Text;
      Form1->Table16->FieldByName("Name")->AsString   =Form6->Edit55->Text;
      Form1->Table16->FieldByName("Tedad")->AsString  =Form6->Edit57->Text;
      Form1->Table16->FieldByName("Date")->AsString   =Form1->Label2->Caption;
      Form1->Table16->FieldByName("Time")->AsDateTime =Time();
      Form1->Table16->FieldByName("Tavasot")->AsString=Form1->ComboBox1->Text;
      Form1->Table16->FieldByName("Reason")->AsString ="";
      Form1->Table16->Post();
   }
}
//---------------------------------------------------------------------------
void Ezafe_Shodan_be_Anbar(void){

}
//---------------------------------------------------------------------------
void resid(void){
         Form1->Table2->Active=true;
         Form1->Table3->Active=true;
         Form1->Table2->SetKey();//Vorood Kala   vork.db
         Form1->Table2->FieldByName("Sho")->AsString=Form6->Edit2->Text;
         if(true==Form1->Table2->GotoKey()){
            Form6->Edit3->Text=Form1->Table2->FieldByName("Date")->AsString;
            Form6->Edit4->Text=Form1->Table2->FieldByName("Barg")->AsString;
            Form6->Edit7->Text=Form1->Table2->FieldByName("Total")->AsString;
            Form6->Edit1->Text=Form6->Edit7->Text;//choon bayad 2 ta adad yeki bashe ke sabt shode bashe
            Form1->Table3->SetKey();//inside.db
            Form1->Table3->FieldByName("Code")->AsString=Form6->Edit2->Text;
            if(true==Form1->Table3->GotoKey())AssignEditsToFields();
            else{
               ShowMessage("«Ì—«œ œ— ”«“„«‰ ›«Ì·Â«° ç‰Ì‰ ‘„«—Â «Ì ÊÃÊœ ‰œ«—œ");
            }
         }else{
            ShowMessage("«Ì‰ ‘„«—Â —”Ìœ ÊÃÊœ ‰œ«—œ");
            ShowMessage(Form1->Table2->FieldByName("Sho")->AsString);
            EmptyEdits();
            Form6->Edit2->SetFocus();
         }
}
//---------------------------------------------------------------------------
void havaleh(void){
         Form1->Table8->Active=true;
         Form1->Table9->Active=true;
         Form1->Table9->SetKey();//Khoroooj Kala   khok.db
         Form1->Table9->FieldByName("Sho")->AsString=Form6->Edit2->Text;
         if(true==Form1->Table9->GotoKey()){
            Form6->Edit3->Text=Form1->Table9->FieldByName("Date")->AsString;
            Form6->Edit4->Text=Form1->Table9->FieldByName("Barg")->AsString;
            Form6->Edit7->Text=Form1->Table9->FieldByName("Total")->AsString;
            Form6->Edit1->Text=Form6->Edit7->Text;
            Form1->Table8->SetKey();//outside.db
            Form1->Table8->FieldByName("Code")->AsString=Form6->Edit2->Text;
            if(true==Form1->Table8->GotoKey())AssignEditsToFields();
            else{
               ShowMessage("«Ì—«œ œ— ”«“„«‰ ›«Ì·Â«° ç‰Ì‰ ‘„«—Â «Ì ÊÃÊœ ‰œ«—œ");
            }
         }else{
            ShowMessage("«Ì‰ ‘„«—Â ÕÊ«·Â ÊÃÊœ ‰œ«—œ");
            EmptyEdits();
            Form6->Edit2->SetFocus();
         }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::BitBtn2Click(TObject *Sender)
{
   Form9->QuickRep1->Preview();
}
//---------------------------------------------------------------------------
void __fastcall TForm6::AddToDepotClick(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->IndexName="cod";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(true==Form1->Table1->GotoKey()){
      Form1->Table7->Active=false;
      Form1->Table7->TableName="Stockholm\\"+Edit1->Text;
      Form1->Table7->Active=true;
      Form1->Table7->Last();
      Code=Form1->Table7->FieldByName("Tedad_Mojoody")->AsInteger;
      temp=Form1->Table7->FieldByName("Fee_Mojoody")->AsInteger;
      Form1->Table7->Insert();
      Form1->Table7->FieldByName("sh_va")->AsString=Edit2->Text;
      Form1->Table7->FieldByName("ta_va")->AsString=Edit3->Text;
//      Form1->Table7->FieldByName("te_va")->AsString=IntToStr(Quant);
//      Form1->Table7->FieldByName("Ma_va")->AsString=??
      Form1->Table7->FieldByName("ta_sa")->AsString=Form1->Label2->Caption;
      Form1->Table7->FieldByName("te_sa")->AsString=IntToStr(Quant);
//      Form1->Table7->FieldByName("Ma_sa")->AsString=??
      Code+=Quant;
      Form1->Table7->FieldByName("Tedad_Mojoody")->AsInteger=Code;
      Form1->Table7->FieldByName("Fee_Mojoody")->AsInteger=temp;
      Form1->Table7->FieldByName("Mablagh_Kol")->AsInteger=temp*Code;
      Form1->Table7->FieldByName("Ferestande")->AsString="„—ÃÊ⁄Ì";
      Form1->Table7->FieldByName("ReserveA")->AsString=Form1->ComboBox1->Text;
      Form1->Table7->Post();   
   }else{
      ShowMessage("«Ì‰ ﬂœ œ— ﬂ«— ﬂ” „ÊÃÊœ ‰Ì” ");
      ShowMessage(IntToStr(Code));
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm6::RemoveFromDepotClick(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Code";
   Form1->Table1->IndexName="Cod";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Code")->AsString=Edit1->Text;
   if(true==Form1->Table1->GotoKey()){
      Form1->Table7->Active=false;
      Form1->Table7->TableName="Stockholm\\"+Edit1->Text;
      Form1->Table7->Active=true;
      Form1->Table7->Last();
      Code=Form1->Table7->FieldByName("Tedad_Mojoody")->AsInteger;
      temp=Form1->Table7->FieldByName("Fee_Mojoody")->AsInteger;
      Form1->Table7->Insert();
      Form1->Table7->FieldByName("sh_sa")->AsString=Edit2->Text;
      Form1->Table7->FieldByName("ta_sa")->AsString=Edit3->Text;
//      Form1->Table7->FieldByName("te_sa")->AsString=IntToStr(Quant);
//      Form1->Table7->FieldByName("Ma_sa")->AsString=??
      Form1->Table7->FieldByName("ta_va")->AsString=Form1->Label2->Caption;
      Form1->Table7->FieldByName("te_va")->AsString=IntToStr(Quant);
//      Form1->Table7->FieldByName("Ma_va")->AsString=??
      Code-=Quant;
      Form1->Table7->FieldByName("Tedad_Mojoody")->AsInteger=Code;
      Form1->Table7->FieldByName("Fee_Mojoody")->AsInteger=temp;
      Form1->Table7->FieldByName("Mablagh_Kol")->AsInteger=temp*Code;
      Form1->Table7->FieldByName("girande")->AsString="„—ÃÊ⁄Ì";
      Form1->Table7->FieldByName("ReserveA")->AsString=Form1->ComboBox1->Text;
      Form1->Table7->Post();
   }else{
      ShowMessage("«Ì‰ ﬂœ œ— ﬂ«— ﬂ” „ÊÃÊœ ‰Ì” ");
      ShowMessage(IntToStr(Code));
   }
}
//---------------------------------------------------------------------------

