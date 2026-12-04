object Form20: TForm20
  Left = 231
  Top = 140
  Width = 625
  Height = 466
  Caption = 
    'SimorQ Taraz Corporation , Accounting and Stock Software Version' +
    ' 1.0 : 1385'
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
  object PageControl1: TPageControl
    Left = 0
    Top = 0
    Width = 617
    Height = 432
    ActivePage = TabSheet3
    Align = alClient
    TabOrder = 0
    object TabSheet1: TTabSheet
      Caption = '‘„«—‘ ⁄Ì‰Ì'
      object Label1: TLabel
        Left = 442
        Top = 22
        Width = 108
        Height = 19
        Caption = 'ﬂœ ﬂ«·« Ì« ‘„«—Â ›‰Ì'
      end
      object Label2: TLabel
        Left = 367
        Top = 22
        Width = 37
        Height = 19
        Caption = '‰«„ ﬂ«·«'
      end
      object Label3: TLabel
        Left = 252
        Top = 22
        Width = 41
        Height = 19
        Caption = '‰«„ «‰»«—'
      end
      object Label4: TLabel
        Left = 123
        Top = 22
        Width = 77
        Height = 19
        Caption = 'ﬁ›”Â - ‰‘«‰Ì'
      end
      object Label5: TLabel
        Left = 5
        Top = 22
        Width = 95
        Height = 19
        Caption = ' ⁄œ«œ ‘„«—‘ ‘œÂ'
      end
      object SpeedButton1: TSpeedButton
        Left = 109
        Top = 74
        Width = 20
        Height = 20
        Caption = '2'
        OnClick = SpeedButton1Click
      end
      object SpeedButton2: TSpeedButton
        Left = 130
        Top = 74
        Width = 21
        Height = 20
        Caption = '3'
        OnClick = SpeedButton2Click
      end
      object DBGrid1: TDBGrid
        Left = 0
        Top = 135
        Width = 609
        Height = 263
        Align = alBottom
        BiDiMode = bdRightToLeft
        Color = 14719088
        DataSource = DataSource1
        FixedColor = clNavy
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 7
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clYellow
        TitleFont.Height = -16
        TitleFont.Name = 'Arabic Transparent'
        TitleFont.Style = [fsBold]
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
          end
          item
            Expanded = False
            FieldName = 'Depot'
            Title.Caption = '‰«„ «‰»«—'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Address'
            Title.Caption = '‰‘«‰Ì'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Tedad'
            Title.Caption = ' ⁄œ«œ'
            Visible = True
          end
          item
            Expanded = False
            Title.Caption = '‘„«—‘ »«— œÊ„'
            Visible = True
          end
          item
            Expanded = False
            Title.Caption = '‘„«—‘ »«— ”Ê„'
            Visible = True
          end>
      end
      object Edit1: TEdit
        Left = 442
        Top = 43
        Width = 109
        Height = 26
        Color = 14719088
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        TabOrder = 0
        Text = '0'
        OnKeyPress = Edit1KeyPress
      end
      object Edit2: TEdit
        Left = 331
        Top = 43
        Width = 110
        Height = 26
        BiDiMode = bdRightToLeft
        Color = 14719088
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 1
        OnKeyPress = Edit2KeyPress
      end
      object Edit3: TEdit
        Left = 219
        Top = 43
        Width = 109
        Height = 26
        BiDiMode = bdRightToLeft
        Color = 14719088
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 2
        OnKeyPress = Edit3KeyPress
      end
      object Edit4: TEdit
        Left = 107
        Top = 43
        Width = 109
        Height = 26
        BiDiMode = bdRightToLeft
        Color = 14719088
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 3
        OnKeyPress = Edit4KeyPress
      end
      object Edit5: TEdit
        Left = 2
        Top = 43
        Width = 102
        Height = 26
        Color = 14719088
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        TabOrder = 4
        Text = '0'
        OnKeyPress = Edit5KeyPress
      end
      object Button1: TButton
        Left = 340
        Top = 109
        Width = 124
        Height = 22
        Caption = '«÷«›Â »Â œÌ «»Ì”'
        TabOrder = 5
        Visible = False
        OnClick = Button1Click
      end
      object BitBtn1: TBitBtn
        Left = 0
        Top = 72
        Width = 102
        Height = 23
        Caption = '‘„«—‘'
        TabOrder = 6
        OnClick = BitBtn1Click
      end
      object Button2: TButton
        Left = 340
        Top = 130
        Width = 126
        Height = 23
        Caption = '‘—Õ »Â ﬂœ'
        TabOrder = 8
        Visible = False
      end
      object CheckBox3: TCheckBox
        Left = 449
        Top = 84
        Width = 88
        Height = 16
        Caption = '‰‘«‰Ì'
        TabOrder = 10
        OnClick = CheckBox3Click
      end
      object CheckBox4: TCheckBox
        Left = 449
        Top = 70
        Width = 88
        Height = 15
        Caption = '‰«„ «‰»«—'
        TabOrder = 11
        OnClick = CheckBox4Click
      end
      object BitBtn4: TBitBtn
        Left = 220
        Top = 72
        Width = 68
        Height = 23
        Caption = 'Å«ﬂ'
        TabOrder = 12
        OnClick = BitBtn4Click
      end
      object DBGrid3: TDBGrid
        Left = 153
        Top = 68
        Width = 289
        Height = 292
        BiDiMode = bdRightToLeft
        Color = 14719088
        DataSource = Form1.DataSource1
        FixedColor = clNavy
        Font.Charset = ARABIC_CHARSET
        Font.Color = clYellow
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 9
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clAqua
        TitleFont.Height = -16
        TitleFont.Name = 'Arabic Transparent'
        TitleFont.Style = [fsBold]
        Visible = False
        OnCellClick = DBGrid3CellClick
        Columns = <
          item
            Expanded = False
            FieldName = 'Name'
            Title.Caption = '‰«„ Ã‰” œ— ﬂ«—œﬂ”'
            Visible = True
          end>
      end
    end
    object TabSheet2: TTabSheet
      Caption = '‘„«—‘ ”Ì” „Ì'
      ImageIndex = 1
      object DBGrid2: TDBGrid
        Left = 0
        Top = 37
        Width = 609
        Height = 361
        Align = alClient
        BiDiMode = bdRightToLeft
        Color = 14719088
        DataSource = DataSource2
        FixedColor = clNavy
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 0
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clYellow
        TitleFont.Height = -16
        TitleFont.Name = 'Arabic Transparent'
        TitleFont.Style = [fsBold]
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
            Title.Caption = '‰«„ ﬂ«·«'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Depot'
            Title.Caption = '‰«„ «‰»«—'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Address'
            Title.Caption = '‰‘«‰Ì'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Tedad'
            Title.Caption = ' ⁄œ«œ'
            Visible = True
          end>
      end
      object Panel1: TPanel
        Left = 0
        Top = 0
        Width = 609
        Height = 37
        Align = alTop
        TabOrder = 1
        object BitBtn2: TBitBtn
          Left = 7
          Top = 7
          Width = 74
          Height = 23
          Caption = '‘„«—‘'
          TabOrder = 0
          OnClick = BitBtn2Click
        end
        object CheckBox1: TCheckBox
          Left = 442
          Top = 5
          Width = 87
          Height = 15
          Caption = '‰«„ «‰»«—'
          TabOrder = 1
          OnClick = CheckBox1Click
        end
        object CheckBox2: TCheckBox
          Left = 442
          Top = 19
          Width = 87
          Height = 15
          Caption = '‰‘«‰Ì'
          TabOrder = 2
          OnClick = CheckBox2Click
        end
        object BitBtn3: TBitBtn
          Left = 87
          Top = 7
          Width = 68
          Height = 23
          Caption = 'Å«ﬂ'
          TabOrder = 3
          OnClick = BitBtn3Click
        end
      end
    end
    object TabSheet3: TTabSheet
      Caption = '„€«Ì—  êÌ—Ì'
      ImageIndex = 2
      object GroupBox1: TGroupBox
        Left = 0
        Top = 0
        Width = 609
        Height = 73
        Align = alTop
        BiDiMode = bdRightToLeft
        Caption = '«‰»«— ê—œ«‰Ì ⁄Ì‰Ì ‰”»  »Â ”Ì” „'
        ParentBiDiMode = False
        TabOrder = 0
        object Label6: TLabel
          Left = 244
          Top = 36
          Width = 254
          Height = 19
          Caption = '«Ì‰ „—Õ·Â ”‰êÌ‰ Ê “„«‰»— «”  ·ÿ›« ’»— œÂÌœ'
          Transparent = True
          Visible = False
        end
        object Label7: TLabel
          Left = 257
          Top = 36
          Width = 241
          Height = 18
          Caption = '«Ì‰ „—Õ·Â ”‰êÌ‰ Ê “„«‰»— «”  ·ÿ›« ’»— œÂÌœ'
          Font.Charset = ARABIC_CHARSET
          Font.Color = clRed
          Font.Height = -15
          Font.Name = 'Arabic Transparent'
          Font.Style = [fsBold]
          ParentFont = False
          Transparent = True
          Visible = False
        end
        object BitBtn5: TBitBtn
          Left = 7
          Top = 14
          Width = 88
          Height = 23
          Caption = '»——”Ì „€«Ì— '
          TabOrder = 0
          OnClick = BitBtn5Click
        end
        object BitBtn6: TBitBtn
          Left = 7
          Top = 43
          Width = 88
          Height = 23
          Caption = 'ç«Å «ÿ·«⁄« '
          TabOrder = 1
        end
        object BitBtn7: TBitBtn
          Left = 130
          Top = 14
          Width = 88
          Height = 23
          Caption = 'Å«ﬂ ‘œ‰'
          TabOrder = 2
          OnClick = BitBtn7Click
        end
        object BitBtn8: TBitBtn
          Left = 130
          Top = 43
          Width = 88
          Height = 23
          Caption = '«⁄·«„ çﬂÌœÂ'
          TabOrder = 3
        end
        object Code2Price: TButton
          Left = 261
          Top = 36
          Width = 95
          Height = 23
          Caption = 'Code2Price'
          TabOrder = 4
          Visible = False
          OnClick = Code2PriceClick
        end
      end
      object DBGrid4: TDBGrid
        Left = 0
        Top = 73
        Width = 609
        Height = 325
        Align = alClient
        BiDiMode = bdRightToLeft
        Color = 14719088
        DataSource = DataSource3
        FixedColor = clNavy
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -15
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentBiDiMode = False
        ParentFont = False
        TabOrder = 1
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clYellow
        TitleFont.Height = -16
        TitleFont.Name = 'Arabic Transparent'
        TitleFont.Style = [fsBold]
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
            Title.Caption = '‰«„ ﬂ«·«'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Depot'
            Title.Caption = '‰«„ «‰»«—'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Address'
            Title.Caption = '‰‘«‰Ì'
            Visible = False
          end
          item
            Expanded = False
            FieldName = 'Tedad'
            Title.Caption = ' ⁄œ«œ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Price'
            Title.Caption = '»Â«'
            Width = 111
            Visible = True
          end>
      end
    end
  end
  object DataSource1: TDataSource
    DataSet = Table1
    Left = 292
    Top = 168
  end
  object Table1: TTable
    TableName = 'gard-1.db'
    Left = 324
    Top = 168
  end
  object DataSource2: TDataSource
    DataSet = Table2
    Left = 292
    Top = 200
  end
  object Table2: TTable
    TableName = 'gard-2.db'
    Left = 324
    Top = 200
  end
  object DataSource3: TDataSource
    DataSet = Table3
    Left = 292
    Top = 232
  end
  object Table3: TTable
    TableName = 'gard-3.db'
    Left = 324
    Top = 232
  end
end
