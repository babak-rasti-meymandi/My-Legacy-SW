//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <Mask.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <Buttons.hpp>
#include <DBCtrls.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// IDE-managed Components
   TDBGrid *DBGrid1;
   TButton *Button1;
   TButton *Button2;
   TButton *Button4;
   TButton *Button5;
   TButton *Button7;
   TMaskEdit *MaskEdit1;
   TButton *Button3;
   TButton *Button6;
   TLabel *Label1;
   TCheckBox *CheckBox1;
   TImage *Image1;
   TImage *Image2;
   TSpeedButton *SpeedButton1;
   TDBNavigator *DBNavigator1;
   void __fastcall FormActivate(TObject *Sender);
   void __fastcall MaskEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Button7Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall Button4Click(TObject *Sender);
   void __fastcall Button5Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall Button6Click(TObject *Sender);
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall CheckBox1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
 