//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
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
#include <Mask.hpp>
#include <Buttons.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet1;
   TPanel *Panel1;
   TDBGrid *DBGrid2;
   TButton *Button4;
   TBitBtn *BitBtn1;
   TRadioGroup *RadioGroup1;
   TRadioGroup *RadioGroup2;
   TRadioGroup *RadioGroup3;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TButton *Button1;
   TTabSheet *TabSheet2;
   TLabel *Label18;
   TLabel *Label19;
   TLabel *Label20;
   TLabel *Label21;
   TLabel *Label22;
   TLabel *Label23;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TEdit *Edit6;
   TLabel *Label7;
   TEdit *Edit7;
   TLabel *Label8;
   TLabel *Label9;
   TLabel *Label10;
   TLabel *Label11;
   TLabel *Label12;
   TEdit *Edit8;
   TEdit *Edit9;
   TEdit *Edit10;
   TEdit *Edit11;
   TEdit *Edit12;
   TBitBtn *BitBtn4;
   TDBGrid *DBGrid3;
   TDBGrid *DBGrid4;
   TSpeedButton *SpeedButton1;
   TSpeedButton *SpeedButton2;
   TSpeedButton *SpeedButton3;
   TSpeedButton *SpeedButton4;
   TSpeedButton *SpeedButton5;
   TSpeedButton *EmptyTables;
   TBitBtn *BitBtn5;
   TBitBtn *BitBtn6;
   TBitBtn *BitBtn7;
   TButton *KolAdd;
   TButton *MoinAdd;
   TButton *T1Add;
   TButton *T2Add;
   TButton *T3Add;
   TSpeedButton *SpeedButton6;
   TLabel *Label13;
   TLabel *Label14;
   TLabel *Label15;
   TLabel *Label16;
   TBevel *Bevel1;
   TBitBtn *BitBtn8;
   TMemo *Memo1;
   TTabSheet *TabSheet3;
   TTreeView *TreeView1;
   TPopupMenu *PopupMenu1;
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
   TImage *Image1;
   TImage *Image2;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Button4Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton4Click(TObject *Sender);
   void __fastcall SpeedButton5Click(TObject *Sender);
   void __fastcall SpeedButton2Click(TObject *Sender);
   void __fastcall SpeedButton3Click(TObject *Sender);
   void __fastcall EmptyTablesClick(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit8KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit9KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit10KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall BitBtn7Click(TObject *Sender);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall KolAddClick(TObject *Sender);
   void __fastcall MoinAddClick(TObject *Sender);
   void __fastcall T1AddClick(TObject *Sender);
   void __fastcall T2AddClick(TObject *Sender);
   void __fastcall T3AddClick(TObject *Sender);
   void __fastcall SpeedButton6Click(TObject *Sender);
   void __fastcall DBGrid3CellClick(TColumn *Column);
   void __fastcall BitBtn8Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N6Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
