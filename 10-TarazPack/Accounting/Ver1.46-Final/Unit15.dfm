object Form15: TForm15
  Left = 233
  Top = 113
  Width = 189
  Height = 438
  Caption = 'SomorQ Taraz Pars Accounting System'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  OnClose = FormClose
  PixelsPerInch = 96
  TextHeight = 19
  object Label1: TLabel
    Left = 115
    Top = 3
    Width = 44
    Height = 19
    Caption = 'д«г Р—же'
  end
  object Edit1: TEdit
    Left = 2
    Top = 0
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
  object DBGrid1: TDBGrid
    Left = 0
    Top = 60
    Width = 181
    Height = 344
    Align = alBottom
    BiDiMode = bdRightToLeft
    Color = 14719088
    DataSource = Form1.DataSource27
    FixedColor = 8404992
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 1
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clAqua
    TitleFont.Height = -16
    TitleFont.Name = 'Arabic Transparent'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'GroupName'
        Title.Caption = 'д«г Р—же  ”енг е“нде'
        Width = 137
        Visible = True
      end>
  end
end
