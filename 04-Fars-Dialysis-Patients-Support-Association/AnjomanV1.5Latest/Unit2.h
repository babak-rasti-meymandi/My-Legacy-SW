//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <ComCtrls.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Mask.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet1;
   TTabSheet *TabSheet3;
   TTabSheet *TabSheet5;
   TDBComboBox *DBComboBox4;
   TLabel *Label29;
   TDBEdit *DBEdit26;
   TLabel *Label30;
   TLabel *Label31;
   TLabel *Label24;
   TTabSheet *TabSheet6;
   TDBEdit *DBEdit42;
   TLabel *Label49;
   TDBEdit *DBEdit43;
   TLabel *Label50;
   TDBEdit *DBEdit44;
   TLabel *Label51;
   TDBEdit *DBEdit45;
   TLabel *Label52;
   TDBEdit *DBEdit46;
   TLabel *Label53;
   TDBRadioGroup *DBRadioGroup8;
   TDBEdit *DBEdit52;
   TLabel *Label59;
   TDBEdit *DBEdit53;
   TLabel *Label60;
   TDBEdit *DBEdit54;
   TLabel *Label61;
   TLabel *Label62;
   TDBEdit *DBEdit55;
   TDBEdit *DBEdit56;
   TLabel *Label63;
   TDBRadioGroup *DBRadioGroup10;
   TDBEdit *DBEdit57;
   TLabel *Label64;
   TDBEdit *DBEdit58;
   TLabel *Label65;
   TDBEdit *DBEdit59;
   TLabel *Label66;
   TLabel *Label67;
   TDBEdit *DBEdit60;
   TDBEdit *DBEdit61;
   TLabel *Label68;
   TDBRadioGroup *DBRadioGroup11;
   TLabel *Label56;
   TLabel *Label57;
   TLabel *Label58;
   TSpeedButton *SpeedButton1;
   TSpeedButton *SpeedButton3;
   TDBEdit *DBEdit1;
   TLabel *Label1;
   TDBEdit *DBEdit2;
   TLabel *Label2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit4;
   TDBEdit *DBEdit5;
   TDBEdit *DBEdit6;
   TDBEdit *DBEdit7;
   TDBEdit *DBEdit8;
   TDBEdit *DBEdit9;
   TDBEdit *DBEdit11;
   TDBEdit *DBEdit20;
   TLabel *Label4;
   TLabel *Label3;
   TLabel *Label8;
   TLabel *Label7;
   TLabel *Label6;
   TLabel *Label5;
   TLabel *Label16;
   TLabel *Label15;
   TLabel *Label14;
   TLabel *Label20;
   TLabel *Label39;
   TDBMemo *DBMemo1;
   TDBMemo *DBMemo2;
   TDBEdit *DBEdit47;
   TLabel *Label55;
   TDBEdit *DBEdit21;
   TLabel *Label54;
   TDBRadioGroup *DBRadioGroup2;
   TDBRadioGroup *DBRadioGroup4;
   TDBEdit *DBEdit22;
   TDBRadioGroup *DBRadioGroup3;
   TDBRadioGroup *DBRadioGroup7;
   TLabel *Label25;
   TDBRadioGroup *DBRadioGroup1;
   TDBGrid *DBGrid2;
   TLabel *Label72;
   TLabel *Label73;
   TLabel *Label75;
   TEdit *Edit1;
   TEdit *Edit2;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TDBEdit *DBEdit33;
   TLabel *Label76;
   TBitBtn *BitBtn3;
   TDBComboBox *DBComboBox1;
   TLabel *Label9;
   TDBComboBox *DBComboBox2;
   TLabel *Label10;
   TTabSheet *TabSheet4;
   TLabel *Label23;
   TDBComboBox *DBComboBox3;
   TLabel *Label26;
   TDBComboBox *DBComboBox5;
   TLabel *Label38;
   TDBComboBox *DBComboBox6;
   TLabel *Label77;
   TDBComboBox *DBComboBox7;
   TDBRadioGroup *DBRadioGroup5;
   TDBComboBox *DBComboBox8;
   TLabel *Label78;
   TDBComboBox *DBComboBox9;
   TLabel *Label79;
   TLabel *Label80;
   TDBComboBox *DBComboBox10;
   TLabel *Label81;
   TLabel *Label82;
   TLabel *Label83;
   TLabel *Label84;
   TDBComboBox *DBComboBox11;
   TDBComboBox *DBComboBox12;
   TDBComboBox *DBComboBox13;
   TDBEdit *DBEdit48;
   TLabel *Label85;
   TTabSheet *TabSheet7;
   TDBEdit *DBEdit29;
   TLabel *Label37;
   TLabel *Label33;
   TLabel *Label34;
   TDBEdit *DBEdit30;
   TLabel *Label69;
   TLabel *Label35;
   TDBEdit *DBEdit31;
   TLabel *Label36;
   TDBEdit *DBEdit32;
   TLabel *Label19;
   TDBEdit *DBEdit17;
   TLabel *Label22;
   TDBEdit *DBEdit18;
   TLabel *Label27;
   TDBEdit *DBEdit23;
   TLabel *Label28;
   TDBEdit *DBEdit24;
   TLabel *Label32;
   TDBEdit *DBEdit25;
   TLabel *Label70;
   TLabel *Label40;
   TDBEdit *DBEdit28;
   TLabel *Label41;
   TDBEdit *DBEdit34;
   TLabel *Label42;
   TDBEdit *DBEdit35;
   TLabel *Label43;
   TDBEdit *DBEdit36;
   TLabel *Label44;
   TLabel *Label71;
   TLabel *Label45;
   TDBEdit *DBEdit38;
   TDBEdit *DBEdit39;
   TLabel *Label46;
   TLabel *Label47;
   TDBEdit *DBEdit40;
   TLabel *Label48;
   TDBEdit *DBEdit41;
   TDBEdit *DBEdit37;
   TLabel *Label74;
   TDBComboBox *DBComboBox15;
   TLabel *Label86;
   TDBComboBox *DBComboBox16;
   TDBComboBox *DBComboBox17;
   TLabel *Label88;
   TDBEdit *DBEdit49;
   TLabel *Label87;
   TDBComboBox *DBComboBox14;
   TDBComboBox *DBComboBox18;
   TDBComboBox *DBComboBox19;
   TDBComboBox *DBComboBox20;
   TDBComboBox *DBComboBox21;
   TDBComboBox *DBComboBox22;
   TDBComboBox *DBComboBox23;
   TDBComboBox *DBComboBox24;
   TDBRadioGroup *DBRadioGroup6;
   TDBRadioGroup *DBRadioGroup9;
   TDBRadioGroup *DBRadioGroup12;
   TPanel *Panel1;
   TDBEdit *DBEdit12;
   TLabel *Label11;
        TTabSheet *TabSheet2;
        TDBEdit *DBEdit19;
        TLabel *Label17;
        TDBCheckBox *DBCheckBox1;
   TDBComboBox *DBComboBox25;
   TDBComboBox *DBComboBox26;
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton3Click(TObject *Sender);
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit7KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit11KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit20KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit29KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit30KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit31KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit32KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit16KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit17KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit18KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit21KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit22KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit23KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit24KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit25KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit28KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit34KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit35KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit36KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit37KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit38KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit39KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit40KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit41KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit52KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit53KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit54KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit55KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit56KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit43KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit42KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit44KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit45KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit46KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit57KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit58KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit59KeyPress(TObject *Sender, char &Key);
        void __fastcall DBEdit60KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit55KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBEdit45KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBEdit60KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBEdit47KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit19KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall DBComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox7KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox10KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox11KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox12KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox13KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit33KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit48KeyPress(TObject *Sender, char &Key);
   void __fastcall Panel1Click(TObject *Sender);
        void __fastcall DBComboBox14KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox18KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox19KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox20KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox21KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox22KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox23KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox24KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox15KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox17KeyPress(TObject *Sender, char &Key);
        void __fastcall DBComboBox16KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit49KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit12KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox25KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox26KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit53KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBEdit43KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBEdit58KeyUp(TObject *Sender, WORD &Key,
          TShiftState Shift);
private:	// User declarations
public:		// User declarations
   __fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
