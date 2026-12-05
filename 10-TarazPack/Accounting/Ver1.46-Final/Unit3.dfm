object Form3: TForm3
  Left = 189
  Top = 111
  BorderStyle = bsDialog
  Caption = 'œ› — ﬂ·'
  ClientHeight = 424
  ClientWidth = 479
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  OnClose = FormClose
  PixelsPerInch = 96
  TextHeight = 19
  object DBGrid1: TDBGrid
    Left = 0
    Top = 26
    Width = 479
    Height = 398
    Align = alClient
    BiDiMode = bdRightToLeft
    Color = 14719088
    DataSource = Form1.DataSource2
    FixedColor = 10485760
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -15
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
    ParentBiDiMode = False
    ParentFont = False
    PopupMenu = PopupMenu1
    ReadOnly = True
    TabOrder = 0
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
        Width = 36
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Name'
        Title.Caption = '›Â—”  Õ”«»Â«Ì ﬂ·'
        Visible = True
      end>
  end
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 479
    Height = 26
    Align = alTop
    PopupMenu = PopupMenu1
    TabOrder = 1
    object BitBtn1: TBitBtn
      Left = 2
      Top = 2
      Width = 300
      Height = 22
      Caption = '—œÌ› Â«Ì œ› — ò·'
      PopupMenu = PopupMenu1
      TabOrder = 0
      OnClick = BitBtn1Click
    end
    object BitBtn2: TBitBtn
      Left = 344
      Top = 2
      Width = 130
      Height = 22
      Caption = '»«“ê‘ '
      PopupMenu = PopupMenu1
      TabOrder = 1
      OnClick = BitBtn2Click
    end
  end
  object PopupMenu1: TPopupMenu
    Left = 56
    Top = 160
    object N1: TMenuItem
      Caption = '»” Â ‘œ‰ «Ì‰ ›—„'
      ShortCut = 27
      OnClick = N1Click
    end
    object N2: TMenuItem
      Caption = '«Ã«“Â Õ–› „” ﬁÌ„ ‰œ«—Ìœ'
      ShortCut = 16430
    end
  end
end
