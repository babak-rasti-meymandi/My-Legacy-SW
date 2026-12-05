//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Menus.hpp>
#include <Buttons.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <DBCtrls.hpp>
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
   TMenuItem *N13;
   TMenuItem *N14;
   TMenuItem *N15;
   TMenuItem *N16;
   TMenuItem *N17;
   TGroupBox *GroupBox1;
   TDBGrid *DBGrid1;
   TMenuItem *N22;
   TMenuItem *N23;
   TMenuItem *N24;
   TMenuItem *N25;
   TMenuItem *N26;
   TMenuItem *N28;
   TMenuItem *N32;
   TMenuItem *N34;
   TMenuItem *N35;
   TMenuItem *N36;
   TMenuItem *N37;
   TMenuItem *N38;
   TMenuItem *N39;
   TMenuItem *N40;
   TMenuItem *N41;
   TMenuItem *N42;
   TMenuItem *N44;
   TMenuItem *N45;
   TMenuItem *N46;
   TMenuItem *N47;
   TMenuItem *N50;
   TMenuItem *N51;
   TMenuItem *N52;
   TMenuItem *N30;
   TMenuItem *N31;
   TDBGrid *DBGrid3;
   TPopupMenu *PopupMenu1;
   TMenuItem *N54;
   TMenuItem *N55;
   TMenuItem *N56;
   TMenuItem *N59;
   TImage *Image1;
   TMenuItem *N60;
   TMenuItem *N61;
   TPopupMenu *PopupMenu2;
   TMenuItem *N62;
   TMenuItem *N63;
   TMenuItem *N67;
   TMenuItem *N69;
   TMenuItem *N70;
   TMenuItem *N71;
   TMenuItem *N72;
   TMenuItem *N73;
   TMenuItem *N74;
   TListBox *ListBox1;
   TMenuItem *N57;
   TMenuItem *N58;
   TMenuItem *N75;
   TMenuItem *N76;
   TMenuItem *N77;
   TMenuItem *N78;
   TMenuItem *N79;
   TMenuItem *N80;
   TMenuItem *N81;
   TDBGrid *DBGrid2;
   TDBGrid *DBGrid4;
   TMenuItem *N27;
   TMenuItem *N82;
   TMenuItem *N83;
   TButton *LookForMojoody;
   TMenuItem *N12;
   TMenuItem *N29;
   TMenuItem *N53;
   TMenuItem *N64;
   TMenuItem *N68;
   TMenuItem *N84;
   TMenuItem *God;
   TMenuItem *N65;
   TMenuItem *hvn1;
   TMenuItem *N85;
   TMenuItem *N86;
   TMenuItem *N87;
   TMenuItem *khodamani1;
   TMenuItem *N88;
   TMenuItem *N89;
   TMenuItem *N90;
   TPanel *Panel1;
   TEdit *Edit1;
   TLabel *Label1;
   TEdit *Edit2;
   TLabel *Label2;
   TLabel *Label3;
   TEdit *Edit3;
   TComboBox *ComboBox2;
   TEdit *Edit14;
   TLabel *Label12;
   TComboBox *ComboBox1;
   TLabel *Label4;
   TLabel *Label6;
   TEdit *Edit6;
   TLabel *Label11;
   TEdit *Edit13;
   TEdit *Edit12;
   TLabel *Label10;
   TEdit *Edit11;
   TLabel *Label9;
   TEdit *Edit10;
   TLabel *Label8;
   TLabel *Label5;
   TComboBox *ComboBox3;
   TLabel *Label7;
   TComboBox *ComboBox4;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TBitBtn *BitBtn6;
   TBitBtn *BitBtn5;
   TBitBtn *BitBtn4;
   TMemo *Memo1;
   TImage *Image2;
   TBitBtn *BitBtn7;
   TBitBtn *BitBtn8;
   TBevel *Bevel1;
   TButton *Button1;
   TMenuItem *N33;
   TMenuItem *N10;
   TMenuItem *N11;
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit6KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit10KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit13KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit14KeyPress(TObject *Sender, char &Key);
   void __fastcall N14Click(TObject *Sender);
   void __fastcall N47Click(TObject *Sender);
   void __fastcall N52Click(TObject *Sender);
   void __fastcall N40Click(TObject *Sender);
   void __fastcall N41Click(TObject *Sender);
   void __fastcall N15Click(TObject *Sender);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBGrid3CellClick(TColumn *Column);
   void __fastcall DBGrid3DblClick(TObject *Sender);
   void __fastcall N59Click(TObject *Sender);
   void __fastcall ComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall N62Click(TObject *Sender);
   void __fastcall N63Click(TObject *Sender);
   void __fastcall N64Click(TObject *Sender);
   void __fastcall GodClick(TObject *Sender);
   void __fastcall N66Click(TObject *Sender);
   void __fastcall N69Click(TObject *Sender);
   void __fastcall N70Click(TObject *Sender);
   void __fastcall N71Click(TObject *Sender);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall BitBtn5Click(TObject *Sender);
   void __fastcall BitBtn6Click(TObject *Sender);
   void __fastcall N72Click(TObject *Sender);
   void __fastcall N28Click(TObject *Sender);
   void __fastcall N74Click(TObject *Sender);
   void __fastcall N42Click(TObject *Sender);
   void __fastcall ListBox1DblClick(TObject *Sender);
   void __fastcall N58Click(TObject *Sender);
   void __fastcall N78Click(TObject *Sender);
   void __fastcall N80Click(TObject *Sender);
   void __fastcall N81Click(TObject *Sender);
   void __fastcall N75Click(TObject *Sender);
   void __fastcall N77Click(TObject *Sender);
   void __fastcall N82Click(TObject *Sender);
   void __fastcall N34Click(TObject *Sender);
   void __fastcall N35Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N83Click(TObject *Sender);
   void __fastcall ListBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall N31Click(TObject *Sender);
   void __fastcall LookForMojoodyClick(TObject *Sender);
   void __fastcall N29Click(TObject *Sender);
   void __fastcall N32Click(TObject *Sender);
   void __fastcall FormActivate(TObject *Sender);
   void __fastcall N84Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N53Click(TObject *Sender);
   void __fastcall N68Click(TObject *Sender);
   void __fastcall N25Click(TObject *Sender);
   void __fastcall N17Click(TObject *Sender);
   void __fastcall Edit3Enter(TObject *Sender);
   void __fastcall hvn1Click(TObject *Sender);
   void __fastcall N87Click(TObject *Sender);
   void __fastcall N88Click(TObject *Sender);
   void __fastcall N89Click(TObject *Sender);
   void __fastcall N90Click(TObject *Sender);
   void __fastcall ComboBox3KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox4KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn7Click(TObject *Sender);
   void __fastcall N36Click(TObject *Sender);
   void __fastcall N37Click(TObject *Sender);
   void __fastcall N85Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall N56Click(TObject *Sender);
   void __fastcall N54Click(TObject *Sender);
   void __fastcall N55Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
