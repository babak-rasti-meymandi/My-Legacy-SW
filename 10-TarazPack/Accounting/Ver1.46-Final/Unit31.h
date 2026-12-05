//---------------------------------------------------------------------------

#ifndef Unit31H
#define Unit31H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ComCtrls.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Buttons.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <jpeg.hpp>
#include <Menus.hpp>
//---------------------------------------------------------------------------
class TForm31 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet1;
   TTabSheet *TabSheet2;
   TTabSheet *TabSheet3;
   TDBGrid *DBGrid1;
   TDBNavigator *DBNavigator1;
   TDBNavigator *DBNavigator2;
   TDBGrid *DBGrid2;
   TListBox *ListBox1;
   TListBox *ListBox2;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TEdit *Edit4;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TDBGrid *DBGrid3;
   TEdit *Edit5;
   TLabel *Label7;
   TBitBtn *BitBtn1;
   TSpeedButton *SpeedButton1;
   TSpeedButton *SpeedButton2;
   TPanel *Panel1;
   TSpeedButton *SpeedButton3;
   TEdit *Edit6;
   TEdit *Edit7;
   TLabel *Label8;
   TLabel *Label9;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TSpeedButton *SpeedButton4;
   TBitBtn *BitBtn4;
   TBitBtn *BitBtn5;
   TBitBtn *BitBtn6;
   TDataSource *DataSource1;
   TTable *Table1;
   TDataSource *DataSource2;
   TTable *Table2;
   TDBGrid *DBGrid4;
   TImage *Image1;
   TListBox *ListBox3;
   TListBox *ListBox4;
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
   TMenuItem *N17;
   TLabel *Label10;
   TEdit *Edit8;
   TButton *Button1;
   TMenuItem *N18;
   TMenuItem *N19;
   TMenuItem *N20;
   TMenuItem *N21;
   TMenuItem *N22;
   TListBox *ListBox5;
   TListBox *ListBox6;
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton2Click(TObject *Sender);
   void __fastcall DBGrid3DblClick(TObject *Sender);
   void __fastcall ListBox1Click(TObject *Sender);
   void __fastcall DBGrid4CellClick(TColumn *Column);
   void __fastcall Edit7KeyPress(TObject *Sender, char &Key);
   void __fastcall ListBox2Click(TObject *Sender);
   void __fastcall SpeedButton3Click(TObject *Sender);
   void __fastcall SpeedButton4Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N6Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit8KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall N19Click(TObject *Sender);
   void __fastcall N22Click(TObject *Sender);
   void __fastcall N20Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm31(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm31 *Form31;
//---------------------------------------------------------------------------
#endif
 