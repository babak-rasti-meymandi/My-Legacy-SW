//---------------------------------------------------------------------------

#ifndef Unit21H
#define Unit21H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Mask.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm21 : public TForm
{
__published:	// IDE-managed Components
   TDataSource *DataSource1;
   TTable *Table1;
   TDBNavigator *DBNavigator1;
   TDBGrid *DBGrid1;
   TDBEdit *DBEdit1;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit4;
   TDBEdit *DBEdit5;
   TDBEdit *DBEdit6;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TImage *Image1;
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit6KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm21(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm21 *Form21;
//---------------------------------------------------------------------------
#endif
