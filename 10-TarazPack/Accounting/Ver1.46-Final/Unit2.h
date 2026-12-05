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
#include <jpeg.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <ComCtrls.hpp>
#include <Dialogs.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// IDE-managed Components
   TMainMenu *MainMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TMenuItem *N9;
   TMenuItem *N10;
   TMenuItem *N11;
   TMenuItem *N12;
   TMenuItem *N13;
   TMenuItem *N14;
   TMenuItem *N15;
   TMenuItem *N16;
   TMenuItem *N18;
   TMenuItem *N22;
   TMenuItem *N23;
   TMenuItem *N24;
   TMenuItem *N20;
   TMenuItem *N26;
   TMenuItem *N27;
   TMenuItem *N28;
   TMenuItem *N29;
   TMenuItem *N30;
   TMenuItem *N31;
   TMenuItem *N32;
   TMenuItem *N33;
   TMenuItem *N34;
   TMenuItem *N40;
   TMenuItem *N41;
   TMenuItem *N46;
   TMenuItem *N47;
   TMenuItem *N48;
   TMenuItem *N49;
   TMenuItem *N50;
   TMenuItem *N52;
   TMenuItem *N53;
   TMenuItem *N54;
   TMenuItem *N55;
   TMenuItem *N60;
   TMenuItem *N61;
   TMenuItem *N62;
   TMenuItem *N63;
   TMenuItem *N65;
   TMenuItem *N66;
   TImage *Image1;
   TMenuItem *N82;
   TMenuItem *N83;
   TMenuItem *N108;
   TMenuItem *N109;
   TMenuItem *N115;
   TMenuItem *N116;
   TMenuItem *N117;
   TMenuItem *N118;
   TMenuItem *N120;
   TMenuItem *N121;
   TMenuItem *N122;
   TMenuItem *N127;
   TMenuItem *N128;
   TMenuItem *N172;
   TMenuItem *N119;
   TMenuItem *N123;
   TMenuItem *N135;
   TMenuItem *N138;
   TMenuItem *N140;
   TMenuItem *N141;
   TMenuItem *N216;
   TMenuItem *N316;
   TMenuItem *N56;
   TMenuItem *N57;
   TMenuItem *N142;
   TMenuItem *N143;
   TMenuItem *N51;
   TButton *RoozT3ToGoz;
   TMenuItem *N68;
   TStatusBar *StatusBar1;
   TMenuItem *N35;
   TMenuItem *N36;
   TMenuItem *N37;
   TMenuItem *N38;
   TMenuItem *N58;
   TMenuItem *N67;
   TMenuItem *N90;
   TMenuItem *N39;
   TMenuItem *N91;
   TMenuItem *N92;
   TMenuItem *N93;
   TMenuItem *N45;
   TMenuItem *N74;
   TMenuItem *N80;
   TMenuItem *N81;
   TMenuItem *N94;
   TMenuItem *N95;
   TBatchMove *BatchMove1;
   TOpenDialog *OpenDialog1;
   TMenuItem *N4;
   TMenuItem *N5;
   TMenuItem *N6;
   TMenuItem *N7;
   TMenuItem *N8;
   TMenuItem *N17;
   TMenuItem *N21;
   TMenuItem *N59;
   TMenuItem *N69;
   TMenuItem *N70;
   TMenuItem *N71;
   TMenuItem *N76;
   TMenuItem *N77;
   TMenuItem *N78;
   TMenuItem *N79;
   TMenuItem *N19;
   TMenuItem *N64;
   TMenuItem *N84;
   TMenuItem *N85;
   TLabel *Label1;
   TMenuItem *N86;
   TMenuItem *N25;
   TMenuItem *N42;
        void __fastcall N62Click(TObject *Sender);
   void __fastcall N60Click(TObject *Sender);
   void __fastcall N61Click(TObject *Sender);
   void __fastcall N40Click(TObject *Sender);
   void __fastcall N24Click(TObject *Sender);
   void __fastcall N46Click(TObject *Sender);
   void __fastcall N47Click(TObject *Sender);
   void __fastcall N49Click(TObject *Sender);
   void __fastcall N48Click(TObject *Sender);
   void __fastcall N50Click(TObject *Sender);
   void __fastcall N135Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall N123Click(TObject *Sender);
   void __fastcall N23Click(TObject *Sender);
   void __fastcall N138Click(TObject *Sender);
   void __fastcall N34Click(TObject *Sender);
   void __fastcall N140Click(TObject *Sender);
   void __fastcall N57Click(TObject *Sender);
   void __fastcall N142Click(TObject *Sender);
   void __fastcall N143Click(TObject *Sender);
   void __fastcall N52Click(TObject *Sender);
   void __fastcall N53Click(TObject *Sender);
   void __fastcall N141Click(TObject *Sender);
   void __fastcall N216Click(TObject *Sender);
   void __fastcall N316Click(TObject *Sender);
   void __fastcall N51Click(TObject *Sender);
   void __fastcall RoozT3ToGozClick(TObject *Sender);
   void __fastcall N83Click(TObject *Sender);
   void __fastcall N32Click(TObject *Sender);
   void __fastcall N15Click(TObject *Sender);
   void __fastcall N16Click(TObject *Sender);
   void __fastcall N18Click(TObject *Sender);
   void __fastcall N38Click(TObject *Sender);
   void __fastcall N36Click(TObject *Sender);
   void __fastcall N37Click(TObject *Sender);
   void __fastcall N67Click(TObject *Sender);
   void __fastcall N55Click(TObject *Sender);
   void __fastcall N63Click(TObject *Sender);
   void __fastcall N93Click(TObject *Sender);
   void __fastcall N45Click(TObject *Sender);
   void __fastcall N80Click(TObject *Sender);
   void __fastcall N91Click(TObject *Sender);
   void __fastcall N95Click(TObject *Sender);
   void __fastcall N94Click(TObject *Sender);
   void __fastcall N81Click(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall N74Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N6Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall N8Click(TObject *Sender);
   void __fastcall N17Click(TObject *Sender);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N69Click(TObject *Sender);
   void __fastcall N64Click(TObject *Sender);
   void __fastcall N84Click(TObject *Sender);
   void __fastcall N70Click(TObject *Sender);
   void __fastcall N71Click(TObject *Sender);
   void __fastcall N76Click(TObject *Sender);
   void __fastcall N77Click(TObject *Sender);
   void __fastcall N85Click(TObject *Sender);
   void __fastcall N92Click(TObject *Sender);
   void __fastcall N86Click(TObject *Sender);
   void __fastcall N65Click(TObject *Sender);
   void __fastcall N25Click(TObject *Sender);
   void __fastcall N42Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
