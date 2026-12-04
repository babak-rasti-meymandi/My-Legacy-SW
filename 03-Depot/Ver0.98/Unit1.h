//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <Buttons.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <NMMSG.hpp>
#include <Psock.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TBevel *Bevel1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TComboBox *ComboBox1;
   TEdit *Edit1;
   TLabel *Label2;
   TLabel *Label3;
   TDataSource *DataSource1;
   TDataSource *DataSource7;
   TTable *Table1;
   TTable *Table7;
   TDataSource *DataSource17;
   TDataSource *DataSource18;
   TTable *Table17;
   TTable *Table18;
   TDataSource *DataSource19;
   TDataSource *DataSource20;
   TTable *Table19;
   TTable *Table20;
   TLabel *Label4;
   TDataSource *DataSource21;
   TTable *Table21;
   TButton *Button1;
   TNMMSGServ *NMMSGServ1;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Button1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
 