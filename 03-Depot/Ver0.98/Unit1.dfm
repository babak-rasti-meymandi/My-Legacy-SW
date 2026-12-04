object Form1: TForm1
  Left = 193
  Top = 108
  BorderStyle = bsDialog
  Caption = 'Simorq Taraz Pars Softwares'
  ClientHeight = 300
  ClientWidth = 446
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poDesktopCenter
  OnClose = FormClose
  PixelsPerInch = 96
  TextHeight = 19
  object Label1: TLabel
    Left = 146
    Top = 36
    Width = 280
    Height = 25
    Caption = '‰—„ «›“«— «‰»«— œ«—Ì ”Å‰œ „Ì‰ÊÌ Å«—”'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -21
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    Transparent = True
  end
  object Bevel1: TBevel
    Left = 58
    Top = 80
    Width = 290
    Height = 124
  end
  object Label2: TLabel
    Left = 87
    Top = 94
    Width = 63
    Height = 19
    Caption = '85-7-20'
    Transparent = True
  end
  object Label3: TLabel
    Left = 176
    Top = 94
    Width = 31
    Height = 19
    Caption = '«„—Ê“'
    Transparent = True
  end
  object Label4: TLabel
    Left = 5
    Top = 248
    Width = 330
    Height = 38
    Caption = 
      '«” ›«œÂ «“ «Ì‰ ‰—„ «›“«— »œÊ‰ „ÃÊ“ ﬂ »Ì ‰«‘— „„‰Ê⁄ «”  Ê ﬁ«»· ÅÌ' +
      'êÌ—Ì ﬁ÷«ÌÌ „Ì »«‘œ'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    Transparent = True
    WordWrap = True
  end
  object Label5: TLabel
    Left = 112
    Top = 236
    Width = 109
    Height = 18
    Caption = '‘„«—Â ”—Ì«·  : 001'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clGreen
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    Transparent = True
  end
  object Label6: TLabel
    Left = 198
    Top = 209
    Width = 91
    Height = 18
    Caption = '‰ê«—‘ Ìﬂ„ 1386'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    Transparent = True
  end
  object Label7: TLabel
    Left = 201
    Top = 224
    Width = 103
    Height = 18
    Caption = 'Ver1.00:860605'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = []
    ParentFont = False
    Transparent = True
  end
  object BitBtn1: TBitBtn
    Left = 232
    Top = 90
    Width = 109
    Height = 29
    Caption = 'Ê—Êœ'
    TabOrder = 2
    OnClick = BitBtn1Click
  end
  object BitBtn2: TBitBtn
    Left = 232
    Top = 127
    Width = 109
    Height = 29
    Caption = ' ⁄„Ì—'
    TabOrder = 3
  end
  object BitBtn3: TBitBtn
    Left = 232
    Top = 163
    Width = 109
    Height = 29
    Caption = 'Œ—ÊÃ'
    TabOrder = 4
    OnClick = BitBtn3Click
  end
  object ComboBox1: TComboBox
    Left = 80
    Top = 114
    Width = 131
    Height = 27
    Color = clWhite
    ItemHeight = 19
    TabOrder = 0
    Text = '‰«„ ﬂ«—»—Ì'
    OnKeyPress = ComboBox1KeyPress
  end
  object Edit1: TEdit
    Left = 80
    Top = 143
    Width = 131
    Height = 27
    Color = clWhite
    PasswordChar = '#'
    TabOrder = 1
    Text = 'Edit1'
    OnKeyPress = Edit1KeyPress
  end
  object Button1: TButton
    Left = 343
    Top = 19
    Width = 68
    Height = 23
    Caption = 'Lock !!'
    TabOrder = 5
    Visible = False
    OnClick = Button1Click
  end
  object DataSource1: TDataSource
    DataSet = Table1
  end
  object DataSource7: TDataSource
    DataSet = Table7
    Top = 32
  end
  object Table1: TTable
    TableName = 'kardex.db'
    Left = 32
  end
  object Table7: TTable
    TableName = 'kmk.db'
    Left = 32
    Top = 32
  end
  object DataSource17: TDataSource
    DataSet = Table17
    Top = 64
  end
  object DataSource18: TDataSource
    DataSet = Table18
    Top = 88
  end
  object Table17: TTable
    TableName = 'dpers.DB'
    Left = 32
    Top = 64
  end
  object Table18: TTable
    TableName = 'amanira.db'
    Left = 32
    Top = 88
  end
  object DataSource19: TDataSource
    DataSet = Table19
    Top = 112
  end
  object DataSource20: TDataSource
    DataSet = Table20
    Top = 144
  end
  object Table19: TTable
    TableName = 'mojoody.DB'
    Left = 32
    Top = 112
  end
  object Table20: TTable
    TableName = 'anbarha.db'
    Left = 32
    Top = 144
  end
  object DataSource21: TDataSource
    DataSet = Table21
    Top = 168
  end
  object Table21: TTable
    TableName = 'users.db'
    Left = 32
    Top = 168
  end
  object NMMSGServ1: TNMMSGServ
    Port = 6711
    ReportLevel = 0
    Left = 456
    Top = 8
  end
end
