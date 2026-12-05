//---------------------------------------------------------------------------

#ifndef Unit4H
#define Unit4H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <QuickRpt.hpp>
#include <Qrctrls.hpp>
//---------------------------------------------------------------------------
class TForm4 : public TForm
{
__published:	// IDE-managed Components
   TQuickRep *QuickRep1;
   TQRBand *DetailBand1;
   TQRBand *PageFooterBand1;
   TQRBand *PageHeaderBand1;
   TQRBand *SummaryBand1;
   TQRBand *TitleBand1;
   TQRLabel *QRLabel1;
   TQRLabel *QRLabel2;
   TQRLabel *QRLabel3;
   TQRLabel *QRLabel4;
   TQRLabel *QRLabel5;
   TQRLabel *QRLabel6;
   TQRLabel *QRLabel7;
   TQRDBText *QRDBText1;
   TQRDBText *QRDBText2;
   TQRDBText *QRDBText3;
   TQRDBText *QRDBText4;
   TQRSysData *QRSysData1;
   TQRSysData *QRSysData2;
   TQRLabel *QRLabel8;
   TQRSysData *QRSysData3;
   TQRLabel *QRLabel9;
   TQRDBText *QRDBText5;
private:	// User declarations
public:		// User declarations
   __fastcall TForm4(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm4 *Form4;
//---------------------------------------------------------------------------
#endif
