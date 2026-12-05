//---------------------------------------------------------------------------

#ifndef Unit5H
#define Unit5H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <ExtCtrls.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <Buttons.hpp>
//---------------------------------------------------------------------------
class TForm5 : public TForm
{
__published:	// IDE-managed Components
   TDBText *DBText1;
   TDBText *DBText2;
   TDBText *DBText3;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TBevel *Bevel1;
   TDBGrid *DBGrid1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TEdit *Edit1;
   TEdit *Edit2;
   TLabel *Label4;
   TLabel *Label5;
   TBevel *Bevel2;
   void __fastcall BitBtn3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm5(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm5 *Form5;
//---------------------------------------------------------------------------
#endif
