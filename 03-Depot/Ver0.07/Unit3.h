//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
   TRadioGroup *RadioGroup1;
   TPanel *Panel1;
   TEdit *Edit1;
   TEdit *Edit2;
   TLabel *Label1;
   TLabel *Label2;
   TEdit *Edit3;
   TEdit *Edit4;
   TEdit *Edit5;
   TMemo *Memo1;
   TLabel *Label3;
   TLabel *Label4;
   TLabel *Label5;
   TLabel *Label6;
   TEdit *Edit7;
   TButton *Button1;
   TPanel *Panel2;
   TLabel *Label7;
   TLabel *Label8;
   TLabel *Label9;
   TLabel *Label10;
   TLabel *Label11;
   TLabel *Label12;
   TEdit *Edit8;
   TEdit *Edit9;
   TEdit *Edit10;
   TEdit *Edit11;
   TEdit *Edit12;
   TMemo *Memo2;
   TButton *Button2;
   TComboBox *ComboBox1;
   TEdit *Edit14;
   TLabel *Label13;
   TComboBox *ComboBox2;
   TEdit *Edit15;
   TLabel *Label15;
   TImage *Image1;
   TEdit *Edit16;
   TLabel *Label17;
   void __fastcall Edit3KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit4KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit5KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit7KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit2KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit8KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit9KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit10KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit11KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit12KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall RadioGroup1Click(TObject *Sender);
   void __fastcall Button1Click(TObject *Sender);
   void __fastcall Button2Click(TObject *Sender);
   void __fastcall ComboBox2KeyPress(TObject *Sender, char &Key);
   void __fastcall ComboBox2Change(TObject *Sender);
   void __fastcall ComboBox1Change(TObject *Sender);
   void __fastcall Edit15KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
