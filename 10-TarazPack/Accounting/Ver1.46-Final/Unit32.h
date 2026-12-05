//---------------------------------------------------------------------------

#ifndef Unit32H
#define Unit32H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <Buttons.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm32 : public TForm
{
__published:	// IDE-managed Components
   TLabel *Label1;
   TComboBox *ComboBox1;
   TComboBox *ComboBox2;
   TLabel *Label2;
   TComboBox *ComboBox3;
   TComboBox *ComboBox4;
   TComboBox *ComboBox5;
   TComboBox *ComboBox6;
   TLabel *Label3;
   TComboBox *ComboBox7;
   TComboBox *ComboBox8;
   TLabel *Label4;
   TComboBox *ComboBox9;
   TComboBox *ComboBox10;
   TLabel *Label5;
   TButton *Button1;
   TBitBtn *BitBtn1;
   TImage *Image1;
   void __fastcall ComboBox3KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox4KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox6KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox8KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox3Change(TObject *Sender);
   void __fastcall ComboBox4Change(TObject *Sender);
   void __fastcall ComboBox6Change(TObject *Sender);
   void __fastcall ComboBox8Change(TObject *Sender);
   void __fastcall ComboBox10Change(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall ComboBox10KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox5KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox7KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox9KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox1Change(TObject *Sender);
   void __fastcall ComboBox2Change(TObject *Sender);
   void __fastcall ComboBox5Change(TObject *Sender);
   void __fastcall ComboBox7Change(TObject *Sender);
   void __fastcall ComboBox9Change(TObject *Sender);
   void __fastcall BitBtn1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
   __fastcall TForm32(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm32 *Form32;
//---------------------------------------------------------------------------
#endif
