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
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm7 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label2;
   TLabel *Label3;
   TEdit *Edit1;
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
   TButton *SendInNet;
   TLabel *Label1;
   TButton *LastPrice;
   TComboBox *ComboBox1;
   TImage *Image1;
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
   void __fastcall LastPriceClick(TObject *Sender);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm7(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm7 *Form7;
//---------------------------------------------------------------------------
#endif
