//---------------------------------------------------------------------------

#ifndef Unit17H
#define Unit17H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Buttons.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
//---------------------------------------------------------------------------
class TForm17 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TDBGrid *DBGrid1;
   TDBNavigator *DBNavigator1;
   TBitBtn *BitBtn1;
   TDataSource *DataSource1;
   TTable *Table1;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall FormActivate(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm17(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm17 *Form17;
//---------------------------------------------------------------------------
#endif
