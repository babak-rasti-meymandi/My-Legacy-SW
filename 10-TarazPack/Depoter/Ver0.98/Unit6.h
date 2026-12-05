//---------------------------------------------------------------------------

#ifndef Unit6H
#define Unit6H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Buttons.hpp>
#include <Mask.hpp>

//---------------------------------------------------------------------------
#include "StdCtrls.h"
#include <Graphics.hpp>
#include <DBGrids.hpp>
#include <jpeg.hpp>
class TForm6 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label12;
   TLabel *Label14;
   TLabel *Label15;
   TLabel *Label16;
   TLabel *Label17;
   TLabel *Label18;
   TLabel *Label19;
   TEdit *Edit2;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit7;
   TEdit *Edit9;
   TEdit *Edit10;
   TEdit *Edit11;
   TEdit *Edit12;
   TEdit *Edit13;
   TEdit *Edit14;
   TEdit *Edit15;
   TEdit *Edit16;
   TEdit *Edit17;
   TEdit *Edit18;
   TEdit *Edit19;
   TEdit *Edit20;
   TEdit *Edit21;
   TEdit *Edit22;
   TEdit *Edit23;
   TEdit *Edit24;
   TEdit *Edit25;
   TEdit *Edit26;
   TEdit *Edit27;
   TEdit *Edit28;
   TEdit *Edit29;
   TEdit *Edit30;
   TEdit *Edit31;
   TEdit *Edit32;
   TEdit *Edit33;
   TEdit *Edit34;
   TEdit *Edit35;
   TEdit *Edit36;
   TEdit *Edit37;
   TEdit *Edit38;
   TEdit *Edit39;
   TEdit *Edit40;
   TEdit *Edit41;
   TEdit *Edit42;
   TEdit *Edit43;
   TEdit *Edit44;
   TEdit *Edit45;
   TEdit *Edit46;
   TEdit *Edit47;
   TEdit *Edit48;
   TEdit *Edit49;
   TEdit *Edit50;
   TEdit *Edit51;
   TEdit *Edit52;
   TEdit *Edit53;
   TComboBox *ComboBox7;
   TComboBox *ComboBox8;
   TComboBox *ComboBox9;
   TComboBox *ComboBox10;
   TComboBox *ComboBox11;
   TComboBox *ComboBox12;
   TComboBox *ComboBox13;
   TComboBox *ComboBox14;
   TComboBox *ComboBox15;
   TEdit *Edit54;
   TEdit *Edit55;
   TEdit *Edit56;
   TEdit *Edit57;
   TEdit *Edit58;
   TComboBox *ComboBox6;
   TEdit *Edit1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn2;
   TRadioGroup *RadioGroup1;
   TDBGrid *DBGrid1;
   TCheckBox *CheckBox1;
   TCheckBox *CheckBox2;
   TCheckBox *CheckBox3;
   TCheckBox *CheckBox4;
   TCheckBox *CheckBox5;
   TCheckBox *CheckBox6;
   TCheckBox *CheckBox7;
   TCheckBox *CheckBox8;
   TCheckBox *CheckBox9;
   TCheckBox *CheckBox10;
   TButton *AddToDepot;
   TButton *RemoveFromDepot;
   TImage *Image1;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall Edit9KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit14KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit19KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit24KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit29KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit34KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit39KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit44KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit49KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit54KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit17KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit22KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit27KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit32KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit37KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit42KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit47KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit52KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit57KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall DBGrid1CellClick(TColumn *Column);
   void __fastcall Edit2KeyDown(TObject *Sender, WORD &Key,
          TShiftState Shift);
   void __fastcall DBGrid1DblClick(TObject *Sender);
   void __fastcall DBGrid1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid1MouseDown(TObject *Sender, TMouseButton Button,
          TShiftState Shift, int X, int Y);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall AddToDepotClick(TObject *Sender);
   void __fastcall RemoveFromDepotClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm6(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm6 *Form6;
//---------------------------------------------------------------------------
#endif
