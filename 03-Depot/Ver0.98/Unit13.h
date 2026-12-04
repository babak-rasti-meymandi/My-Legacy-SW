//---------------------------------------------------------------------------

#ifndef Unit13H
#define Unit13H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <DBCtrls.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm13 : public TForm
{
__published:	// IDE-managed Components
   TDBGrid *DBGrid1;
   TDBMemo *DBMemo1;
   TLabel *Label1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TEdit *Edit1;
   TLabel *Label2;
   TButton *Total;
   TLabel *Label3;
   TImage *Image1;
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall TotalClick(TObject *Sender);
   void __fastcall FormActivate(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm13(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm13 *Form13;
//---------------------------------------------------------------------------
#endif
