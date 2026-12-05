//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"   // table ha
#include "Unit2.h"   // khdoeshe
#include "Unit3.h"   // tak take profile ha
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
   : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::SpeedButton1Click(TObject *Sender)
{
   Form1->Table2->Active=false;
   Form1->Table2->EmptyTable();
   Form1->Table2->Active=true;
}
//---------------------------------------------------------------------------
void __fastcall TForm2::SpeedButton3Click(TObject *Sender)
{
   bool SP=false,LN=false,FN;
   Form1->Table2->Edit();
   Form1->Table2->Post();
   Form1->Table1->IndexName="FileNum";
   Form1->Table1->IndexFieldNames="SP";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Sp")->AsString=DBEdit2->Text;
   if(Form1->Table1->GotoKey())
      SP=true;

//   Form1->Table1->IndexName="LastName";
//   Form1->Table1->IndexFieldNames="LN";
//   Form1->Table1->SetKey();
//   Form1->Table1->FieldByName("Ln")->AsString=DBEdit3->Text;
//   if(Form1->Table1->GotoKey())
//      LN=true;

   if(SP==false){
      Form1->Table1->BatchMove(Form1->Table2,batAppend);
      Form1->Table1->Active=false;
      Form1->Table1->Active=true;
      Close();
   }else ShowMessage("‰«„ ‘Œ’  Ê ‘„«—Â Å—Ê‰œÂ  ﬂ—«—Ì «”  »‰«»—«Ì‰ «Ã«“Â À»  œ«œÂ ‰„Ì ‘Êœ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit4KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit5KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit6KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit7KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit8KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit9KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox25->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit11KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit20->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit20KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit22->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit29KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit30->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit30KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit31->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit31KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit32->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit32KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit16KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox1KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox3KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox5->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox4KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBEdit26->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit17KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit18KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)
      DBEdit23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit21KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBMemo1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit22KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit33->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit23KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit24->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit24KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit25->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit25KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit28->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit28KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit34->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit34KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit35->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit35KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit36->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit36KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit37->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit37KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit38->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit38KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit39->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit39KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit40->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit40KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit41->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit41KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table1->Edit();
      Form1->Table1->Post();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit52KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit53->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit53KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit54->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit54KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit55->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit55KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit56->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit56KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit42->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit43KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit44->SetFocus();        
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit42KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit43->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit44KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit45->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit45KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit46->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit46KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit57->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit57KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit58->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit58KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit59->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit59KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit60->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit60KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit61->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit55KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit55->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit55->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit55->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit55->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit55->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit55->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit55->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit55->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit55->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit55->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit55->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit45KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit45->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit45->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit45->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit45->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit45->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit45->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit45->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit45->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit45->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit45->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit45->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit60KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit60->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit60->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit60->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit60->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit60->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit60->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit60->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit60->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit60->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit60->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit60->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit47KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBMemo2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit19KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit21->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit1KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)Edit2->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Edit2KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)BitBtn3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn3Click(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Sp";
   Form1->Table1->IndexName="FileNum";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("SP")->AsString=Edit1->Text;
   if(true==Form1->Table1->GotoKey()){
      ShowMessage("«Ì‰ ‘„«—Â Å—Ê‰œÂ «“ ﬁ»· „ÊÃÊœ »Êœ");
   }else{
      Form1->Table1->IndexFieldNames="Ln";
      Form1->Table1->IndexName="LastName";
      Form1->Table1->SetKey();
      Form1->Table1->FieldByName("Ln")->AsString=Edit2->Text;
      if(true==Form1->Table1->GotoKey()){
         ShowMessage("«Ì‰ ‰«„ Œ«‰Ê«œêÌ »« ‘„«—Â Å—Ê‰œÂ «Ì „ ›«Ê  „ÊÃÊœ «” ");
         ShowMessage(Form1->Table1->FieldByName("SP")->AsString+" ‘„«—Â Å—Ê‰œÂ ");
      }else{
         Form1->Table2->Delete();
         Form1->Table2->Edit();
         Form1->Table2->FieldByName("Sp")->AsString=Edit1->Text;
         Form1->Table2->FieldByName("Ln")->AsString=Edit2->Text;
         Form1->Table2->Post();
         ShowMessage("‘„«—Â Ê ‰«„ Ã«Ìê“Ì‰ ‘œ");
         PageControl1->ActivePageIndex=1;
      }
   }
   Edit1->Text="";
   Edit2->Text="";
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn1Click(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Ln";
   Form1->Table1->IndexName="LastName";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Ln")->AsString=InputBox("Ã” ÃÊ œ— ﬂ· Å—Ê‰œÂ Â«","‰«„ Œ«‰Ê«œêÌ","");
   if(true==Form1->Table1->GotoKey())Form3->ShowModal();
   else
      ShowMessage("ç‰Ì‰ ‰«„ Œ«‰Ê«œêÌ Ì«›  ‰‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::BitBtn2Click(TObject *Sender)
{
   Form1->Table1->IndexFieldNames="Sp";
   Form1->Table1->IndexName="FileNum";
   Form1->Table1->SetKey();
   Form1->Table1->FieldByName("Sp")->AsString=InputBox("Ã” ÃÊ œ— ﬂ· Å—Ê‰œÂ Â«","‘„«—Â Å—Ê‰œÂ","");
   if(true==Form1->Table1->GotoKey())Form3->ShowModal();
   else
      ShowMessage("ç‰Ì‰ ‘„«—Â Å—Ê‰œÂ «Ì Ì«›  ‰‘œ");
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox2KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox4->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox5KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox6->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox6KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox7->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox7KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox8->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox8KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox14->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox9KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox21->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox10KeyPress(TObject *Sender, char &Key)
{
   if(Key==13){
      Form1->Table2->Edit();
      Form1->Table2->Post();
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox11KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox12->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox12KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox13->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox13KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox3->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit33KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit48->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit48KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit49->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Panel1Click(TObject *Sender)
{
   Form1->Table2->Edit();
   Form1->Table2->Post();
   Form1->Table2->Active=false;
   Form1->Table2->TableName="temp";
   Form1->Table2->Active=true;

   Panel1->Visible=false;
   Form2->Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox14KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox18->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox18KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox19->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox19KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox20->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox20KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox9->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox21KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox22->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox22KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox23->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox23KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox24->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox24KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox15->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox15KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox17->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox17KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox16->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox16KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBComboBox10->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit49KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit12->SetFocus();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::DBEdit12KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit21->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox25KeyPress(TObject *Sender, char &Key)
{
   if(Key==13)DBEdit11->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBComboBox26KeyPress(TObject *Sender, char &Key)
{
   if(13==Key)DBComboBox1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit53KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit53->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit53->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit53->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit53->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit53->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit53->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit53->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit53->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit53->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit53->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit53->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit43KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit53->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit53->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit53->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit53->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit53->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit53->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit53->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit53->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit53->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit53->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit53->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::DBEdit58KeyUp(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
   switch(Key){
      case VK_F2 : DBEdit53->Text="»Ì„«—” «‰ ‰„«“Ì";  break;
      case VK_F3 : DBEdit53->Text="»Ì„«—” «‰ ›ﬁÌÂÌ";  break;
      case VK_F4 : DBEdit53->Text="»Ì„«—” «‰ »Â‘ Ì";  break;
      case VK_F5 : DBEdit53->Text="»Ì„«—” «‰ ·«—";    break;
      case VK_F6 : DBEdit53->Text="»Ì„«—” «‰ ›”«";    break;
      case VK_F7 : DBEdit53->Text="»Ì„«—” «‰ ÃÂ—„";   break;
      case VK_F8 : DBEdit53->Text="»Ì„«—” «‰ ¬»«œÂ";  break;
      case VK_F9 : DBEdit53->Text="»Ì„«—” «‰ œ«—«»";  break;
      case VK_F10: DBEdit53->Text="»Ì„«—” «‰ ›Ì—Ê“¬»«œ";break;
      case VK_F11: DBEdit53->Text="»Ì„«—” «‰ «” Â»«‰";break;
      case VK_F12: DBEdit53->Text="»Ì„«—” «‰ ‰Ì—Ì“";  break;
   }
}
//---------------------------------------------------------------------------
