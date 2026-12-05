//---------------------------------------------------------------------------

#ifndef Unit16H
#define Unit16H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
//---------------------------------------------------------------------------
class TForm16 : public TForm
{
__published:	// IDE-managed Components
   TEdit *Edit1;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   TLabel *Label8;
   TEdit *Edit2;
   TComboBox *ComboBox1;
   TComboBox *ComboBox2;
   TComboBox *ComboBox3;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TBitBtn *BitBtn1;
   TButton *Empty;
   TDBGrid *DBGrid1;
   TBitBtn *Mohasebe;
   TBitBtn *BitBtn3;
   TImage *Image1;
   void __fastcall EmptyClick(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall MohasebeClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm16(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm16 *Form16;
//---------------------------------------------------------------------------
#endif
