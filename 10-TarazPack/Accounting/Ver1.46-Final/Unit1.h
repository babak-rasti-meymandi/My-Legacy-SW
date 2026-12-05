//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <NMMSG.hpp>
#include <Psock.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TEdit *Edit1;
   TComboBox *ComboBox1;
   TBevel *Bevel1;
   TImage *Image1;
   TLabel *Label1;
   TDataSource *DataSource1;
   TTable *Table1;
   TTable *Table2;
   TDataSource *DataSource2;
   TTable *Table3;
   TDataSource *DataSource3;
   TTable *Table4;
   TDataSource *DataSource4;
   TTable *Table5;
   TDataSource *DataSource5;
   TTable *Table6;
   TDataSource *DataSource6;
   TTable *Table7;
   TDataSource *DataSource7;
   TTable *Table8;
   TDataSource *DataSource8;
   TTable *Table9;
   TDataSource *DataSource9;
   TDataSource *DataSource10;
   TTable *Table10;
   TTable *Table11;
   TDataSource *DataSource11;
   TTable *Table12;
   TDataSource *DataSource12;
   TTable *Table13;
   TDataSource *DataSource13;
   TTable *Table14;
   TDataSource *DataSource14;
   TDataSource *DataSource15;
   TTable *Table15;
   TDataSource *DataSource16;
   TTable *Table16;
   TDataSource *DataSource17;
   TTable *Table17;
   TDataSource *DataSource18;
   TTable *Table18;
   TDataSource *DataSource19;
   TTable *Table19;
   TDataSource *DataSource20;
   TTable *Table20;
   TDataSource *DataSource21;
   TTable *Table21;
   TDataSource *DataSource22;
   TTable *Table22;
   TDataSource *DataSource23;
   TTable *Table23;
   TTable *Table24;
   TDataSource *DataSource24;
   TDataSource *DataSource25;
   TTable *Table25;
   TDataSource *DataSource26;
   TTable *Table26;
   TTable *Table27;
   TDataSource *DataSource27;
   TDataSource *DataSource28;
   TTable *Table28;
   TDataSource *DataSource29;
   TTable *Table29;
   TTable *Table30;
   TDataSource *DataSource30;
   TLabel *Label3;
   TLabel *Label2;
   TButton *CheckLock;
   TTable *Table31;
   TDataSource *DataSource31;
   TTable *CalendarTable;
   TDataSource *CalendarDataSource;
   TDataSource *Logger;
   TTable *LoggerTable;
   TTable *Table32;
   TDataSource *DataSource32;
   TButton *Button1;
   TLabel *Label4;
   TDataSource *DataSource33;
   TTable *Table33;
   TTable *Table34;
   TDataSource *DataSource34;
   TLabel *Label6;
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall FormClick(TObject *Sender);
   void __fastcall CheckLockClick(TObject *Sender);
   void __fastcall FormShow(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
//   void __fastcall EvloggerClick(TObject *Sender);
   void __fastcall EvloggerClick(AnsiString Code,AnsiString Job,AnsiString Reserve);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Table23PostError(TDataSet *DataSet, EDatabaseError *E,
          TDataAction &Action);

   private:	// User declarations
public:		// User declarations
   __fastcall TForm1(TComponent* Owner);
   AnsiString HelpFulStringForQRP33;
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
