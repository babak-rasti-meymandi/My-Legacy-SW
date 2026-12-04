//---------------------------------------------------------------------------

#ifndef Unit5H
#define Unit5H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <Mask.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <Menus.hpp>
//---------------------------------------------------------------------------
class TForm5 : public TForm
{
__published:	// IDE-managed Components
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
   TLabel *Label19;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn2;
   TLabel *Label20;
   TEdit *Edit1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn5;
   TButton *Archieve;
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
   TLabel *Label21;
   TLabel *Label22;
   TLabel *Label23;
   TLabel *Label24;
   TLabel *Label25;
   TLabel *Label26;
   TLabel *Label27;
   TLabel *Label28;
   TLabel *Label29;
   TLabel *Label30;
   TDBComboBox *DBComboBox11;
   TDBComboBox *DBComboBox12;
   TDBEdit *DBEdit1;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit4;
   TDBEdit *DBEdit5;
   TDBEdit *DBEdit6;
   TDBComboBox *DBComboBox13;
   TDBComboBox *DBComboBox14;
   TDBComboBox *DBComboBox15;
   TButton *Total;
   TButton *EmptyC;
   TDBEdit *Edit2DB;
   TButton *MinCheck;
   TImage *Image1;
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
   TMenuItem *N12;
   TMenuItem *N13;
   TMenuItem *N14;
   TMenuItem *N15;
   TMenuItem *N10;
   TMenuItem *N11;
   void __fastcall AddToDepot(AnsiString Code,AnsiString te,AnsiString ma);
   void __fastcall DBEdit13KeyPress(TObject *Sender, char &Key);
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
   void __fastcall DBEdit21KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit26KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit31KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit36KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit41KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit46KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit51KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit56KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit61KeyPress(TObject *Sender, char &Key);
   void __fastcall TotalClick(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall DBComboBox11KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox12KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox13KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox14KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox15KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall ArchieveClick(TObject *Sender);
   void __fastcall EmptyCClick(TObject *Sender);
   void __fastcall Edit2DBKeyPress(TObject *Sender, char &Key);
   void __fastcall MinCheckClick(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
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
   void __fastcall N11Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm5(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm5 *Form5;
//---------------------------------------------------------------------------
#endif
