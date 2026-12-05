//---------------------------------------------------------------------------

#ifndef Unit7H
#define Unit7H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Mask.hpp>
#include <Buttons.hpp>
#include <ComCtrls.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
//---------------------------------------------------------------------------
class TForm7 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet1;
   TTabSheet *TabSheet2;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TDBGrid *DBGrid1;
   TBitBtn *BitBtn4;
   TBitBtn *BitBtn6;
   TBitBtn *BitBtn7;
   TDBGrid *DBGrid2;
   TImage *Image1;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TBitBtn *BitBtn8;
   TDBGrid *DBGrid3;
   TComboBox *ComboBox1;
   TLabel *Label8;
   TButton *SanadRoozNameh;
   TEdit *Edit6;
   TEdit *Edit7;
   TEdit *Edit8;
   TLabel *Label9;
   TButton *Snd2Month;
   TButton *SanadTaf3;
   TLabel *Label10;
   TButton *PrintSanad;
   TEdit *Edit4;
   TLabel *Label11;
   TButton *Button1;
   TEdit *Edit5;
   TBitBtn *BitBtn9;
   TSpeedButton *SpeedButton1;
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
   TTabSheet *TabSheet3;
   TLabel *Label12;
   TLabel *Label14;
   TLabel *Label15;
   TEdit *Edit10;
   TButton *Button2;
   TLabel *Label16;
   TEdit *Edit11;
   TLabel *Label17;
   TEdit *Edit12;
   TLabel *Label18;
   TEdit *Edit13;
   TLabel *Label19;
   TComboBox *ComboBox2;
   TDBGrid *DBGrid4;
   TBitBtn *BitBtn5;
   TEdit *Edit14;
   TEdit *Edit15;
   TEdit *Edit16;
   TBitBtn *BitBtn10;
   TBitBtn *BitBtn11;
   TBitBtn *BitBtn12;
   TBitBtn *BitBtn13;
   TButton *Button3;
   TButton *Button4;
   TEdit *Edit17;
   TImage *Image2;
   TDBEdit *DBEdit1;
   TTabSheet *TabSheet4;
   TDBGrid *DBGrid5;
   TButton *Button5;
   TButton *Button6;
   TDBGrid *DBGrid6;
   TBitBtn *BitBtn14;
   TButton *RoozChange;
   TEdit *Edit9;
   TTabSheet *TabSheet5;
   TLabel *Label13;
   TLabel *Label21;
   TLabel *Label20;
   TLabel *Label22;
   TLabel *Label23;
   TLabel *Label24;
   TEdit *Edit18;
   TEdit *Edit19;
   TEdit *Edit20;
   TEdit *Edit21;
   TEdit *Edit22;
   TComboBox *ComboBox3;
   TLabel *Label25;
   TComboBox *ComboBox4;
   TButton *Button7;
   TGroupBox *GroupBox1;
   TRadioGroup *RadioGroup1;
   TRadioGroup *RadioGroup2;
   TRadioGroup *RadioGroup3;
   TButton *Button8;
   TButton *Button9;
   TButton *Button10;
   TDataSource *DataSource1;
   TTable *Table1;
   TDataSource *DataSource2;
   TTable *Table2;
   TEdit *Edit23;
   TLabel *Label26;
   TEdit *Edit24;
   TLabel *Label27;
   TEdit *Edit25;
   TButton *Button11;
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall BitBtn7Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall DBGrid3CellClick(TColumn *Column);
   void __fastcall BitBtn8Click(TObject *Sender);
   void __fastcall DBComboBox1Change(TObject *Sender);
   void __fastcall ComboBox1Change(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall TabSheet1MouseDown(TObject *Sender, TMouseButton Button,
          TShiftState Shift, int X, int Y);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall SanadRoozNamehClick(TObject *Sender);
   void __fastcall DBGrid2DblClick(TObject *Sender);
   void __fastcall SanadTaf3Click(TObject *Sender);
   void __fastcall PrintSanadClick(TObject *Sender);
   void __fastcall ComboBox1Click(TObject *Sender);
   void __fastcall DBGrid3KeyPress(TObject *Sender, char &Key);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn9Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall Snd2MonthClick(TObject *Sender);
   void __fastcall Edit17KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn10Click(TObject *Sender);
   void __fastcall BitBtn11Click(TObject *Sender);
   void __fastcall Button4Click(TObject *Sender);
   void __fastcall Button5Click(TObject *Sender);
   void __fastcall Button6Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall Image2MouseDown(TObject *Sender, TMouseButton Button,
          TShiftState Shift, int X, int Y);
   void __fastcall DBGrid6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid6CellClick(TColumn *Column);
   void __fastcall Edit10KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit13KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn14Click(TObject *Sender);
   void __fastcall RoozChangeClick(TObject *Sender);
   void __fastcall Button8Click(TObject *Sender);
   void __fastcall Button10Click(TObject *Sender);
   void __fastcall Button7Click(TObject *Sender);
   void __fastcall Edit18KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit19KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit20KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit21KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit22KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox3KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox4KeyPress(TObject *Sender, char &Key);
   void __fastcall Button9Click(TObject *Sender);
   void __fastcall Button11Click(TObject *Sender);
   void __fastcall Edit23KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit24KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
        __fastcall TForm7(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm7 *Form7;
//---------------------------------------------------------------------------
#endif
