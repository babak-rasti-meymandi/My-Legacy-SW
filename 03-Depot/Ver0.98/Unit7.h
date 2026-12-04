//---------------------------------------------------------------------------

#ifndef Unit7H
#define Unit7H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Buttons.hpp>
#include <NMMSG.hpp>
#include <Psock.hpp>
//---------------------------------------------------------------------------
class TForm7 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label2;
   TComboBox *ComboBox1;
   TLabel *Label3;
   TEdit *Edit1;
   TLabel *Label4;
   TEdit *Edit2;
   TLabel *Label5;
   TEdit *Edit3;
   TLabel *Label6;
   TEdit *Edit4;
   TLabel *Label7;
   TEdit *Edit5;
   TLabel *Label8;
   TEdit *Edit6;
   TLabel *Label9;
   TEdit *Edit7;
   TLabel *Label10;
   TEdit *Edit8;
   TLabel *Label11;
   TEdit *Edit9;
   TLabel *Label12;
   TBevel *Bevel1;
   TRadioGroup *RadioGroup1;
   TEdit *Edit10;
   TLabel *Label13;
   TEdit *Edit11;
   TLabel *Label14;
   TEdit *Edit12;
   TLabel *Label15;
   TEdit *Edit13;
   TLabel *Label16;
   TEdit *Edit14;
   TLabel *Label17;
   TGroupBox *GroupBox1;
   TEdit *Edit15;
   TLabel *Label18;
   TEdit *Edit16;
   TLabel *Label19;
   TBitBtn *BitBtn1;
   TLabel *Label21;
   TEdit *Edit18;
   TBitBtn *BitBtn2;
   TEdit *Edit17;
   TLabel *Label20;
   TButton *SendInNet;
   TEdit *Edit19;
   TLabel *Label1;
   TButton *LastPrice;
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit10KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit13KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit14KeyPress(TObject *Sender, char &Key);
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall Edit16KeyPress(TObject *Sender, char &Key);
   void __fastcall SendInNetClick(TObject *Sender);
   void __fastcall Edit19KeyPress(TObject *Sender, char &Key);
   void __fastcall LastPriceClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm7(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm7 *Form7;
//---------------------------------------------------------------------------
#endif
