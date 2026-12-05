//---------------------------------------------------------------------------

#ifndef Unit4H
#define Unit4H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Menus.hpp>
//---------------------------------------------------------------------------
class TForm4 : public TForm
{
__published:	// IDE-managed Components
   TDBGrid *DBGrid1;
   TPanel *Panel1;
   TButton *Button2;
   TEdit *Edit1;
   TComboBox *ComboBox1;
   TComboBox *ComboBox2;
   TComboBox *ComboBox3;
   TButton *Button1;
   TLabel *Label1;
   TLabel *Label2;
   TPopupMenu *PopupMenu1;
   TMenuItem *RecordCount1;
   TComboBox *ComboBox4;
   TButton *Button3;
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall RecordCount1Click(TObject *Sender);
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall ComboBox1Change(TObject *Sender);
   void __fastcall ComboBox4Change(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm4(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm4 *Form4;
//---------------------------------------------------------------------------
#endif
