//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Qrctrls.hpp>
#include <QuickRpt.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
   TQuickRep *QuickRep1;
   TQRBand *QRBand1;
   TQRDBText *avali;
   TQRDBText *dovomi;
   TQRDBText *sevomi;
   TQRDBText *charomi;
   TQRShape *QRShape1;
   TQRBand *QRBand2;
   TQRImage *QRImage2;
   TQRLabel *QRLabel9;
   TQRLabel *QRLabel10;
   TQRLabel *QRLabel11;
   TQRLabel *QRLabel12;
   TQRLabel *QRLabel13;
   TQRSysData *QRSysData2;
   TQRBand *PageFooterBand1;
   TQRLabel *QRLabel14;
   TQRLabel *QRLabel16;
private:	// User declarations
public:		// User declarations
   __fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
