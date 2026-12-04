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
#include <DBGrids.hpp>
#include <Grids.hpp>
//---------------------------------------------------------------------------
class TForm4 : public TForm
{
__published:	// IDE-managed Components
   TGroupBox *GroupBox1;
   TRadioGroup *RadioGroup1;
   TEdit *Edit1;
   TButton *Button1;
   TLabel *Label1;
   TLabel *Label2;
   TComboBox *ComboBox1;
   TComboBox *ComboBox2;
   TDBGrid *DBGrid1;
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall ComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall ComboBox1Click(TObject *Sender);
   void __fastcall DBGrid1CellClick(TColumn *Column);
private:	// User declarations
public:		// User declarations
   __fastcall TForm4(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm4 *Form4;
//---------------------------------------------------------------------------
#endif
 