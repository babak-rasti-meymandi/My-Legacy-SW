//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Buttons.hpp>
#include <DBCtrls.hpp>
#include <Mask.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// IDE-managed Components
   TPanel *Panel1;
   TLabel *Label1;
   TEdit *Edit1;
   TBitBtn *BitBtn1;
   TDBEdit *DBEdit2;
   TDBEdit *DBEdit3;
   TDBEdit *DBEdit4;
   TDBEdit *DBEdit5;
   TDBEdit *DBEdit6;
   TDBEdit *DBEdit7;
   TDBEdit *DBEdit8;
   TDBEdit *DBEdit9;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TLabel *Label7;
   TLabel *Label9;
   TLabel *Label10;
   TLabel *Label11;
   TLabel *Label2;
   TDBComboBox *DBComboBox1;
   TBitBtn *BitBtn2;
   TBitBtn *BitBtn3;
   TDBEdit *DBEdit1;
   TLabel *Label8;
   TImage *Image1;
   TImage *Image2;
   TLabel *Label12;
   TEdit *Edit2;
   TBitBtn *BitBtn4;
   void __fastcall BitBtn3Click(TObject *Sender);
   void __fastcall DBEdit4KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit3KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit9KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit5KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit6KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit2KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit7KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit8KeyPress(TObject *Sender, char &Key);
   void __fastcall DBComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn2Click(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall DBEdit1KeyPress(TObject *Sender, char &Key);
   void __fastcall BitBtn4Click(TObject *Sender);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
 