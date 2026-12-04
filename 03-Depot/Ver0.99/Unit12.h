//---------------------------------------------------------------------------

#ifndef Unit12H
#define Unit12H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <DBCtrls.hpp>
#include <Mask.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm12 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TRadioGroup *RadioGroup1;
   TEdit *Edit1;
   TEdit *Edit3;
   TEdit *Edit4;
   TDBGrid *DBGrid1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TEdit *Edit5;
   TLabel *Label5;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn4;
   TDBText *DBText1;
   TBitBtn *FalseFilter;
   TDBEdit *DBEdit1;
   TDBText *DBText2;
   TButton *Reset;
   TButton *Button1;
   TLabel *Label6;
   TBevel *Bevel1;
   TBevel *Bevel2;
   TLabel *Label7;
   TLabel *Label8;
   TLabel *Label10;
   TImage *Image1;
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall FalseFilterClick(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall DBGrid1DblClick(TObject *Sender);
   void __fastcall ResetClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm12(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm12 *Form12;
//---------------------------------------------------------------------------
#endif
