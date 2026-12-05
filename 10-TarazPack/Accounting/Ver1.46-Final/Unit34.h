//---------------------------------------------------------------------------

#ifndef Unit34H
#define Unit34H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
//---------------------------------------------------------------------------
class TForm34 : public TForm
{
__published:	// IDE-managed Components
   TComboBox *ComboBox1;
   TSpeedButton *SpeedButton1;
   TEdit *Edit1;
   TComboBox *ComboBox2;
   TSpeedButton *SpeedButton2;
   TEdit *Edit2;
   TComboBox *ComboBox3;
   TSpeedButton *SpeedButton3;
   TEdit *Edit3;
   TLabel *Label1;
   TLabel *Label2;
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall SpeedButton2Click(TObject *Sender);
   void __fastcall SpeedButton3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm34(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm34 *Form34;
//---------------------------------------------------------------------------
#endif
