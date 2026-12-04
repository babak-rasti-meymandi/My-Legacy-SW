//---------------------------------------------------------------------------

#ifndef Unit6LofoFormH
#define Unit6LofoFormH
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <MPlayer.hpp>
//---------------------------------------------------------------------------
class TLogoForm : public TForm
{
__published:	// IDE-managed Components
   TImage *Image1;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   void __fastcall Image1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TLogoForm(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TLogoForm *LogoForm;
//---------------------------------------------------------------------------
#endif
