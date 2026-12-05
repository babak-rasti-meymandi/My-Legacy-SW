//---------------------------------------------------------------------------

#ifndef Unit35H
#define Unit35H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBGrids.hpp>
#include <Grids.hpp>
#include <ExtCtrls.hpp>
//---------------------------------------------------------------------------
class TForm35 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TEdit *Edit1;
   TButton *Button1;
   TDBGrid *DBGrid1;
   TLabel *Label2;
   TEdit *Edit2;
   TButton *Button2;
   TPanel *Panel1;
   TButton *Button3;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TLabel *Label3;
   TButton *Button4;
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Button4Click(TObject *Sender);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm35(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm35 *Form35;
//---------------------------------------------------------------------------
#endif
