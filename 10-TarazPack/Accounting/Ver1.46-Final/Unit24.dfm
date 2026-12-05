object Form24: TForm24
  Left = 215
  Top = 118
  BorderStyle = bsDialog
  Caption = 'T2'
  ClientHeight = 424
  ClientWidth = 479
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 19
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 479
    Height = 26
    Align = alTop
    TabOrder = 0
    object BitBtn1: TBitBtn
      Left = 344
      Top = 2
      Width = 130
      Height = 22
      Caption = '»«“ê‘ '
      Font.Charset = ARABIC_CHARSET
      Font.Color = clNavy
      Font.Height = -15
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 0
      OnClick = BitBtn1Click
    end
    object BitBtn2: TBitBtn
      Left = 2
      Top = 2
      Width = 300
      Height = 22
      Caption = '—œÌ› Â«Ì œ› —  ›÷Ì·Ì œÊ„'
      Font.Charset = ARABIC_CHARSET
      Font.Color = clNavy
      Font.Height = -15
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 1
      OnClick = BitBtn2Click
    end
  end
  object DBGrid1: TDBGrid
    Left = 0
    Top = 26
    Width = 479
    Height = 398
    Align = alClient
    BiDiMode = bdRightToLeft
    Color = 14719088
    DataSource = Form1.DataSource19
    FixedColor = clNavy
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 1
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clYellow
    TitleFont.Height = -16
    TitleFont.Name = 'Arabic Transparent'
    TitleFont.Style = [fsBold]
    OnDblClick = DBGrid1DblClick
    Columns = <
      item
        Expanded = False
        FieldName = 'Code'
        Title.Caption = 'ﬂœ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Name'
        Title.Caption = '‰«„'
        Visible = True
      end>
  end
end
