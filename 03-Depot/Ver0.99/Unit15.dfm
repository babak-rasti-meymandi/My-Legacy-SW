object Form15: TForm15
  Left = 244
  Top = 119
  BorderStyle = bsSingle
  Caption = 'SimorQ Taraz Integrated Accounting System'
  ClientHeight = 488
  ClientWidth = 706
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
  object Label1: TLabel
    Left = 684
    Top = 170
    Width = 9
    Height = 19
    Caption = '1'
  end
  object Label2: TLabel
    Left = 684
    Top = 199
    Width = 9
    Height = 19
    Caption = '2'
  end
  object Label3: TLabel
    Left = 684
    Top = 228
    Width = 9
    Height = 19
    Caption = '3'
  end
  object Label4: TLabel
    Left = 684
    Top = 257
    Width = 9
    Height = 19
    Caption = '4'
  end
  object Label5: TLabel
    Left = 684
    Top = 286
    Width = 9
    Height = 19
    Caption = '5'
  end
  object Label6: TLabel
    Left = 684
    Top = 315
    Width = 9
    Height = 19
    Caption = '6'
  end
  object Label7: TLabel
    Left = 684
    Top = 344
    Width = 9
    Height = 19
    Caption = '7'
  end
  object Label8: TLabel
    Left = 684
    Top = 373
    Width = 9
    Height = 19
    Caption = '8'
  end
  object Label9: TLabel
    Left = 684
    Top = 402
    Width = 9
    Height = 19
    Caption = '9'
  end
  object Label10: TLabel
    Left = 684
    Top = 431
    Width = 18
    Height = 19
    Caption = '10'
  end
  object RadioGroup1: TRadioGroup
    Left = 594
    Top = 0
    Width = 109
    Height = 117
    BiDiMode = bdRightToLeft
    Items.Strings = (
      '—”Ìœ «‰»«—'
      'ÕÊ«·Â ﬂ«·«'
      '„—ÃÊ⁄Ì Â«')
    ParentBiDiMode = False
    TabOrder = 0
    OnClick = RadioGroup1Click
  end
  object DBNavigator1: TDBNavigator
    Left = 0
    Top = 0
    Width = 580
    Height = 30
    DataSource = Form1.DataSource2
    TabOrder = 1
  end
  object DBGrid2: TDBGrid
    Left = 0
    Top = 29
    Width = 587
    Height = 131
    BiDiMode = bdRightToLeft
    Color = 14719088
    DataSource = Form1.DataSource2
    ParentBiDiMode = False
    TabOrder = 2
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clNavy
    TitleFont.Height = -16
    TitleFont.Name = 'Arabic Transparent'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'Sho'
        Title.Caption = '‘„«—Â'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Total'
        Title.Caption = 'Ã„⁄'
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
        FieldName = 'Barg'
        Title.Caption = '»—ê'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Seller'
        Title.Caption = '›—Ê‘‰œÂ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Depot'
        Title.Caption = '«‰»«—'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Masoul'
        Title.Caption = '„”∆Ê· «‰»«—'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Date1'
        Title.Caption = ' «—ÌŒ Ìﬂ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Sn1'
        Title.Caption = '‘„«—Â ‰«„Â Ìﬂ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Date2'
        Title.Caption = ' «—ÌŒ 2'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Sn2'
        Title.Caption = '‘„«—Â ‰«„Â 2'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Karpar'
        Title.Caption = 'ﬂ«—Å—œ«“'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Process'
        Title.Caption = 'Ê÷⁄Ì '
        Visible = True
      end>
  end
  object DBEdit1: TDBEdit
    Left = 571
    Top = 166
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code1'
    DataSource = DataSourceHelp
    TabOrder = 3
  end
  object DBEdit2: TDBEdit
    Left = 448
    Top = 166
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name1'
    DataSource = DataSourceHelp
    TabOrder = 4
  end
  object DBEdit3: TDBEdit
    Left = 337
    Top = 166
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee1'
    DataSource = DataSourceHelp
    TabOrder = 5
  end
  object DBEdit4: TDBEdit
    Left = 225
    Top = 166
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed1'
    DataSource = DataSourceHelp
    TabOrder = 6
  end
  object DBEdit5: TDBEdit
    Left = 113
    Top = 166
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad1'
    DataSource = DataSourceHelp
    TabOrder = 7
  end
  object DBEdit6: TDBEdit
    Left = 2
    Top = 166
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price1'
    DataSource = DataSourceHelp
    TabOrder = 8
  end
  object DBEdit7: TDBEdit
    Left = 571
    Top = 195
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code2'
    DataSource = DataSourceHelp
    TabOrder = 9
  end
  object DBEdit8: TDBEdit
    Left = 448
    Top = 195
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name2'
    DataSource = DataSourceHelp
    TabOrder = 10
  end
  object DBEdit9: TDBEdit
    Left = 337
    Top = 195
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee2'
    DataSource = DataSourceHelp
    TabOrder = 11
  end
  object DBEdit10: TDBEdit
    Left = 225
    Top = 195
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed2'
    DataSource = DataSourceHelp
    TabOrder = 12
  end
  object DBEdit11: TDBEdit
    Left = 113
    Top = 195
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad2'
    DataSource = DataSourceHelp
    TabOrder = 13
  end
  object DBEdit12: TDBEdit
    Left = 2
    Top = 195
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price2'
    DataSource = DataSourceHelp
    TabOrder = 14
  end
  object DBEdit13: TDBEdit
    Left = 571
    Top = 224
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code3'
    DataSource = DataSourceHelp
    TabOrder = 15
  end
  object DBEdit14: TDBEdit
    Left = 448
    Top = 224
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name3'
    DataSource = DataSourceHelp
    TabOrder = 16
  end
  object DBEdit15: TDBEdit
    Left = 337
    Top = 224
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee3'
    DataSource = DataSourceHelp
    TabOrder = 17
  end
  object DBEdit16: TDBEdit
    Left = 225
    Top = 224
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed3'
    DataSource = DataSourceHelp
    TabOrder = 18
  end
  object DBEdit17: TDBEdit
    Left = 113
    Top = 224
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad3'
    DataSource = DataSourceHelp
    TabOrder = 19
  end
  object DBEdit18: TDBEdit
    Left = 2
    Top = 224
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price3'
    DataSource = DataSourceHelp
    TabOrder = 20
  end
  object DBEdit19: TDBEdit
    Left = 571
    Top = 253
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code4'
    DataSource = DataSourceHelp
    TabOrder = 21
  end
  object DBEdit20: TDBEdit
    Left = 448
    Top = 253
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name4'
    DataSource = DataSourceHelp
    TabOrder = 22
  end
  object DBEdit21: TDBEdit
    Left = 337
    Top = 253
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee4'
    DataSource = DataSourceHelp
    TabOrder = 23
  end
  object DBEdit22: TDBEdit
    Left = 225
    Top = 253
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed4'
    DataSource = DataSourceHelp
    TabOrder = 24
  end
  object DBEdit23: TDBEdit
    Left = 113
    Top = 253
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad4'
    DataSource = DataSourceHelp
    TabOrder = 25
  end
  object DBEdit24: TDBEdit
    Left = 2
    Top = 253
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price4'
    DataSource = DataSourceHelp
    TabOrder = 26
  end
  object DBEdit25: TDBEdit
    Left = 571
    Top = 282
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code5'
    DataSource = DataSourceHelp
    TabOrder = 27
  end
  object DBEdit26: TDBEdit
    Left = 448
    Top = 282
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name5'
    DataSource = DataSourceHelp
    TabOrder = 28
  end
  object DBEdit27: TDBEdit
    Left = 337
    Top = 282
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee5'
    DataSource = DataSourceHelp
    TabOrder = 29
  end
  object DBEdit28: TDBEdit
    Left = 225
    Top = 282
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed5'
    DataSource = DataSourceHelp
    TabOrder = 30
  end
  object DBEdit29: TDBEdit
    Left = 113
    Top = 282
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad5'
    DataSource = DataSourceHelp
    TabOrder = 31
  end
  object DBEdit30: TDBEdit
    Left = 2
    Top = 282
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price5'
    DataSource = DataSourceHelp
    TabOrder = 32
  end
  object DBEdit31: TDBEdit
    Left = 571
    Top = 311
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code6'
    DataSource = DataSourceHelp
    TabOrder = 33
  end
  object DBEdit32: TDBEdit
    Left = 448
    Top = 311
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name6'
    DataSource = DataSourceHelp
    TabOrder = 34
  end
  object DBEdit33: TDBEdit
    Left = 337
    Top = 311
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee6'
    DataSource = DataSourceHelp
    TabOrder = 35
  end
  object DBEdit34: TDBEdit
    Left = 225
    Top = 311
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed6'
    DataSource = DataSourceHelp
    TabOrder = 36
  end
  object DBEdit35: TDBEdit
    Left = 113
    Top = 311
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad6'
    DataSource = DataSourceHelp
    TabOrder = 37
  end
  object DBEdit36: TDBEdit
    Left = 2
    Top = 311
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price6'
    DataSource = DataSourceHelp
    TabOrder = 38
  end
  object DBEdit37: TDBEdit
    Left = 571
    Top = 340
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code7'
    DataSource = DataSourceHelp
    TabOrder = 39
  end
  object DBEdit38: TDBEdit
    Left = 448
    Top = 340
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name7'
    DataSource = DataSourceHelp
    TabOrder = 40
  end
  object DBEdit39: TDBEdit
    Left = 337
    Top = 340
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee7'
    DataSource = DataSourceHelp
    TabOrder = 41
  end
  object DBEdit40: TDBEdit
    Left = 225
    Top = 340
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed7'
    DataSource = DataSourceHelp
    TabOrder = 42
  end
  object DBEdit41: TDBEdit
    Left = 113
    Top = 340
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad7'
    DataSource = DataSourceHelp
    TabOrder = 43
  end
  object DBEdit42: TDBEdit
    Left = 2
    Top = 340
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price7'
    DataSource = DataSourceHelp
    TabOrder = 44
  end
  object DBEdit43: TDBEdit
    Left = 571
    Top = 369
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code8'
    DataSource = DataSourceHelp
    TabOrder = 45
  end
  object DBEdit44: TDBEdit
    Left = 448
    Top = 369
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name8'
    DataSource = DataSourceHelp
    TabOrder = 46
  end
  object DBEdit45: TDBEdit
    Left = 337
    Top = 369
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee8'
    DataSource = DataSourceHelp
    TabOrder = 47
  end
  object DBEdit46: TDBEdit
    Left = 225
    Top = 369
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed8'
    DataSource = DataSourceHelp
    TabOrder = 48
  end
  object DBEdit47: TDBEdit
    Left = 113
    Top = 369
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad8'
    DataSource = DataSourceHelp
    TabOrder = 49
  end
  object DBEdit48: TDBEdit
    Left = 2
    Top = 369
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price8'
    DataSource = DataSourceHelp
    TabOrder = 50
  end
  object DBEdit49: TDBEdit
    Left = 571
    Top = 398
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code9'
    DataSource = DataSourceHelp
    TabOrder = 51
  end
  object DBEdit50: TDBEdit
    Left = 448
    Top = 398
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name9'
    DataSource = DataSourceHelp
    TabOrder = 52
  end
  object DBEdit51: TDBEdit
    Left = 337
    Top = 398
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Fee9'
    DataSource = DataSourceHelp
    TabOrder = 53
  end
  object DBEdit52: TDBEdit
    Left = 225
    Top = 398
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed9'
    DataSource = DataSourceHelp
    TabOrder = 54
  end
  object DBEdit53: TDBEdit
    Left = 113
    Top = 398
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad9'
    DataSource = DataSourceHelp
    TabOrder = 55
  end
  object DBEdit54: TDBEdit
    Left = 2
    Top = 398
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price9'
    DataSource = DataSourceHelp
    TabOrder = 56
  end
  object DBEdit55: TDBEdit
    Left = 571
    Top = 427
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Code10'
    DataSource = DataSourceHelp
    TabOrder = 57
  end
  object DBEdit56: TDBEdit
    Left = 448
    Top = 427
    Width = 121
    Height = 27
    Color = 14719088
    DataField = 'Name10'
    DataSource = DataSourceHelp
    TabOrder = 58
  end
  object DBEdit57: TDBEdit
    Left = 332
    Top = 427
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Fee10'
    DataSource = DataSourceHelp
    TabOrder = 59
  end
  object DBEdit58: TDBEdit
    Left = 225
    Top = 427
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Vahed10'
    DataSource = DataSourceHelp
    TabOrder = 60
  end
  object DBEdit59: TDBEdit
    Left = 113
    Top = 427
    Width = 110
    Height = 27
    Color = 14719088
    DataField = 'Tedad10'
    DataSource = DataSourceHelp
    TabOrder = 61
  end
  object DBEdit60: TDBEdit
    Left = 2
    Top = 427
    Width = 109
    Height = 27
    Color = 14719088
    DataField = 'Price10'
    DataSource = DataSourceHelp
    TabOrder = 62
  end
  object BitBtn1: TBitBtn
    Left = 80
    Top = 456
    Width = 67
    Height = 23
    Caption = '»«“ê‘ '
    TabOrder = 63
    OnClick = BitBtn1Click
  end
  object BitBtn2: TBitBtn
    Left = 297
    Top = 456
    Width = 68
    Height = 23
    Caption = '»œÊ‰  €ÌÌ—'
    TabOrder = 64
  end
  object BitBtn3: TBitBtn
    Left = 478
    Top = 456
    Width = 68
    Height = 23
    Caption = 'À»  „Ãœœ'
    TabOrder = 65
  end
  object BitBtn4: TBitBtn
    Left = 601
    Top = 130
    Width = 95
    Height = 23
    Caption = '»—êÂ „—ÃÊ⁄Ì'
    TabOrder = 66
    OnClick = BitBtn4Click
  end
  object DataSourceHelp: TDataSource
    DataSet = TableHelp
    Left = 216
    Top = 104
  end
  object TableHelp: TTable
    TableName = 'sideTMP.DB'
    Left = 248
    Top = 104
  end
end
