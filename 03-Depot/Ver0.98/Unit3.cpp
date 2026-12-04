//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit3.h"
#include "Unit6.h"
#include "Unit9.h"
#include "Unit14.h"

#pragma package(smart_init)
#pragma resource "*.dfm"
#pragma warn -aus

TForm3 *Form3;
int nTemp;
void Sum(void);
void EmptyComponents(void);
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
   JamSetoonClick(this);
   if(DBEdit12->Text!=Edit1->Text){
      ShowMessage("Ïæ ÚÏÏ ÌãÚ ÓÊæä æ ãÈáÛ ÝÇßÊæÑ ãÛÇíÑÊ ÏÇÑäÏ");
      DBEdit12->Color=clYellow;
      Edit1->Color=clYellow;
      Edit1->Font->Color=clNavy;
   }else{
      Form1->Table13->Edit();
      Form1->Table13->Post();
      PrintResidClick(this);        //print
      ArchieveKonClick(this);       //archieve
      Form14->Label8->Caption=Form1->Label2->Caption;//date
      Form14->ShowModal();
      DBEdit12->Color=clWhite;
      Edit1->Color=clNavy;
      Edit1->Font->Color=clYellow;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key){
      Form1->Table3->Active=true;
      Form1->Table3->SetKey();
      Form1->Table3->FieldByName("Code")->AsString=DBEdit1->Text;
      if(Form1->Table3->GotoKey()){
         Form1->Table3->Active=false;
         ShowMessage("Çíä ÔãÇÑå ÑÓíÏ ßÇáÇ ÇÒ ÞÈá ãæÌæÏ ÇÓÊ");
         ShowMessage("íÇ ÔãÇÑå ÌÏíÏí ÇäÊÎÇÈ ßäíÏ ÈÇ ãÍÊæíÇÊ ÔãÇÑå ÞÈáí ÑÇ ß ßäíÏ");
         DBEdit1->SetFocus();
         BitBtn1->Enabled=false;
      }else{
         Form1->Table13->Edit();
         Form1->Table13->FieldByName("Code")->AsString=DBEdit1->Text;
         Form1->Table13->Post();
         DBEdit2->SetFocus();
         BitBtn1->Enabled=true;
      }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox14KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox13KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit8KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit9->SetFocus();   
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit9KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit10KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit11KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit12KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit13KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit13->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit13->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit14->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit15->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit15->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit13->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit16->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit16KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit18->SetFocus();
      nTemp=StrToInt(DBEdit15->Text) * StrToInt(DBEdit16->Text);
      DBEdit17->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit18KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit18->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit18->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit19->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit20->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit20->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit18->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit23KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit23->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit23->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit24->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit25->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit25->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit23->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit28KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit28->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit28->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit29->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit30->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit30->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit28->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit33KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit33->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit33->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit34->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit35->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit35->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit33->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit38KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit38->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit38->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit39->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit40->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit40->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit38->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit43KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit43->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit43->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit44->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit45->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit45->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit43->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit48KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit48->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit48->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit49->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit50->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit50->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit48->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit53KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit53->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit53->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit54->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit55->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit55->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit53->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit58KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      if(DBEdit58->Text=="0")Sum();
      else{
         Form1->Table1->IndexFieldNames="Code";
         Form1->Table1->IndexName="Cod";
         Form1->Table1->SetKey();
         Form1->Table1->FieldByName("Code")->AsString=DBEdit58->Text;
         if(true==Form1->Table1->GotoKey()){
            Form1->Table3->Edit();
            DBEdit59->Text=Form1->Table1->FieldByName("Name")->AsString;
//            DBEdit60->Text=Form1->Table1->FieldByName("Nerkh")->AsString;
            Form1->Table3->Post();
            DBEdit60->SetFocus();
         }else{
            ShowMessage("äíä ßÏí ÊÚÑíÝ äÔÏå ÇÓÊ Èå ßÇÑÊßÓ ãÑÇÌÚå ÝÑãÇÆíÏ");
            DBEdit58->SetFocus();
         }//esle of else if
      }// esle is not sum()
   }//if key = 13
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit21->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit26->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit31->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox5KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit36->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox6KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit41->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox7KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit46->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox8KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit51->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox9KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit56->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBComboBox10KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit61->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit21KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit23->SetFocus();
      nTemp=StrToInt(DBEdit20->Text) * StrToInt(DBEdit21->Text);
      DBEdit22->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit26KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit28->SetFocus();
      nTemp=StrToInt(DBEdit25->Text) * StrToInt(DBEdit26->Text);
      DBEdit27->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit31KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit33->SetFocus();
      nTemp=StrToInt(DBEdit30->Text) * StrToInt(DBEdit31->Text);
      DBEdit32->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit36KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit38->SetFocus();
      nTemp=StrToInt(DBEdit35->Text) * StrToInt(DBEdit36->Text);
      DBEdit37->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit41KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit43->SetFocus();
      nTemp=StrToInt(DBEdit40->Text) * StrToInt(DBEdit41->Text);
      DBEdit42->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit46KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit48->SetFocus();
      nTemp=StrToInt(DBEdit45->Text) * StrToInt(DBEdit46->Text);
      DBEdit47->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit51KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit53->SetFocus();
      nTemp=StrToInt(DBEdit50->Text) * StrToInt(DBEdit51->Text);
      DBEdit52->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit56KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      DBEdit58->SetFocus();
      nTemp=StrToInt(DBEdit55->Text) * StrToInt(DBEdit56->Text);
      DBEdit57->Text=IntToStr(nTemp);
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit61KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table10->Edit();
      BitBtn1->SetFocus();
      nTemp=StrToInt(DBEdit60->Text) * StrToInt(DBEdit61->Text);
      DBEdit62->Text=IntToStr(nTemp);
      Form1->Table10->Post();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::vndt1Click(TObject *Sender)
{
   DBEdit13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N1Click(TObject *Sender)
{
   DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N2Click(TObject *Sender)
{
   DBEdit23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N3Click(TObject *Sender)
{
   DBEdit28->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N4Click(TObject *Sender)
{
   DBEdit33->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N5Click(TObject *Sender)
{
   DBEdit38->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N6Click(TObject *Sender)
{
   DBEdit43->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N7Click(TObject *Sender)
{
   DBEdit48->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N8Click(TObject *Sender)
{
   DBEdit53->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N9Click(TObject *Sender)
{
   DBEdit58->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N12Click(TObject *Sender)
{
   DBEdit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N13Click(TObject *Sender)
{
   BitBtn1Click(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N14Click(TObject *Sender)
{
   PrintResidClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm3::N11Click(TObject *Sender)
{
   BitBtn3Click(this);   
}
//---------------------------------------------------------------------------
void __fastcall TForm3::AddToDepot(AnsiString Code,AnsiString te,AnsiString ma)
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
      // Mohasebeye Mablagh bar asase miangine moteharek
      int Was=0, Come=0;                     //|||||||||       M
      Was=Fee*Mojoody;                       //|||||||||      M
      Come=StrToInt(te)*StrToInt(ma);        //|||||||||     T
      Fee=(Was+Come)/(Mojoody+StrToInt(te)); //|||||||||    K
      LastPrice->Tag=Fee;                    //|||||||||   B
      LastPriceClick(this);                  //|||||||||
      // fee jadid hesan shode          11:52 2006/10/14
         Form1->Table7->Insert();
         Form1->Table7->FieldByName("Radif")->AsInteger=RC+1;
         Form1->Table7->FieldByName("sh_va")->AsString=DBEdit1-> Text;
         Form1->Table7->FieldByName("ta_va")->AsString=DBEdit2-> Text;
         Form1->Table7->FieldByName("te_va")->AsString=te;//arguman
         Form1->Table7->FieldByName("ma_va")->AsString=ma;//arguman
         Form1->Table7->FieldByName("sh_sa")->AsString="";
         Form1->Table7->FieldByName("ta_sa")->AsString="";
         Form1->Table7->FieldByName("te_sa")->AsString="0";
         Form1->Table7->FieldByName("ma_sa")->AsString="0";
         Form1->Table7->FieldByName("tedad_mojoody")->AsInteger=StrToInt(te)+Mojoody;
         Form1->Table7->FieldByName("fee_mojoody")->AsInteger=Fee;
         //Form1->Table7->FieldByName("mablagh_kol")->AsString=mabkol;
         Form1->Table7->FieldByName("girande")->AsString=DBComboBox14->Text;
         Form1->Table7->FieldByName("ferestande")->AsString=DBComboBox11->Text;
         Form1->Table7->Post();
      }// agar file baz shod
   }// agar code sefr bood in kara ro nakone
   else{
      // jame setun va amade ro dokmeye baygani
      JamSetoonClick(this);
      BitBtn1->SetFocus();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm3::BitBtn5Click(TObject *Sender)
{
   Close();
   Form6->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::JamSetoonClick(TObject *Sender)
{
   int nTemp=StrToInt(DBEdit17->Text);
   nTemp+=StrToInt(DBEdit22->Text);
   nTemp+=StrToInt(DBEdit27->Text);
   nTemp+=StrToInt(DBEdit32->Text);
   nTemp+=StrToInt(DBEdit37->Text);
   nTemp+=StrToInt(DBEdit42->Text);
   nTemp+=StrToInt(DBEdit47->Text);
   nTemp+=StrToInt(DBEdit52->Text);
   nTemp+=StrToInt(DBEdit57->Text);
   nTemp+=StrToInt(DBEdit62->Text);
   Edit1->Text=IntToStr(nTemp);
}
//---------------------------------------------------------------------------
void __fastcall TForm3::ArchieveKonClick(TObject *Sender)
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
      DBEdit1->SetFocus();
      Form1->Table2->Active=true;
      Form1->Table3->Active=true;
      Form1->Table2->BatchMove(Form1->Table11,batAppend);
//      Form1->Table3->BatchMove(Form1->Table13,batAppend);
      BatchMove1->Execute();
//      Form1->Table2->Active=false;
      Form1->Table3->Active=false;
      EmptyCompClick(this);
}
//---------------------------------------------------------------------------
void __fastcall TForm3::EmptyCompClick(TObject *Sender)
{
   Form1->Table11->Active=false;
   Form1->Table13->Active=false;
   Form1->Table11->EmptyTable();
   Form1->Table13->EmptyTable();
   Form1->Table11->Active=true;
   Form1->Table13->Active=true;
}
//---------------------------------------------------------------------------
void Sum(void){
   Form3->BitBtn1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit15KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit16->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit20KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit21->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit25KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit26->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit30KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit31->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit35KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit36->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit40KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit41->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit45KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit46->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit50KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit51->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit55KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit56->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit60KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit61->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::LastPriceClick(TObject *Sender)
{
   Form1->Table1->Edit();
   Form1->Table1->FieldByName("LastPrice")->AsInteger=LastPrice->Tag;
   Form1->Table1->Post();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::PrintResidClick(TObject *Sender)
{
//
}
//---------------------------------------------------------------------------
void __fastcall TForm3::FormClose(TObject *Sender, TCloseAction &Action)
{
   Form1->Table13->Active=false;
   Form1->Table13->EmptyTable();
   Form1->Table13->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm3::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox11->SetFocus();   
}
//---------------------------------------------------------------------------
