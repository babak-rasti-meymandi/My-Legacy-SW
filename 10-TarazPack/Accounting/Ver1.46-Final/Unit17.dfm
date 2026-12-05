object Form17: TForm17
  Left = 213
  Top = 126
  BorderStyle = bsSingle
  Caption = 'SimorQ Taraz Accounting Software'
  ClientHeight = 315
  ClientWidth = 485
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  OnActivate = FormActivate
  PixelsPerInch = 96
  TextHeight = 19
  object Label1: TLabel
    Left = 0
    Top = 0
    Width = 485
    Height = 18
    Align = alTop
    BiDiMode = bdRightToLeft
    Caption = '  À»  „ÊÃÊœÌ ﬂ«·« Å«Ì«‰ œÊ—Â'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentBiDiMode = False
    ParentFont = False
  end
  object Label2: TLabel
    Left = 420
    Top = 32
    Width = 34
    Height = 19
    Caption = 'ﬂœ ﬂ«·«'
  end
  object Label3: TLabel
    Left = 420
    Top = 60
    Width = 37
    Height = 19
    Caption = '‰«„ ﬂ«·«'
  end
  object Label4: TLabel
    Left = 239
    Top = 33
    Width = 53
    Height = 19
    Caption = ' ⁄œ«œ „«‰œÂ'
  end
  object Edit1: TEdit
    Left = 304
    Top = 29
    Width = 109
    Height = 27
    Color = 14719088
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 0
    OnKeyPress = Edit1KeyPress
  end
  object Edit2: TEdit
    Left = 123
    Top = 58
    Width = 290
    Height = 27
    Color = 14719088
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 1
  end
  object Edit3: TEdit
    Left = 123
    Top = 29
    Width = 110
    Height = 27
    Color = 14719088
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 2
    OnKeyPress = Edit3KeyPress
  end
  object DBGrid1: TDBGrid
    Left = 0
    Top = 94
    Width = 485
    Height = 221
    Align = alBottom
    BiDiMode = bdRightToLeft
    Color = 14719088
    DataSource = Form1.DataSource26
    FixedColor = 16744448
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 3
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clYellow
    TitleFont.Height = -16
    TitleFont.Name = 'Arabic Transparent'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'Code'
        Title.Caption = 'ﬂœ ﬂ«·«'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Name'
        Title.Caption = '‰«„ ﬂ«·«'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tedad'
        Title.Caption = ' ⁄œ«œ „«‰œÂ Å«Ì«‰ œÊ—Â'
        Width = 149
        Visible = True
      end>
  end
  object DBNavigator1: TDBNavigator
    Left = 7
    Top = 0
    Width = 210
    Height = 23
    DataSource = Form1.DataSource26
    TabOrder = 4
  end
  object BitBtn1: TBitBtn
    Left = 7
    Top = 60
    Width = 110
    Height = 22
    Caption = '«÷«›Â »Â ÃœÊ·'
    TabOrder = 5
    OnClick = BitBtn1Click
  end
  object DataSource1: TDataSource
    DataSet = Table1
    Left = 16
    Top = 40
  end
  object Table1: TTable
    TableName = 'kardex.db'
    Left = 48
    Top = 40
  end
end
