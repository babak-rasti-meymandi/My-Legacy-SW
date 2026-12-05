//---------------------------------------------------------------------------

#ifndef Unit6H
#define Unit6H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm6 : public TForm
{
__published:	// IDE-managed Components
   TPanel *Panel2;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TDBGrid *DBGrid1;
   TPopupMenu *PopupMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TImage *Image1;
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm6(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm6 *Form6;
//---------------------------------------------------------------------------
#endif
