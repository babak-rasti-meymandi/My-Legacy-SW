//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <Db.hpp>
#include <DBCtrls.hpp>
#include <DBTables.hpp>
#include <Mask.hpp>
#include <ExtCtrls.hpp>
#include <Graphics.hpp>
#include <jpeg.hpp>
#include <Menus.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn4;
   TBitBtn *BitBtn5;
   TBitBtn *BitBtn6;
   TBitBtn *BitBtn7;
   TBitBtn *BitBtn8;
   TBitBtn *BitBtn9;
   TBitBtn *BitBtn10;
   TBitBtn *BitBtn11;
   TBitBtn *BitBtn12;
   TBitBtn *BitBtn13;
   TBitBtn *BitBtn14;
   TBitBtn *BitBtn15;
   TBitBtn *BitBtn16;
   TBitBtn *BitBtn17;
   TBitBtn *BitBtn18;
   TDataSource *DataSource1;
   TTable *Table1;
   TDBEdit *DBEdit1;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit4;
   TDBEdit *DBEdit5;
   TDBEdit *DBEdit6;
   TDBEdit *DBEdit7;
   TDBEdit *DBEdit8;
   TDBEdit *DBEdit9;
   TDBEdit *DBEdit10;
   TLabel *Label1;
   TDBEdit *DBEdit18;
   TDBEdit *DBEdit19;
   TDBEdit *DBEdit20;
   TDBEdit *DBEdit21;
   TDBEdit *DBEdit22;
   TDBEdit *DBEdit23;
   TDBEdit *DBEdit24;
   TDBEdit *DBEdit25;
   TDBEdit *DBEdit26;
   TDBEdit *DBEdit27;
   TDBEdit *DBEdit35;
   TDBEdit *DBEdit36;
   TDBEdit *DBEdit37;
   TDBEdit *DBEdit38;
   TDBEdit *DBEdit39;
   TDBEdit *DBEdit40;
   TDBEdit *DBEdit41;
   TDBEdit *DBEdit42;
   TDBEdit *DBEdit43;
   TDBEdit *DBEdit44;
   TLabel *Label2;
   TLabel *Label3;
   TDBEdit *DBEdit52;
   TDBEdit *DBEdit53;
   TDBEdit *DBEdit54;
   TDBEdit *DBEdit55;
   TDBEdit *DBEdit56;
   TDBEdit *DBEdit57;
   TDBEdit *DBEdit58;
   TDBEdit *DBEdit59;
   TDBEdit *DBEdit60;
   TDBEdit *DBEdit61;
   TLabel *Label4;
   TDBEdit *DBEdit69;
   TDBEdit *DBEdit70;
   TDBEdit *DBEdit71;
   TDBEdit *DBEdit72;
   TDBEdit *DBEdit73;
   TDBEdit *DBEdit74;
   TDBEdit *DBEdit75;
   TDBEdit *DBEdit76;
   TDBEdit *DBEdit77;
   TDBEdit *DBEdit78;
   TLabel *Label5;
   TButton *Button1;
   TButton *Button2;
   TButton *Button3;
   TDBEdit *DBEdit86;
   TBitBtn *BitBtn19;
   TButton *Button4;
   TButton *Button5;
   TButton *Button6;
   TButton *Button7;
   TButton *Button8;
   TButton *Button9;
   TEdit *Edit1;
   TLabel *Label6;
   TDBEdit *DBEdit87;
   TDBEdit *DBEdit88;
   TDBEdit *DBEdit90;
   TLabel *Label7;
   TLabel *Label9;
   TLabel *Label10;
   TEdit *Edit2;
   TLabel *Label11;
   TDataSource *DataSource2;
   TTable *Table2;
   TDataSource *DataSource3;
   TTable *Table3;
   TDataSource *DataSource4;
   TDataSource *DataSource5;
   TDataSource *DataSource6;
   TTable *Table4;
   TTable *Table5;
   TTable *Table6;
   TBitBtn *BitBtn23;
   TTimer *Timer1;
   TImage *Image1;
   TButton *Button10;
   TButton *Button11;
   TImage *Image2;
   TPopupMenu *PopupMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TButton *Button13;
   TSpeedButton *SpeedButton1;
   TDBEdit *DBEdit91;
   TSpeedButton *SpeedButton2;
   TSpeedButton *SpeedButton3;
   TSpeedButton *SpeedButton4;
   TSpeedButton *SpeedButton5;
   TTimer *Timer2;
   TDBEdit *DBEdit89;
   TEdit *Edit3;
   TDataSource *DataSource7;
   TTable *Table7;
   TBevel *Bevel1;
   TBitBtn *BitBtn20;
   TBitBtn *BitBtn21;
   TBitBtn *BitBtn22;
   TBitBtn *BitBtn24;
   TBitBtn *BitBtn25;
   TBitBtn *BitBtn26;
   TBitBtn *BitBtn27;
   TBitBtn *BitBtn28;
   TBitBtn *BitBtn29;
   TBitBtn *BitBtn30;
   TBitBtn *BitBtn31;
   TBitBtn *BitBtn32;
   TBitBtn *BitBtn33;
   TBitBtn *BitBtn34;
   TBitBtn *BitBtn35;
   TBitBtn *BitBtn36;
   TBitBtn *BitBtn37;
   TBitBtn *BitBtn38;
   TBitBtn *BitBtn39;
   TBitBtn *BitBtn40;
   TBitBtn *BitBtn41;
   TBitBtn *BitBtn42;
   TLabel *Label12;
   TTimer *Timer3;
   TImage *Image3;
   TMainMenu *MainMenu1;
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
   TMenuItem *N18;
   TMenuItem *N19;
   TMenuItem *N20;
   TMenuItem *N21;
   TMenuItem *N22;
   TMenuItem *N23;
   TMenuItem *N24;
   TMenuItem *N25;
   TMenuItem *N26;
   TMenuItem *N27;
   TMenuItem *N28;
   TMenuItem *N29;
   TMenuItem *N30;
   TMenuItem *N31;
   TMenuItem *N32;
   TMenuItem *N33;
   TMenuItem *N34;
   TBevel *Bevel2;
   TSpeedButton *SpeedButton6;
   TMenuItem *N3;
   TMenuItem *N4;
   TDBGrid *DBGrid1;
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall Button4Click(TObject *Sender);
   void __fastcall DBEdit52KeyPress(TObject *Sender, char &Key);
   void __fastcall Timer1Timer(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall BitBtn23Click(TObject *Sender);
   void __fastcall BitBtn19Click(TObject *Sender);
   void __fastcall Button5Click(TObject *Sender);
   void __fastcall Button6Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall BitBtn7Click(TObject *Sender);
   void __fastcall BitBtn8Click(TObject *Sender);
   void __fastcall BitBtn9Click(TObject *Sender);
   void __fastcall BitBtn10Click(TObject *Sender);
   void __fastcall BitBtn11Click(TObject *Sender);
   void __fastcall BitBtn12Click(TObject *Sender);
   void __fastcall BitBtn13Click(TObject *Sender);
   void __fastcall BitBtn14Click(TObject *Sender);
   void __fastcall BitBtn15Click(TObject *Sender);
   void __fastcall BitBtn16Click(TObject *Sender);
   void __fastcall BitBtn17Click(TObject *Sender);
   void __fastcall BitBtn18Click(TObject *Sender);
   void __fastcall Label12MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label13MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label14MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label15MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label16MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label17MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label18MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label19MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label20MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label21MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label22MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label23MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label24MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label25MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label26MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label27MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label28MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall Label29MouseMove(TObject *Sender, TShiftState Shift,
          int X, int Y);
   void __fastcall DBEdit18Exit(TObject *Sender);
   void __fastcall DBEdit52Exit(TObject *Sender);
   void __fastcall DBEdit19Exit(TObject *Sender);
   void __fastcall DBEdit20Exit(TObject *Sender);
   void __fastcall DBEdit21Exit(TObject *Sender);
   void __fastcall DBEdit22Exit(TObject *Sender);
   void __fastcall DBEdit23Exit(TObject *Sender);
   void __fastcall DBEdit24Exit(TObject *Sender);
   void __fastcall DBEdit25Exit(TObject *Sender);
   void __fastcall DBEdit26Exit(TObject *Sender);
   void __fastcall DBEdit27Exit(TObject *Sender);
   void __fastcall DBEdit28Exit(TObject *Sender);
   void __fastcall DBEdit29Exit(TObject *Sender);
   void __fastcall DBEdit30Exit(TObject *Sender);
   void __fastcall DBEdit31Exit(TObject *Sender);
   void __fastcall DBEdit32Exit(TObject *Sender);
   void __fastcall DBEdit33Exit(TObject *Sender);
   void __fastcall DBEdit34Exit(TObject *Sender);
   void __fastcall DBEdit53Exit(TObject *Sender);
   void __fastcall DBEdit54Exit(TObject *Sender);
   void __fastcall DBEdit55Exit(TObject *Sender);
   void __fastcall DBEdit56Exit(TObject *Sender);
   void __fastcall DBEdit57Exit(TObject *Sender);
   void __fastcall DBEdit58Exit(TObject *Sender);
   void __fastcall DBEdit59Exit(TObject *Sender);
   void __fastcall DBEdit60Exit(TObject *Sender);
   void __fastcall DBEdit61Exit(TObject *Sender);
   void __fastcall DBEdit62Exit(TObject *Sender);
   void __fastcall DBEdit63Exit(TObject *Sender);
   void __fastcall DBEdit64Exit(TObject *Sender);
   void __fastcall DBEdit65Exit(TObject *Sender);
   void __fastcall DBEdit66Exit(TObject *Sender);
   void __fastcall DBEdit67Exit(TObject *Sender);
   void __fastcall DBEdit68Exit(TObject *Sender);
   void __fastcall Button10Click(TObject *Sender);
   void __fastcall Button7Click(TObject *Sender);
   void __fastcall Button9Click(TObject *Sender);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall FormCreate(TObject *Sender);
   void __fastcall FormActivate(TObject *Sender);
   void __fastcall DBEdit90Click(TObject *Sender);
   void __fastcall Button13Click(TObject *Sender);
   void __fastcall Button8Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton2Click(TObject *Sender);
   void __fastcall SpeedButton3Click(TObject *Sender);
   void __fastcall DBEdit87Click(TObject *Sender);
   void __fastcall DBEdit88Click(TObject *Sender);
   void __fastcall Image3Click(TObject *Sender);
   void __fastcall Button12Click(TObject *Sender);
   void __fastcall SpeedButton4Click(TObject *Sender);
   void __fastcall Timer2Timer(TObject *Sender);
   void __fastcall DBEdit88KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn22Click(TObject *Sender);
   void __fastcall BitBtn24Click(TObject *Sender);
   void __fastcall BitBtn25Click(TObject *Sender);
   void __fastcall BitBtn26Click(TObject *Sender);
   void __fastcall BitBtn27Click(TObject *Sender);
   void __fastcall BitBtn28Click(TObject *Sender);
   void __fastcall BitBtn29Click(TObject *Sender);
   void __fastcall BitBtn30Click(TObject *Sender);
   void __fastcall BitBtn31Click(TObject *Sender);
   void __fastcall BitBtn32Click(TObject *Sender);
   void __fastcall BitBtn33Click(TObject *Sender);
   void __fastcall BitBtn34Click(TObject *Sender);
   void __fastcall BitBtn35Click(TObject *Sender);
   void __fastcall BitBtn36Click(TObject *Sender);
   void __fastcall BitBtn37Click(TObject *Sender);
   void __fastcall BitBtn38Click(TObject *Sender);
   void __fastcall BitBtn39Click(TObject *Sender);
   void __fastcall BitBtn40Click(TObject *Sender);
   void __fastcall BitBtn41Click(TObject *Sender);
   void __fastcall BitBtn42Click(TObject *Sender);
   void __fastcall BitBtn20Click(TObject *Sender);
   void __fastcall BitBtn21Click(TObject *Sender);
   void __fastcall DBEdit86KeyPress(TObject *Sender, char &Key);
   void __fastcall Timer3Timer(TObject *Sender);
   void __fastcall SpeedButton6Click(TObject *Sender);
   void __fastcall DBEdit18KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit19KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit20KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit21KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit22KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit23KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit24KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit7KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit25KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit26KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit27KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit10KeyPress(TObject *Sender, char &Key);
   void __fastcall N19Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
   void __fastcall N34Click(TObject *Sender);
   void __fastcall N33Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N31Click(TObject *Sender);
   void __fastcall N27Click(TObject *Sender);
   void __fastcall N25Click(TObject *Sender);
   void __fastcall N26Click(TObject *Sender);
   void __fastcall N28Click(TObject *Sender);
   void __fastcall N29Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall N12Click(TObject *Sender);
   void __fastcall N15Click(TObject *Sender);
   void __fastcall DBEdit90KeyPress(TObject *Sender, char &Key);
   void __fastcall N16Click(TObject *Sender);
   void __fastcall N17Click(TObject *Sender);
   void __fastcall N21Click(TObject *Sender);
   void __fastcall N22Click(TObject *Sender);
   void __fastcall N23Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
