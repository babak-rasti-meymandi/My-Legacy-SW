//---------------------------------------------------------------------------

#ifndef Unit11H
#define Unit11H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ComCtrls.hpp>
#include <Buttons.hpp>
#include <DBCtrls.hpp>
#include <Mask.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Menus.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm11 : public TForm
{
__published:	// IDE-managed Components
   TPageControl *PageControl1;
   TTabSheet *TabSheet3;
   TTabSheet *TabSheet4;
   TTabSheet *TabSheet6;
   TPanel *Panel3;
   TDBGrid *DBGrid3;
   TDBRadioGroup *DBRadioGroup1;
   TEdit *Edit9;
   TEdit *Edit10;
   TEdit *Edit12;
   TEdit *Edit13;
   TEdit *Edit14;
   TLabel *Label10;
   TLabel *Label11;
   TLabel *Label12;
   TLabel *Label13;
   TLabel *Label14;
   TLabel *Label9;
   TDBNavigator *DBNavigator1;
   TButton *Estehlak;
   TPopupMenu *PopupMenu1;
   TMenuItem *N1;
   TMenuItem *N2;
   TMenuItem *N3;
   TEdit *Edit11;
   TDBGrid *DBGrid1;
   TPanel *Panel1;
   TEdit *Edit1;
   TLabel *Label1;
   TLabel *Label2;
   TEdit *Edit2;
   TRadioGroup *RadioGroup1;
   TRadioGroup *RadioGroup2;
   TPanel *Panel2;
   TLabel *Label3;
   TLabel *Label4;
   TEdit *Edit3;
   TEdit *Edit4;
   TRadioGroup *RadioGroup3;
   TRadioGroup *RadioGroup4;
   TDBGrid *DBGrid2;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TImage *Image1;
   TImage *Image2;
   TImage *Image3;
   void __fastcall Button6Click(TObject *Sender);
   void __fastcall Button5Click(TObject *Sender);
   void __fastcall DBRadioGroup1Change(TObject *Sender);
   void __fastcall Edit9KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit14KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit13KeyPress(TObject *Sender, char &Key);
   void __fastcall EstehlakClick(TObject *Sender);
   void __fastcall N1Click(TObject *Sender);
   void __fastcall N2Click(TObject *Sender);
   void __fastcall N3Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm11(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm11 *Form11;
//---------------------------------------------------------------------------
#endif
