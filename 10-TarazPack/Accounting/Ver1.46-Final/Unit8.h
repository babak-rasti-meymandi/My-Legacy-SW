//---------------------------------------------------------------------------

#ifndef Unit8H
#define Unit8H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Mask.hpp>
#include <Buttons.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm8 : public TForm
{
__published:	// IDE-managed Components
   TDBGrid *DBGrid1;
   TPanel *Panel1;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit1;
   TPopupMenu *PopupMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TBitBtn *BitBtn6;
   TMenuItem *N3;
   TImage *Image1;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   void __fastcall DBComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm8(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm8 *Form8;
//---------------------------------------------------------------------------
#endif
