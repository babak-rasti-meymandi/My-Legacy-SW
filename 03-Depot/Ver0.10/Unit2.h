//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Menus.hpp>
#include <ExtCtrls.hpp>
#include <Buttons.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// IDE-managed Components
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
   TMenuItem *N18;
   TMenuItem *N19;
   TMenuItem *N20;
   TMenuItem *N21;
   TMenuItem *N22;
   TMenuItem *N23;
   TPanel *Panel1;
   TLabel *Label1;
   TLabel *Label2;
   TPanel *Panel2;
   TEdit *Edit1;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TEdit *Edit2;
   TEdit *Edit3;
   TEdit *Edit4;
   TLabel *Label7;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TDBGrid *DBGrid1;
   TDBGrid *DBGrid2;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn4;
   TBitBtn *BitBtn5;
   TDataSource *DataSource1;
   TTable *CardexTable;
   TDataSource *DataSource2;
   TTable *KalaTable;
   TPopupMenu *PopupMenu1;
   TMenuItem *N24;
   TMenuItem *N25;
   TPopupMenu *PopupMenu2;
   TMenuItem *N26;
   TMenuItem *N27;
   TMenuItem *N28;
   TMenuItem *N29;
   TMenuItem *N30;
   TMenuItem *N31;
   TMenuItem *N32;
   TMenuItem *N33;
   TMenuItem *N34;
   TMenuItem *N35;
   TMenuItem *N36;
   TMenuItem *N37;
   TMenuItem *N38;
   TMenuItem *N39;
   TMenuItem *N40;
   TMenuItem *N41;
   TMenuItem *N42;
   TMenuItem *N43;
   TComboBox *ComboBox1;
   TMenuItem *N44;
   TMenuItem *N45;
   TMenuItem *N46;
   TMenuItem *N47;
   TMenuItem *N48;
   TMenuItem *N49;
   TMenuItem *N50;
   TMenuItem *N51;
   TImage *Image1;
   TLabel *Label8;
   TComboBox *ComboBox2;
   TDataSource *DataSource3;
   TTable *ForushTable;
   TDataSource *DataSource4;
   TTable *ForushandehaTable;
   TMenuItem *tvaknhk1;
   TMenuItem *N52;
   TMenuItem *N53;
   TMenuItem *N54;
   TMenuItem *N55;
   TMenuItem *N56;
   TMenuItem *N57;
   TMenuItem *N58;
   TMenuItem *N59;
   TTable *MojoodyTable;
   TDataSource *DataSource5;
   TComboBox *ComboBox3;
   TLabel *Label9;
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid1CellClick(TColumn *Column);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall N19Click(TObject *Sender);
   void __fastcall N20Click(TObject *Sender);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid1DblClick(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall N14Click(TObject *Sender);
   void __fastcall N47Click(TObject *Sender);
   void __fastcall N50Click(TObject *Sender);
   void __fastcall N48Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N6Click(TObject *Sender);
   void __fastcall ComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall N23Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N52Click(TObject *Sender);
   void __fastcall N53Click(TObject *Sender);
   void __fastcall N54Click(TObject *Sender);
   void __fastcall N57Click(TObject *Sender);
   void __fastcall N59Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall ComboBox3KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
