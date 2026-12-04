//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <jpeg.hpp>
#include <Buttons.hpp>
#include <Db.hpp>
#include <DBTables.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
   TButton *FileHealth;
   TButton *RunRight;
   TButton *RunTimesRight;
   TButton *DateConvert;
   TButton *EventLogger;
   TButton *UserChecking;
   TImage *Image1;
   TSpeedButton *SpeedButton1;
   TEdit *Edit1;
   TComboBox *ComboBox1;
   TLabel *Label1;
   TLabel *Label2;
   TLabel *Label3;
   TLabel *Label4;
   TEdit *Edit2;
   TDataSource *DataSource1;
   TTable *UsersTable;
   void __fastcall SpeedButton1Click(TObject *Sender);
   void __fastcall FileHealthClick(TObject *Sender);
   void __fastcall RunRightClick(TObject *Sender);
   void __fastcall RunTimesRightClick(TObject *Sender);
   void __fastcall DateConvertClick(TObject *Sender);
   void __fastcall EventLoggerClick(TObject *Sender);
   void __fastcall UserCheckingClick(TObject *Sender);
   void __fastcall ComboBox1KeyPress(TObject *Sender, char &Key);
   void __fastcall Edit1KeyPress(TObject *Sender, char &Key);
private:	// User declarations
public:		// User declarations
   __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
