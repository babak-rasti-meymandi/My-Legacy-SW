object Form36: TForm36
  Left = 189
  Top = 110
  Width = 806
  Height = 564
  Caption = '’Ê—  „€«Ì—  »«‰òÌ'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -16
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 19
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 798
    Height = 105
    Align = alTop
    Color = 16311512
    TabOrder = 0
    object Label1: TLabel
      Left = 672
      Top = 12
      Width = 59
      Height = 19
      Caption = '‘„«—Â çò'
    end
    object Label2: TLabel
      Left = 544
      Top = 12
      Width = 54
      Height = 19
      Caption = ' «—ÌŒ çò'
    end
    object Label3: TLabel
      Left = 416
      Top = 12
      Width = 49
      Height = 19
      Caption = '„»·€ çò'
    end
    object Edit1: TEdit
      Left = 640
      Top = 32
      Width = 121
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clNavy
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 0
      OnKeyPress = Edit1KeyPress
    end
    object Edit2: TEdit
      Left = 512
      Top = 32
      Width = 121
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clNavy
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 1
      OnKeyPress = Edit2KeyPress
    end
    object Button1: TButton
      Left = 8
      Top = 8
      Width = 99
      Height = 25
      Caption = 'ŒÊ«‰œ‰ «“ œ› —'
      TabOrder = 2
      OnClick = Button1Click
    end
    object Button2: TButton
      Left = 8
      Top = 40
      Width = 99
      Height = 25
      Caption = '„€«Ì—  êÌ—Ì'
      TabOrder = 3
      OnClick = Button2Click
    end
    object Button3: TButton
      Left = 8
      Top = 72
      Width = 99
      Height = 25
      Caption = 'Å«ò'
      TabOrder = 4
      OnClick = Button3Click
    end
    object Edit3: TEdit
      Left = 112
      Top = 8
      Width = 46
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clMaroon
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 5
      Text = '000'
    end
    object Edit4: TEdit
      Left = 160
      Top = 8
      Width = 46
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clMaroon
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 6
      Text = '000'
    end
    object Edit5: TEdit
      Left = 208
      Top = 8
      Width = 46
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clMaroon
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 7
      Text = '000'
    end
    object Edit6: TEdit
      Left = 256
      Top = 8
      Width = 46
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clMaroon
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 8
      Text = '000'
    end
    object Edit7: TEdit
      Left = 384
      Top = 32
      Width = 121
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clNavy
      Font.Height = -16
      Font.Name = 'Arial'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 9
      OnKeyPress = Edit7KeyPress
    end
    object Button4: TButton
      Left = 112
      Top = 40
      Width = 97
      Height = 25
      Caption = 'ŒÊ«‰œ‰ «“  ›«Ì·'
      TabOrder = 10
      OnClick = Button4Click
    end
  end
  object DBGrid1: TDBGrid
    Left = 0
    Top = 105
    Width = 798
    Height = 425
    Align = alClient
    BiDiMode = bdRightToLeft
    Color = 16311512
    DataSource = DataSource1
    FixedColor = clWhite
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Arial'
    Font.Style = [fsBold]
    Options = [dgTitles, dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 1
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clNavy
    TitleFont.Height = -16
    TitleFont.Name = 'Arial'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'Number'
        Title.Caption = '‘„«—Â'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Date'
        Title.Caption = ' «—ÌŒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Price'
        Title.Caption = 'ﬁÌ„ '
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'RoozNum'
        Title.Caption = '‘„«—Â'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'RoozDate'
        Title.Caption = ' «—ÌŒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'RoozPrice'
        Title.Caption = 'ﬁÌ„ '
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'ReserveN'
        Title.Caption = ' ›«Ê '
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'ReserveA'
        Title.Caption = 'Ê÷⁄Ì '
        Visible = True
      end>
  end
  object DataSource1: TDataSource
    DataSet = Table1
    Left = 176
    Top = 144
  end
  object Table1: TTable
    Active = True
    TableName = 'dasty.db'
    Left = 208
    Top = 144
  end
end
