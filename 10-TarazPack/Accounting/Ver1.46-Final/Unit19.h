//---------------------------------------------------------------------------

#ifndef Unit19H
#define Unit19H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <DBCtrls.hpp>
#include <DBGrids.hpp>
#include <ExtCtrls.hpp>
#include <Grids.hpp>
#include <Menus.hpp>
#include <ComCtrls.hpp>
#include <Buttons.hpp>
#include <jpeg.hpp>
#include <DBTables.hpp>
#include <Db.hpp>
//---------------------------------------------------------------------------
class TForm19 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TRadioGroup *RadioGroup1;
   TPanel *Panel1;
   TPanel *Panel2;
   TPanel *Panel3;
   TLabel *Label6;
   TLabel *Label7;
   TImage *Image1;
   TBitBtn *BitBtn1;
   TBitBtn *BitBtn2;
   TButton *Button3;
   TButton *Button1;
   TLabel *Label8;
   TLabel *Label9;
   TEdit *Edit4;
   TEdit *Edit1;
   TEdit *Edit2;
   TEdit *Edit5;
   TEdit *Edit3;
   TEdit *Edit6;
   TLabel *Label3;
   TLabel *Label2;
   TLabel *Label11;
   TLabel *Label10;
   TLabel *Label4;
   TComboBox *ComboBox1;
   TLabel *Label5;
   TBatchMove *BatchMove1;
   TDataSource *DataSource1;
   TTable *Table1;
   TComboBox *ComboBox2;
   TEdit *Edit7;
   TEdit *Edit8;
   TBitBtn *BitBtn3;
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button3Click(TObject *Sender);
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall Edit7KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit8KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm19(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm19 *Form19;
//---------------------------------------------------------------------------
#endif
