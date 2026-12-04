//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <QuickRpt.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <Qrctrls.hpp>
#include <Graphics.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// IDE-managed Components
   TQuickRep *QuickRep1;
   TDataSource *DataSource1;
   TTable *Table1;
   TQRBand *TitleBand1;
   TQRBand *DetailBand1;
   TQRLabel *QRLabel1;
   TQRLabel *QRLabel2;
   TQRLabel *QRLabel3;
   TQRLabel *QRLabel4;
   TQRLabel *QRLabel5;
   TQRDBText *QRDBText1;
   TQRDBText *QRDBText2;
   TQRDBText *QRDBText3;
   TQRBand *SummaryBand1;
   TQRSysData *QRSysData2;
   TQRLabel *QRLabel6;
   TQRLabel *QRLabel7;
   TQRShape *QRShape1;
   TQRShape *QRShape2;
   TQRShape *QRShape3;
   TQRShape *QRShape4;
   TQRImage *QRImage1;
private:	// User declarations
public:		// User declarations
   __fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
