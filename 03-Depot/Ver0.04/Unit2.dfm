object Form2: TForm2
  Left = 189
  Top = 110
  Width = 825
  Height = 620
  Caption = 
    '›—„ «’·Ì ‰—„ «›“«— «‰»«—œ«—Ì ”Å‰œ „Ì‰Ê „Õ’Ê·Ì «“ »«»ò —«” Ì 0917' +
    '3091826'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = []
  Menu = MainMenu1
  OldCreateOrder = False
  Position = poDesktopCenter
  PixelsPerInch = 96
  TextHeight = 22
  object Label1: TLabel
    Left = 376
    Top = 8
    Width = 407
    Height = 22
    Caption = '«Ì‰ ‰—„ «›“«— œ«—«Ì «„ò«‰ „Õ«”»Â ﬁÌ„  »— «”«” ›—„Ê· “Ì— «” '
  end
  object Label2: TLabel
    Left = 376
    Top = 32
    Width = 44
    Height = 22
    Caption = 'LIFO'
  end
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 817
    Height = 566
    Align = alClient
    TabOrder = 0
    object Panel2: TPanel
      Left = 1
      Top = 1
      Width = 815
      Height = 200
      Align = alTop
      TabOrder = 0
      object Label3: TLabel
        Left = 704
        Top = 46
        Width = 41
        Height = 22
        Caption = '‰«„ ò«·«'
      end
      object Label4: TLabel
        Left = 704
        Top = 12
        Width = 39
        Height = 22
        Caption = 'òœ ò«·«'
      end
      object Label5: TLabel
        Left = 704
        Top = 76
        Width = 91
        Height = 22
        Caption = 'Õœ«ﬁ· „ÊÃÊœÌ'
      end
      object Label6: TLabel
        Left = 704
        Top = 108
        Width = 97
        Height = 22
        Caption = 'Õœ«òÀ— „ÊÃÊœÌ'
      end
      object Label7: TLabel
        Left = 520
        Top = 12
        Width = 47
        Height = 22
        Caption = '‰«„ «‰»«—'
      end
      object Edit1: TEdit
        Left = 576
        Top = 8
        Width = 121
        Height = 30
        TabOrder = 0
        OnKeyPress = Edit1KeyPress
      end
      object Edit2: TEdit
        Left = 392
        Top = 40
        Width = 305
        Height = 30
        TabOrder = 1
        OnKeyPress = Edit2KeyPress
      end
      object Edit3: TEdit
        Left = 576
        Top = 72
        Width = 121
        Height = 30
        TabOrder = 2
        OnKeyPress = Edit3KeyPress
      end
      object Edit4: TEdit
        Left = 576
        Top = 104
        Width = 121
        Height = 30
        TabOrder = 3
        OnKeyPress = Edit4KeyPress
      end
      object BitBtn1: TBitBtn
        Left = 392
        Top = 72
        Width = 178
        Height = 30
        Caption = '«“ «Ê·'
        TabOrder = 4
        OnClick = BitBtn1Click
      end
      object BitBtn2: TBitBtn
        Left = 392
        Top = 104
        Width = 178
        Height = 30
        Caption = 'À»  œ«∆„'
        TabOrder = 5
        OnClick = BitBtn2Click
      end
      object DBGrid1: TDBGrid
        Left = 1
        Top = 1
        Width = 376
        Height = 198
        Align = alLeft
        BiDiMode = bdRightToLeft
        DataSource = DataSource1
        Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
        ParentBiDiMode = False
        PopupMenu = PopupMenu1
        TabOrder = 6
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clWindowText
        TitleFont.Height = -19
        TitleFont.Name = 'Arial'
        TitleFont.Style = []
        OnCellClick = DBGrid1CellClick
        OnDblClick = DBGrid1DblClick
        Columns = <
          item
            Expanded = False
            FieldName = 'Name'
            Title.Caption = '‰«„ ò«·«'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Code'
            Title.Caption = 'òœ ò«·«'
            Visible = True
          end>
      end
      object BitBtn3: TBitBtn
        Left = 392
        Top = 163
        Width = 125
        Height = 25
        Caption = '»«“ê‘ '
        TabOrder = 7
        OnClick = BitBtn3Click
      end
      object BitBtn4: TBitBtn
        Left = 525
        Top = 163
        Width = 140
        Height = 25
        Caption = 'Ã” ÃÊ »« ‰«„'
        TabOrder = 8
        OnClick = BitBtn4Click
      end
      object BitBtn5: TBitBtn
        Left = 673
        Top = 163
        Width = 140
        Height = 25
        Caption = 'Ã” ÃÊ »« òœ'
        TabOrder = 9
        OnClick = BitBtn5Click
      end
      object Button1: TButton
        Left = 392
        Top = 136
        Width = 177
        Height = 25
        Caption = 'ç«Å'
        TabOrder = 10
      end
      object ComboBox1: TComboBox
        Left = 392
        Top = 8
        Width = 129
        Height = 30
        ItemHeight = 22
        TabOrder = 11
        Text = '·ÿ›« «‰ Œ«» ò‰Ìœ'
        OnKeyPress = ComboBox1KeyPress
        Items.Strings = (
          '«’·Ì'
          '„” Â·ò')
      end
    end
    object DBGrid2: TDBGrid
      Left = 1
      Top = 201
      Width = 815
      Height = 364
      Align = alClient
      BiDiMode = bdRightToLeft
      DataSource = DataSource2
      Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
      ParentBiDiMode = False
      PopupMenu = PopupMenu2
      TabOrder = 1
      TitleFont.Charset = ARABIC_CHARSET
      TitleFont.Color = clWindowText
      TitleFont.Height = -19
      TitleFont.Name = 'Arial'
      TitleFont.Style = []
      Columns = <
        item
          Expanded = False
          FieldName = 'Radif'
          Title.Caption = '—œÌ›'
          Width = 45
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Month'
          Title.Caption = '„«Â'
          Width = 34
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Day'
          Title.Caption = '—Ê“'
          Width = 38
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Sharh'
          Title.Caption = '‘—Õ'
          Title.Color = clBackground
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Width = 327
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Mojood-Tedad'
          Title.Caption = ' ⁄œ«œ „ÊÃÊœÌ'
          Title.Color = clGreen
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Width = 96
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Mojood-Fee'
          Title.Caption = '»Â«Ì Ê«Õœ „ÊÃÊœÌ'
          Title.Color = clGreen
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Mojood-Price'
          Title.Caption = '»Â«Ì „ÊÃÊœÌ'
          Title.Color = clGreen
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'In-No'
          Title.Caption = '‘„«—Â —”Ìœ ò«·«'
          Title.Color = clNavy
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Width = 101
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'In-Te'
          Title.Caption = ' ⁄œ«œ Ê«—œÂ'
          Title.Color = clNavy
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Width = 73
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'In-Fee'
          Title.Caption = '»Â«Ì Ê«Õœ'
          Title.Color = clNavy
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Width = 87
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'In-Price'
          Title.Caption = '„»·€ ò·'
          Title.Color = clNavy
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Out-Te'
          Title.Caption = ' ⁄œ«œ Œ—ÊÃ-’«œ—Â'
          Title.Color = clMaroon
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Out-Fee'
          Title.Caption = '»Â«Ì Ê«Õœ ’«œ—Â'
          Title.Color = clMaroon
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Out-Price'
          Title.Caption = '„»·€ ò· ’«—œÂ'
          Title.Color = clMaroon
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end
        item
          Expanded = False
          FieldName = 'Out-MH'
          Title.Caption = '„—ò“ Â“Ì‰Â'
          Title.Color = clMaroon
          Title.Font.Charset = ARABIC_CHARSET
          Title.Font.Color = clWhite
          Title.Font.Height = -19
          Title.Font.Name = 'Arial'
          Title.Font.Style = []
          Visible = True
        end>
    end
  end
  object MainMenu1: TMainMenu
    Left = 16
    Top = 16
    object N1: TMenuItem
      Caption = 'ò„ò'
      object N21: TMenuItem
        Caption = '¬„Ê“‘ ‰—„ «›“«—'
      end
      object N22: TMenuItem
        Caption = 'œ— „Ê—œ ‰—„ «›“«—'
      end
      object N23: TMenuItem
        Caption = 'œ— „Ê—œ »—‰«„Â ‰ÊÌ”'
      end
    end
    object N7: TMenuItem
      Caption = 'ê“«—‘« '
      object N8: TMenuItem
        Caption = '«“ çÂ ò”Ì Œ—ÌœÂ ‘œÂø'
      end
      object N9: TMenuItem
        Caption = '·Ì”  Œ—Ìœ'
      end
      object N10: TMenuItem
        Caption = '·Ì”  „ÊÃÊœÌ'
      end
      object N11: TMenuItem
        Caption = 'Ã„⁄ —Ì«·Ì «‰»«—'
      end
      object N12: TMenuItem
        Caption = '„—«ò“ Â“Ì‰Â'
      end
    end
    object N3: TMenuItem
      Caption = 'ò«— ò”'
      object N4: TMenuItem
        Caption = '„⁄—›Ì ò·Ì ò«·«'
        OnClick = N4Click
      end
      object N5: TMenuItem
        Caption = '—”Ìœ - Ê—Êœ ò«·«'
        OnClick = N5Click
      end
      object N6: TMenuItem
        Caption = 'ÕÊ«·Â - Œ—ÊÃ ò«·«'
        OnClick = N6Click
      end
    end
    object N2: TMenuItem
      Caption = '‰—„ «›“«—'
      object N13: TMenuItem
        Caption = '»«“ ‘œ‰ ›«Ì· Â«'
        OnClick = N13Click
      end
      object N14: TMenuItem
        Caption = '»” Â ‘œÂ ›«Ì· Â«'
        OnClick = N14Click
      end
      object N16: TMenuItem
        Caption = '«ÌÃ«œ Å‘ Ì»«‰'
      end
      object N17: TMenuItem
        Caption = '«” ›«œÂ «“ Å‘ Ì»«‰'
      end
      object N15: TMenuItem
        Caption = '-'
      end
      object N46: TMenuItem
        Caption = '‰—„ «›“«— „Õ÷'
        object N49: TMenuItem
          Caption = '«Ã«“Â œ” —”Ì »« Ê—Êœ —„“ ⁄»Ê—'
        end
        object N51: TMenuItem
          Caption = '-'
        end
        object N47: TMenuItem
          Caption = 'Å«ò ò—œ‰ «ÿ·«⁄«  ê—œ‘ ò«·«'
          OnClick = N47Click
        end
        object N50: TMenuItem
          Caption = 'Õ–› ›«Ì· Â«Ì ò«— ò”Ì «“ œÌ”ò'
          OnClick = N50Click
        end
        object N48: TMenuItem
          Caption = 'Å«ò ‘œÂ Â„Â òœ Â«Ì „⁄—›Ì ‘œÂ'
          OnClick = N48Click
        end
      end
      object N18: TMenuItem
        Caption = '-'
      end
      object N19: TMenuItem
        Caption = 'Œ—ÊÃ „Êﬁ '
        OnClick = N19Click
      end
      object N20: TMenuItem
        Caption = 'Œ—ÊÃ ”—Ì⁄ œ«∆„Ì'
        OnClick = N20Click
      end
    end
  end
  object DataSource1: TDataSource
    DataSet = CardexTable
    Left = 17
    Top = 65
  end
  object CardexTable: TTable
    Active = True
    TableName = 'CardexList.db'
    Left = 49
    Top = 65
  end
  object DataSource2: TDataSource
    DataSet = KalaTable
    Left = 17
    Top = 97
  end
  object KalaTable: TTable
    Active = True
    TableName = 'Kala.db'
    Left = 49
    Top = 97
  end
  object PopupMenu1: TPopupMenu
    Left = 49
    Top = 17
    object N24: TMenuItem
      Caption = '„— » ”«“Ì »— «”«” ‰«„ ò«·«'
    end
    object N25: TMenuItem
      Caption = '„— » ”«“Ì »— «”«” òœ ò«·«'
    end
    object N44: TMenuItem
      Caption = '-'
    end
    object N45: TMenuItem
      Caption = 'Õ–› „‘Œ’«  ò·Ì ò«·«'
    end
  end
  object PopupMenu2: TPopupMenu
    Left = 81
    Top = 17
    object N26: TMenuItem
      Caption = 'Â„Â ‰„«Ì‘'
    end
    object N27: TMenuItem
      Caption = 'Â„Â „Œ›Ì'
    end
    object N28: TMenuItem
      Caption = '-'
    end
    object N29: TMenuItem
      Caption = '·Ì”  „Œ›Ì ‘Êœ :'
      Checked = True
    end
    object N30: TMenuItem
      Caption = '—œÌ›'
    end
    object N31: TMenuItem
      Caption = ' «—ÌŒ'
    end
    object N32: TMenuItem
      Caption = '‘—Õ'
    end
    object N33: TMenuItem
      Caption = 'Ê«—œÂ'
    end
    object N34: TMenuItem
      Caption = '’«œ—Â'
    end
    object N35: TMenuItem
      Caption = '„ÊÃÊœÌ'
    end
    object N36: TMenuItem
      Caption = '-'
    end
    object N37: TMenuItem
      Caption = '·Ì”  ‰„«Ì‘ œ«œÂ ‘Êœ :'
      Checked = True
    end
    object N38: TMenuItem
      Caption = '—œÌ›'
    end
    object N39: TMenuItem
      Caption = ' «—ÌŒ'
    end
    object N40: TMenuItem
      Caption = '‘—Õ'
    end
    object N41: TMenuItem
      Caption = 'Ê«—œÂ'
    end
    object N42: TMenuItem
      Caption = '’«œ—Â'
    end
    object N43: TMenuItem
      Caption = '„ÊÃÊœÌ'
    end
  end
end
