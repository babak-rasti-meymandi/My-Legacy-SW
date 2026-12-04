//---------------------------------------------------------------------------

#ifndef Unit6H
#define Unit6H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Qrctrls.hpp>
#include <QuickRpt.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
#include <Graphics.hpp>
//---------------------------------------------------------------------------
class TForm6 : public TForm
{
__published:	// IDE-managed Components
   TQuickRep *QuickRep1;
   TQRBand *TitleBand1;
   TQRLabel *QRLabel1;
   TQRLabel *QRLabel3;
   TQRLabel *QRLabel4;
   TQRBand *DetailBand1;
   TQRDBText *QRDBText6;
   TQRDBText *QRDBText5;
   TQRDBText *QRDBText4;
   TQRDBText *QRDBText1;
   TQRLabel *QRLabel8;
   TQRDBText *QRDBText3;
   TQRBand *SummaryBand1;
   TQRDBText *QRDBText2;
   TQRLabel *QRLabel7;
   TQRShape *QRShape1;
   TQRLabel *QRLabel6;
   TQRLabel *QRLabel2;
   TQRSysData *QRSysData2;
   TQRLabel *QRLabel5;
   TQRLabel *QRLabel10;
        TQRLabel *QRLabel13;
   TQRImage *QRImage1;
private:	// User declarations
public:		// User declarations
   __fastcall TForm6(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm6 *Form6;
//---------------------------------------------------------------------------
#endif
