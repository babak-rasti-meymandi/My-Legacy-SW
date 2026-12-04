object Form5: TForm5
  Left = 202
  Top = 102
  BorderStyle = bsSingle
  Caption = 'Fish History'
  ClientHeight = 443
  ClientWidth = 595
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'Times New Roman'
  Font.Style = []
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 14
  object DBGrid1: TDBGrid
    Left = 0
    Top = 0
    Width = 595
    Height = 443
    Align = alClient
    BiDiMode = bdRightToLeft
    Color = clWhite
    DataSource = Form1.DataSource2
    FixedColor = clNavy
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -21
    Font.Name = 'Times New Roman'
    Font.Style = [fsBold]
    Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 0
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clAqua
    TitleFont.Height = -19
    TitleFont.Name = 'Times New Roman'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'FishNo'
        Title.Caption = 'ÔãÇÑå ÝíÔ'
        Width = 88
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Total'
        Title.Caption = 'ÌãÚ ÞíãÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'MizNum'
        Title.Caption = 'ÔãÇÑå ãíÒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Food1'
        Title.Caption = 'ÛÐÇí 1'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Food2'
        Title.Caption = 'ÛÏÇí 2'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Food3'
        Title.Caption = 'ÛÐÇí 3'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Time'
        Title.Caption = 'ÓÇÚÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Date'
        Title.Caption = 'ÊÇÑíÎ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Reserved'
        Visible = True
      end>
  end
end
