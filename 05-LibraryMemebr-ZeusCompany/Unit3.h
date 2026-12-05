//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <Menus.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <DBCtrls.hpp>
#include <Buttons.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
   TDataSource *DataSource1;
   TTable *Table1;
   TMainMenu *MainMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TMenuItem *N4;
   TMenuItem *N5;
   TMenuItem *N6;
   TMenuItem *N7;
   TMenuItem *N8;
   TMenuItem *N9;
   TMenuItem *N10;
   TMenuItem *N11;
   TMenuItem *N12;
   TMenuItem *N13;
   TMenuItem *N14;
   TMenuItem *N15;
   TMenuItem *N16;
   TDBGrid *DBGrid1;
   TGroupBox *GroupBox1;
   TLabel *Label1;
   TEdit *Edit1;
   TEdit *Edit2;
   TLabel *Label2;
   TEdit *Edit3;
   TLabel *Label3;
   TEdit *Edit4;
   TLabel *Label4;
   TButton *Button1;
   TMenuItem *N17;
   TMenuItem *N18;
   TMenuItem *N19;
   TDataSource *DataSource2;
   TTable *Table2;
   TGroupBox *GroupBox2;
   TLabel *Label5;
   TDBText *DBText1;
   TDBGrid *DBGrid2;
   TBitBtn *BitBtn1;
   TButton *Button2;
   TEdit *Edit5;
   TLabel *Label6;
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall DBGrid1CellClick(TColumn *Column);
   void __fastcall N17Click(TObject *Sender);
   void __fastcall N18Click(TObject *Sender);
   void __fastcall N19Click(TObject *Sender);
   void __fastcall N15Click(TObject *Sender);
   void __fastcall N16Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid1DblClick(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
