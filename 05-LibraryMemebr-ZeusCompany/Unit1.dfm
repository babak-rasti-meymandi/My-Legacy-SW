object Form1: TForm1
  Left = 246
  Top = 146
  BorderStyle = bsSingle
  Caption = 'Login to Library'
  ClientHeight = 283
  ClientWidth = 472
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 22
  object Label1: TLabel
    Left = 312
    Top = 16
    Width = 142
    Height = 29
    Caption = '‰—„ «›“«— ò «»Œ«‰Â'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Arial'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label2: TLabel
    Left = 288
    Top = 92
    Width = 65
    Height = 22
    Caption = '‰«„ ò«—»—Ì'
  end
  object Label3: TLabel
    Left = 288
    Top = 125
    Width = 61
    Height = 22
    Caption = '—„“ ⁄»Ê—'
  end
  object Bevel1: TBevel
    Left = 128
    Top = 80
    Width = 241
    Height = 113
  end
  object ComboBox1: TComboBox
    Left = 136
    Top = 88
    Width = 145
    Height = 30
    ItemHeight = 22
    TabOrder = 0
    Text = '«‰ Œ«» ò‰Ìœ'
    OnKeyPress = ComboBox1KeyPress
  end
  object Edit1: TEdit
    Left = 136
    Top = 120
    Width = 145
    Height = 30
    PasswordChar = '#'
    TabOrder = 1
    Text = 'Edit1'
    OnKeyPress = Edit1KeyPress
  end
  object Button1: TButton
    Left = 136
    Top = 152
    Width = 145
    Height = 33
    Caption = 'Ê—Êœ'
    TabOrder = 2
    OnClick = Button1Click
  end
  object DataSource1: TDataSource
    DataSet = Table1
    Left = 80
    Top = 40
  end
  object Table1: TTable
    Active = True
    TableName = 'up.db'
    Left = 120
    Top = 40
  end
end
