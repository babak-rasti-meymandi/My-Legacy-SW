//---------------------------------------------------------------------------

#ifndef Unit20H
#define Unit20H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ComCtrls.hpp>
#include <Buttons.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <ExtCtrls.hpp>
//---------------------------------------------------------------------------
class TForm20 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet1;
   TTabSheet *TabSheet2;
   TTabSheet *TabSheet3;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TButton *Button1;
   TBitBtn *BitBtn1;
   TDBGrid *DBGrid1;
   TDataSource *DataSource1;
   TTable *Table1;
   TDataSource *DataSource2;
   TTable *Table2;
   TDataSource *DataSource3;
   TTable *Table3;
   TDBGrid *DBGrid2;
   TPanel *Panel1;
   TButton *Button2;
   TDBGrid *DBGrid3;
   TBitBtn *BitBtn2;
   TCheckBox *CheckBox1;
   TCheckBox *CheckBox2;
   TCheckBox *CheckBox3;
   TCheckBox *CheckBox4;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn4;
   TGroupBox *GroupBox1;
   TDBGrid *DBGrid4;
   TBitBtn *BitBtn5;
   TBitBtn *BitBtn6;
   TBitBtn *BitBtn7;
   TBitBtn *BitBtn8;
   TLabel *Label6;
   TLabel *Label7;
   TSpeedButton *SpeedButton1;
   TSpeedButton *SpeedButton2;
   TButton *Code2Price;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid3CellClick(TColumn *Column);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall CheckBox4Click(TObject *Sender);
   void __fastcall CheckBox3Click(TObject *Sender);
   void __fastcall CheckBox1Click(TObject *Sender);
   void __fastcall CheckBox2Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn7Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton2Click(TObject *Sender);
   void __fastcall Code2PriceClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm20(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm20 *Form20;
//---------------------------------------------------------------------------
#endif
