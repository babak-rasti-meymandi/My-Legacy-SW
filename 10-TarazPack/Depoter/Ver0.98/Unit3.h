//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <Mask.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <Menus.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <DBTables.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
   TDBEdit *DBEdit1;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit8;
   TDBEdit *DBEdit9;
   TDBEdit *DBEdit10;
   TDBEdit *DBEdit11;
   TDBEdit *DBEdit12;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   TLabel *Label8;
   TLabel *Label9;
   TLabel *Label10;
   TLabel *Label11;
   TLabel *Label12;
   TLabel *Label13;
   TLabel *Label14;
   TLabel *Label15;
   TLabel *Label16;
   TLabel *Label17;
   TLabel *Label18;
   TDBEdit *DBEdit13;
   TDBEdit *DBEdit14;
   TDBEdit *DBEdit15;
   TDBComboBox *DBComboBox1;
   TDBEdit *DBEdit16;
   TDBEdit *DBEdit17;
   TDBEdit *DBEdit18;
   TDBEdit *DBEdit19;
   TDBEdit *DBEdit20;
   TDBComboBox *DBComboBox2;
   TDBEdit *DBEdit21;
   TDBEdit *DBEdit22;
   TDBEdit *DBEdit23;
   TDBEdit *DBEdit24;
   TDBEdit *DBEdit25;
   TDBComboBox *DBComboBox3;
   TDBEdit *DBEdit26;
   TDBEdit *DBEdit27;
   TDBEdit *DBEdit28;
   TDBEdit *DBEdit29;
   TDBEdit *DBEdit30;
   TDBComboBox *DBComboBox4;
   TDBEdit *DBEdit31;
   TDBEdit *DBEdit32;
   TDBEdit *DBEdit33;
   TDBEdit *DBEdit34;
   TDBEdit *DBEdit35;
   TDBComboBox *DBComboBox5;
   TDBEdit *DBEdit36;
   TDBEdit *DBEdit37;
   TDBEdit *DBEdit38;
   TDBEdit *DBEdit39;
   TDBEdit *DBEdit40;
   TDBComboBox *DBComboBox6;
   TDBEdit *DBEdit41;
   TDBEdit *DBEdit42;
   TDBEdit *DBEdit43;
   TDBEdit *DBEdit44;
   TDBEdit *DBEdit45;
   TDBComboBox *DBComboBox7;
   TDBEdit *DBEdit46;
   TDBEdit *DBEdit47;
   TDBEdit *DBEdit48;
   TDBEdit *DBEdit49;
   TDBEdit *DBEdit50;
   TDBComboBox *DBComboBox8;
   TDBEdit *DBEdit51;
   TDBEdit *DBEdit52;
   TDBEdit *DBEdit53;
   TDBEdit *DBEdit54;
   TDBEdit *DBEdit55;
   TDBComboBox *DBComboBox9;
   TDBEdit *DBEdit56;
   TDBEdit *DBEdit57;
   TDBEdit *DBEdit58;
   TDBEdit *DBEdit59;
   TDBEdit *DBEdit60;
   TDBComboBox *DBComboBox10;
   TDBEdit *DBEdit61;
   TDBEdit *DBEdit62;
   TEdit *Edit1;
   TLabel *Label19;
   TBitBtn *BitBtn1;
   TBitBtn *PrintResid;
   TBitBtn *BitBtn3;
   TDBComboBox *DBComboBox11;
   TDBComboBox *DBComboBox12;
   TDBComboBox *DBComboBox13;
   TDBComboBox *DBComboBox14;
   TBitBtn *BitBtn5;
   TLabel *Label20;
   TLabel *Label21;
   TLabel *Label22;
   TLabel *Label23;
   TLabel *Label24;
   TLabel *Label25;
   TLabel *Label26;
   TLabel *Label27;
   TLabel *Label28;
   TLabel *Label29;
   TPopupMenu *PopupMenu1;
   TMenuItem *vndt1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TMenuItem *N4;
   TMenuItem *N5;
   TMenuItem *N6;
   TMenuItem *N7;
   TMenuItem *N8;
   TMenuItem *N9;
   TMenuItem *N10;
   TMenuItem *N11;
   TMenuItem *N12;
   TMenuItem *N13;
   TMenuItem *N14;
   TButton *JamSetoon;
   TButton *ArchieveKon;
   TButton *EmptyComp;
   TMenuItem *N15;
   TButton *LastPrice;
   TBatchMove *BatchMove1;
   TImage *Image1;
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox11KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox12KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox14KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox13KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit10KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit11KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit12KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit13KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit16KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit18KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit23KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit28KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit33KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit38KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit43KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit48KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit53KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit58KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox7KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox10KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit21KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit26KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit31KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit36KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit41KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit46KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit51KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit56KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit61KeyPress(TObject *Sender, char &Key);
   void __fastcall vndt1Click(TObject *Sender);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N6Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N12Click(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall N14Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall AddToDepot(AnsiString Code,AnsiString te,AnsiString ma);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall JamSetoonClick(TObject *Sender);
   void __fastcall ArchieveKonClick(TObject *Sender);
   void __fastcall EmptyCompClick(TObject *Sender);
   void __fastcall DBEdit15KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit20KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit25KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit30KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit35KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit40KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit45KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit50KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit55KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit60KeyPress(TObject *Sender, char &Key);
   void __fastcall LastPriceClick(TObject *Sender);
   void __fastcall PrintResidClick(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
