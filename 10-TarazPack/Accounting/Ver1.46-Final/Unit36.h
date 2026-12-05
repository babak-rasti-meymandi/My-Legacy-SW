//---------------------------------------------------------------------------

#ifndef Unit36H
#define Unit36H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
//---------------------------------------------------------------------------
class TForm36 : public TForm
{
__published:	// IDE-managed Components
   TPanel *Panel1;
   TDBGrid *DBGrid1;
   TEdit *Edit1;
   TEdit *Edit2;
   TLabel *Label1;
   TLabel *Label2;
   TButton *Button1;
   TButton *Button2;
   TButton *Button3;
   TDataSource *DataSource1;
   TTable *Table1;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TEdit *Edit6;
   TLabel *Label3;
   TEdit *Edit7;
   TButton *Button4;
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit7KeyPress(TObject *Sender, char &Key);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button4Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm36(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm36 *Form36;
//---------------------------------------------------------------------------
#endif
