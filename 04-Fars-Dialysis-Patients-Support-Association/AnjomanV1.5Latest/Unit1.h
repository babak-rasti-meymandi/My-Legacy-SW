//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Menus.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <ComCtrls.hpp>
#include <Dialogs.hpp>
#include <DBCtrls.hpp>
#include <ExtCtrls.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include "SUISkinEngine.hpp"
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
   TMainMenu *MainMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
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
   TMenuItem *N45;
   TMenuItem *N46;
   TMenuItem *N47;
   TMenuItem *N48;
   TMenuItem *N49;
   TMenuItem *N50;
   TMenuItem *N51;
   TMenuItem *N52;
   TMenuItem *N53;
   TMenuItem *N54;
   TMenuItem *N55;
   TMenuItem *N56;
   TMenuItem *N57;
   TMenuItem *N58;
   TMenuItem *N59;
   TMenuItem *N60;
   TMenuItem *N61;
   TMenuItem *N62;
   TMenuItem *N63;
   TMenuItem *N64;
   TMenuItem *N65;
   TMenuItem *N66;
   TMenuItem *N43;
   TMenuItem *N44;
   TMenuItem *N67;
   TMenuItem *N68;
   TMenuItem *N69;
   TMenuItem *N70;
   TMenuItem *N71;
   TDataSource *DataSource1;
   TTable *Table1;
   TStatusBar *StatusBar1;
   TPrinterSetupDialog *PrinterSetupDialog1;
   TPrintDialog *PrintDialog1;
   TOpenDialog *OpenDialog1;
   TSaveDialog *SaveDialog1;
   TDBNavigator *DBNavigator1;
   TDBGrid *DBGrid1;
   TMenuItem *N72;
   TPopupMenu *PopupMenu1;
   TMenuItem *PreviewForPrinting1;
   TMenuItem *N30;
   TMenuItem *N73;
   TMenuItem *N74;
   TMenuItem *N75;
   TMenuItem *N76;
   TMenuItem *N77;
   TMenuItem *N78;
   TMenuItem *N79;
   TDataSource *DataSource2;
   TTable *Table2;
   TMenuItem *N4;
   TDataSource *DataSource3;
   TTable *Table3;
   TBatchMove *BatchMove1;
   TMenuItem *N5;
   TMenuItem *N6;
   TMenuItem *N7;
   TMenuItem *N80;
   TsuiSkinEngine *suiSkinEngine1;
   void __fastcall N9Click(TObject *Sender);
   void __fastcall N10Click(TObject *Sender);
   void __fastcall N11Click(TObject *Sender);
   void __fastcall N13Click(TObject *Sender);
   void __fastcall N14Click(TObject *Sender);
   void __fastcall N71Click(TObject *Sender);
   void __fastcall N18Click(TObject *Sender);
   void __fastcall N19Click(TObject *Sender);
   void __fastcall N20Click(TObject *Sender);
   void __fastcall N21Click(TObject *Sender);
   void __fastcall N22Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
   void __fastcall N28Click(TObject *Sender);
   void __fastcall N24Click(TObject *Sender);
   void __fastcall N25Click(TObject *Sender);
   void __fastcall N26Click(TObject *Sender);
   void __fastcall N48Click(TObject *Sender);
   void __fastcall N49Click(TObject *Sender);
   void __fastcall N50Click(TObject *Sender);
   void __fastcall N57Click(TObject *Sender);
   void __fastcall PreviewForPrinting1Click(TObject *Sender);
   void __fastcall N61Click(TObject *Sender);
   void __fastcall N53Click(TObject *Sender);
   void __fastcall N54Click(TObject *Sender);
   void __fastcall N58Click(TObject *Sender);
   void __fastcall N59Click(TObject *Sender);
   void __fastcall N62Click(TObject *Sender);
   void __fastcall N63Click(TObject *Sender);
   void __fastcall N55Click(TObject *Sender);
   void __fastcall N56Click(TObject *Sender);
   void __fastcall N64Click(TObject *Sender);
   void __fastcall N65Click(TObject *Sender);
   void __fastcall N66Click(TObject *Sender);
   void __fastcall N36Click(TObject *Sender);
   void __fastcall N37Click(TObject *Sender);
   void __fastcall N38Click(TObject *Sender);
   void __fastcall N39Click(TObject *Sender);
   void __fastcall N40Click(TObject *Sender);
   void __fastcall N41Click(TObject *Sender);
   void __fastcall N42Click(TObject *Sender);
   void __fastcall N45Click(TObject *Sender);
   void __fastcall N46Click(TObject *Sender);
   void __fastcall N43Click(TObject *Sender);
   void __fastcall N44Click(TObject *Sender);
   void __fastcall N67Click(TObject *Sender);
   void __fastcall N73Click(TObject *Sender);
   void __fastcall N69Click(TObject *Sender);
   void __fastcall N52Click(TObject *Sender);
   void __fastcall N77Click(TObject *Sender);
   void __fastcall N78Click(TObject *Sender);
   void __fastcall N79Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall DBGrid1DblClick(TObject *Sender);
   void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
   void __fastcall N4Click(TObject *Sender);
   void __fastcall N7Click(TObject *Sender);
   void __fastcall N80Click(TObject *Sender);
   void __fastcall N5Click(TObject *Sender);
   void __fastcall N16Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
