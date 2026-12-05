object Form3: TForm3
  Left = 190
  Top = 110
  Width = 816
  Height = 609
  Caption = 'Main Form for Library Software'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  Menu = MainMenu1
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 22
  object DBGrid1: TDBGrid
    Left = 375
    Top = 0
    Width = 433
    Height = 555
    Hint = '»« «‰ Œ«» ò «» «“ «Ì‰Ã« —œ Ê »œ· Â«Ì ò «» —« »»Ì‰Ìœ !'
    Align = alRight
    BiDiMode = bdRightToLeft
    DataSource = DataSource1
    ParentBiDiMode = False
    ParentShowHint = False
    ShowHint = True
    TabOrder = 0
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clNavy
    TitleFont.Height = -19
    TitleFont.Name = 'Arial'
    TitleFont.Style = [fsBold]
    OnCellClick = DBGrid1CellClick
    OnDblClick = DBGrid1DblClick
    Columns = <
      item
        Expanded = False
        FieldName = 'BookName'
        Title.Caption = '‰«„ ò «»'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'ISBN'
        Title.Caption = '‘„«—Â Ìò «'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'AuthorName'
        Title.Caption = '‰«„ ‰ÊÌ”‰œÂ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Cage'
        Title.Caption = '‰‘«‰Ì ﬁ—«—êÌ—Ì'
        Visible = True
      end>
  end
  object GroupBox1: TGroupBox
    Left = 8
    Top = 8
    Width = 353
    Height = 529
    BiDiMode = bdRightToLeft
    Caption = '«÷«›Â ò—œ‰ ò «»'
    ParentBiDiMode = False
    TabOrder = 1
    Visible = False
    object Label1: TLabel
      Left = 248
      Top = 48
      Width = 49
      Height = 22
      Caption = '‰«„ ò «»'
    end
    object Label2: TLabel
      Left = 248
      Top = 86
      Width = 72
      Height = 22
      Caption = '‘„«—Â ò «»'
    end
    object Label3: TLabel
      Left = 248
      Top = 126
      Width = 50
      Height = 22
      Caption = '‰ÊÌ”‰œÂ'
    end
    object Label4: TLabel
      Left = 248
      Top = 165
      Width = 95
      Height = 22
      Caption = '„ò«‰ ﬁ—«—êÌ—Ì'
    end
    object Label6: TLabel
      Left = 192
      Top = 275
      Width = 70
      Height = 22
      Caption = ' ⁄œ«œ Ê«—œÂ'
    end
    object Edit1: TEdit
      Left = 8
      Top = 43
      Width = 233
      Height = 30
      TabOrder = 0
      OnKeyPress = Edit1KeyPress
    end
    object Edit2: TEdit
      Left = 8
      Top = 83
      Width = 233
      Height = 30
      TabOrder = 1
      OnKeyPress = Edit2KeyPress
    end
    object Edit3: TEdit
      Left = 8
      Top = 123
      Width = 233
      Height = 30
      TabOrder = 2
      OnKeyPress = Edit3KeyPress
    end
    object Edit4: TEdit
      Left = 8
      Top = 163
      Width = 233
      Height = 30
      TabOrder = 3
      OnKeyPress = Edit4KeyPress
    end
    object Button1: TButton
      Left = 180
      Top = 488
      Width = 75
      Height = 25
      Caption = ' «ÌÌœ'
      TabOrder = 4
      OnClick = Button1Click
    end
    object Button2: TButton
      Left = 96
      Top = 488
      Width = 75
      Height = 25
      Caption = '»«“ê‘ '
      TabOrder = 5
      OnClick = Button2Click
    end
    object Edit5: TEdit
      Left = 64
      Top = 272
      Width = 121
      Height = 30
      TabOrder = 6
      Text = '0'
      OnKeyPress = Edit5KeyPress
    end
  end
  object GroupBox2: TGroupBox
    Left = 223
    Top = 8
    Width = 371
    Height = 544
    BiDiMode = bdRightToLeft
    Caption = '·Ì”  —œ Ê »œ·Ì / Ê—Êœ Œ—ÊÃ'
    ParentBiDiMode = False
    TabOrder = 2
    Visible = False
    object Label5: TLabel
      Left = 260
      Top = 32
      Width = 66
      Height = 22
      Caption = '‰«„ ò «» : '
    end
    object DBText1: TDBText
      Left = 10
      Top = 30
      Width = 249
      Height = 25
      DataField = 'BookName'
      DataSource = DataSource1
    end
    object DBGrid2: TDBGrid
      Left = 2
      Top = 88
      Width = 367
      Height = 454
      Align = alBottom
      DataSource = DataSource2
      TabOrder = 0
      TitleFont.Charset = ARABIC_CHARSET
      TitleFont.Color = clNavy
      TitleFont.Height = -19
      TitleFont.Name = 'Arial'
      TitleFont.Style = [fsBold]
      Columns = <
        item
          Expanded = False
          FieldName = 'Taraf'
          Title.Caption = 'ÿ—› Õ”«»'
          Width = 222
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'InOut'
          Title.Caption = 'Ê÷⁄Ì '
          Width = 57
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Tedad'
          Title.Caption = ' ⁄œ«œ'
          Width = 51
          Visible = True
        end>
    end
    object BitBtn1: TBitBtn
      Left = 16
      Top = 56
      Width = 75
      Height = 25
      Caption = '»«“ê‘ '
      TabOrder = 1
      OnClick = BitBtn1Click
    end
  end
  object DataSource1: TDataSource
    DataSet = Table1
    Left = 8
    Top = 8
  end
  object Table1: TTable
    Active = True
    TableName = 'library.db'
    Left = 40
    Top = 8
  end
  object MainMenu1: TMainMenu
    BiDiMode = bdLeftToRight
    ParentBiDiMode = False
    Left = 72
    Top = 8
    object N7: TMenuItem
      Caption = 'ò„ò'
      object N8: TMenuItem
        Caption = 'œ—»«—Â'
        OnClick = N8Click
      end
    end
    object N14: TMenuItem
      Caption = '“»«‰ „‰Ê Â«'
      object N15: TMenuItem
        Caption = '›«—”Ì'
        OnClick = N15Click
      end
      object N16: TMenuItem
        Caption = '«‰ê·Ì”Ì'
        OnClick = N16Click
      end
    end
    object N6: TMenuItem
      Caption = 'ò «»Œ«‰Â'
      object N9: TMenuItem
        Caption = '«÷«›Â ò—œ‰ ò «»'
        OnClick = N9Click
      end
      object N10: TMenuItem
        Caption = 'Ã” ÃÊ'
        object N17: TMenuItem
          Caption = '»« ‰«„ ò «»'
          OnClick = N17Click
        end
        object N18: TMenuItem
          Caption = '»« ‘„«—Â Ìò «'
          OnClick = N18Click
        end
        object N19: TMenuItem
          Caption = '»« ‰«„ ‰ÊÌ”‰œÂ'
          OnClick = N19Click
        end
      end
      object N11: TMenuItem
        Caption = 'Õ–› —òÊ—œ „‘ŒÂ Ã«—Ì'
        OnClick = N11Click
      end
      object N12: TMenuItem
        Caption = '-'
      end
      object N13: TMenuItem
        Caption = '·Ì”  ﬁ«»· ç«Å'
        OnClick = N13Click
      end
    end
    object N1: TMenuItem
      Caption = '›«Ì·'
      object N2: TMenuItem
        Caption = '»«“'
        OnClick = N2Click
      end
      object N3: TMenuItem
        Caption = '»” Â'
        OnClick = N3Click
      end
      object N4: TMenuItem
        Caption = '-'
      end
      object N5: TMenuItem
        Caption = 'Œ—ÊÃ «“ »—‰«„Â'
        OnClick = N5Click
      end
    end
  end
  object DataSource2: TDataSource
    DataSet = Table2
    Left = 48
    Top = 264
  end
  object Table2: TTable
    Active = True
    TableName = 'transacts.DB'
    Left = 86
    Top = 265
  end
end
