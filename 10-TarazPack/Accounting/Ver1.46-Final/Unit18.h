//---------------------------------------------------------------------------

#ifndef Unit18H
#define Unit18H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Menus.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <Buttons.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm18 : public TForm
{
__published:	// IDE-managed Components
   TMainMenu *MainMenu1;
   TMenuItem *lkj1;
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
   TPanel *Panel1;
   TDBNavigator *DBNavigator1;
   TDBGrid *DBGrid1;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TEdit *Edit6;
   TEdit *Edit7;
   TEdit *Edit8;
   TEdit *Edit9;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   TLabel *Label8;
   TLabel *Label9;
   TLabel *Label10;
   TButton *SaveIt;
   TButton *CancelIt;
   TRadioGroup *RadioGroup2;
   TSpeedButton *SpeedButton1;
   TMenuItem *N12;
   TMenuItem *N13;
   TImage *Image1;
   void __fastcall SaveItClick(TObject *Sender);
   void __fastcall CancelItClick(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall RadioGroup2Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit6KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit7KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit8KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit9KeyPress(TObject *Sender, char &Key);
   void __fastcall N4Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm18(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm18 *Form18;
//---------------------------------------------------------------------------
#endif
