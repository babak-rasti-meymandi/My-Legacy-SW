object Form5: TForm5
  Left = 186
  Top = 108
  BorderStyle = bsSingle
  Caption = 'Ê—Êœ Ê Œ—ÊÃ ò «»'
  ClientHeight = 484
  ClientWidth = 640
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = []
  OldCreateOrder = False
  PixelsPerInch = 96
  TextHeight = 22
  object Bevel1: TBevel
    Left = 8
    Top = 8
    Width = 617
    Height = 73
  end
  object DBText1: TDBText
    Left = 352
    Top = 16
    Width = 169
    Height = 20
    DataField = 'ISBN'
    DataSource = Form3.DataSource1
  end
  object DBText2: TDBText
    Left = 352
    Top = 48
    Width = 169
    Height = 20
    DataField = 'BookName'
    DataSource = Form3.DataSource1
  end
  object DBText3: TDBText
    Left = 24
    Top = 48
    Width = 89
    Height = 20
    DataField = 'Mojoody'
    DataSource = Form3.DataSource1
  end
  object Label1: TLabel
    Left = 528
    Top = 14
    Width = 64
    Height = 22
    Caption = '‘„«—Â Ìò «'
  end
  object Label2: TLabel
    Left = 528
    Top = 44
    Width = 50
    Height = 22
    Caption = '‰«„ ò «»'
  end
  object Label3: TLabel
    Left = 120
    Top = 45
    Width = 84
    Height = 22
    Caption = ' ⁄œ«œ „ÊÃÊœÌ'
  end
  object Label4: TLabel
    Left = 312
    Top = 124
    Width = 212
    Height = 22
    Alignment = taCenter
    BiDiMode = bdRightToLeft
    Caption = 'ÿ—› —œ Ê »œ· (êÌ—‰œÂ Ì« ›—” ‰œÂ)'
    ParentBiDiMode = False
  end
  object Label5: TLabel
    Left = 312
    Top = 156
    Width = 28
    Height = 22
    Caption = ' ⁄œ«œ'
  end
  object Bevel2: TBevel
    Left = 80
    Top = 112
    Width = 465
    Height = 81
  end
  object DBGrid1: TDBGrid
    Left = 8
    Top = 248
    Width = 617
    Height = 233
    BiDiMode = bdRightToLeft
    DataSource = Form3.DataSource2
    ParentBiDiMode = False
    TabOrder = 0
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clNavy
    TitleFont.Height = -19
    TitleFont.Name = 'Arial'
    TitleFont.Style = []
    Columns = <
      item
        Expanded = False
        FieldName = 'Taraf'
        Title.Caption = 'ÿ—› —œ Ê »œ·'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'InOut'
        Title.Caption = 'Ê÷⁄Ì '
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tedad'
        Title.Caption = ' ⁄œ«œ'
        Visible = True
      end>
  end
  object BitBtn1: TBitBtn
    Left = 16
    Top = 16
    Width = 72
    Height = 25
    Caption = ' «ÌÌœ'
    TabOrder = 1
  end
  object BitBtn2: TBitBtn
    Left = 11
    Top = 216
    Width = 99
    Height = 25
    Hint = '„— » ”«“Ì »— «”«”'
    Caption = '«—”«· ò «»'
    ParentShowHint = False
    ShowHint = True
    TabOrder = 2
  end
  object BitBtn3: TBitBtn
    Left = 109
    Top = 216
    Width = 101
    Height = 25
    Hint = '„— » ”«“Ì »— «”«”'
    Caption = 'œ—Ì«›  ò «»'
    ParentShowHint = False
    ShowHint = True
    TabOrder = 3
    OnClick = BitBtn3Click
  end
  object Edit1: TEdit
    Left = 88
    Top = 120
    Width = 217
    Height = 30
    TabOrder = 4
    Text = 'Edit1'
  end
  object Edit2: TEdit
    Left = 184
    Top = 152
    Width = 121
    Height = 30
    TabOrder = 5
    Text = 'Edit2'
  end
end
