//---------------------------------------------------------------------------

#ifndef Unit23H
#define Unit23H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm23 : public TForm
{
__published:	// IDE-managed Components
   TDBGrid *DBGrid1;
   TPanel *Panel1;
   TEdit *Edit1;
   TLabel *Label1;
   TEdit *Edit2;
   TLabel *Label2;
   TEdit *Edit3;
   TLabel *Label3;
   TPopupMenu *PopupMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TImage *Image1;
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm23(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm23 *Form23;
//---------------------------------------------------------------------------
#endif
 