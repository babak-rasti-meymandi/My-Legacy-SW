object Form13: TForm13
  Left = 212
  Top = 119
  Width = 795
  Height = 606
  Caption = 
    'Quick Report Form                                               ' +
    '   ›—„ Õ«ÊÌ ﬂÊÌÌﬂ —ÌÅÊ—  Â« '
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poDesktopCenter
  Scaled = False
  PixelsPerInch = 96
  TextHeight = 19
  object QuickRep1: TQuickRep
    Left = 584
    Top = 16
    Width = 559
    Height = 794
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table10
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = []
    Functions.Strings = (
      'PAGENUMBER'
      'COLUMNNUMBER'
      'REPORTTITLE')
    Functions.DATA = (
      '0'
      '0'
      #39#39)
    Options = [FirstPageHeader, LastPageFooter]
    Page.Columns = 1
    Page.Orientation = poPortrait
    Page.PaperSize = A5
    Page.Values = (
      20
      2100
      50
      1480
      30
      20
      0)
    PrinterSettings.Copies = 1
    PrinterSettings.Duplex = False
    PrinterSettings.FirstPage = 0
    PrinterSettings.LastPage = 0
    PrinterSettings.OutputBin = Auto
    PrintIfEmpty = True
    SnapToGrid = True
    Units = MM
    Zoom = 100
    object SummaryBand1: TQRBand
      Left = 11
      Top = 19
      Width = 540
      Height = 518
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        1370.54166666667
        1428.75)
      BandType = rbSummary
      object QRShape1: TQRShape
        Left = 1
        Top = 100
        Width = 535
        Height = 413
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          1092.72916666667
          2.64583333333333
          264.583333333333
          1415.52083333333)
        Shape = qrsRectangle
      end
      object QRLabel1: TQRLabel
        Left = 248
        Top = 104
        Width = 81
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          656.166666666667
          275.166666666667
          214.3125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‘ « Ê„« Ìﬂ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel2: TQRLabel
        Left = 120
        Top = 115
        Width = 34
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          317.5
          304.270833333333
          89.9583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel3: TQRLabel
        Left = 120
        Top = 136
        Width = 29
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          317.5
          359.833333333333
          76.7291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel4: TQRLabel
        Left = 344
        Top = 168
        Width = 164
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          910.166666666667
          444.5
          433.916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ŒÊ«Â‘„‰œ «”  »« Å—œ«Œ  „»·€'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel5: TQRLabel
        Left = 200
        Top = 168
        Width = 30
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          529.166666666667
          444.5
          79.375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„⁄«œ·'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel6: TQRLabel
        Left = 5
        Top = 168
        Width = 23
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          13.2291666666667
          444.5
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—Ì«·'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel7: TQRLabel
        Left = 496
        Top = 192
        Width = 23
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1312.33333333333
          508
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»«» '
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel8: TQRLabel
        Left = 248
        Top = 192
        Width = 40
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          656.166666666667
          508
          105.833333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'œ— ÊÃÂ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel9: TQRLabel
        Left = 6
        Top = 192
        Width = 79
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          508
          209.020833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„Ê«›ﬁ  ›—„«ÌÌœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText1: TQRDBText
        Left = 16
        Top = 115
        Width = 100
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          42.3333333333333
          304.270833333333
          264.583333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Num'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText2: TQRDBText
        Left = 16
        Top = 139
        Width = 100
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          42.3333333333333
          367.770833333333
          264.583333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Date'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText3: TQRDBText
        Left = 242
        Top = 168
        Width = 96
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          640.291666666667
          444.5
          254)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'MablaghAdad'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText4: TQRDBText
        Left = 36
        Top = 167
        Width = 165
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          95.25
          441.854166666667
          436.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'MablaghHarf'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText5: TQRDBText
        Left = 294
        Top = 191
        Width = 200
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          777.875
          505.354166666667
          529.166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Babat'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText6: TQRDBText
        Left = 98
        Top = 192
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          259.291666666667
          508
          383.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Vajh'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel10: TQRLabel
        Left = 429
        Top = 232
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1135.0625
          613.833333333333
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '1- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel11: TQRLabel
        Left = 232
        Top = 232
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          613.833333333333
          613.833333333333
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel12: TQRLabel
        Left = 96
        Top = 232
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          254
          613.833333333333
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel13: TQRLabel
        Left = 96
        Top = 272
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          254
          719.666666666667
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel14: TQRLabel
        Left = 232
        Top = 272
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          613.833333333333
          719.666666666667
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel15: TQRLabel
        Left = 429
        Top = 272
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1135.0625
          719.666666666667
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '2- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel16: TQRLabel
        Left = 96
        Top = 320
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          254
          846.666666666667
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel17: TQRLabel
        Left = 232
        Top = 320
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          613.833333333333
          846.666666666667
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel18: TQRLabel
        Left = 429
        Top = 320
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1135.0625
          846.666666666667
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '3- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel19: TQRLabel
        Left = 192
        Top = 376
        Width = 29
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          508
          994.833333333333
          76.7291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '›—“‰œ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel20: TQRLabel
        Left = 384
        Top = 376
        Width = 127
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1016
          994.833333333333
          336.020833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„»·€ ›Êﬁ  Ê”ÿ «Ì‰Ã«‰»'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel21: TQRLabel
        Left = 411
        Top = 400
        Width = 105
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1087.4375
          1058.33333333333
          277.8125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»Â ‘„«—Â ‘‰«”‰«„Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel22: TQRLabel
        Left = 192
        Top = 400
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          508
          1058.33333333333
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '’«œ—Â «“'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel23: TQRLabel
        Left = 448
        Top = 424
        Width = 68
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1185.33333333333
          1121.83333333333
          179.916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'œ—Ì«›  ê—œÌœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel24: TQRLabel
        Left = 80
        Top = 456
        Width = 27
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          211.666666666667
          1206.5
          71.4375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '«„÷«'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText7: TQRDBText
        Left = 308
        Top = 232
        Width = 111
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          814.916666666667
          613.833333333333
          293.6875)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText8: TQRDBText
        Left = 149
        Top = 232
        Width = 82
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          394.229166666667
          613.833333333333
          216.958333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText9: TQRDBText
        Left = 6
        Top = 232
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          613.833333333333
          224.895833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText10: TQRDBText
        Left = 6
        Top = 272
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          719.666666666667
          224.895833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText11: TQRDBText
        Left = 149
        Top = 272
        Width = 82
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          394.229166666667
          719.666666666667
          216.958333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText12: TQRDBText
        Left = 308
        Top = 272
        Width = 111
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          814.916666666667
          719.666666666667
          293.6875)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText13: TQRDBText
        Left = 6
        Top = 320
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          846.666666666667
          224.895833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText14: TQRDBText
        Left = 149
        Top = 320
        Width = 82
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          394.229166666667
          846.666666666667
          216.958333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText15: TQRDBText
        Left = 308
        Top = 320
        Width = 111
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          814.916666666667
          846.666666666667
          293.6875)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText16: TQRDBText
        Left = 318
        Top = 400
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          841.375
          1058.33333333333
          224.895833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Ssn'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText17: TQRDBText
        Left = 101
        Top = 376
        Width = 82
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          267.229166666667
          994.833333333333
          216.958333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Farzand'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText18: TQRDBText
        Left = 268
        Top = 376
        Width = 111
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          709.083333333333
          994.833333333333
          293.6875)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Shakhs'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText19: TQRDBText
        Left = 102
        Top = 400
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          269.875
          1058.33333333333
          224.895833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Az'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel26: TQRLabel
        Left = 439
        Top = 250
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1161.52083333333
          661.458333333333
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText20: TQRDBText
        Left = 144
        Top = 250
        Width = 275
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          381
          661.458333333333
          727.604166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel27: TQRLabel
        Left = 439
        Top = 296
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1161.52083333333
          783.166666666667
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText21: TQRDBText
        Left = 144
        Top = 296
        Width = 275
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          381
          783.166666666667
          727.604166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel28: TQRLabel
        Left = 439
        Top = 344
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1161.52083333333
          910.166666666667
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText22: TQRDBText
        Left = 144
        Top = 344
        Width = 275
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          381
          910.166666666667
          727.604166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRImage2: TQRImage
        Left = -8
        Top = 5
        Width = 676
        Height = 84
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          222.25
          -21.1666666666667
          13.2291666666667
          1788.58333333333)
        Picture.Data = {
          0A544A504547496D616765609F0000FFD8FFE000104A46494600010100000100
          010000FFDB004300010101010101010101010101010101010101010101010101
          0101010101010101010101010101010101010101010101010101010101010101
          0101010101010101FFDB00430101010101010101010101010101010101010101
          0101010101010101010101010101010101010101010101010101010101010101
          01010101010101010101010101FFC0001108007002A403012200021101031101
          FFC4001F0000010501010101010100000000000000000102030405060708090A
          0BFFC400B5100002010303020403050504040000017D01020300041105122131
          410613516107227114328191A1082342B1C11552D1F02433627282090A161718
          191A25262728292A3435363738393A434445464748494A535455565758595A63
          6465666768696A737475767778797A838485868788898A92939495969798999A
          A2A3A4A5A6A7A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6
          D7D8D9DAE1E2E3E4E5E6E7E8E9EAF1F2F3F4F5F6F7F8F9FAFFC4001F01000301
          01010101010101010000000000000102030405060708090A0BFFC400B5110002
          0102040403040705040400010277000102031104052131061241510761711322
          328108144291A1B1C109233352F0156272D10A162434E125F11718191A262728
          292A35363738393A434445464748494A535455565758595A636465666768696A
          737475767778797A82838485868788898A92939495969798999AA2A3A4A5A6A7
          A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6D7D8D9DAE2E3
          E4E5E6E7E8E9EAF2F3F4F5F6F7F8F9FAFFDA000C03010002110311003F00FEF9
          51115555540000C0C0E3D853B03D07E428070A09E8173F90AF24BEF8C9E1CB1B
          99ED5ECF549A4B79E581CC5143B77C5234648F3668CED62A4838E846403903F3
          CF107C58F0EBC2AC365F8CF10F8B32BE15C366D5711472EAB99CAB258CAB848D
          19E261423428D69CDD18E228CA6B9745513D55EDD983CBF198F94E383C3D4C44
          A9A4E6A097BAA4EC9B6DA4AED3EBD0F5BC0F41F90A71589D59248D1958156564
          0CAEAC30548C1041048208C107F0AF126F8E7E1B4058E99AC90080711DA93DFB
          7DA7DA953E3AF85CF22C754040CED75B55241F4FF4823F51ED9E95F91CBE99FF
          0045E85F9BC63E1956ED4739774ADAAB656EEB5E97BD9D8F4A3C319F4EEE396D
          7695BAD35BF9B9F9EBDBAF43DAFCA5401550045E1400000074000E80741D07D3
          A52607A0FC8578BB7C77F0D019FECFD4F18C9C8B639E71C6D9CFD3FF00D755DB
          E3BF867811D86A2C49FBA4DB023D393301EC7AFAD60BE9AFF45C69BFF88C3C3A
          EDFCB82E2093B7F8639449FADAF6EB62BFD56E20FF00A1657F5E6A36F5BFB4B5
          BCF63DC303D07E42942027A0F7381C57834BF1F7C3D1920E93AA123B6FB3CFFE
          8F03E9C807239E45307ED0BE1A040FECCD4901201DEF684AE4819C2CC4E46738
          C76FA55D3FA69FD17EB3846978BD91395492842F97711C63CCDADE52C95462B5
          D6526A0B793489FF005633EFFA16D6D15FE3A3FF00CB7FAF91EFC63006700FAF
          029981E83F215F8D5FB5BFFC1593C4BFB2678BEDF45F117ECB9AB789FC1BE204
          6B8F027C49D2BE285BDA7877C570471ABDDD9C88FE00BB6D0FC49A53931EB1E1
          CBBBA9EF2D53C9BFB596FF004ABAB6BE97E2FBBFF838BB4AB55FF9353D48FD7E
          30DA1247008207C36014E49C10EDC0E8335FDA3C35C07C55C5F92E5BC45C3397
          D0CF322CE309471F95E6F9766994623018FC1E220AA51C4E17110C73A7569548
          494A3283778B4CF12507194E137184E12709C2728C6709C5DA51945BE68C93DD
          4927B3D99FD32E07A0FC85236D5E4818F5C0E3EB5FCBD5CFFC1C7564E4F95FB2
          9EA6A36919FF0085C9680A9EC405F8664B77EACBED8EA2A3FF00C1C68648818F
          F655B8F9320EFF008C11B33F1C1257E1C28520F52037A9200CD7D12F06FC45D1
          BE1DA9ADBFE63F2BD2F6B5DFD75F7FD4A8538CEEFDBE1E293FB55A09BEAF777D
          175B5B476BD8FEA3C18CF4DBFA52FC9FECFE95FCAEEA1FF0717EB36334D633FE
          C9571A6DFC5B7CD82FFE2E4D0CF0EF44963125B49F0D21954C913A3A16281A37
          494164619D9D17FE0E10F881AD687E22F1068FFB1BCDAA687E0EB6D3AEFC59AC
          DBFC57BD9AC340B6D63528347D2AE356962F86652CA3D4755B9834FB36964266
          BA956204E188A97835E21C60AACB228C61274D45CF34C9926EAB8469D9BCC129
          7B49CE3185B59B94545372469EC2164D6230E95ED775A9249BB24B99CD26DB76
          4B46DD96ED1FD45617D07E428C0F41F90AFE53DBFE0E3EF14890ECFD93B47DAA
          4850DF192F3E619E09C7C332471C8000C7AD5A8BFE0E3AF1549C1FD94F428C91
          904FC60BF7C1F7C7C3A4E3A8E39CF7EA068BC12F12DA4D70EC6CDD95F37C9136
          F4E8F31BEEEDAA5F8A33953517AD5A56BDAFCCDAE9D526BAF7D96E7F54D81E83
          F214607A0FC857F2B4FF00F071878AD0E4FECB5A01E7200F8BBA8A81C9EFFF00
          0AF1B3EDD3A7420D30FF00C1C6BE311D3F658F0F63D4FC5CD45F8EC723E1F2E7
          FF00AC7DAAFF00E207F89B7E5FF57A9A6D5FFE47191F4B7FD4C7CFF062E48DBF
          8B0BF55EF69B75517DFEED4FEAA303D07E428C0F41F90AFE5697FE0E34F1A1C1
          FF008658F0CF00EE1FF0B5B53F98E78C7FC50636FCB9C8C364F423A549FF0011
          1BF8BC8603F651F0E8623E527E2EEA2557B062A3E1E82E3B901973D030EB4FFE
          206F89D74970ED377FFA9CE47A7AFF00C28FE44A8DFEDC3CFE2D36FEEDFAF44F
          EFD0FEA8703D07E428C0F41F90AFE55FFE2230F1D824FF00C32EF8531D769F8A
          1AB8EBD0AB1F05138F6DA7FC5CBFF071778EC924FECC9E1055CFDD3F12F5766C
          E3A6EFF844067D73B3A76F4A5E06789AF5FF0057E92FFBACE48DFDCB31BEDA8B
          DDBFF1216EFF00BCD95BA2A77FEBB6ABFAA60A0F000FC8549E50F6CFD3FAFF00
          F5ABF9526FF8389BE234BBFC9FD9A7C151E305165F887ADCA71C7DE64F0D401B
          2727185006064E326A3FFC1C4FF14B0157F66CF00A3AEFDECDE3BF1032B1FE1C
          28D0D0AE070D966CE7700A38A5FF001033C4DFFA27E92F5CE7245BFAE60168FF
          00CFDA5D3FE7EF5FFB836D1EF6FF003B7F56DE5F246D1C77C71F8714D2A07040
          FC857F27B27FC1C5DF16A3CEDFD9BFE1E74C027C6FE233CE3DB4A5C8F607F13D
          2B2DBFE0E36F8C465D8BFB39FC355CF196F17789DC679C6716698F7EFDBD29AF
          033C4C6AFF00D8147FF0F193796BA63DAEBDFF004BBB53BD9D7A5EA9576BA755
          43CFEF56EA7F5AD81E83F214607A0FC857F2507FE0E30F8D0AC43FECF1F0C0A8
          19217C51E2956C9C63E6F2DC01D782A73D986315466FF838DBE3716289FB3AFC
          2F0A4F04F8ABC55B80F5388803DB8C000F4E0E687E067896AD7C8F0F77D3FB67
          27BFCFFDBB4F9F6616A77B7B7A7D368D7FD68AF4D3F03FAE5C2FA0FC8527CBFE
          CFE95FC854FF00F0716FC72126E5F805F0BD78C05FF848BC5A71C742448809E9
          D46782010B906937FC1C61F1F846A0FC05F849249C862358F18A29EBC8537EE4
          606383230393D39517FF00102FC48BA4F26C3DDEB6FED6CA5E9F2C6DBFADCA4A
          8BFF0098882F5A75FCBFE9DFAFF5B7F604361E9B4FD3068F93FD9FD2BF8F33FF
          0007187ED0AB8FF8B0BF08B6F390BABF8CD5F2738C49FDA4C0638CE50E79C119
          1B6BC9FF0007187ED0B87FF8B0BF0914B03B5FFB67C684AB7452DFF13105803D
          402A4F20153834BFE206F88C9D9E4F42F7B3FF00854CADDAD6BED8CF3E9E5DCA
          E4A1FF004154F6BFF0EB775DA9BF9F5F23FB1090478C90BC7B03F9FF009CFA77
          AA4D7502E738EB8E83FC3FCFE15FC78C7FF0712FED25229CFC15F83C09CF5BBF
          1A918E9C83AEE7DF249C8CE78E9525FF0083883F6973C47F05FE0886DD93E70F
          1DC99539E36A78AA1E7A7CE30073F2F231ABF02BC435FF0032AC2BBF5FED4C02
          B7CBEB0FD57EBD69430DB7D6A9B6F67C9884BA6F7A5B6FD1EB6D0FEC716F6D00
          C3BC6BF52BF5E738C9FA7FF5EA095AC2762A5A3C93C13B79278C64F7ED8FCF3D
          FF008E07FF008385BF6999B207C18F820A7A9631F8F5C60E7A27FC25CA7A7392
          F9EBC7248C96FF0083837F6A657623E13FC10283216316BE3E52A7236E197C6B
          CAA8E082371ECE31CE91F01FC426BDECB7071BAD1BCD700EEF4BAB2ADA5B5DEC
          351C32D5632117FF005EF112D74E9EC179EB7F43FB3F44861008540B8F6C1FCB
          8F4ED486F6DB904AF6CE71F974FA7E62BF8CD1FF00070CFED5AD1EC1F09FE080
          201C136BE3E233DB72FF00C26C0903A1F98647008C8350FF00C441DFB5648540
          F853F01D5BF8B7693F109BD3FBBF1093B64F39CE7381CE52F017C45E6B3C065F
          6EDFDA982BF4B6AAB5B5F36ADEA2B61AEF9B13097692A75D69A69674D5BAAF9D
          CFECE05F5901FEB23524E31F28C93E99C03F852FDAE0276E50FB601E3FCFB7E1
          8AFE311BFE0BFDFB574A770F859F00C0E777FC49FE22127DD7FE2E28C639EB9C
          F6C6080E8FFE0BF7FB57192223E1E7C0DB652EA2668F41F1E4E44591BFCB497E
          23228900FB809DAC7AB0C9C3FF00880BE21DA56C0605B49BB3CD306AD6E9A4E7
          76FA24AFDED661CB85D2D884DF670AB6D7B354EFA3D35E9A9FD9D2CB06E5F993
          9CE3A7F5FEBFCF15603467A14FD07F3AFE3267FF0082F9FED676F797096DE05F
          807A85B899C5BDE3785BE21DAC93439CA34908F89F2AA4BB705B0701B257008A
          B971FF000701FED68B6EA20F86DF01A39FE42673A37C4175C283BC088FC44182
          CD820976DA03AE1890CB9C3C08F11274E13FA86023CF0534A598E1A3249D9A52
          84A6A5176DE32B493DD6E271C3A7678849AD1A74EADFA6BA41AFC7D0FECAF747
          EA9F9AD198FD53F35AFE30C7FC17FF00F6BF90A31F017C032558160DE1AF1F80
          7041C71F1286D07A36D233FC38352DC7FC17EFF6C2B8D9B7C05FB3F4457B0F0B
          FC4361D39247FC2CF5C9E0677160067DEB55E01788CD27F53CB145EEDE6785BA
          F92A8C5CB86FFA095FF82AA3EDD2DEBBDBD743FB362D18EA53F43FCA9418CF42
          A7F2AFE31A1FF82FBFED8CB20327817F67E74C8254784FE202923D371F89EDB7
          9EC0640CE3079AB6FF00F05F8FDB2A46261F057C01B61C05DBE12F1DC9818190
          4C9F12DD58F5C7CB9C77F571F00FC4495B970796BEF29667868C57959C9CB4EE
          A2C4D5056FDFA77FFA7735DACFE16FAFF5D7FB30C0F41F90A303D07E42BF8DC8
          BFE0BE9FB6785E7C23FB3FB9EBB8F833C700B7D76FC4AD80E3FD8E78249A72FF
          00C17FBF6CC8D951BC17F00A43924B3F84BC6E0B0DC70A3CBF88C802A838181B
          B0016624B3557FC4BFF88FFF00405953FF000E6D877DB5D6315F737B0AD49ED5
          A2DDB6E5A9E5D793457BF9EDA6A7F64381E83F214607A0FC857F1C8FFF0005FC
          FDB2A5E0782FE01DB918C187C21E3620F3FC5E77C4797AE7B6DE9814D8FF00E0
          BE7FB681396F0C7C04DBE87C13E31FE63E2364F1CE73CFE66AFF00E25EFC4969
          3583CA7D1E6F42FD3F9632E8EEB5D6DE9797ECD2BFB58BDAF653D2FF00F6EEBF
          2ECCFEC7703D07E428C0F41F90AFE59BF66BFF0082F7FC43BAF89FA5693FB4EF
          84FC0707C2FD6E48B4EBDF137C3CD0FC43A6EB3E0DBA9E40B0EBB79617FE21F1
          10D7B4280909AAE9F650DB6AF6F6A5F50D3E4D46E2D4691A8FF4F3E18F15787B
          C65A1693E27F0B6B3A67883C3FAED85B6A9A36B5A35EDBEA3A56A9A75E46B35A
          DED85F5AC92DBDD5B4F132BC534323A329041C57C0716702F13704E228E1F883
          00B0EB13072C3E268558E23095DC6DED214F1105CBED695D7B4A52519A4D4F95
          C1C64CE5BC5CA2F9A29D9B57D1D93B34ECD5EFA5D2BA575D6DD0607A0FC85181
          E83F214B457C8122607A0FC85181E83F214B45002607A0FC85181E83F214B450
          03D5108E541F5C81FCBFAD44618D1B21541C1C1C0E87AFD3F0E0FE030EC91D0E
          28A004C0F41F90A303D07E42968A004C0F41F90A303D07E42968A004C0F41F90
          A303D07E42B375DD6F48F0CE87AC78935FD42DB4AD0B40D2EFF5AD6754BC9045
          69A6E95A5DA4D7DA85FDD4A7223B7B3B3B79AE27720848A3738383B7CAFE09FE
          D0FF00057F68CF0EDDF8ABE0A7C44D03E2068BA7DE7F67EA52E9325CC17DA55E
          952F1DB6AFA36A76F63ACE952DC44A66B41A8D85B7DB20067B5334237D6F1C36
          26787AB8B861EBCF094274E9D7C5468D4961E8D4ACDAA50AD5A3174E94EAB8B5
          4E33945CDA7CA9D98D26F64ED7B5ECED7D3AEDD51ECD81E83F214607A0FC8538
          027A0CE292B0BAEE21303D07E428C0F41F90A5A2801303D07E42816D6ED22CDE
          52798A0A86DA3700719C1C77C75FC3A714B450039C2678519EFC0FF39FF3F466
          07A0FC852D1400981E83F214607A0FC852D1400981E83F214607A0FC852D1400
          981E83F2146D5F41F90A5A280136AFF747E428C0F41F90A5A2801303D07E428C
          0F41F90A5A2802ACD042EC19A3463B40C91CE013454AFD47D3FA9A2801E46508
          F54C7E95F9BFE2ED4BC476BE28F10C769A269F2D945ADC115ADD3EAF72B3DDD9
          C9331D66EE6B28F44956D67B0CBAE9D6697974BAB3A66E6F34542AC7F4848263
          241FE038FCBFCFF9233FCDDF8F3FE0B01FB2E685E30F16691A8F817E3D497DA1
          F8935DD22EFEC9A0FC3F7B792EF4CD52EACAE1E0927F8856F31B792581A481E5
          86399A26532448DB957F8B3E997F466F197E9279370465DE0F70961B8B31BC2D
          986738BCF2862B32C265B1C261B34A59653C15552C666180856F6D530188A728
          41D592829DBD949C66BEB385733C1E5B5B172C5D774554853506A2A576A52E65
          6E56F4E64F4F9AE8FEE8935DF898D691483C29E1117CDA7DCC8F6E7C61AD2D98
          D55752586CEC4DD3F813CF1A7DC6905EFAE7541646E2CF5354D2D347BDB473AC
          A5F9EFFC5EB72C574AF0F1B417D791A49FDBDA80B86D3534E49AC2F24B5FF847
          04715EDCEAC65B2BCD3D6EA682CB4E54D52DF52D46E646D261FCCE3FF05A0FD9
          52563E57C3BF8F4E00E43E93F0F1093CF042F8FA4E9D09CF503803AE3DFF00FC
          168BF65C2B887E15FC7695F80CAF6FE00857D321D3C5D3B647A63927823A1FE0
          7FF8A537D35ABA4A7E0BE41457349DBFD6BCA545C6A34ED052CFAACE31A6EFC9
          ED273693F7E5514535F6F1E2BC9D5FFDBAA6BB2F629755BB70B3BEDDEFB58FD2
          3BBD7BC742DE091B49F0CC37861F0D9B9B68FC47A94D041717179B3C5CB0CEDE
          17825B98347B1CCFE1D95EDAD64F11DD0FB36A50F85E222E4E4DDF897C7696F2
          2DBE97E157BB107887C979F5AD552092E61B803C28B288B4279238351B5DCFE2
          27432C9A2CE045A647E20898CCBF97BA8FFC164FF66F563241F09BE36C8A7271
          24DE0446E71C32FF006DCB800E406577385E40C815852FFC1653F6717C349F07
          FE3738ECB15EF815307AFDE7D5DB230010760C723A57A50FD941F4C9E551FF00
          88439153926E6A0F8A72654F95C230E5BFF6BCE528E9ED359737B4DDF2FBAA97
          1664F6D71D357493FDDA5D56B6504AFF003F95F57FAAD3EBFE319AE51134FD06
          3B437FA7A4B32EB7A835DAE94D62EDAB5C456BFD889136A36FAA88EDB4DB37BD
          5B4BAD3DE4BCBBBFB1BA885849852DCFC4A96D6592DAD3C2E9A80D3279A1825F
          10EAED6526B3F6C296B6B34FFF0008C79E9A5FD8025C5C5FC76ED7A2F1DACE2D
          38C282F9BF2E7FE1F1FF00B3E37117C20F8D655B3CCBAA78163914F7C6C9E656
          0428C92D9F5190320FF82C87C0B40447F04BE2ECAE09C2CBE28F072291CE0EF4
          B3629C93F2F9728046D079AE9A1FB273E99F1F65ECFC2EE1C83A7529B973F166
          53052824938BE6CEA5EF4DF339B8BA76B270F67D34FF005BF24E5E5963E6B4B5
          FEAE9B5AAD7E1D5EDAEBE57BD97E9D78ABC0FA4FC5BF0378ABE197C6BF0EE97E
          23F037886FA548AC74EBEBA7D46C6282351A378AF48BEBAB2B793C39E34D2E79
          2E26B69AC05DDAC4A05ACD737D6579796C7F98EFDB17F630F1FF00ECB3E2A885
          F4B378A7E16F89AEEEC7C3EF891696C62B2D5E1877CC743D7E08CBAF87FC67A7
          5A859351D0E760B73083A968F2DE69AE5E0FD2FF00F87C77C1A664687E0AFC55
          8E4C9F3125F15784DA1719040561A6970719C9627047A70D89E2EFF82B07ECDD
          F137C1FE20F86FF137F66FF88BE23F0278B6CC58EBDA3B78D7C3323C4F136FD3
          F5CD1E53A35A4B61E23D0E7C5EE8BA95BDCD9CF6B74BE5B4ED6935C432FF00A7
          5F411F08BE9F1F460CF23C21C6DE1F65FC47E0B66B8B557139550E2FC8711997
          06E22ACD3AB9A70DA9E6529D4C2C9B94F1B924A4E8E22A54A989C354A3899545
          5FE33892AF0EE6B4962B058DF67995387BDCD4DC238D4924A9D6F7395545A725
          45AE8A32BAB72FE607EC4DF08F4DF8BDFB447863C2BACF83D7E22E9FA6E8FE2C
          F1837C373E20B7F0ABFC47B8F09787EFF57B0F04C5E21BABAB38748FEDDD420B
          582E2F649E38A1D3D2F0C92C09FBE4EA3C43F00FE1CCBF1E3F6AEF87FE13D775
          08346F843A27C62F167C3648648F5A83553F0BF538B58BAF0C6AFAAC3E779B6F
          17842C3C4D6716B50CCA2EB5AD3F4B93CE916E9A09F8AF8E5F0266F85179E1DF
          1EFC3EF125DF8DFE097C425BAD53E137C55B18A5B192F2DE2322DFF847C531DB
          84FF008467E25F85371D3FC5BE1995A3915D46A9A709F46BEB79454F01FED0DA
          C7C37F841F117E147877C01F0F22D5BE24E9F3F87759F8B52693A91F89769E0A
          BFBAB1BBD67C1763A90D517498F46D5A4D3A18E790690BA81B49EEACE6B9B988
          69C74CFF0063A54B35CCAA3CDF27CC2A623078EC2E0F2FA5828BA7878E5F5A96
          62A58EC662E9E2EAAE5C5E169BA985AD82861963A4F9E8D58D4F654FD87C2284
          7CD554EF35295A3C968B8F272C79AEF57794B92DAA5EF3BFEADF8F7FE0965F11
          BF692F8EBF1C3E30CF73FF000887C39F8856D61E37F839AA68F75E1FF135C78D
          757F19E8161A969BA95F581D7AD6FF0042F0369FA84A478A752B8B75D66D3FB4
          74E1A46857568F737565C9FC17FF00826B7EDABF0C7C2FE23F0E5DDDF85FC25E
          17F8A9E1E82C7E2A68F6E3E17789FC4D6764DE299FC15A9F85135DD6EEAF60D2
          EEDFE18F8A3C49F122DB52D07541648DA7E9760D22788D6D043F8C0DE21F1285
          B43FF0916BA0585A3D8582FF006BDF81616322C4B25959817005A59C89040AD6
          B004808822568F11A05A5378AFC4EB72D7EDE21D75EF5A7372D7ADAB6A0D72D7
          06CFFB38DC35C1B83299CE9FFE80652E643679B52C60CA571FFA9DC68F02B2E9
          F1364557014A8E030F87C3D7E1B7885469E5B4E9D3C3723AB984A52AB3952A58
          AAD5AA4E7386269C3EADEC6945C1D72E1EFCEEAE2DC9DDB56A164E4D5D26A2AF
          1D34E68CA4AEDA927CBCAFF12E896DA2F897C43A2DA5EC7A85B68FAEEAFA55B6
          A111468AFEDF4ED42E2CE2BE85A3668DE1BB8E15B88DA32C85245642460D63C7
          6CECD84C9C13E9C73C8EFE83AFD7A6739CF78F2642E411E831D3A0F418C0031C
          018C0E453ECEE668A52C59B0DC1C927D4F7FEA738CE0FA7E8B430F2A74E10A93
          F6925084673E5E5E79C631529A85DF2F33F7B953764F776336EEF4BD96893D5A
          5D1376D4D59AD5B001CE71D07AFF0031EA33C74C8E950AC6EBF291F4EBC7D4FF
          004EFF00CED898B8041C83F5FD79ED9A1A655525BFFD7FE7BFF915B7236ADADE
          EF5B6B7D2FE6B4B2DC4B4775BFF90E8D531C919E8339FE5CF1FCB3C74C547295
          4EFEF8CF4E7F3FE7F8E6AB0BC877819239E011DC13C7E23BF63F8512B2B9F933
          EC3A6339CE7D076C7D3A8E6A9A4A294A566BAA5AB7D2EF5567E76B7A329B6FAB
          7FE5A6FF00F0DFF02DF988CA3919EDCFEB9F4FF3EF54E628A7731078C8C1E476
          18C719FC3F3C739F3C57190518FA800E3EBEA3FAF4ACE9BCF6186761D73DBA67
          8C9EA3A76CFF005CAA4D6895BD6F6D1257D9F95DF4F37BA56D2F7F975E9FF07E
          E3756F241F32B76C0F4EBC7539CF423F01D064D096F4EE2A49249E493C678F43
          C750476F7C15AC40F226E5DCC41EA067AF43D3F51D0F527B1448E476CE4927AF
          2483D3A9E49233C124E3DC1E306E4EEEEDA5AEEED6695EDD74EFE7A24C9693DF
          A1A33DF32603B655972327923F3C6411839EE39ED98639D64008C8393F5FC7E9
          EBF89C0C6229ECC90376492063BF3CF6FE9C9C671C865091405318E7D7D0FEB8
          EFC75CF5E9C0D61514124D3BBB5B7DFDDE9FE7D6DD0D39938F2B56DB55EABFE0
          FCFD491A399E7DFE6B6300019E31E9B7A127A93D73D0A803361C1404904E0678
          EFFE454F0465B191E9F9FA67A91DFF000CFA13A490C6E007031D0718C9FAFD7B
          76C6076A2549CFDEE6493FE676B3F75765A6DFF0DBA924AD669FDDE5F8697D7F
          CD9CCBB33BE36919E07E9C11FAFD7B77A70040FBBF30EDC73C679FFF005F6FCB
          A6974F8800C883EBDF91ED92473D39EB9079A84D8E718039E0E78C7B8EFF009F
          EA3A53A3513DF9B45DF7B25BBD1AD3F1EF624C0822695C865201F6E0673E9E9D
          CE3838F51B6CC962BB40E98E39CFBFD383FD306B792D963030013D3A7D79E981
          EFFF00D7A592152B90304755FAF718C7E9C1C7A83512A55236B24DBB76BAE9F8
          BBF7B5FE60DA7FAFDCBFE1FE673B158BABF5F971CF1DF3D01C7638DBC72474C5
          48DA54858304C0E0E483D0FBFE671F5C64035BD06C46CBA12074183FE7F0EBD3
          07935AB13A4C76152011C7BF20F1D083E9C73D8D6D4E928A8A924DB5D5E9D345
          AF4ED6DB4D6E0722963B415600E78DC33C0E38CF4FC871F5E2AA4960EAC48208
          CF5C75073D473CF3DB233C0E4D772F6518237305CB054278058E30A0938CB1E1
          47563D3918AA33D93A3720F5C671DFB9FA7AF63E9D6B474A295ED2B74BEB6DAF
          64D7CDF55F805D6DDB739C8ECC2A33B003B0CE39FCB8EFD0FB7AA920B60EC38C
          30C9FA8E3F3E067D7F1ADAF24B1C1EC79EB803D7FC83C7233527D9172003CE47
          A64FA77CFE033EA320F228C6724ECEFD36D2D6496AB5F9FE770BA5BEC6545032
          9CE31D319C7E67DC7A8EBC7A604ED6AA704700F273EA7FCF4E9D324735AE96DC
          807F0383C1E72067D7FF00AC3D43E5B6383B474E318EA3BF4E99CFE678C039A7
          2A6A0D3BA6F44FFAE9F3BAD35DAC34D68FCEFE56D2DFA9420B604609E07AF5E3
          A0F5E3F4FD2AD35BC720DBCA91F8E0FD3838FA75FAF4871247D338E9CE38F63E
          C47438E338E95287E4704377C7F3F5FAFF0053D48C69C9D9FBD67ADFA2D34E9D
          3B7F91529295BCBFE069FD7E7A0C163B73C6ECFA7208EC7DBA0C8FCBD9BF6720
          E307E9DB1D8F03A1ED5A697512050FDFA9E8074C77E3EB9C0FA0AB5B1241BD39
          18EB8E47B9F6F7F723B71A4A8C64B47CABECA8BB7CB5F3B2FCF5B12A566BFE1A
          F6B69F819A2240AA3B8E7B7B671FE3FD00CCA07401781D483CFF00F587D47E7C
          E2D1871D40F6E319FF000FF39C6696355932A186FEA013D7A74FA0209FA8E991
          58462A1EEC9ABBD1376B74F3BE9FAEB65BD4A4B56D6F649BB75B69E4DF4F556B
          5F5AEB318F2B82475191F5C82077F7FC3BD2282EE0918248FC3DFDB3919C7E78
          E6A6688AB039CF38FA9FAE7F4F4EBC60523A10C08C74C9EBF523A1E3BFA8CE7D
          EB5D1453BDDAD1D9EAAF6EFD1BD574B2ED74352B2D53D12D7BEABCBCF42EF95B
          547F4E83EBC77E3DFDAA271B41CF3E9FE7AE47E7E9EB4B1CAC015EF8C1CFA7D3
          D8FD307DB8A824DFB892C483D8FAFBFB8F7EBEA3B55395ECFCFBF7FBF46BE7E6
          4AF85EAB7D55B5E96D7FAEA3965DA3249FA8EFDC11EFE98FC3DBF5E3FE099DFF
          000538D7FF00642F10DAFC39F88F73A9F897F677F10EA5BEFB4F8BCDBED57E1A
          6A57D30373E29F0ADB92D25C6933C8ED71E25F0BDB85FB63799AC68B1AEB5F6B
          B4D73F1F8804ED63807A1CF03EBDF19E3DB9CF526A6861DAC086E3BE3AE7A75F
          6ED8FC3AD791C4BC3795F1565589C9F37C2C71384C4C77BA8D5A1552B52C4E1E
          AD9BA35E936DC2A2EEE1352A7294255094A93534D34F78DF492D2F192D2EB45B
          6A9AD1A3FD2EFC0FE37F09FC46F0B689E34F03F88749F15F853C45610EA7A1F8
          8343BD8351D2F53B09C1F2EE2D2EEDDDE29143078A44C89209A392099239A291
          17ACAFE1FBFE09AFFF000521F137EC65E3083C21E319F55F137ECF9E29D455FC
          4DE1B899AF2FBC17A8DDBC71C9E34F07DBC8E36CE802B78834289E2835EB48CC
          B1A26B105A4D27F6A3E01F1F7837E28F83FC3FE3EF87FE23D2BC59E0FF0014E9
          D0EABA0F88346B95BAD3F51B29F204914830F14B0C8B25BDDDA5C2437961790C
          F657B05BDDDBCD0A7F9F7E2378759B787F9B3C362633C4E538A94A595E6B1835
          4B1305ABA35AD78D1C6525FC4A2DFBF1B55A57A6FDDD79A336E505657D55EFCA
          FB3FD1D976E8761451457E7420A28A2800A28A2800A28A2800A28A2803F277FE
          0B31F1EA6F833FB1A7897C35A5DCBDBF88FE37EAD69F0B6C1E1765960D0AFEDE
          E755F19DC36D64CC171E1BD32EF409724ED935E818C6E0301FC877C10FDA33E2
          AFECDFE3BD3BE23FC22F186A3E12F13D8158AE5EDDBCFD275ED377879F45F12E
          8D2EED3F5CD1EE48CC9637D149E44E22BDB192CF50B7B7BC83FB95FDB6FF0064
          1F067ED9BF05357F863E279BFB1F5DB476D77E1FF8BA384CF71E12F18DADADC4
          161A8B408F1BDE695771CF2E9DAFE97E647F6FD2AE6E16096DAFA1B1BBB5FE35
          7E26FEC09F16FE067803E2D78EBE3FCD63F0A7FE105D7B4FF067C3FD0F571F6A
          BFF8D7E2FBAD62C63BE8FC03E5491FDBFC2BA57855B52F135CF8AD2396D81B7B
          3D38DBC7336A8FA67F5AF8199C7072E0FCC7877319616799E3F358C730CBF194
          E151E654F31961F05828E1B0F2539E328C23070AF185392C23F6988AEA1466AA
          184AA35512B35BF2BBE8D47DE9376DADD9EF6B6BB2FEA0BF601FF82AF7C26FDA
          EADB4CF00F8E5F4AF85FF1F594407C257177247E1CF1C4B1A65EFBE1FEA77EE5
          A6B899419A4F08EA172FAFD9A8945949AED95A5C6A63F59C9C9240C57F9F4FEC
          11F0D35FF89BFB62FECE9E18F0F6F8EF20F8A9E13F165DDCAA4CCB63A2781753
          87C67AF5E3184AB218748D0AF040C648D5EEDA087CD479549FF4134FB8BDFE51
          EFDABF27F18F82723E0BE21C2D0C8EA55850CCB072C74F2EAB3755E5EDD79D28
          C29556DCE587AAE9CDD285573A94F9249D4941C14758CF9D5DDAFB3E55EEE896
          DDB7DBEEF27514515F911414514500145145001453829233D3D33DFF00C29B4A
          E9DFCB700A9C00071D3F9FBD414A188E01A6039C01CF73D47F5FF3D7F3A653B6
          B1E719CF3FE47F9F6A6D0175DC28A28A0028A28A0089FA8FA7F53450FD47D3FA
          9A28026728B0EE62146C1CFD0739FA7AF51CFA907FCD93E39159BE2D7C546B77
          6689BE2378E4A1638668CF89F542BB890A77105771201279214D7FA47DD47BED
          8A64E027FECB8E9C67DFFC91FCAC78D3FE08ABA06B7E30F17EB775FB4F5DDACD
          AD78975ED58DB43F06BED50DB36A5AADD5E9B76B86F8916CF3187CF310992DE3
          1295DFB1776D5FBAE08F1F7C20F01E79A63FC5BE3FE1FE04C2711470585C9AB6
          7F899E1A9E6188CBE788AB8BA78794295457C3C315425579B95255A0EEF54690
          C1E2B14D7D570B8AC54A0FDF586A33ACE2A5B73282764EDA5ED76B4D99FCD315
          903E54952A48C0EBD81CFEA0F1DBD854FB643D493EA4FAF71D3A9EE31835FD0F
          C9FF00043BF0B88CDC37ED497E180F9923F82A08F7DAE7E26A9200E876648CE0
          0E3305BFFC1137C047FE3E7F6AAD6D48E088BE07C6C3AF079F89DD0746EE393C
          6315FA1C3F68BFD0B7FE9223C3B928FF0026675656B6FB61FF003B79A66CB26C
          E5ED946677D3FE60EB7557FE5BDFBAB7E364FF009ED30891705727048EB9C7F2
          F6FF00F591558D82C99EA3D0918E9D31C7F873E9CD7F4671FF00C111FE1BB153
          FF000D53E2274C1FBBF04ADD0E7206EF9BE26723190570A7A60F18AD11FF0004
          4BF8565150FED43E2879390C63F8376710249272A24F8872718C03972739200E
          8B955FDA47F426A728A9FD21F80EEEE94615F30ABAAB37AD1C0555E766F4BD8D
          970F67F2D2193660EFB3741C12DB7E7945F5EDFE67F376B6211B19C907AE073F
          877FCBB8E318A79B2646DE324F7E3839E01F5C9C71D7A74E6BFA411FF0443F85
          E0873FB4C78B9C0231B3E12E968482390D9F1EB80403C10739C7D2B522FF0082
          237C2829B87ED23E38CE39DDF0C343C0EB93B57C64C707EA40E87A66B82AFED2
          EFA0E47E3FA43F06BD797F7786E20ACAF749FF000B269B49F7969BD9E85BE1DE
          23847FE4478D9DF75FECF1B6DFCF5E3F8BD3B68EFF00CD408640C7E56E792307
          F33FFEACFF0059638A5126587031D88F4E8319C0FF00102BFA489FFE08A9F086
          2085FF00688F1F310E3795F869A0E0C6304A853E2EF91CF3872CEA323F77C313
          50FF00C117BE0B8DC5FE3FFC4A20E36327C3BF0CC65393CB67C5B2EE0781C22F
          39CFDE0066BF696FD07DB71A5E3FF0B559455DAA5977134ECBDDBDE51C93974E
          B76AC96B67A3CDF0F7125BFE4438D525A59CB0C9F4DFFDA6DF36FEE3F19BF67E
          F8F7FF000AB575EF0278EFC3FF00F0B23E027C456B583E267C30BBB9FB3FDA64
          B71E55878D7C15A83E4F857E24F86158CFE1FF0011DA797F68456D1F58173A55
          C3A43AFF00B40FECEADF0947877C73E0CF1147F12FE01FC4A8E7BEF85BF156C2
          DBC88B504857CCBFF06F8C74F4673E15F891E1725AD3C47E1ABC3148EF0C9A86
          9C25B23325A7EBCC9FF0466F82D065CFED01F135801D17C05E1607DF00F88719
          CE782467A9238C7BBFC14FD817E15FC23D3FC59E05D7FE2F78EBE24FC1AF8876
          925BF8EFE1378A7C0DE1DB7D0756D420B6962D0BC59A1EA767E289350F07F8E3
          C3B7060B9D2FC53A12C77FE5C06C6E566B668C41F395FF0068E7D0C7098F9E6D
          90F8EBC3356B57941E6D952CBB896950CD29C1423F59A356592C6861336A1492
          8D0C4D49428E2E2A385C738D35431782D970E712545052C971906ACA3373C23E
          45A36A5C9899374D36DB4939C3EC41EB13F9769638FCB270060719EE3B673D0F
          AFE24F3CD624B1C6C18638EDD31F4F4FC78E7A8AFBEBF6D0FD8BBC47FB2DF8A6
          296C7509BC5DF087C597374DF0FBE202C51891CC7BA693C29E2D82DBF71A478C
          F49841FB45B811596BB671FF006D6883C8FB659699F9F9751C903B0DDB80CF20
          9C0C67F97718C823A6322BFBB78438E786F8F387327E2CE11CE303C41C339F60
          A866594E6D97578627098DC2622119D3AB4AAC1B575AC674E76A94AA4274EA42
          338C92F1674EA52AB5685484A9D6A1374EAD39C5C6709A7671945D9A69F977E8
          5078044C5B008F41D873D3BE477E80E288C2B0C838233D7B8F7F6FFF0058A456
          9EEA548228DA59A5758A28A356924924760B1C71A2066791D88544505998E07C
          C71503472ED053231E9C1C7F8719F50013CF7FA696222ECA2F576BAD6FF35E7A
          ABF5B79684A2928E966F777D2FE7FD772579A488E15F3F43C607638C0FE5D011
          4AD7464033DC63D87F9EDD39EA38AD3D0BC25E25F153EAB1787745D435A7D0B4
          4BFF0012EB42C2079FFB3741D2844750D5AF5941582CED5AE2DE2925761BA7B8
          B7B78FCCB89A28DBABF88FF083E257C1FBFD3347F89DE0DD6FC13AB6B1A63EB1
          A6E9DAEDB0B6BBB9D363D4F51D19EE442AEEF16CD4B4ABFB668A758AE01804A6
          2F22781E5E58E6187F6F0C34B13463889A9CA18775611AF38C145D4942937ED2
          5187345C9C60D24D37A35652493B26EF6BB5D3E4EC8F39718F9875F6FF003FCF
          E9C83C33EDF3A370A380324E793C9FC38EDCE0E4E48C055048C73C0FD3FCF4E7
          D7A8C834C7DAFD8FF2E7EB8F6EBF43D719D6736FAF2AF974B7CDF5BAFCF4BB5C
          D1575D7E6FC9DBFAEB743C5E4F2392D8546C61401C67B8CE3F1E8318C0C749CC
          6CFC1C92476FA63247BFFDF4307DF35D602C994C71D78E471D3D3D8F38EFC023
          1E97F0AFC29AE78C7C77E13F0D68171E1FB7D7F54D62D21D0C78AB56B3D0B42B
          BD5A27371A769B7DAA6A33DA58DA9D56EE1874DB417777670CD79756F6CF7507
          9C245E6AB561468D5AF565150A34AA559CAA49429C6308F34A539B4D422A29B9
          4A4AD15A90D3D9277BA4959B7AB5D377E8B5EC43E31F835F13BE1EF89348F087
          8EFC09E25F09F89F5FD3B42D5F46D075DD327B0D5352D37C4D1A3E83796B6932
          2CAF1EA5BC43082A248EE565B3B848AEE09E08FD27E1DFECDBE3BF19F8F7C73F
          0CAE6DE1F07F8C7E1F785BE24EBFAE68DE258E782F5F54F869A16ADAD6ABE12B
          6820498C9E20BC3A4DD5B5AC6AC610B14F7AF2B5A5BBB37E9FFED8F71E1DFDA1
          FF0069EF847F0DFC6BF147E0CFC09F1A7843E19D91F8A5E27B9F176B7AAF813C
          25E34D53C5BADF8BB5FF0009689E33934B44BFF1368DA76AC353B3B4D5AE7C3F
          E1F6D5EE24F0F5A6B965790C16F3F9BF8F3FE0A01E0AF0878D3E3DDA7817E08F
          C39F89777E22F1FF008DAEBE1C7C78F1C25E5CF8EF46D3F59F02E95F0C6E7C41
          6463820B89E7D6B4FD1A7F1046C6FB4D4924D6EE23D42CA6924B8327C0E1B89F
          88733CB32E59664D2AD9BE2F2AA98CC552A52853C360A72C6D1A382C52C56367
          4B0789C162A82C4E2634A8E22AE2DD3A719429CEF18CF454A519DAA3518C5B52
          94A338A93E897BAE519AD39A128AE57249BEA7E775B7C05F8A5A8FC2CBCF8D96
          9E0AD66E7E15E9DE288BC197DE3286385F4CB5F12CF6D05D45A7CB1ACDF6D546
          4BCB4846A1F651A6ADEDD5AE9CD7A350B982DA4FA07E3D7EC77F19FE13F837E1
          AF88F5CF815FF08FE831F855ECB5FF001E781FC4CFF12F41F117885356D4B54B
          BBDF17DD68DA8EB9A6F80FC47A5E9DA9E9FE1DBBD019B4ED3DC6846F2D05D4E7
          51907DE5F08FE3A787BF669FD842DB4FF8ADE16FD9B7F681D17C77E24D1AD7E1
          37802C3C6173AAF8A357D12F75CB9F1B78E66F8A5A3476934BA05AF8235DB2B1
          83468E5B3B1D520F145C259DEA0B58EDA7BAF97FC77FF051BF8B57DE07D77E15
          FC10F04FC2EFD993E17789A1D66D7C4BE16F83FE16B7B1D4BC536BAFE99FD91A
          92788FC4BAB9BFBCB8B992C5E4B78F51D1ADB41D49216589AEE4482DCC5587CE
          F8C73ACCE4F2BC932F9E5F95E7F98E0D636BE3A747038CC0D3A7468D397B5A18
          D78AFAFE1E53C4C6B53A992E2B04EB2F63CF85C4E1AA4E23A32E45275A9D3734
          A518CA9D473B2934E32838C62D3B7BB38D78DEEA5C8E29737C39F0EFE16F8A7E
          2CF8DFC37F0F3C11676579E29F15EA0BA5E896B7FAA699A1D9CD78F14B308E6D
          5357BBB2D3ADB31C326C13DCA34D2EC82059A796289FD7B4EF851E158FF654F1
          F7C48D46173F11BC3DFB45F80BE1CC67FB43CCB7D3FC2FA8FC3DF88BAE5E8B7B
          7B5B86B2BC1AD6AFA558CA35275BA8DEDF46B73A4DD25BCF7AD75E8DFB21FC0B
          D0FF0068683E30FC385F197C3FF047C45BAF07787B50F877A9FC49D4BFB1BC3C
          22D27C67A2EA3E335B1D496DAF67B1D78683691A594D6B677330D2A5D6E09211
          613DD5D5B7A27ED1BE3DD2FE20FC4DD4BE00F857E227C36B9F0EEA779FB3C786
          FC49F176579FC33F0D357F1CFC16F85BAA7C31BDF1459CF69A75E8D3BC1FA85D
          EBD756FF00DBB1D8FD95AD346B1D415934695EED3D5CCB3AC657CFAAE4D876A0
          B2EFA9E3F1D1F6788855A587C354C1626BD675D45D0C46131D86C555C353A315
          4EB7B7CBF1314AB294A34654676E64A4D38B4A56F71BB5946EDA7CC9EAD6A946
          CEE9EFF1868FF08FE236BBE27F07F81F49F05788AE7C59E3EB0D3754F04E8326
          993DA5FF008A74CD6219EE34AD4B444BE5B68EFF004ED461B5B97B1BF81DAD2E
          441308A5668DC0FA17C73F047C23A36B3FB1AD8F86BC25E29F138F8C7F0ABE1F
          F897C5DE1CD2F536B6F1378D3C5BE20F8B9E3BF0BEB3A17876F2F6D2F6CB45D4
          EF2CF48D3BC37A188F4B9EDAC5E1B2BEBDB3BFBB96F6E2F7F49F44F887E0AF87
          D27C3BF803A149FB1DFC6DF899F003E13787EE66FDA9BE317C405D3745F87FE2
          AD57C71753E93E13F87BAEC56D70FE34D07E125DF89741934D82D2EE296DED6D
          751CDA69296B71630FE72FC2D9FC39F1D7C75F0DBC13F16FE3B7843E05785BE0
          D68175A4E9BE399E0D5A49B53D2ADFE21F8A7C7BAACBE1CD534AB6B8B66F19C9
          A978AF519FC3D717F73A4E9D35BDAD935899F51892CAFBCA871466B9A7B7C7CB
          0F3CBB2FCAA957AF354E788AB5730C2E2B0B99470B8E8E1708DE3E9D26E394D7
          A185AB428E3A9AC4622BFB371A742725184ACDB7CCE4D2846309A714DC746E71
          8C652BB69F2B71D37B6EEF157ECB1141F0E3E0ADD689A7EA3A1FC48F88DF1EBE
          3AFC1FF11E8FE30D7F4BB4B0F0BEADE03F10F80B40F0DE85A96A724763A4E99F
          D99FDBDA93F8935CBD9E3B57B9175779874CB5B744F3DF8CFF00B1F7C73F8132
          ADC78DBC197177E169ADA0BED2FE22F84241E2FF0086FAE69F72079177A678D7
          454B9D1A45624A1B6BAB8B4BF8D80696D12392177FAD24FF008283681A178CBE
          3669D7BF00FE197C7BF86FE33F8E9E3AF8ADE031F1834817FA8683FF000957D8
          B4DD42E63827B1B9114FE21B2D0F46D475149120B817C275B9331F212D7ABD4F
          FE0A4BF157C2F6FE164F10780BF667F17FC04F1AF81F528EDBF658F0A787F4AB
          1F00F84A3B6F185E25A3F8BB49B3B6BBD574FF00167F68E84BAD43A76AB7F7FA
          65EE957F67AAFF0063D95D5D5BCD0461F35F10B0D57050FEC4C262B0D55E2AAD
          5A78DC6D1A38AC6AC554963E96172EAD1C555961EBE0684E58354334C3E1F0F2
          FABCA4F1D4D4A994A8452E7F6F18B69735371AAE516B957EF17B2E55CCEED4A1
          56A377B35D57E6178B3E14F8EFC0BA4783B5FF001778375FF0F689F10F446F12
          F81F57D5F4DB8B3B1F14686B72D6AFA968F732A08EEE0593CB73B1BCC16D7361
          7BB3EC9A8594F71F52FC1CFD8CFC45E2FF00047C2BF8CFE21BFD27FE15DF8B3E
          35780FC0BE22F0AD9EAA967F106DFC05E2CF1E69BE018FE215A58DC46E8BE1AD
          47C58FABF836CB53C3C916BBA749225BDCDBC733DBC3FB537EDC9E2FFDA9F46F
          04E8DAF780BC0FE04B5F0AEA5AD6BFA847E0B8F568ED7C43E24D6B4DD07436D5
          5ED355BFBF8F4782CF42F0D693A6DAE9BA6325B92B737572D3BCB025AD7D27F6
          D0F881A57C09F0AFC11D1BC31E01D29FC29A9E9B35AFC4EB5D11A4F88B7BE1DD
          1BC7D2FC52D1BC1B79AADCDC4D6CBA0D878F5E1F1008ED2D2DE49A4B1B185CA6
          CBD9AFFDDC4FFAF18DC932F953C0E0F29CE2BE67529665469E3296229E0F2A95
          4C553856A75AEE33AEA8FD5AAA951739C6AB4D528DEA53A428A53717384925A5
          44A6A2DDE2D7BAE3CDA6AA4A492D1B4EF647D65E15F879F0FF00E14FECFDFB5F
          789340F0DD8FC40F1B7873E21FC56F859AAF867C3BAAE8BFF09B7C33F8769A96
          A3E14F0D78D7C5D71AE43A978BA2F01DBEA2BFF13087E1DC3A46A1AF99A35F1A
          F8A66D16DE5B4D23F2BEE7C23E235F0ADBF8E65D07545F065DF886EBC27078A3
          EC33FF00624BE26B2D36D758BBD05750D86D8EA96FA55F59EA1259F99E72DA4F
          1CDB0A1C8FD04F8B9FF051BD6BE24F83FC7FE1FD13F676FD9E7E17789BE29691
          7BE1EF1EFC4EF03F835ED7C79ADE87AE5EC1A978A6C06B13DCB4887C4D7D6D0B
          EAD737C7539668CCC722F1E1BE83D43E0FFC51F849FB2BFC12F0A782CF8A7F66
          FF00DA7FC51FB41FC4FF0009788F50F067C40D3F56F157C1DF813E1DD374ABFD
          06DBC6FE2DB4D4B49D3354D0BE20DCCDE235875EB7FECD4BED3FC37A25C4216E
          56DE09EE7C0CBF1BC4FC3F87C663331CA3118CCE338CD70CE9E5F2C747175EBE
          130D9752FADB8E330CEA65D828E1614B13570D2C4BA6EAD0A71A3553ADECDCD5
          48B6E2A9BA2A4E2973255A508CB4F8DFB28D47CCECBDD8593D2ECFCE7D33F65F
          F8F1AF7C50D5FE0E681F0D75FD6BE25E87A37FC247AA78534BFB0DF5DDA686DA
          0D8789A1D4DEF2DEF24D2DED6EB48D5B4B96C5E2BE90DFDDEA561A6D8ADC6A77
          96D672EC7803F665F8BFE23F869E2BFDA160F8733F887E0D7C2AF1169563F106
          EE7D7B4ED06499C5EE90750D0ADE092F22D7E490C1ABE9F06A377A469F753693
          1EA315C902585D63FD30F8A5FF00053CF14FC2FF001A7F64F853E1AFEC41F116
          5BDD23C2577E27F1AFC2DF0378DECB4CD62EBC22D12F82FC3D36A3AA6A9A26B2
          64F861A8E87A549E1EB9B66B8B136FA6E8F73A54F67034515AF93DA7FC15B3C7
          1A626ABA3E95FB30FECA563E0EF1637DA7E2278361F871A80D1FC7FAA453ADF5
          86ABE204FEDF097373A5EA0A6FEC4DC417722DCCD34B3CD348207837A39E788B
          98E0A857C370B6590A35E8E5F375A5994694E708CD7F6AF2C278CA35F0D53154
          AF0CAE338B9619F255C5D4729B861C54F752AD47993768CA3888A7B38A92FAB5
          5B24F49C937251BB8C2528A53F97FC77F063C4FF0013FE2E7C2AF027C1EFD9E6
          4F869AA7C4DF01F8635AF03781ECBC7973E3693C5BA4EB475CD5F4FF001C6A1E
          27F105CC16BA6BDCE87015D7229CE91A7E8D1F87EEEEF50B5D3A56BC54F99BC5
          9E12F12F82BC4DAFF843C53A55CE8BE25F0C6B1A8E81AF69178A82EB4CD5F48B
          B96C751B19C23BC664B5BA865899A391E27DBBA3768D831FD41FD9F7E3C788FF
          00683FDAA349F8AFAAEBBFB247C0DD2FE1FF0082FF00E10EB7F87DF106C6E3C1
          FF000A2C3E0CDDE9FE20D17C55A3786B45F362B4F10DE59E9FE25D62FAEB43BB
          F16E8FA9EA77DAC2CDA720F0FD86A50E97E31AD7C5FF00829F133F6FCD57E2B7
          8B709F043C45F1CAE355BEBBBFD2A5BD54F051D4DACAC35EBCD0CDBCF2DCC4B6
          B15A6B973A44D6974CE824B1B8B3BB25EDE5F432CCEB3AC362F13966272C8D5A
          59570BFF006A622961ABE3F1F8E8E69F59AD38659F5DC4D7C4BC655C460634E7
          45C6AD7A8EB52ACBDA4A9BA7189C92F7A4B5829722F724A3276BF3426D4538F4
          D63196DCD18BBA7E45FB31E9FE11D2BC613EBBF143E14F8CBE24F85359F0CF8E
          7C35E1FD23C3FA76806DB55F11DBE856D7DE258A3D5BC59673E9365A8F86BC05
          7BAD788ADB51D35A5D7FC2BAA9F0E78921B73041B9B1AC3F65BF8B1E33F8C5A9
          7C1FF871E07D535FF14FF632F8CF4AD01358F0FDF5E43E09D47C3BA7F8CF45BF
          D4F5E86E6C3C3B25CC9E19D6B45F39E39AD12EB58BF834AB4B45D46EADF4F6FD
          11D4BF6BAF863FB15F84746F829FB28F89BC09FB51DB5C788F5FF1DF8CFE287C
          59F8637DFD81A4EADAF693A378693C39F0E7419756D31EC85F78634CBBB2F1B6
          A8C6FADF511AA9B4D3EE22517167A7E87EC61F1997C5DFB45FC4EFDA73C6FE2D
          FD99BE1B785E2D134F83E267C3AF13596A9A4496BF0DBC3A3C2D7FA1DB7C15F0
          B4002DFEA9A35E780FC31A4E836567E20D42FACB558ACEEEFB40BF5974D49FC4
          C4E7FC4786A79E713E13259D0CBE795D48658F31C4660AAE3B154716A1962964
          73A186C565EB170AD512A75292C4E26BCE945D7A50A94A04F2D549464E2A7657
          A5183A9529376BA9FB3E6E6927A49425250B393BD9A3F21AC3E1A78B359D1BC5
          FE21D2BC3FAA5EE8FF000FEDAC2F3C6FA8436727D9BC2F6DA9EB36DE1EB09358
          67DA6CCDD6B5796FA7451C89BCDC48C195045215FA97F691F81F3F82FC03FB3E
          7C53B1D0BE1FF86746F897F0CBC3D677FA0780F54F12EAB73A6F89743F0CF873
          541AAF8DFF00E1219AE134DF14F8EFC2DE26F0EF8AE6B2D2648F4B637374F0C3
          24F1DD5EDE7D35F05FE287C2DF827A17C79FDAFAE7E20FC39F1A78EFE294DE25
          F0B7867F64CD56CB59D56DF52BBF1BF8DE0D6B57B8F8B9A25F5A69D65A9783FC
          3BA0C13EA5A3C9A65D6A1A5EA3A93E9F149ABD8EAD0B68B27CDBFB50FEDB3F10
          BF6AAD27C01E1AF12F837E1B7803C29F0D62BF8FC33E1AF86BA16A3A2E9B08BF
          B5D32C55258751D6B5748AD74DB1D2ADECF4AB1D3534FB3B38249D0C33830183
          DCA798711E6DC4381FAAE5EA8E5195632A61B32C7D4AF88C22A92A9945296270
          11C16229C278F961732A94F9331A10FAA49C1D1A552F4B113AF5183B39CA4A16
          B3845A973C9DECE495B9791C6F66E4B5EFB1F1C3DB300148E3B1E08F4E3FFADC
          63AF18C7E91780F47F02785FF60FF1878B3C31A6689E3DF881E239BC41E19F8A
          16DA36AF6BE1EF107C27D2B58F12699A4F8535BF1C5B85B8F1AF8C740D5E282D
          64F0CE9FA36A1E1CF86963AD4F14BE25D33C4DAEC772F6FF00577C0DF819E0CB
          7D2BF651FDA975C97F676F14FECD3E06F83F1E89F15FC3BF15B5E16B3681E2B8
          3C47E2BBAF1DDF9F0C8D33568FC61E2E7D6B5E925F0969B3595D9BDBD8F4CD2A
          FF004EB785749D6ABE51F8FF00FF000508BEF1FE93F107E1DFC2EF81BF003E13
          FC3BF156B62DFF00B67C13F0C6D7C39E3DF11782B45F13C1AEF87B46F136A30E
          A57361E46A12697A2DE7882C6D74F8E2B8BAB57B682686D1A48E4F231B9C62B8
          C31783CB326CBEB55A59566982C66718C58F8E1B0942586CC31542B6558CB535
          8C962A14E8471D2A187873272C2734A7879C9D4B54DDA5ED128453B45CF9D373
          F76578C15294674D269A93945377B6A927F2DE93F07ECB4BF0FF00ECF5F132F6
          4D3FC7BA2FC50F89BAEF83F5DF0145AAB784CD85CF837C45E12B79BC29ADF8CE
          49A55D0AEBC61A2F88EDEF13585B28E2D034ABCB5D50C976DE68B7E8FE1FFECF
          5A9EBBF196FF004CF15786E3D1FE1FF817E3C7C3DF877F157494F14D97DBBC3B
          61E35F89E7C10347B5D45A68EFB524866B4BFD266F1158DB3C36AEB6D7F70F0B
          5E5A249F504DFF00055BF1B0B69AC24FD983F63D9B4A9355D43C4FFD8F79F08E
          FEEEC3FE135D4FC81A878C5A17F15056D72FA2B6B686FEEC05B9BD4822F3EE1B
          62159FE31FED91E2FF008C3FB3C5FF008BE4D73F63DF861E30D73C53A0F8A75D
          F0A7C30F02EBFA57C79F1B6B1E09F1CE973D94DE25BEB8B7D5F41B4B2B7D5AE7
          4DF1D5BC77FAA09B5FB1D2EE1ADAE1DF4DD52D24DA79871AC1C68E2B27C36096
          675E39743193CD1629E1BEB99A4EA529FD53011A7194F0B9655A98578871A751
          55C361F1357113A6AAD3947B2A8D2E5AD4A6A3ACA2A15E52E55CBEEA7C914DC9
          FDA928C63ABB348F903C49FB3778FF00C45F153F68AD03E10F82356F12786FE0
          A789BE21DDEAEFA583243E1DF07F86BC4FAD69F6225B8D46EFCFBDBCFECFD365
          6B2D2E29EFF5FD4EDB4ED4AEEDED2ED34ED46E20F2FF001A7876E2D7E167C1BF
          195B78374DD134EF13FF00C2C2D21BC5F65E26BBD62F3C79AA785BC43672DE5D
          6A7A14B71359F8524F0F69DE21D1743B5B5B18EDD758B5813599E3692E56593F
          4193FE0B11F1F22BDB8BD87E127ECC5626F6E66D6B528EC7E166A301D5BC6B34
          1259BF8F3549D7C5E6EEFBC50FA75D6A5A5CD7125C0B49F4ED56FE09ACE4F343
          0F8EFF00693FDACBC6BFB4CDCF84D7C41E0DF857F0F341F0545ACFF61F853E11
          F8357C1BE1D17FE216D30EB3ACDEDA35FEA9717BAB5F43A2E8F68D3C974228AD
          34DB78ADEDE3633C937AB9354E369E37014336C930580C061AA529CF174B3A96
          26BB852CB31142B46BD0A31A54F1953138F951AB4A5251A187A4A4EA50AB5E34
          AB53A953E54DFB6A52E9CB18D4536AEB54E51E55E7B3B3D1EE7CBFF3E4E41FC7
          DBF2FA0FA0C720602F228272718E9D3FCF6238FEB88E4BA00676E4F4EDCF5E7F
          A671C77E955CCAF22F4E1BA8CE369EBE9F8FBF4FAFE8B16DA4DDAFE5FD7CF65E
          8459A49BBDB7EFBFF5E45D827999B895B8ED9E3DB93D79F7FC735FA9FF00F04E
          0FF829178EBF629F19AF87BC432EA7E2FF00801E29D4A393C63E0A59BCFBBF0D
          DDCC52293C69E078EE24486D35A822553AB691E6DBE9FE28B4892DEEDEDF51B7
          D3354B2FCA342D1B0E38F51C67FF00D5DF3D7D73D74A091B70E3FF00AFDF18F7
          FD0F4C679F1788320CA789F2BC564D9D61618BC162E3CAE32B29D3A897EEEBE1
          EA59BA388A52F7A9548D9A92EB1724EA378FBD076D2D24BAAD2F75B34DA4DBB6
          FE973FD2CBE197C4FF00017C64F03F87BE247C32F14695E31F0578A2C56FF45D
          7B479CCD6B7509668E58A44758EE2CEFACE7496D350D36FA1B7D434DBD867B2B
          FB6B7BA825853BDAFE0FBFE09F3FF050BF883FB11F8F3056FF00C59F05BC557B
          6E7E20FC3A5B9504B623B71E2EF089B9912D74CF17D85BA2232BBC1A7F892C61
          8F48D62485E1D2757D13FB75F83FF17FE1EFC77F877E19F8A5F0BBC4965E29F0
          678AEC16F74CD4AD095911D59A2BCD3B51B4902DCE9BABE99749358EABA5DEC7
          0DE69F7D04D6D7312491915FE7E788FE1AE6DE1FE63CB5554C66498BA9259666
          8A9DA33D1CFEA98B51BC68E329C63276D2188845D5A3B55A74B6D24B9A3B376B
          5EEE2FB3D15FC9D95CF4CA28A2BF351051474AFC24FF00828E7FC155AEFE156B
          7AD7ECE1FB30472EB7F1985DB7877C55E37834E3AADAF81F54B8511B787BC25A
          5982E57C47E3B4795239E692DAEB49F0F5C7FA27D9B56D645CDAE91F43C31C2F
          9CF176694F29C970DEDEBCA2EAD7AD524A9613058684A2AA62F195E5EED1C3D3
          E6577694E6DA852854A928C1CCE51846539B518C55DB7B247DE3FB50FF00C146
          FF00656FD91BC45A77837E2C78D6FA5F196A16475297C29E0FD1E7F14EB7A369
          EE91C96977E21B7B392387434D49640FA5C1A8DC4177A842AF756D6EF6686E07
          C7EFFF0005E9FD87158AA59FC6B971CABC7E01D2C46E3BED32F8B62604742194
          1E0E011CD7E6C7ECD3FF00046BF8FDFB436AFF00F0B43F6A6F12EB5F0C743F11
          DE3EBFAADA6B121F10FC65F16CFA8C86E2F2E7554D525B887C2D797C6432DC5E
          F89DF52D7E29CB25E78651CACC9FAD56BFF044CFF827F5BC10432FC39F17DEC9
          1244B2DC5CFC4CF1A24B72E88AAF34C967AADA5B23CEC0C922DADBDB42ACCC20
          8A18F6A2FEB78AC8FC0EE197472CCE73CE24E26CDA941C733C4F0D7D4E59751C
          4AB374E8CAACE9519463770E5A58BC5CD3849D59D29BF651CD5675631951A4B9
          6D753A92D2A26FA28C934ADAA6AEBFBCCF35FF0087F5FEC4A376747F8E3B55B0
          AC3C09A010FCE32BFF0015BEE1C7387546C7F0E411520FF82F4FEC49953FD93F
          1BF6923E71E05D031F97FC26FBBF1DB83904641CD7AAAFFC115BFE09F25587FC
          2AAF12007183FF000B3BE21E463AED3FF0917E79CFB60D71DE3BFF00824D7FC1
          2F3E1A68377E2CF883E12B7F04F8674E5537BAE78AFE35F8EB40D16DD99B1189
          F50D4BC656B02C92B109144270F2B1548E369182D73D29FD1FEB54851A581F12
          6B55A9251853A50CAEA549C9B8DA308471CE52949BB46314DB7A2BF514B11297
          2C70F4DDDE8D549DDDADD2F2E97BEBD2EFCFDB6C3FE0ACBFB096B3F0CBC4FF00
          1274DF8E5A114F0AE892EAF7FE09D4ADEF340F88D7B32AE20D1741F07F8821D2
          EFFC45AADDDD343650FF006235F69D1CF3C735CEA36F65BEEE3FE3DBF6CAFDB2
          FE22FED8FF0017353F897E357974FD12D0DCE9BF0FFC0D0DCBCDA47823C2C670
          F6F616AA488AEB57D40476F79E25D73CA8E7D675255DA96DA658E95A7587ACFF
          00C140F4FF00D8534BF1EF853C3BFB115A6A73E8BA2E9BAD2FC40F11C9AB78C3
          57F0FEB7ABDCDCE9E346B5F0FDDF8D6FAEAFAE174AB7B7D50DF5F58410E917A7
          51B55B79EF4C12B45F02F88BC39AE786751B9D17C45A26AFE1FD62D52D64BAD1
          F5DD36F748D52D63BDB482FECA4B9B0D421B7BB816EEC6EADAF6D9A58944F697
          105C465A195247FE85F0ABC38E14C8632E25CBA8677F5CCCE954780A1C5184C3
          E0F37CAB050AAA9548AC2D19548C255E52A729E279B9DD0A9469CA34B9E719B9
          D4526E3C9084B4E68A9FB4BE89DB9AC9F2FF0075EA9AD5BB2B7EB8FF00C11FBF
          685FD96FF675F891F14BE2A7ED07F1022F04F8821F0A691E13F015ADC786BC57
          AF2DED9EB9A94F7FE2EBFB693C33A0EB66DAEECFFB0FC3D64AB726DA47B5D52F
          043E7C42630FEFF7FC3E93FE09E0ACA9FF000BB6F9803B4B0F861F1540C0C8CE
          4F830641C0C6D058F5DA0671FC360B624938FA9C7D3F1EF93D88CE3A92627B23
          D71B7A118EDF4C719EE3DB9EFC7A3C53E0970C71A67389CF737CCF88A38BAF0A
          14951C262F2DA784A14B0F46951853A14EBE5189AD18B719559735795EA54A92
          492959690952A715FBBE66ECE5EFB8EBB5D2497456EA9B5BEC8FEE6DBFE0B4DF
          F04EC56DA3E35EA8FC6498FE17FC526C1F4D9FF0878938F5D98E98CE6B3AFF00
          FE0B6BFF0004F1B2864962F8B1E26D419002B059FC2CF89092CA7382B19BFF00
          0D5943B80F9899268D368386278AFE22F43B39E7D574A860D1CEBB732EA36514
          1A208F5095B599A4B98D23D2847A5CD6FA9CA75172B6623D3AE20BF7336DB39A
          2B831BA7D01ACF86BC72B1B5D2FEC8D6BA4D8282D219BC37F1EC5AC4A58726EF
          53F1EC8506E3B4B4B39192AAB8E037C562BE8F1C03829C235330E2AAAA4DB5CB
          99F0F52564D46CD62B09849B6DBD7D9A9AFEF474095785D5A1420AFAAAB52BF3
          5BBAF6709E97D355A3E8FAFF0059F37FC1753FE09FD0A06FF84B7E22CAC5A31E
          547F0CBC441C23B00662658E28BCB404BB8590C9B41D91BB614D94FF0082E6FF
          00C13E9FFE679F1EA1ECAFF0C7C599231D72966EA39E30583679C00413FC8208
          3C4AE8B8FD997402A8ADB99B43F8CA4B9EAC4993E20105B392150004B6369E14
          66359F89A30CD1FECEFA190303F7DA3FC598D8673939FF0084E626E777AED500
          6D0390265E01787965CB5F8B39B46DC737E18946DFD69BDEF7D1F4B556164DC7
          06936B575719E57BBF651EF7D23F33FB59F84FFF00057AFD863E31F8F3C39F0E
          7C35F13356D27C45E2CBE4D27407F17F8435FF000CE8D7BABCE4258E96FADDFD
          A8D36CAF352988B6D396FEE2DA2BCBC786C6294DE5CDB4137E9B0208C8E41AFF
          00357B9D7F52D16EED524F85DE12F0E6A3098EE638A44F1CA5C390F949F66AFE
          33BB7019908431058B2A4A0120DCBFAB5E1FFF0082C6FF00C14AF518ED1748D4
          7E1F5E5A3EDB282293E1CE84ACF3232C681249B5086766F97665C9424FDF2400
          BF19C5DF478C442782ADC198C50C34A94D63A8F1466582A1555452A7ECAAE171
          182A13C3CA9D483AAEA42ACA3C8A9A942A54E77082E6A725CDCF4A096EE339CE
          165BBBB85D76EA9EFA5B5FECBFC5F6BADEA5E12F13E9DE1AD51343F125F787F5
          8B3F0F6B72429729A3EB773A7DC41A56A8F6F2C73473AE9F7CF05DB432452A4A
          B098DE370C55BF9E2FF82617EDC7F1C342FDA5BC6DFB227ED6DE36F11788FC45
          AB6ADAD695E16D4BC717C750D6740F893E179AE9358F088D51E2067D1FC49A7D
          B5DDDE8DE6DC9D3E0BFD2ED2DB43464F102A573DA7FC74FF0082F8EA96515C43
          F06FC3CF15E471DC412AF867E1620304A9BE368C49E333C3A32B9F351DB0571B
          72777E5DFED75F0FFF006ECF04FC47D2FF006ACFDA37C067E1778DB5BF16786D
          346F19F8753C19A446DE36F0C69CB7FA0DFC1A6F85B59D4A45D660B3F0F2DDC9
          A95DC052E9F4F1E74CC764479B823C33C23C1F12F0BE799CF87F8C9F10E0E11C
          9F199571065B9A67580CEF01ED6A61161A9D382C4BC256552A3C6C2849B9C284
          63C92526D612AB0F7670ABCD152519C2319FBD17AB9DDC12B45AB277BBBE9169
          B3FBA472A70475FE9EFEFF00E4F6A8259E0B68A4B8B99638208236966966758E
          28A28D4B3C9248E422468A0B3B310AAA0B310073F21FECB5FB58F84BE3C7EC9D
          E17FDA4357BDB3D12DACBC1FAADFFC4E8C65A1F0C6BFE09B5B85F1C06822F3A7
          4B18DF4FB9D674B8CAB5C4FA1DE69B3F97BEE0257E2C69165FB48FFC1663E28F
          89B54B8F1A78A3E0A7EC3FE0AD72EB47B1D27487FB2DD78A258561912C2EEC92
          54B5F1478DEFAC25B5BFD5EEF5A6D47C33F0F2DF508ACB4CD3F52BFB99C6AFF8
          FE51C0B8DC56273C59CE32870E655C2D5E585E20CDB1B0A95A183C5AAB568D3C
          0E130B4B96B6618FC4CE8D5FAB61A838A9C60E729C20E2E5A4A7082BC9BBBB28
          463AB9B7D22EF64BAB95EC96ADA5A9FD072FED0DF011F523A3A7C6BF84CFAB89
          FECA74A5F88DE0F6D485CE326DCD88D60DD09F1CF93E57998FE1C57AAC57105D
          C51DC5B4B1CF04C8B245342EB2452A3A874923742C8C8EAC1959490CA430241C
          D7F24DE25FF826E7ECE7A37FC14BFE19FEC8707FC26F2FC2FF0013FC25BFF11E
          B37771E2684F8AE5D760F087C40D4E1D4E0D5A3D2E1B2B6905FF0087B4C9FEC9
          1E93FD9E489626B436F3B435F45F8ABC11FB49FF00C11AFC51A1F8F7E1F78DFC
          51F1F3F630D7356B3D0FC4FE02F145DCDF6EF03B5EDD4623DB1421B47D0359BC
          8CC8BE1EF16E8567A5E87ADEA69FF08EF8AB41B2926D12EAF3EA71BE1B64759E
          5584E1DE2EA98CCE73BC9B0D9D65196673944729866B43173C4428E170B8EA79
          86330F43329BC2D5F6784C67B2A75A53A50A789F692708CC674D5AF0AB4E5297
          2A72E59C5689DA6E127CAEEEDCCAF1D2D7D74FE94A8AE4BC05E38F0DFC4CF04F
          853E21783B504D53C2DE34F0F691E27D03504C0FB4E95AD58C3A85949246198C
          33886754B8B773E65BCEB241285923603ADAFC86709D39D4A55232A7529549D2
          AB4E71719D3A94E4E1529CE2ECE3384938CA2D269A699A05145152044FD47D3F
          A9A287EA3E9FD4D1400F232847AAFF004AFCE0F14F8A522F166BB623C2FE3698
          C1E29D6F456BA8FC33A87F67C92D969527881352B7BD755B7BAD0F5184AE9BA6
          EAD6CF2DA4DAEB7F634AF05E23C71FE9085263CFFB3FD39FF3FE4FE7B788BE28
          FC2BB2D7F5786EFE2FFC20B530EA1791CCB75F143C1704B04B1DC38961B8865D
          66392196160D14B13AAC913298DC06435FE747ED0EF0D78E3C48E16F0FB09C13
          C0BC45C6F88CBF37CFE58BA7C3981CC31F5F2C78BC0E5F0C2D6C551CBF0B897E
          CABCE8555075BD9D373A2A2A776D1F67C1D8AA585C462E556BD2A2A5469A4AAB
          B46525396CFC93D53B5FD169C147E329245803782FC788B73A6F84751092F872
          48E441E2DD426D3C58CD1BDC068B52F0C887EDDE2FB5700E85A7CB0DC3BDC799
          E5867F6A3BB5FCD1782FC6B2C5616BE28BD62BE1D9D7ED23C31790599B7B30F2
          27DA2EBC42D39B8F0AC0555B57B482E2E17C88630C7AE8FE30FC139BCC55F8EB
          F027740764A3FE16EF8059A27DE630B2A8D7498D8BFC9B5F6B6F181CF577FC2E
          FF00817670BADC7ED03F00AC4CAACAE2E3E307C3D87701952417D77E607380C1
          8F5E70735FE5865DF451FA40BC4A962FE8FBE2C470AE15252FAA70C7103C4392
          A0A3420D56C0469CA12AE94E73E78CE30A928C39D4527F795737C1DA2E18FC12
          9B6B79295D371BE8A574D5DFABBDD2DCE5A4F1124122DBAF83FC62F9D5346D2F
          CF4D107D9D1B56D3C6A326A066374ABFD95A3230B2D6AF5434769A966C601753
          2BEDC56F18B1B68AF57C0DF10D526D1D35736AFE1B2B7A824D5FFB23FB31EDCD
          DEF8F5953FF1347D3D8875D1B37CCE0158CF4773F1E3F679B7C097F68DFD9E22
          1862AD27C68F876AA40EA413AF8CE323383C7191C8CE0DCFED05FB3B92367ED2
          BFB39E092AA57E367C3A21DB04ED03FB7981207381C803A11C56B82FA237D247
          14A1CDF476F13AA3955839C9F0FF001041CE34E31F694F95E0D28A9CE337CD74
          D424A176B7E98E6D8485BFE1430F1D34D128EAD6A949C9AD2DD77575A84DE2FB
          B86F24B24F0778CA554D435CD356EBFB2ED22B5965D16C16FD2E9659F51802E9
          9AE6EFB2683A849B6DAEEF91EDEE9AC17CB964CE1F12EF62B749D7C0BE380AFF
          00F08B6619349B14B980789A610CE6684EAC2465F0A9226F15085666B28496D3
          46AB860ABFF0D09FB383B30B8FDA5BF6754643801BE34FC3C5C1F5E75CE41E99
          190718EC41C9B9F8EBFB37C8599BF69EFD9C2300FDE6F8D9F0ED53A700B1D74E
          3B01CF3EBD2BD7A1F433FA487B9197D1CFC447192A6A2E792672A51709F34A52
          53A2D45D484A34E3CF1714A9F3BBCA520FEDBC139372CDB096E65CCA718B4B6D
          97BB65AABF5B764C92F7E27DE9B5375FF0AFFC6CC52CFC4D74D6E965A2ADCCB2
          787AF16D2CEC22867F10425AEFC5484DEF8632CB6F259296D72E3419C8B639D3
          FC439A4BD1A7A7847C591A497F676297F25A6902C3CBBAD165D5E6D459935A7B
          98F4ED32588E897B34B6C97126B6F15BE9D6D7F6B20BE19771F1E3F6678DB0FF
          00B517ECE1229E7F75F1BBE1E3E39C76D6F83D73DF839C0209CC93E3F7ECBA72
          83F69EFD9D549C83BBE3378002E477323EB2A993EED92067A0CD742FA17FD257
          DF8FFC4BAF1FA9CFDBDB9B2CCDA1CBED64A54959F2D292A11B53A7CEA5CF14DC
          D4EA49CD68F8832D4B5CCB0715A59C63D34D39799DD5F677D3D11426F881ADCF
          1AC90F813C68AC74BB5D4BC8922F0CC530B8BCD4DF4F4D1487F1408BFB5ADA28
          CEAB781E51A65AE96D1BB6A8D78E2C0635E78C356178D13F833C5CFB6F758B54
          9561D14DBCD1E93642EE2BF4906B4163B2D6E422C3446B9105DCF7DC5F5A69D6
          80DE0D2B8F8F3FB2E00447FB52FECEA1C1C943F177C172A9E7A6F835591791CA
          907078E4678C79FE3D7ECD333068FF0069DFD9E9472ACB2FC59F06AFCD8073C6
          A4E5A3391875DDD48C0E95E860FE85DF49DA356949FD1E38CA105293E5961715
          374DCE8C63492BE2AA694AA275127184E5294A352F1518C0FF005872FD79333C
          34BDD5797227DAEED7566D5FAC96C909AA697A0FC57F0D788FE1C7C43F87F7DA
          8780FC53A1696DAE699E225D312D6EA5BF13CA91E9771A6EAD79A8695E2FF095
          CDBC3790EB36D1DB0D36FE6B49B48D4B508BEDB1D7F367FB687EC6FE2AFD957C
          636E166BCF137C2BF174F7537C3DF1D98147DA961FDEDCF863C4820516DA7F8C
          34685D3EDB6E0456FAB5A6CD634A45B792E6CB4EFE91DFE3DFECB91A3197F6A7
          FD9FA295067F77F12745B842700E164B69654718DA3825B270549040E33C7BF1
          6BF62DF895E08D7BE18FC48FDA1FE00F89FC0DE2F863B7D5AC17E2168CB7BA5D
          DC25DB4EF136857CC5E4D2BC43A24E4DD69B7B6E0B890FD9EEA1B8B39AE2197F
          D3DFA03F117D30FE8C5C534B8578D3C0FF001131BE0971262682CC32CC3E0311
          9963383F1F5A54E15388B26C1C2A56C44A8D594A53CDF29A29C6BC24F178783C
          4C26ABFC77126132ACDE93C56131D87FED3A6BE2E574E38A82B354AA72C657A9
          18E94A6D5DD95395A2D38FF3D3FB0E7C1EF85DF133E21F8AB54F899F1A3C59F0
          313E1978467F88DA0F8CFC256D6F0DC68D7DA0DE4127FC24BA96BB78B2C3A4D8
          E8D78DA5D8D9D8D9432F883C43E21D7B42D2F445491AE654F7CF1EFEC13E05F0
          2FC29F893F1FACBE31786FE267C14D43E185A6A7F07FC7E9AC2785FC55ADFC53
          D43C4DE1D8E2D1AF7E1FCE351BD98CD12789BC3B79677DAAC3A9E9F3A5DEA7A8
          E9B6B2E9FB2067C3BF87BFB36F833E267C7FFD9C7C6BFB4CFC386F86FF00183E
          1D6976DF0DFF00686F0BC63C4BA369BAAF867E21F86FC69A1E99E2EB0B19A35F
          0F5EEA76FE1EBBB3F10D85DEA36DA72DD5AD8CBA7EA932DEE952AFCBFF001175
          AF835F072E7C7FF0B7C0365E03FDA3E1BA8A28B43F8F9A8693E37F0B4DA15E5D
          585B1BE83C23E19FF84A9B48BE5D1AFA157B3D7F53B1916F6E5F538121D47429
          E26B8FF7C2388CE332CEEA54CBB35CDA9E1F130C8F130C03C9B0EA9D5C913C34
          F1589C3E675E382584C5AAF531142785C5E32B55A2E9E2A33CB310AB4153FCCD
          524D5E746AC64AEB9FDACE9D38CD5AF0953BC9294744DC60A4D75B247D29FB28
          7C28F0D788FC2DE1EB1F08DD49A078FF00F689F85FFB54FECF7AA4FE35D5534D
          F0AEABE35D1F4FF02F8DFC1D79E1EB98ACAE658AC26D1752B7D0353B59127BD1
          ADD9CD35BC4E248229FE79FDB47E05CDF01FC53F0EBC19E21F13D9F88BE28C9F
          0D60D63E2BAD878AF51F19D941E2ABFF001878B8D85D43ACEA76963736CFAAF8
          563F0FDECFA2CB670CD633335CB3DDAEA11DECFE73F1CFF690F197C7CB3F873A
          36B7E18F87FE06F0C7C2ED02FB42F0AF84BE19786DFC2BE18826D63513AA6BDA
          F4BA51BFBF8D75CD7AED6DE4D4A7B66B7B697EC7018ED2290CAF2F803CB2B16D
          CC5998EE666249624924924924939249EE73C915F49956499C7F69ACD71D8C58
          7A756A632A57CAFD9C715539E788C5C707179929536F0F47055A828E1A38651A
          75694796AF22B1128A8EAE5272B72A516BD9B8E8DB69C799CAEAC9F32493692D
          594163600E7F1F519FC076FCBE9905E8AA4EDE3E871938CF7FF2473DBA3A4760
          ACA3927A7AFE38FE7EFC641155E2570C33F87AFF009EFEC01E8457D946937271
          E9E974AF6BDEFDEDFE5A93157D2F6B6BB7A6B7BFA1A68A146D0391D87F9CE3FC
          7EA03D5D86548C8F5238C1EA3DC7638CE7D3D628C1C679CE7AF5E077EBCE3D46
          31D78CB66C17C0C95F9877C7F93FD3BF02B6718C534D26F6B593BA6BAE9AA69E
          BF9327AF9FF5D4B51479191F88F5C77C72700F279E39383CE65961DE99079039
          F739FF00F57E991CEEACE8E5915B78385CFE1C7F93E9EB4B35E491A332F38EDD
          7A1F5F6EE01CFAD38C9C54796364EDA2DADA377E9BEBD377B14AEDABBEDBDF5D
          B4D7CBA79E8AC22E6162572A7233D79E9DB233FCFB7B569C5725D41DFF0097F2
          3FE71EBC8CD72DF6A9A5639F9412781927A7A8EB9F7E3AD3926995BA9C679E7B
          E71C71DCE47BF7C1ADA165AA5B3BABAB6AECDED6EAEF7EBE68B94536B5B69DBA
          2FF2B9D5B5CB05DBBC11939E87A75CFB8E318EDF86685C5D4CB965723AF18047
          4E83BF1F53FD4532D2100A820B0EFDF8E98FD3F9678CD7769141DDF5CF5FEBFE
          4F7A26EFAF5BAB3ECEFA2F4D5DAFA6BE60926AC9B4D5D5F6BED7BAEDB2D7FE1D
          FF006B9DB7066EBF5E3AFBF4EB8EDF4E45490EA3345FC3E60CF18E781C631D3E
          99EA7918E08C8691C3704F1EBD08FA63F4EFEC6AF440B00700E7DBBFF4C7D7EA
          3D25C9C55D277F34FAD934B5BFDFA3B3D4142295ADF3EBFD7DE74FFDA8CF102A
          9B5800481EA07D338C7D0E3AF7071AFB529DF2A72A063240E71D89393C75CE30
          78C60E091009268891B783D01E07D4743DBE99FC29A58CAC37A0FC31DFB73C11
          FA7AFAD0973453B5AE959B7B34D68BAFEB7BF7D53514F5F79E965D7A2D3F1EEB
          A5FBB62BD76C0C9F4E7EBEB8F4EDD381D3A56B5B4F29C649C03D791D7BE4E7F1
          18F5EA2B0E5F2E170557B72493C7A7BF5E3EB918E0D5FB6B96700718C7071CFD
          703F0033D7A7240071FDE47DEE66F5D55DBBEDDFFCB61371B3497A3B7A68FBEB
          7BFCB73A3F3D4AE1A41803B9C9EFF8FB7A83EB938CCBA94237C9206046700E40
          3FCBB703AFF3AAEA8CCC783CF6EA31EBF4EB818CE3DA925824C74271EB918F7E
          40FC7F5EB5BC20E693B34F4BABD97FC1BDAEDADD99D93DD5CAF1DC664DC49F50
          474EA3E539C607A1EA0E7B64558FB4AA9E71C1C9FF000CF6F7EE0F4C8AAD1C0D
          B88C1F5CF3F8E33F97AE71CF70496E7BFBF1E9F88CF1E9DBD79E2AA5194748AD
          1EF6FF003FEACD5F5B94ECF656FEBD77EFFAEACBFF006EB77C2E483C73823078
          EBFE3D864F4CEE90170DB918827A804E181EDD7383EDCF7F5ACD4B755F998F4E
          475E3FCF181C9EDD6A78A42C4A838DBD07F9EBFAF03D4E0A706D2BA95A2FB2BA
          D17E1DFCB74D0D5DAB39592EEFD3FCBA6D6F334BED0C542938FA6707A7E20F1E
          FEC3008A922B99148C31E31DCF1F4C1E39E9DB3818E99CEF998904FF009FC3DF
          BF4E9DC0CB19DE3EC48FE78E3FC3A751D0FA27176E5BE8ECF5BBDAC97969D345
          F76C9A516D27D75B697BAD7FC9FF0056E95266B8C6E90800FDD6271EFDF1CFBF
          B8A9C84504EF0318EFF9E7B9F7FEA335CDDBDE48CE1070063B73D78E7AFD0F5E
          83A122AD492BEEC9CE71DF38FD7DFB1F5EB9E4DA6A314ACEED2576DBED65E5D3
          C876D16B74ECBD36D3B792D7556E85C69537641C9180093820E00EA3E9D4703D
          8670D377215DB8FE871FD31FE7A7391E69DC78FAE0E3D4E7B1C1E9F5FA1A3ED3
          FC2C0F1C13DF8FA73F4CFB678A98C630F862B56DBDB56ED76F6BDECAEF7D0A9D
          D24AEED6B5BE6BFE07DDE6C927F31B383D79E7BFFF005C73FCB1822AA1470A48
          3EBF9FEA7AFB0FD6ADBDCC6C806087E9D3818FAF424FAE7BFE354B7040392474
          1CFD3DB83FE79ABB29BD15B67AF4DB6D13EDFA909B5B3EBB5ECBA6FD2C522B2E
          4E492064E327073D083DF3EBD8E3A914FB797CB639CB03C11DC7BF1DF2474E0F
          E416C0DD8208F5FD73FE4F6FC7EF42B01DD9C6578CFB75C7D473D7BF41C715BF
          227EF3B5D7C9E96D6D7FF3EC0DDEDA6C92F5B772C1024395E33DBAF3FF00D7F5
          E9D3B7352A80A40618E31EA08F7E7FAFE4792448179CE3D703A1CFE60FF5EFC9
          26CF96AD8CF19EFE9F97EA47A640E8296DB2D3FAB0ED75F16DD1F4BDBE765A2E
          ABAAEC1B909DBE9DFB0FC7A8F7FD78A990EC390060F3D39F7FA11DC7B0C71835
          2ADAA9E8C1B8CF18FE79F7F6EC707834E50A8DE5B1E7B0E7A671927DBA678E39
          C6066B55056DF5FBD74E9E96FCFA827CCD27A2D34E8ED6ED6DFA7C91A90BABC4
          09C16E9DF77FC0BDC7BF5C770013FA19FF0004FF00FDBF3E21FEC49F1096E206
          BFF147C1CF14DF5B0F88FF000E7ED202CEAA23B61E2AF0A7DA244B5D37C63A65
          AAA2C6ECF058F88AC608F46D664448F4AD5346FCEC80AB654718E98E3BFF0092
          3E9D38E2FC2C01218838EBF4FD793DC63D4F4CD7979E64196711E578BC9F36C2
          D3C6607174FD9D6A3352BE8D38D5A53569D2AB4A6A352955A6E3529CD4670716
          AE9A6E12D1D93B5FCD5D6FF775EC7FA3F7C1FF008C1F0F7E3B7C3DF0E7C50F85
          FE24B2F14F837C5364B7BA5EA967BD18104C775617F6932A5D69DAB69B7492D8
          EABA5DEC50DEE9D7D04F69750C73C4EA3D36BF84FF00F827C7FC1427C71FB127
          8EE78A68752F177C17F175E40DE3AF0041731F9F0DD22A411F8B7C222EE586D2
          CBC53696C8B6F730BCF6961E24B08A0D3F569A296CB48D4F49FE8197FE0B53E0
          22A73FB25FED72240E42A9F877A600E84E62756FF8483EF4898629B7084E03B8
          C31FE0DE34F0538AF8773BAF83CAB035B38CA6A5EB65D8E855C353A92A2DABD1
          C4C2A55A56C4D06D42A3847D9D44E9D58F27B4F650D5CA9EEAA52826ED6AB5A8
          D2927A5ECAA4E0E4B556714F74B73F6B76123B73D8FF005E2BE7AF057EC9BFB3
          B7C3CF88DE24F8BBE0FF0084DE14D27E2678B753D5758D73C68D05D6A5AECDA9
          6BB717175ACDCD8DDEAD737C7456D567BBB97BF8F445D3A2BA133A4D1BC6428F
          CD9FF87D478302B31FD90FF6B92002772FC3FD2CAF1D89FEDCC039C83CF150A7
          FC16BBC1722A32FEC83FB5F316255957E1CE9AC55F3C26575C21891CF071CE06
          4E71F3943807C46C2D3C453C365199E1A962E92A38BA7431F84A34F1345494D5
          2C4C218E8C6B53E6B4953AAA51BEBCB726518B49CAAE15C5B4E3CD89C25AFB75
          AFBD9EFA6EFBE9FB6022DA30A140F41FFEAA0231F6FAFF00F5B35F8AB1FF00C1
          69FC1CC583FEC81FB5F211C85FF8575A6EE3D73C36B6A01183919C8EA70319AC
          BFF05ADF0A3B3AA7EC73FB5EB9504FC9F0F74F7E9EA5757C019C0279C6791DAB
          957869C73D387713FF0085197AD7FF000AC23CAAC9D6C2EC925F5BC2A7B79D7F
          2FCDE891FB49ADDB6A777A2EAD69A2EA29A3EB173A65F5BE93AB4B671EA51E97
          A94D6D2C763A8C9A7CB24315FC76572D15CB59492C51DD2C66077457247F0DDF
          B727ECDDFB757C3FF1AEB1ADFED3ABF123E2969B69797C74CF8B86FF005AF18F
          80AEF4F7B8CC775637B19B8B1F044374190A787751B4F0F4F6801861D3DAD218
          A56FDEA7FF0082D6F86F61687F631FDB0A56C0214FC3BB18D4838C9F33FB51C6
          00390707354A5FF82CF787351B67867FD88FF6BC9629C3C32C373F0EAD25B79A
          220A48AD9BC912452372329428CA48248E2BF41F0F305E20F87F9957C6D3E08A
          19A51C5AA50AD1C5D6CBA962E92A4DB8CB03982C454A9869494E51A9170AB4AA
          26B9A0A708CE33562DA4A188C3C1EAB5C5E179657B7BB24AB6ABE69A7AF91F89
          1FF04F4FDAD7F648FD993C4306A1F1C3F66DB8F19F8BC6A3F69B0F8C96D7B63E
          2ED53C2F1899BEC6347F87DE2286C749D125B15909B8F10687AB3EBF74148546
          5F2EDE3FDD2F883F03BFE09ABFF05533078E3C25F1034A6F8A43484B59F5EF01
          6B769E14F898B6D6B02A5945E35F0278934F7BCD5A1D2D224B5B7BFD57C3FF00
          6B5D3E2163A7EB9158476C21FCE4F8F3F14BF624FDA045E5EEB7FF0004CEFDAB
          FC17E24BB0EEDE30F85DF0FAD7C0BAD473BEEF36EE6B3D31CF86359BB93EF34D
          AFE81AA492328C92C487FCA0F1A7C10F13E8BE31B6D67E00FC2EFDAE34CD3AD1
          D6F74FB8F883F0B752D0FC5FA25FC455A192C75BF0489EDAF0E77BC77915A68D
          736EC15047396322FEB35B21A3C5D9C7FACB84CD38BBC39E2E54DA8E231B9A61
          735CA9C1A8B9616938E675793093692FAAA9E0B069C79560E5782305CB495B13
          4A838377956A189C3392BB4B9BF775B99C95D5ACB9ADF692BB3F6E57FE0DE613
          6AF73F67FDA7638BC3E5B36A65F84E6E35711970DB2E36FC40B6B2791132A668
          CC6B238DC2DE1FF56BE99A67FC1BCDF0722301D6FF00684F8977C571F681A578
          63C2DA424AC181260178FAEB400AFCBB647B9C31DDBB03657C15FB3F7FC144BF
          E0A7BF02A3B2D2BC51F0FBE247C68F095A88E11A37C50F861E35BBD7D6DA350A
          C2CBC77A7E9167E22372FF00285B8F114FE24894A90B6BF3127F5274CFF82CF6
          AD2E99632EADFB06FED556FABBC08750B5D37C333EA3A5417414799169FAA5C6
          95A6DCDEC01BFD5CB71A569F2107E7853073F29C418BFA4265B5950A3C4B83CE
          70C9A54F1790D5E1A519C6CB9255A955C2E13194A728BBCD4A9BA519BB42A4E2
          E13952A7839B4A18A84D7452C5FB37157D149BAB18DF55A73CAE92D2EB49743F
          F82077EC79A6BC4FA9F8C7E3AEBE508675B9F167842C219183161F2699E01B4B
          845C614ECBA0E300870724FB4E93FF00045EFD8174E20DF7C35F147884820B7F
          6D7C4DF1EB0942B87559534BD774B8995482001183F3B1C870ACBE4ADFF05939
          805C7EC25FB60EE38F95BC09B0127A042D19DC49E39DBDB1D45237FC162F5920
          E3F60AFDAE9772E630FE0D60E490C57728B43B57E5E4AB3375C2E457C7577E3E
          62A4E75334E208C9DB97EADC4197E12567676843058FA2DEB67EE26EDBE88393
          0BCB28FB6A528CBE28CB1519A6B4D2D3AAFDDE965A6E7D65A5FF00C12C7FE09F
          9A332BDBFECC9E02B975FF00A0CDCF8975F463B83FCD16BBAF6A31390D8FBC84
          E0EDFB876D77175FB13FEC27E19B569EFF00F66AFD9D74BB6846E7BAD4FE1C78
          1618A30B805A5B8BFD3020539018B3FCD9E739E7F95DF8F3FB5AFF00C1563E37
          EB9AC5F5C5AFED25E01F0A6A37F7B3E8BE0EF86BE00F1C782B4CD274B92564B7
          D35B54F0F68163E20D745BC41567B8D6F57D41A6B8F3A4448119208BE2F1F067
          F688F18EB3F6BF8CFF000F3F6AFF00125A34688927FC2BEF1AF8ABC417521648
          E3B78A6F17BDA4312041F2B996E598C691A43CA95FB4C2F85BC718BA10C47117
          8AF5B0F370E7787C3E759A6715A32B45BA5CD3CC30D1F6B093509C60AA4534DC
          6525AA518E5B17FBB8D39C96F0A51A34E4D3D5352949B69B57BCA0B4BD9ABEBF
          D0B7EDEBFB32FF00C1293E22691717165F1CBE01FECDDF1474CB3922D3F56F87
          1E21F0749A75CB58A3AC769E2DF865E18BE58352891D5A292FB4FB5D1FC440AC
          71B6A7751411D8BFF2A5E24D22C747D7F5AD1EC35BD2BC4F6BA56ABA869769E2
          5D085FFF00627882D6CAEE6B6835AD23FB56C74DD4CE97A9C71ADED88D434EB2
          BC36D345F68B48252621FA65E09F81DF0034982DC78CBF63CFF828DF8D6EA13F
          35A2E8DE19F0A696DB170E92C361E0ABDD5D632794F235A8C20210991C065FAD
          BC0FE28FD8EBC15306B1FF00823BFED0DADDE40D1146F1C41E30F18A4C50824C
          D61E211AC698A738FDDA69AD1BEF31BAA464AD7E8DC3188C770460A7974713C5
          DC6D460A3F578E31F0B6129612CF5FAAE2730CFE963A349AE55EC6ACEAD1A4A2
          FD9429CA53527274A29FB0850A5B28C658EC3A8D96D6A709C926DEADC55DED67
          64CF3EFD827FE0AB5F1EFF00653B2F875E04F8FF00E1EF13F8F7F663D5609749
          F067886FF42BD87C5BE17D234DB86B377F017892ED6D2C3C75E1AF0FCEB259DD
          F86AF6E2F6F34CB6863D3F43D674DB7D3A1D125FD7AFF8291F82A7FF008287FE
          C85E09F157EC8DADF87FE2E8F0DFC43D2FC636DA7687AA5ADB5F6B7A69D0B59D
          0758D26DD755974F5D27C51A2B6BF65A9DF7877C44748D452CED2FAD8C49A9FD
          8AC6F3C1BC71FF000510D17C79E09B7F851E30FF0082567C72D7FE1D45636BA7
          597842EFC23A6BE85A659E9F6A2D74F8F46D29FC2F6B6DA4B6930058F4D9B487
          B5B9D29511AC24819171F9397DA9FC6FF839F1120F889FB0DFC12FDB4FF67F6B
          8BD7BBD77C0BE27D2355F1AF84AEA18A457B2B48E0B5D1647D7F478819ADDB4F
          F1BD8F882E220FE75BEB693A846F89A3C37573AE23C2F17E57C3982E03E28C06
          36AE3A8C71B9BE4F98F0BE7294AA49C333A781C7D2CC72EC66269D4952AB89C2
          E16546BCA52AB78D5AB0A91D939558A53A945A946CAAE1EA46A4A2D5B59C62E5
          1925ADE5CC9BD1B573A07F813FF0553FD9D3F67EF8A5E02B4F01FC42F07FC03F
          1469BAF6BDF14345B35F879AF591D28E871C1E26D4EEE7B6BAD6BC49A359BE81
          A5A47AC3693716314B676AC6E431590BC9FB22F8DBFE0AC49F086C74BFD91DFC
          717DF08342D635DD36C63D0BC31F0BB55B0B0D72E2EFFB6B5BB4379E28D22E75
          892EBED3AC2DE3C5717332C515E429028B710A2FE8FF00807FE0AC9FB50DFF00
          83352F077ED01FF04FDF88BE3ABBD43499746D5B50F04E87E2DF0EE99AEE9FA8
          D9CD677F6BAAF847C43E18D69AD7ED96B23ACFF67D7A482EBCE9523B2B38C22D
          7E76FECADF1B7F6BCFD8D3E3378BBC51F047F66CF8D5A9FC0FF1A6B934BA97C1
          2F1C7873C50F33686972EFA3887C4167A1C89A6F8BF41B191F4BB4F14C5A6CF6
          BA9D9809ADE9778BF674B2FA7A58DE28CCF2BE23A19CF037870F37A78EC2E6D8
          48626780C5E43C43898D3961ABD4AD359B56A8B38861E71A784C5632A534E8CA
          542AFB25CD384CA33A528C963A13A6E3C8A51E7BD37A5EE93BC6178AE672E577
          4AD16B538EF12DD7FC14D62FDB33E1C6A1E2A4F15C1FB646B3E13793E1F0B8B4
          F8636BAC4FE126D2BC63672FFA0DAC50F81E0B6FECBB5F1824D0EB76F1DCA2C1
          3CB2A2CCB64C3D9FF69FD5BFE0B1FA6FC14F1C9FDA66E7C4B6DF056FECF4ED37
          C6C755B6F80AD6525BEA3ACE9B69A75BB2F85E17D7D659B59974E585F4BC5C45
          2949B7A4692491FAD78FBF6ADF8C1E34FDBCFE0DFED90BFB16FC7ED2F44F867E
          05B8F085F780AEB47BD975DD56E64D37E2458ADF5A6A91E8834D8608A6F1CDB4
          EB0CB1F99345A6CDCC4F731AAF03FB747ED45FB63FEDA3ABF85BC2D3FECC9F1B
          3E197ECFFA26B1A6EABA8F81F45D1753BEF1778AEE21B94171ABEB7AD4FA343A
          34979636667FF8463496D3E5D1B4BBD99B50D4A4D52636EF63542B6718DCE383
          3DB704786D85C061B26C0D7CDF1D8AC3E5F5311916270B8BC4D59653917B3CCE
          AD4A15E846342A6068AA7528D1C55775A556316E04A9C946AF363E31F7ADCB0A
          D4ED3934925CAEA5EF7D1CB9B95A5F13D11CBFECDDA9FF00C1639FE09781EDBF
          6761F14CFC178ACEFEDBC0F3D8699F0C4DA369ABAB6A02E8D85DF8B2CCF88A4B
          05D49AF52CE79667B7485563D3241630DBAAFF004E1FB075CFED4175FB3AF871
          7F6BDB336BF182DB55D72D2792E4E85FDB37DE1B86EC0D06F75F4F0D49268A9A
          BC9134F13FD9161925B382CAE2FA3FB7CF74CDF973F0E3FE0A89E2DF84FE07F0
          6FC32F047FC1373E3F69DE10F0478774BF0CE896B3788EC45D4363A3DAA59C3E
          76CF0A4CB75712A44B71777F71710CD7B7735C5C4B18924667EFC7FC15FBE321
          53247FF04E5F8EC22C00AD378BF4D8A424F6655F094912853C31F388CE31BB27
          1F9171CE5FC5DC592C561F0BE1DF08E4D4EA66B531F4F33C0E2F87F099E62A8C
          A588F64B30AFFDB6E33AB888D555F196A6BDAE222A57B2D5A94E2E2EAE328D54
          E364BEB187492D37FDECAEFB5B95EE9DD33F72C8C123D292BF0F60FF0082BC7C
          60952463FF0004EDF8E1F2774F19692EBC72FE6487C2B1A465460F24E79E462B
          EABFD8C3F6FCD43F6AEF899F14BE15F883E02789FE09789BE17681A06BDA9DA7
          89BC4D6DAD5E5D47E20B82B67035943A068ED6824B27B5D46DEE44F770DDDADD
          432C27CA78E57FCA331E01E2CCAB018BCCB1B9651860F034E15B17528E6D9363
          2742954AF470D1A93A183CC3118854DD7C451A4E6A8B8A954826D73265AA94DB
          E55568CA4FECC6B529C9F5D1466DBB2DED7B6E7E893F51F4FEA68A7CC30E3DD4
          1FD4D15F1C9DD27DD5CB1776D8CFA6C391FF0001AFF384F8F2B1AFC60F8B4802
          865F89DE3DDA46301BFE12AD5B76077DDD4FA9E4F3907FD1D66664818AF24275
          E9CE38FA64FE02BFCDCBE3BDC19BE34FC5C0A8541F89DE3D3B4127AF8AB563C7
          4EBC76FCBA0FE9DFA34B8C733E2A6D45F36132A5AABBD2B635BB76D347DF4DEC
          6557ECDE492BBBDDEED5ADA7CF7B3B77478FCB2B239E870781DF83EBFE3F91C9
          35345AA903CB23E51C648381E9CF70076E3B0CF43508B69DDD4F9126C7DDB1CA
          36C3B480C439186DA4E08CFCA4F3827925B0941C089B27D01F6FE5DBD3A1E2BF
          B1546924A51517749ECB6D37B6DF3EBDCC39A1B7334F6B2BA6D6F6B5B556DB4D
          BE65CF320980C380CDD067AFD3FA74CE3838E29853CA24A9CE0E7AE7EA48EFD0
          11E99F4EB992D8DC210086423279E08E0F20FF009FEB53C2B729C4996523A8CB
          1FC38CE3D463039C13C854952ED04EF6564AFD3A3BF9FF009308D9E919AB7F2E
          F7FBFE7D2DB937DA1E276C48406C6413D78FCFDB8F6183802A513EF190DC9F42
          0F7E7233E9E98FEA6BCB6CEE4704E73B71D7D391EDF5C7E1D1AB6B3460655B1D
          C8070393D4F6FC403E9C75971BA7250B24F7B68DF45BABDD5ACF5D3B1AED6F79
          2B689732BF456493FCBFC89A4725D72D81EC7A7A7EBF4F7C1E9348A8E832460F
          F9FE7F4E83AE0D4725B33A83DFB03C7D71FCBDFF002C54659B05464E3D413C01
          DC8FE7F8F6C564ED75CD1DB5DAD6DBFA4B4F5BEA3F6B6D1BBECB5DFA6F6F2EE5
          8C0418E303F1FF003FE78A8D8EE3819200F4FD6990C7330C36719C0273FCB03D
          7FFADEB7FC9651C8E477C13C7A1F51CFB63EA796B97A595FA6BE5B68F5DD5FEE
          21C96F757DF4FF0080428C150861C11D3B7AFE19E98C71DBB55692242791C1E0
          7A803B7A7F9C56918C32E36E0F3C6303F5E9FD4E78C746795C7DD3C73939CF27
          1DB3C8FA63D719A9BC75BB56D35B5FAAB6D7B3FCB51A9A6FE2ED7D6CF4B7E36E
          FF0099893DBE30D1A90063047E60F5C8F5E0E7818C3630C1BCAED39C13CF5C1F
          718F5EBEB5D18B69250C0464E38C15C7F3C631E9C77F6CD53A7DC64E20908070
          70848C83C038040EBD4E3F2CD69174B953E68BD346EDAEDD37BDB5FCADB35CF1
          52B29A56696B24B4E9ABF2FF0086301E2639DA71DFFF00D58EDC75CE3B1A7046
          28011C8E3A7E87FAE3A703EBBA74EB8CFF00A971DC646011D3939C0E7A01FF00
          EA67D8272C0089CE467246D5FC0900107DB18F41D973C53DEEB6BB6ADD345B24
          D6FD36F9AD5D4A7D651B757CC9DBD6CFF5BDFE4CC5F24F7196FE9DC7B8F7FCB9
          E0C122104614E7AE71F91CF4F6CFD338C815D5C1A3DCCEE02C4D91F7874C7AEE
          24F0060E0F7E8B9CD5FF00EC12C46F8CE47400679FAE3A9C9EB807BE7A139A0A
          CD3577D135E5BD9EFF009F525CE09DA3257EA93F46B5D56D7D5DDEBA2B6DC740
          59860E738CF7CFD78FA7620FD0806A565600654F1E9D71CFF3EDDBD8743D69D0
          E48CE3C823233C0EDFE238C81D3BD48BA495055E22030E78CF1EA08ED91F5C8E
          A6AE4E295DC5AEEDA5677B26D34FE5AEF6B5C8528BDA517F35E5FF0003638774
          623E5C807AFD47AFD4FE47BF53524311D8432E4038C7D31DB3EBDB9E7D3BF66D
          A2100ED85C0F4233CFFF00ABDF8E78C8A85744911D64607605C6C23A1CF52C18
          8E99E318E7BF06B9EBD5A94FEAEA961E75D55AF4A9D5719D2A6A85293F7EBC95
          49C1D48D3495E1494EA493F762D276AF6B16B59C5356B75BBD1AF9F76F4B76EB
          C92DB2066C20C1FCC7D0007039231E9C0006055C82C1482ECB91C0FA0EBD3BF4
          F7FAE2BAC6D2A33861195E8723DFB903DF838FD39ABF0584610164EF81D304F4
          CF6EBEFEA7907A7746927B5DFA6DD2FAEDAD97E3BEA27522DA4DABFF00C05D76
          DFF3B1C98B32C06D5C9F4C671F527FFD67BD42FA3CF30621718EA5B8FE879ED9
          3DF00FCC315E83159228E2355272381DB8FCC63A771C9153358B360A213F41DF
          D3B671C8E781CF61C3FABA4B66FAFDF6E9BF4EBE9B09CA36576927B5DDBF3EF6
          F4EDD0F24FEC79D9CA98CA9071D38EBC74CFB107A1FA00D5A51E92D1A038391F
          910380467BF5EBCFE239EFA4B40AC414DA78C93D4F7EBEFF0081E9D79155A7B4
          727E55DDC71C76F7FA67FCF4A5C914EDAE9A27A5BA69B75F3EAADA8BDB452693
          BEB6BABE9B5BD1743924B1CE032838EC41E067FCF193EA31573FB22362B95038
          C601EA79F41D071E840F6C63792D1C632BD73DBAFB13CFB83EDDF18AB0B6EEA0
          8C11E83D3F97A74FAF7E452565D5AECD5B47E4EDFA2F212A916AF7D3A75D3CAD
          7563909741F364CF41C8CF4CFAFF00FAF8FE429F1684B6FC2724F249E4E7BFFF
          00ABA75EB935D718267FBB1B10B80703D476FF00004F4E71C1A56B4B920158D8
          8F71E9D73CFE233DBDB9A74E1CC9F253935B3B45BEDD5277E97294A124DA9ABA
          E9F77F99CDC7A784C9246ECFBF1EC08E9F9718F71569AC63D83E5C9C6491FD7B
          63D3B67EB5A8913B1652A558750473E9FCF81C9CF18CE6AC797B10B152C3B819
          3DB9CE3907F4E9C7707C2F95C651B6F78B5F9ABAF9A173C7F997DFDED6FBEFBE
          C72ED691A311B318FC3F3C601C1C673EC463BD592C89195191DD47D78E9F89CF
          51D0E08AEA5638A7C100ED278E9DBF0ED8C60F4E98C55A16F1C7B42C79C9FBCD
          8EBF963A71C6179E00041ADD462D6B7BD925652BB765D3A79F9E8D5C39E2FAAD
          2DF89C14B60E1338C678C118E7B06E3F23DCF047635459B02081C93D318FCFF3
          C75C1EFDCD77D3DA962508193D00EFF9F4EDF407E9541AC08246C209E87193C7
          7073CE3FFD7CE693A7A7BAA6DEF6E57F9A427569A7675209DED6E657BEDDFBE8
          732B6CC3B7FF005FD81E7FCF5A97C95FE2507BE31F97E9DBD739EE2B5C5B387C
          0E707DB039EF9239C7F434AF6C58E31CF4EC3DBA6739C74C73D7D39C1C6CD3E5
          9376D2D176ED7765D3E765D360F694FF00E7E43FF038FF0099921228C96540B9
          EB81C93FE7FA9E338A82791546E6071F4E791FCBF3CE4F515AF7162E17240561
          CE188E73EDEA7DB8FC73980DA931956556E39E4743CF3C9FAFA9E08C119132A7
          276928CFDE7B28BE96E96EAEF760AAD3E6B2A94EE9F59C6D7DFBFF005ADB676E
          79E404865E39FA10076FC7D727A0E4F06A45287E661F8F4EFD3DBAFD3D07ACF2
          58BABED03DF960063DCF6F7E9ED4C7B6618538CF6008E3E879E3FA75C1C562E3
          38BD613D77F7656BE966B4BDBEE5B6B6B1A3AD464ACEAD34D5F69C5FEAF4E9EA
          9D98D31A939EDDB03D3F403F4EDE942F96A70DD3B11C63EA3EBD7B0EF8C1AD1B
          4B17C7CEEB82381919E4E3A1C123A7F88C7167FB2B793B1971C9C0C1C63AE71D
          00E7AF71F96D092E557B27D575BFA6AFFAED633F6B4FFE7E43FF00024FF26531
          12151B7A1E7F3FE5F4E4540D0306F93383C608CFD7AF5FCFD7922B6A3D3E451B
          705F033F29078FA673C71C76F40318BF6FA7BB00C632D83D719C7E5C8EFC7E5E
          9550A9173B35CD0697BCB55776D1E8FF00ABFC946AD39A6E33834BAF32FF003F
          C373974B57620ED6EDD471F5E9D07D78ABAD6EE547504601ED9E9DC7AFE073C6
          0735BFE561F68033D4AE071F4C81FD39C75E9513842081B723DFBF3C7B1E3AF3
          CE41EBCEAE0EED24F47B34FCB66D79FE566D8FDA53DBDA43FF00038FF9F99990
          C6E17AE33C0FCF27F2CFE1F5E8AD6EC4EE6049CF27D4F6C1E3D3F1EB8EB57A34
          CE4E780704F61D3A7A9E703EBE95705B4F22AE17721E8463273ED9E08FC3DF9A
          A8435F7935DAEB4E8F5D5775E9F92F6B4D7DB8DD76946FD36D7CCC645319DC39
          C1FC38FE5D7F03C1E6A6DEB21C2E41EFF5E33D3BF3DBBFE20DF3A6DD9DC56176
          0A06EC0CF078C800E49FA741D4E003491D8CAB9731B8038236B03FAE79EFEA07
          D6BA6314F5BA69FCD6AD6A977E965BAB0D5483D54E2FD24BD7BEFE5B9D1F8006
          7C79E0589C1D8DE32F0B8DD920AFFC4F2C486079C329190390D8DAD953CF71E3
          CF1B7C458FC77E3CB61F103C77E441E3AF16A5B45FF0987889A28122F106A691
          C56F19D476C50C6B9486245558A208888B1C600E3BC18D05978AFC33A8DCB18E
          D74FF1068D7F75204791A2B6B3D4ADAE67758E357924658A26658D159D9BE545
          24E2BD97C53F0EE1D4BC63E29D6A0F89DF08DEC75AF13EBFAA5A3BF88F57899E
          D351D5EF2EEDA7309F0EC934267825490C2E0BA160929564703C4C6CF074335A
          7571AA0E93CBE54E9CEAD175A9AABF59A736A32E49C61394146F7B3692D6CC6A
          ABE46E94AAC96ED5155249BD2D7F669AE6B77B3B2E8B7F32B2F1C7C4CCB08FC7
          3E3B7DC32E22F15F888B10A09C9D9A8670A092472064E39C93FAD7E13FF82497
          FC140FC67E18F0FF008CF4EF887E1E4D27C51A0691E23D2BED3F193C6B05E258
          6B7A7DBEA967F6CB55D21C437620B98D664592611CBBD1667C6EAF90FE007C41
          F89FFB2F78C2FBE20FC28F8A7F02ED7C41A9F87AFBC2B72FAE4B75E24B46D1EF
          B50D2B53B98E2B5BCF0DAA4739BCD1AC089E17DF1AABC6731C920AFB760FF82A
          C7EDCE6292D9FE3D7ECDF6EAA88A0DB7866DFCCB75C71B526F0F4CAA5C020091
          5D5467600318FCEB8C332E339626852E07C0F07C30D4E2E589C5E730C4622A62
          1CD534A10C150CB97D5961E4A57ABF5AAFEDD545FBBA4E0B9E631AB55733AD8B
          A124FE2A74F11ED65A2F7653961EA271B6A92D55AE9D9A4FF216EFFE171BDCDF
          450F8ABE256A06CAFAEB4FB9B8B1D7BC517910BBB390C53C02EEDAE9D64D8482
          1598908E8C54165AFD0DF8EDFF0004D8FDB37F67AF81DAAFC79F18FC60D12FBC
          1BA2597866F350B2F0EFC4DF88B75E2010F8A758D2743B08E1B3BFF0F6956721
          82F759B26BB126A5085804D2C3E7322C2F3FC09FDB1BF6A6FD9C3C1BA8F827E1
          47C74F8056FE18D47C4FACF8B6E6DEFF004B5D72EDF5CD74DB0D4EE12797C26B
          2A47335A4256D866DED88758F6C7802EFC68FDB97F6B7FDA1BE1CF88BE107C4C
          F8E9F01F52F05F89FF00B28EB169A768A9A4DFCA745D674FD7EC425EE9DE165B
          98426A3A65A3C8506648D5A263B5D9AA732CC38D7119EE534B2CCB783B07C3B8
          7CD694735C43AB89CC31D8FCA655F0EAB54A184FEC4C3C7038AA78655E51A70C
          4E294AA548C7DA5A176D554E9273C4E2E0EFCCE94A8E26D36924E33E7A13524B
          B270F3D0F8C7E007C0EFDA1FF698F883E18F87BE00F1078D5AF3C517DA8E976F
          E27D775EF1B45E0CD26EF4FD1EEF5CB98B5CD7B4EB5D6574F2D6966228E316D3
          4925CDCD9446302E5241F5AFED29FF0004BEFDB07F656F849E20F8CBE3DF8B5E
          10D47C29E1FBAD12CEFADBC27F113E205FEBCF3788359B1D0ED05B5AEA5E12D1
          2CA5896EEFE079CC9A9C6CB024B2469248AB148CFD9F3F6B2FDAA3F65BF025F7
          C34F833F1CBE04E93E16BBD7AFBC5D2DB6AFA1DEF88AF5754D46CB4DB1BD921B
          CB9F05DCB43049069366A62BA0238E467911A312FCB6BE377EDA3FB5FF00ED1B
          F0EB54F855F15BF680F81DAD78275FBAD32F351D3AC7C35368D70F2E89AB5B6A
          FA718B55D1BE1E09D16DEFACA091A149BCC952311CCE119C3E58FABE206238A7
          072CBB0DC2983E10A18DC343171A985C7D7CDB1B805894F1588A69E514E961B1
          13C2C9A8E1D55A94E13A7755E6E7CA4AACAD293C6565F6A14952C45182B28DA9
          DE74F91B6EEDB8CA0ECDBD1A6CF85BE02FC2CF8C5FB49FC5EF06FC16F0078D6E
          23F17F8CA5D52D7459BC4DE2AD7AC74688E8BA0EABE22BB179776716AB750A2E
          9DA3DE18D61B1B8669BCB42155DA55FD483FF0444FDBFE08C49FF0B2BE16AB06
          03117C53F1FE460644981E0700FDD0A31F306C617001AF3EF097EDCBFB4F7C32
          B5F0DDAF843C61FB1B68977E17D2ECF48D2F558FE12EA11F88A382C74E5D2166
          BAD52C7C111DE1BDB9B35617974AD0B5DF9D36E50923C55EA47FE0AB1FB7CCC0
          ABFC7AFD97E2057823E1FF008B59723031C782E57C9FBD96017AF20102BC7CFF
          0019E2857C751970D653C2396E0234546A52CCA96371F88A9888D5A9CD561569
          659878C29CE9BA56A5ECE4E0E326EA36DC629555886A2F329A9DF9630A351F34
          AF66938B8569B927A5A1B68ACED73F1EFE28E87F123E14FC45F1D7C2EF15F8BB
          549FC4FE00F166BDE0ED724D33C47AC5DE9F36ADA06A571A5DF4B613DC1B4B8B
          9B49AE2D99ED669ED2DA79A168DDE18DD8A579B0F14F8B9D820F17788D973800
          EBDAA301838CE05D638EF8E78C0C6703F602FBF6FEFDA9356D46EF50D47C71FB
          14EA5A9DE5C4B79737579F03F5BB9BCBABD9DFCC92EAE2E66F86CF3CB772C9B9
          DA69A5324B216776672183C7EDDBFB53C4CAB178CBF63455C819B4F815AB88B6
          85C6D2AFF0C165080E092A010C000DB78AFAAC366FC4FF0055C3C317C1992D6C
          5469C1626AC338AD46955AD184555A94E0F86AB4E9C2738B953A4D4B922D45D4
          764E56FEB149DD62B0AAFA3F6D571146AA8B4ACA4E34672E6B6A97B38A7BA51B
          A47E3CC5AEF8A5A590B788B5B9158307DDAC5F3AC8AF8DDBB75C1DC1C750412D
          9C6322BE98FD99FF00658FDA07F6BBF14F883C25F05E3B6D6F59F0A6896FE20D
          661F1078AA1D0ADEDF4ABAD423D3A2960B8D466D93C9F6B940304419B687703B
          57DDE3F6EFFDAA609E293FE13CFD90A29242115ADBE02EAD98F240521FFE154B
          4872705551D893803276A9DBD2BFE0A1FF00B6AF8767B9B8F0EFC6FF00D9C746
          B9B95305D4BA2FC10D66D2E9A20C64893743F0763695207E123B949D7E6DE559
          D77D6398E7BC5F53035E964DC31C3781CCA6A9AC3E231D9AE3B1985A72E7839B
          AF86C3F0C6127513A6E5156C4539464D4B99A566D4B12DA53CC28D9A5774EAD6
          9CA09AD391CDBB35BA4E125B5E2F6767E1EFFC1187F6BA93C4721F8C9E17D7EE
          3C25FD9B7611BE15FC57F872BE28FED5596DCD9007C65A8DBE9434D7805E2DC7
          CCB72277B6651B04C0F9F6B3FF000458FDBE3FB4F546D17C31A10D0C6A378FA4
          0D6BE29F863FB67FB2BED321D3BFB5C69F792D8FF6AAD99806A1F62792D3ED62
          636B2B41E5B1F538BFE0A8DFB7F07DA7F693F82F365404117C1CF11B348EA324
          3347F06F623363004861562408C9208AB43FE0A7BFB7C348D1B7ED25F0564324
          409597E0A78C5238D8924C6857E0DC73B4CA012D88E5B7DB92B312315F0D4F17
          E3853C555C44E3E1ECE356952A4A8BC1F107D5E9FB37397B4A70F63050A9539F
          96AC949F3284128A69952578A51CD2A29A7EF39549A4D3B38A6BD83A7A74B453
          577796AD1F87FADF843C61A678975DF0BBC7AA5D6BDE1CD5754D1754B5D39EEB
          50782F747BE9B4FBF08F6FBDA5822BB85944C06C60549C86566E83C0BF0FFC49
          AEF8A746D1FC4F7FAF782F40BFBE8AD75AF18EA1E19F176BD6DE1AB291642DA9
          5E691A0D85E6B77F6EAC815ADB4EB6B8B96670F1C4552461F747C12F8B9FB41F
          ECDFF103C7DF123E15FC64F869A378C7E24477B1F8C2F757F873F1375E82EC5E
          EB0FE209A482C2FF00E0FBC1A74AFA9399D1A241135BC9242226061921FAAE1F
          F82957FC1408A913FED25F081371CA4F6BF01BC5D33302318D971F066141C801
          1B6485B7B3118001FD1B30CE38869D4A9472EE1FC97174BEAF4952CC279DE3F2
          EC42C44A845D59C7012E0CCE68C7D8D773F631AB5ABC2AC210752169BA6942AD
          4B371C6422B4BA94ABA9793BD3716F6BA71525D6EAC7E575D7C00D5F54F8C9A0
          7C30F04F8C6E3C71A07893C57E10F0AE8DF1421F07F8F7C39E1E69FC5973A4D8
          CD7B77A3789B47D3FC43676DA1DFEA335AEA1E759837034E9EEAC5A4825898FD
          3DFB5DFF00C137FC69FB1EF8D7E047847C75F13347F1B59FC62F105DD809BC31
          61A9E9CFA458697AE784F4FD4DD46B0F346D75345E271359B085E18A4B53F684
          9D5F657D683FE0A4DFF05089261127ED35F09D64D8194C3FB3E78CA4CAEDDE0C
          C83E074CC2504ED90C3989581030A379F967F682F8D1FB47FED3DAF7C3FF0011
          FC6BF8DFE0DD7755F8577179A878464D33E0DFC4CD06DF4CB8BCBDD2351BC7BB
          B6D27E0F5A457EB2DC683A6480DDF9C912C0446A16694B787471FC7D8BCD72A5
          8CA39465B90E1B038EA59AD3A33C5E6B996638CA981AB1CBF170AAB8432AA382
          951C7FB1AB5E961634284A3ED1C694A2A34E79B9A5CD29E357B44E2BDC75E5CC
          9A8C5CA4E716E4D439926E77E8D496D47FE0A0DFB0E68FFB2AFC7BF05FC0FF00
          841AA7C42F8967C53F0EF4BF1ADAD86A56769ACF88E5D6B53D7FC57A3DDDA697
          A6F86348B233C46C7C2F6D75E5456135C8C4CF24D24312AC5E6FFB327EC37F14
          7E3B7C6FF027C27F17784FE27FC2DD0FC5B71ACC7A978E754F85DE2792C7C3F1
          697E1ED5B598A7BA5D461D1AC962BBBAD3EDB4B12DCEA56A91CD7F11569A5290
          4BEE7E38FDA0BF694F899F1CBC15FB47EA7F1D3C1D07C5AF879E1E1E19F09789
          FC3DF05FE2A595AE97A5E7C45BE17D06E3E0D6B3A6DECD71178AF5D8A59EFAD2
          EFF75748A890B436ECBECADFB757EDF774DE549FB5F5B40D2C6C54C1FB38F895
          D739036AA27ECC51C8FC1CF981768E7A36D638C315C7D86E1DC1E069FF006162
          33A59454A58DCF31DFDB71C4D2CDE52C44638AC360F0BC218CC262A95084A855
          A71AEE87B5A919D3AB4D43DF954B134A535FED92A54D34BDE8D49CE4BDDE6709
          CAAC6AC2EAF66E9C9A76B256515ED117FC11E7F64C843437BFF0524F8670043B
          1A3922F86EB2078CE1D1DA7F8B990F1B0618F2C143C15C8044927FC11ABF64C9
          2DBCD1FF000516F034B03CB882EED6CFE1DBDBB6F90471C02E3FE168CF6F24CD
          2613606591DD828404A8AFC7CBFF00D9D2F2E2496EDBE2159DD4934CF24F2BFC
          28FDA2834924AE5DE6763F06D6201A424B9DE304838DBC8F59D12CFE38F857C0
          BA5FC31F0DFED09E26D2BC07A5788EC3C6D61E11D3FE1EFED0D6BA0DA78A2C35
          DB3F1069BE208EC63F846526BEB5F10E9F63AA5A5DBC7208F51B68A68FF780EE
          E0AD95F1F4634A784F1471B88ADCD08D4862B81F0782A70A2E0DCE50AB4F8731
          D29D58C9423184A842334E7275A0E2A32B8E232F76E6C5E2574E6FAE625B767A
          3E54934F45AF32FC4FA27F6BDFF826CFECF7FB39FC13F127C4CF04FED93E13F8
          B1E31D16F3C370D8FC3BB187C1B67AAEAF69AD6BD61A3DD5DC16FA6F8EF5DD55
          974DB6BAB8D49E58B4E962786CE45778A30F347E61E1DFD89FE1D6ADFF0004D3
          F1BFED9D3EBFE331F117C35E3EB6F0A59787E2BCD117C17269F2F8D7C23E1969
          EEAC64D0A5D765BA167AFDE4CAF06BF0442E63B67683C98A58A5F27F885F0CBE
          2AFC64F12CBE3BF893F18B5CF1EF8B2E6C2DB4D9B5FD6BE17FED1BABEA72DA69
          8AD158E9EF74BF07B1E55B2C8EB6F1676C419F2232EC1BDD341D6FE3D69BFB32
          6BDFB2447E3DD357E0E6BDAEC7E24D434F7FD9CBE3FDCF88FEDF1EBBA5789516
          CF5EFF00855D05CC50FF006C68F673BC26CA497C9F3AD04EB0CFB57BA5538AA8
          E5392D2ABC595F37CDE97136538ECE7132C9EB6022B24824B32CB70BF56C8F0F
          F5957E674E73A587A95E3369FB251488589C1A9CD4710942D78F3D4AADB95B4B
          BB5F5D34765ADDEBB7E57C491C72B8F251778F9B080165E461B80580048C1C8C
          6474C83FD59FFC119E549BF693F8D063DC521FD94BF64A8D7F77B5543FC2CF03
          1D9BF68DCDFBBE8598AA045185502BF01E0FD982F015797C577DB8B3288CFC12
          FDA208F300C88D9BFE1531392A3737C980A18B0C035FD077FC11D2C2FE1FDA3B
          E3F5EAE8FE20B7F0FC3F01FF0067DF0A69DAEEADE0FF0014F846C75BD4BC11E1
          2D03C25ADCBA55A78AF49D1F53FB226A9A45DFD9D2E6D22B816AD6F34912C734
          65BC5F1AB1D4B17C159CBA0EBCA31CA7D9CAAD7C2E2F0D16E59EF0ECA34E33C4
          D0A51A9524A9549C6109397B3A7525CBC91931C2BD0A928C5568CE5CD78C54A5
          76F95A5A349689BF3F9267F43D3FDF1FEE8FE668A27FBE3FDD1FCCD15FC271D9
          7A2FC8EA0003200790547E4457C01A9FFC12DFF60FD6756D535BD57F678F0AEA
          1A9EB3A85EEA9A8DEDCEAFE3292E2EAFF51B996F2F2E6463E25C7993DCCD2CAF
          B022EE738500003EFE8FEE2739F9473DFA77F7F5A7D7A597E6F9AE52EACB2BCC
          F1F974ABA8C6B3C0E2F118475541B70551D0A94F9D41C9B8A95F95B6D5AEC89D
          3A7515A708CD7F7A2A5E7D57923F3FE3FF008259FEC091A84FF866CF07328390
          ADAA78C0A83927214F89081D4E3038C915657FE097BFB032E08FD99FC0A48180
          5AE7C4D263DFE7D79B9F73CD7DEF457A5FEB8F173FF9AA788FB5BFB6F33B5BB5
          BEB3633FAAE1BFE81E8BF374A17FFD27FA7A9F072FFC1313F6090BB1BF664F87
          7282776668B5895B3E81E4D59E40BFEC87DBEDC9AB31FF00C1337F60B8942A7E
          CBDF0BF03A17D36F646FFBEE4BF6727DCB64D7DD14525C5FC589F32E28E22525
          AA92CEB324D37A377589BEAB40585C32B5B0F434EBECA0DFDEE373E1C1FF0004
          D3FD83863FE3177E151C671BF4599CF39EA5EED89C678F4ED8AB03FE09BBFB0A
          0458C7ECBDF0A36AE71FF121258E7A9673705DC9EECCC4FBD7DB74537C61C5AD
          DDF14F11B6F76F3BCCDB7F3FAD0FEAF87FF9F147FF000543FF00913E233FF04D
          CFD850A85FF865DF84C02F43FF0008EAEEFC58CC58FE2D4E3FF04DFF00D85BB7
          ECBBF08B76410CDE17B673918EBBD9B238E41E0F71D6BEDAA2A5F17715BBFF00
          C64FC43ABBBFF85ACCB7EFFEF3B95EC68FFCFAA7FF0082E3FE47C5507FC13A3F
          61D8B39FD97BE0E3F3919F0769DFC8A1CE7A93DCFA55B3FF0004F1FD878823FE
          196FE0CE0AED38F05E9838E7A11102ADF311B970D8C0CE00C7D95452FF005B78
          AED6FF0059F88ACB44BFB6F33B25DADF5AB07B2A5FF3EA9FFE011FF23E2D3FF0
          4E9FD86F395FD977E0E0E3047FC21DA730C7FC090E0FBF5FC79ABB07FC13DFF6
          21B70027ECB3F04DB0AAB99BC07A1DC361738399ED64218E4EE61866FE22715F
          62D14BFD6BE29FFA29B8875B5FFE16F33B3B6D75F5AB5FCF707468BDE9537EB0
          8FF97923E475FD81FF00629560CBFB2CFC0B0467FE69B785F0738FBCBFD9DB5B
          A71B81C76C64D4EBFB087EC5EAACA3F65AF8118760E73F0C7C244EE0368DAC74
          B2CA31D554856EA413CD7D634543E27E2593BCB8873C93BDEF2CDB3093BDEF7B
          BC4377BEB723EAD86BDFEAF42FDFD953BFFE927CA63F616FD8CB20FF00C32D7C
          0538E99F859E0D38FA6748383EFEBCD5D4FD87BF63855C27ECBDF01941C671F0
          AFC160923A6EC68C37633FC591F857D3F454CB88F8864D3967D9D49AD9CB34C7
          36BD1BAF745FB2A5FF003EA9FF00E011FF0023E5F3FB12FEC7BC8FF865FF0080
          87D4FF00C2A8F0473F53FD8B93D3FC38A71FD8A3F63F2BB3FE197FE01ECCEED9
          FF000A9FC0E1493C125468983F8835F4F5153FEB0E7FFF0043CCE3FF000E78DF
          FE5E3F654FFE7DC3FF00008FF91F322FEC49FB1D638FD973E000EBC0F849E040
          413D482342073D7914BFF0C55FB2020D8BFB307C020A3D3E1278133D73C9FEC2
          C93939C9CF3CF5AFA6A8A3FD61CFFF00E8799C7FE1CF1BFF00CBC5ECA97FCFBA
          7FF8047FC8F9B53F62FF00D90C1575FD987E016E520AB7FC2A3F01654839EBFD
          83D73EB9FCAA7FF8636FD9237ACBFF000CC5F003CD5FBB20F83FF0FC48BDB871
          E1FDC382475E848EE6BE8BA2A5E7D9E3DF39CD9F4D731C63D3B7F1897469B7A4
          20BFEDC5FD745F71F3E27EC83FB28A3074FD9A7E02AB8FE21F08FC021B8C0E5B
          FB0327800727A71D2947EC8FFB2AEF661FB36FC06DC7AB1F845E0125BDB3FD83
          CE2BE82A2A3FB6B38FFA1AE65D17FBF627656B2FE2F97F57644B07879EB3A34A
          4ED64DD38E9F87E1EBF2F021FB24FECB0096FF00866FF8100900315F849E025C
          81D036341E40F7E2A4FF008652FD979400BFB3B7C0F51E89F0ABC0A071EA1742
          0081E873F4AF79A297F6CE6EF7CD7327EB8EC53FCEAF922560B0CB4F6146DFF5
          E69FE3EEBB9E12DFB2A7ECC4D82DFB3C7C0F38C60FFC2A9F02EE18E986FEC2CF
          5E98A7AFECB1FB3280A57F67AF823F2E76EEF857E066D84820E37684769C1232
          30707AE2BDCE8A9FED6CD7FE865987FE16623FF967DFDCA8E130F1FF009734AF
          DFD9C135E9A5FD75FCDDFC28FECBBFB3506257F67FF82A09C64AFC2DF03A8E33
          8C01A1F419E2957F660FD9B54E57E007C160739E3E177823AFAFFC80FAF1D7AD
          7BA5143CDB357BE67983F5C6E25EDA2FF979D16857D570DFF3E297AFB38DF5DD
          DED7BF9DFF003678A2FECD1FB3903B97E02FC188DB18257E17F821491F51A20E
          3DBF3ED5607ECE9FB3F213B7E06FC1FE7393FF000AD3C19DFAFF00CC179CF727
          24FF003F63A2A7FB5333FF00A18E3BFF000AF11FFCB0A5428A7754E09F7497F5
          D0F1CFF8675FD9FB39FF008519F07B39073FF0ACFC179C8CE0FF00C817A8C9C1
          ED93EB4F5FD9E7E0126ED9F03FE1026EC6EDBF0D7C1ABBB19C6EC68A338C9C67
          38C9F535EC1450B34CCD6AB31C726F76B17885FF00B90BE487F2C7FF00015FE4
          7900FD9F3E0229C8F823F088103008F86FE0E040F4C8D1B38A91BE00FC09620B
          7C15F84CC4742DF0EBC1E48FA13A3923F0AF5BA5C11D411F853FED5CCEF7FED1
          C7DFBFD73117FBFDA072C7F963F72FF23CB13E06FC148C6D4F841F0BD17D13C0
          1E1451F90D240A56F81FF059D4A3FC22F862C8C43323780FC2C5188C60953A56
          D246072476AF51A293CCF327BE618E7EB8BAEFF3A9E4BEE17B2A77BFB385FBF2
          46FF0091E683E0BFC1E520AFC28F86C08CE08F0378601191838234BC8C8E0FB7
          14E1F06BE108C81F0AFE1C00DF780F0478646EC74CE34CE71EF5E93452FED2CC
          6E9FF68635B5B378BAEDFDFED2E2F634BFE7D53FFC023FE479BFFC29CF845956
          FF008559F0E4328C2B0F04F868328C63E53FD9995E091C114ABF077E11A12C9F
          0B7E1D23367732F82BC36ACD9393961A68272464E49C9E4F35E8F452FED1CC35
          FF006EC66BBFFB557D7D7DF0F654BFE7DD3FFC023FE479D9F843F09DB1BBE18F
          C3D38C019F067870E00E80674DEDDBD286F843F09DC00FF0C7E1EB804101BC19
          E1C600A90548074D20152011E84023915E89452FAFE3D6AB1B8B4F7BFD66B6FD
          FE30F634BFE7D53FFC023FE47083E16FC3255545F877E065447F31157C27A0AA
          ABE36EF502C0057C71B860E38CE2A56F86BF0E98866F00F82D980C066F0BE88C
          4038C8C9B1270703233CE0576D451F5FC737778CC5B7AEBF58AD7D77FB7D7A87
          B1A3FF003EA9FF00E011FF00238D8BE1CFC3E837F91E05F07C3E66049E5786B4
          68F785CED0FB2C9776DC9C6738C9C753532780BC0C8084F06F85501E484F0F69
          2A09F538B419AEB28A878BC5BBDF158877DEF5AA3BFADE5E487ECA9FFCFB87FE
          011FF23CF4FC23F8524E4FC32F87C49EA4F837C3A49FC7FB3A85F847F0A50304
          F865F0FD438C385F06F8754301D0301A70DC07BE6BD0A8AD3FB47307A3C7632D
          DBEB35BFF9317B1A5FF3EA9FFE011FF23848FE177C33846D87E1DF81A25F48FC
          27A0A0FC96C00EC3F2ABABF0FF00C088309E0AF09A0F45F0EE90A3F21662BAEA
          2A658DC6CB4962F1525DA588AAFF0039BECBEE054A92DA9D35E908AFD0E4BFE1
          00F021258F82FC2858E096FF00847748C9238049FB1E780001E98A727813C111
          9631F83BC2C85B9629A0694A58F3CB15B404F53D7D4FAD7574547D6B136B7D62
          BDB4D3DB54B69B69CDD3A07B2A5FF3EE9FFE011FF2397FF841FC17FF00428F86
          7FF043A5FF00F22D49FF00086F8440C0F0B78740F4FEC5D371C74FF976AE928A
          4B13885B57ACBD2ACFA6DF6BA09D0A2F7A349E96D69C1E9DB55B1CF37847C28E
          006F0CE80C0740DA3E9E40FA036E40A6FF00C21FE12C93FF0008BF87B27A9FEC
          6D3B273D727ECDCE7DEBA3A28FACE23FE7FD6FFC1B3FFE485F57A0B6A1457FDC
          387FF2273E9E12F0B20DA9E1AD0514E721348D3D473D7816E073DFD68FF844FC
          2DCFFC537A0F3D7FE251A7F38E99FF0047ED5D05149D7AEF475AAB5BEB527FFC
          903C3E1DEF428BF5A507FF00B6986BE18F0DA7DCF0FE8ABFEEE9764BFCA014E5
          F0DF87533B342D1D771CB6DD32CD724F527108C9F735B5452F6B57FE7E54FF00
          C0E5FE638D0A1077851A517DE34E117F7A48C61E1DF0F8E9A1E903E9A7598FE5
          0D3FFB0743C63FB1F4BC7A7D82D71F97955AD452F6953FE7E4FF00F0397F9952
          A74E4AD2A7092DAD2845AB76B34CCE4D13451FF30AD3811D33676F8E3A1198F8
          23FF00AFF49DB4BD2B69CD859700E316F0F1F4F9473E9EF56AB92F1F68FAF788
          3C0BE33D07C2DAB2E83E26D6FC29E21D27C3BAE3B4CA9A3EBBA8E917967A4EAA
          ED6EAF70ABA7DFCD6F76CD0234CA21CC4ACE003519CE7384655A50529C232A93
          94DC60A5249CE56BBE5827CCEC9BB2764D90B0F412B2A14925AA4A9C2D7DF456
          B1E0773F1D35A87E33D8FC34D27F678F893ABF829EF2D20D57E3A5B8F0759FC3
          1D3AC6F7C357BAEC7AA5A5D5D7881358D66CECEFEC9BC3BAB25969A2E34FD49E
          191A19ADAE2D5E7F4AF8F1E39BEF859F06FE21FC42F0BF84F52F197887C33E15
          D4F53F0EF86FC3DA05EF896FB56D68C3E4E928744D1E7B5D5350D321BE9EDEF3
          5B4D36E23BE8F448350B8B52F3C31A37E402F83BFE0AA7AA7C0D7FD92F50FD9D
          3F67CB5F06DC7C379BE0D5EFC4C6F88D736D632785DFC3EDE163E224B1D23C56
          7C409A8C9A6B2DE4CD1680D25CEA3E74D268F0C33C9671EBDA7877FE0B3DA769
          9E054B0D27F67DB383E17F87C78422F0D9F135E5D5BFC4D4BFD20687178BBC55
          2CDAB387BEF0AA69767ABDB436DAA78656E355D52E273A5EA56C65D36D3F4B9F
          07613DA60AA7F6FF000450FAA5450AB86A9C5D879D3CDB0F4546A52C5D6C453C
          6E3A584AD994D4B0B530D4E8D08E0A2E956953517394612C2EA9461CD7694A38
          2C4AD55AFCCE54545596B7BC63269A4933EAFBDFDB0FC65E1FFD9AFE1E7C52F1
          97C1BD63C1BF13FC4FF13BE187C20F117833C5BA6CDE1EB0D33C41E30F1C695E
          0CD67C65059C9A8DFEB50781A6136A9AB784D752921D66F91B4AB2D412DFCE9E
          F6BECBD73E26FC3CF0DF8F3E1FFC33D7358B6B3F1C7C4E83C5575E09D10DA5D4
          D36B10782F4EB7D5BC4B28B882DE4B5B38F4EB0BAB794B5F4F6C2E59FCAB6F3A
          55641F8EFF000FFF00622FDAFF00C6FE0DF1AE93FB445CF816D3C44B37EC8FE1
          BF0D6AFA078B35BF109F14E85FB3FF00C5CD43C79AEF8CFC4B2EA4D7733F8A35
          0D1F5CD4A04948B19357D455926B1B18A4F3E6F5E1F04BF6F9F889FB557C39F1
          97C51B5F81161F08BE057C53F8A7E2CF879E32D265D50FC4DD57C1BE2FD0FC53
          E1ED0FC2B71696CD269E6DDB48D5F41D3F598EE6CB46B923428F529B52D5F54B
          5866D44CCB87386655F190A1C419151FECF5C458CC5D5C26692952C4FB4C9F01
          8AC8305954ABAAEB1D4A8E653AB82AB4E95478A70759D469C1BA6D7D5DBE574A
          2E76BC5FB0A9CB37A5FE1A72706AD271E6B2BA4B995D5FED5F8FBFB53FC35F81
          5A2FC4F8AF9A4F1078F3E1B7C11D7BE3ACBF0FEC239A0D4355F0768F7579A4C1
          729A94969269B6B0DEEBB6874D919E49EEAD632F786CA6891049EDDE09F12D87
          8AFC1FE09F13B25A583F8CFC3BA1EB96961F6A49409358D162D68D95ACCF1DBB
          DEB5B5B3CCFB9208DDE0824B830C68AC17F1FBC37FB29FEDD7F1B3C79E21F127
          ED4EFF00043C396F27ECCBF17FF6767D6BC0571A94DE22F1F47F1196C9B4CD5F
          C53636D14BA2AE9BA16A566FAD59C168749FECFB9BDBC163A2C6FA85D795E79F
          0C3C21FB635C7C63FD933E18FED4DE3CFD957E1EF877F674F15784B51F0A3F86
          7C7931F8B9E2EBFD37C1FAAF82BC3FE138B45BEF12245A9DDFC46D266BC82F1A
          5D0AC0DDD95BEA53E9719B851A55D675383326FA8D4A383E25CA2AE6596D0C46
          619BD5A598C31B0AD4DE0EB3C3E172785154E3982862B08A55FD849D7C3D3CCA
          8C6A2A93A2E9BAE6A529C62A9C9C5DA3092A1885AA6AFCDCD452A705BA751C13
          7A5F44D7EFB98513A22E0F7DA3F2346D5FEE8FC85485F2318FAFFF005A995F99
          2BB5EF6AFEFBF99AA492B24925B24AC97C90981E83F2146D5FEE8FC852D1472A
          D745AEFA7F5D90C6EC4FEEAFFDF23FC2976AFF00757F214B452E58F65FD5BFC9
          05DF71BB57FBABF90FF0A5DABFDD1F90A5A29D9765F7201BB5474551F80FF0A7
          280A72A003EC00FE54514C08A4396C9F4FEA68A1FA8FA7F53450048BD07D07F2
          A5A489E360ADB9482A0839183C7AFF009F4F62E33C064309917CCDBBB6E46719
          C640EBD78FFEB5002514995F51F98FF1A323D47E6280168A4C8F51F98A323D47
          E6280168A4C8F51F98A323D47E6280168A4C8F51F98A323D47E6280168A4C8F5
          1F98A323D47E6280168A4C8F51F98A323D47E6280168A4C8F51F98A323D47E62
          80168A4C8F51F98A323D47E6280168A4C8F51F98A323D47E6280168A4C8F51F9
          8A4DE9FDF5FF00BE87F8D003A8A4DCBEA3F314647A8FCC5002D14991EA3F3146
          47A8FCC5002D14991EA3F314647A8FCC5002D14991EA3F314647A8FCC5002D14
          991EA3F314647A8FCC5002D14991EA3F314647A8FCC5002D14991EA3F3146E51
          D580FC45003D48079FC3D8FF009FCBF94A4AF2091EE3F5FF0038AAFB97D47E62
          8C8F51F98A005FA514991EA3F314647A8FCC5002D14991EA3F314647A8FCC500
          2D3C212339C7A54791EA3F314B24CCB1E6311BC81940592431AB29601CEF5490
          8609B8A8D843300A4AA92CA00A4107F91F5A4A90BA153F32F4E064673FE7FCE2
          A2C8F51F98A005A29323D47E628C8F51F98A005A29323D47E628C8F51F98A005
          A29323D47E628C8F51F98A005A29323D47E628C8F51F98A005A29323D47E628C
          8F51F98A005A29323D47E628C8F51F98A005A29323D47E628C8F51F98A005A29
          323D47E628C8F51F98A005A29323D47E628C8F51F98A005A29323D47E628C8F5
          1F98A005A01C7229323D47E628C8F51F98A009B78C720E7F4A6336E3E94CC8F5
          1F98A323D47E6292495EDD405A29323D47E628C8F51F98A60488403CF7EFFE7B
          7F9FA79A6A9F06BE11EB1E398FE266ADF0D3C09AAFC428A0D0EDE1F1AEA5E15D
          12FF00C4F6F1F86AEEF2FBC3FF0066D6AEECA6BFB69745BBBFBBB8D3278278E7
          B2967668254DB184F47C8F51F98A323D47E62B4A756AD17274AAD4A4E7095393
          A73941CA12B73424E2D3709597345DD3B2BAD005A29323D47E628C8F51F98ACD
          2B2B2D968805A29323D47E628C8F51F98A005A29323D47E628C8F51F98A005A2
          9323D47E628C8F51F98A005A29323D47E628C8F51F98A008DFA8FA7F5345452C
          F0A3ED69154E0704FD79A2803FFFD9}
      end
    end
  end
  object QuickRep2: TQuickRep
    Left = 8
    Top = 47
    Width = 559
    Height = 794
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table14
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = []
    Functions.Strings = (
      'PAGENUMBER'
      'COLUMNNUMBER'
      'REPORTTITLE')
    Functions.DATA = (
      '0'
      '0'
      #39#39)
    Options = [FirstPageHeader, LastPageFooter]
    Page.Columns = 1
    Page.Orientation = poPortrait
    Page.PaperSize = A5
    Page.Values = (
      20
      2100
      50
      1480
      30
      20
      0)
    PrinterSettings.Copies = 1
    PrinterSettings.Duplex = False
    PrinterSettings.FirstPage = 0
    PrinterSettings.LastPage = 0
    PrinterSettings.OutputBin = Auto
    PrintIfEmpty = True
    SnapToGrid = True
    Units = MM
    Zoom = 100
    object DetailBand1: TQRBand
      Left = 11
      Top = 126
      Width = 540
      Height = 30
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        79.375
        1428.75)
      BandType = rbDetail
      object QRShape2: TQRShape
        Left = 2
        Top = 2
        Width = 535
        Height = 29
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          76.7291666666667
          5.29166666666667
          5.29166666666667
          1415.52083333333)
        Shape = qrsRectangle
      end
      object QRShape3: TQRShape
        Left = 92
        Top = 1
        Width = 6
        Height = 33
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          87.3125
          243.416666666667
          2.64583333333333
          15.875)
        Shape = qrsVertLine
      end
      object QRShape4: TQRShape
        Left = 200
        Top = 1
        Width = 6
        Height = 33
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          87.3125
          529.166666666667
          2.64583333333333
          15.875)
        Shape = qrsVertLine
      end
      object QRShape5: TQRShape
        Left = 340
        Top = 1
        Width = 6
        Height = 33
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          87.3125
          899.583333333333
          2.64583333333333
          15.875)
        Shape = qrsVertLine
      end
      object QRDBText23: TQRDBText
        Left = 6
        Top = 5
        Width = 86
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          13.2291666666667
          227.541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table14
        DataField = 'Answ'
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText24: TQRDBText
        Left = 104
        Top = 5
        Width = 89
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          275.166666666667
          13.2291666666667
          235.479166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table14
        DataField = 'Ceil'
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText25: TQRDBText
        Left = 214
        Top = 5
        Width = 123
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          566.208333333333
          13.2291666666667
          325.4375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Color = clWhite
        DataSet = Form1.Table14
        DataField = 'Formula'
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText26: TQRDBText
        Left = 349
        Top = 5
        Width = 184
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          923.395833333333
          13.2291666666667
          486.833333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Color = clWhite
        DataSet = Form1.Table14
        DataField = 'JensName'
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
    end
    object SummaryBand2: TQRBand
      Left = 11
      Top = 156
      Width = 540
      Height = 42
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        111.125
        1428.75)
      BandType = rbSummary
      object QRLabel70: TQRLabel
        Left = 224
        Top = 21
        Width = 151
        Height = 16
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          42.3333333333333
          592.666666666667
          55.5625
          399.520833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '09171127703      8420616'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel71: TQRLabel
        Left = 144
        Top = 5
        Width = 329
        Height = 16
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          42.3333333333333
          381
          13.2291666666667
          870.479166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 
          '‰„«Ì‰œêÌ 2239 «Ì—«‰ ŒÊœ—Ê (Õ„ÌœÌ) ‘Ì—«“ »·Ê«— —Õ„  —Ê»—ÊÌ ﬁ«·Ì‘Ê' +
          'ÌÌ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
    end
    object TitleBand1: TQRBand
      Left = 11
      Top = 19
      Width = 540
      Height = 107
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        283.104166666667
        1428.75)
      BandType = rbTitle
      object QRImage1: TQRImage
        Left = 4
        Top = 0
        Width = 669
        Height = 85
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          224.895833333333
          10.5833333333333
          0
          1770.0625)
        AutoSize = True
        Picture.Data = {
          0A544A504547496D616765722E0000FFD8FFE000104A46494600010100000100
          010000FFDB0043000503040404030504040405050506070C08070707070F0B0B
          090C110F1212110F111113161C1713141A1511111821181A1D1D1F1F1F131722
          24221E241C1E1F1EFFDB0043010505050706070E08080E1E1411141E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1EFFC00011080055029D03012200021101031101
          FFC4001F0000010501010101010100000000000000000102030405060708090A
          0BFFC400B5100002010303020403050504040000017D01020300041105122131
          410613516107227114328191A1082342B1C11552D1F02433627282090A161718
          191A25262728292A3435363738393A434445464748494A535455565758595A63
          6465666768696A737475767778797A838485868788898A92939495969798999A
          A2A3A4A5A6A7A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6
          D7D8D9DAE1E2E3E4E5E6E7E8E9EAF1F2F3F4F5F6F7F8F9FAFFC4001F01000301
          01010101010101010000000000000102030405060708090A0BFFC400B5110002
          0102040403040705040400010277000102031104052131061241510761711322
          328108144291A1B1C109233352F0156272D10A162434E125F11718191A262728
          292A35363738393A434445464748494A535455565758595A636465666768696A
          737475767778797A82838485868788898A92939495969798999AA2A3A4A5A6A7
          A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6D7D8D9DAE2E3
          E4E5E6E7E8E9EAF2F3F4F5F6F7F8F9FAFFDA000C03010002110311003F00FB1C
          018E052D03B53B68A006D180460814EDA28C0A006E31D071453F14981400DA31
          4EC0A5C0A006628AF33F891F146FFC13AB7D8EFBC292CD6F2736D7497784947F
          DF1C30EE3FA5720FFB45C4A3FE45493FF0387FF115D74B0188AB152846E9FA01
          EF741C57CFCFFB47276F0A483FEDFC7FF114D3FB461C71E143FF0081DFFD856B
          FD958AFE4FC8695CFA0B8A5E2BE7FB8FDA035082D2DEE64F05CB1437219A091E
          F30B2053B495F9390082323B835143FB44DE48E9147E110EEC42AA8BD24B13D0
          00129FF6562B7E5FC57F98F94FA168AF9D9FF68EBC572A7C2518238C1BE3FF00
          C452AFED1D747FE654847FDBF1FF00E228FEC9C5FF002FE2BFCC563E88A2BE77
          3FB465D8FF00995A1FFC0D3FFC451FF0D1B79FF42AC3FF0081A7FF0088A7FD93
          8BFE5FC57F9858FA228AF9DFFE1A36F7FE855B7FFC0C3FFC452FFC3475E7FD0A
          907FE069FF00E228FEC8C5FF0027E2BFCC47D0F457CEFF00F0D197FF00F42BDB
          FF00E059FF00E268FF00868BBFFF00A162D87FDBD9FF00E268FEC8C5FF002FE2
          BFCC0FA2314B8AF9D8FED13A91CEDF0D5A8FADD37FF134C3FB456ABDBC37660F
          FD7C37F851FD918BFE5FC57F981F45E28C57CE2DFB45EAE3A786ECBFF021BFC2
          A33FB46EB3BB03C3B603FEDBBFF851FD918BFE5FC57F98687D25457CDBFF000D
          19AD03CF87AC3FEFF3D31BF68DD6F381E1DD3FFEFF003D1FD918BFE5FC57F986
          87D2B4715F33B7ED17AEE7FE401A7FFDFD7A61FDA33C418FF900E9A4FF00BEFF
          00E34FFB2315FCBF8AFF0031E9DCFA6F8A38AF98BFE1A33C43FF00401D37FEFB
          7FF1A43FB4678879FF00890E9BFF007F1FFC697F6462BF97F14165DCFA74E298
          596BE631FB44F8948FF902E99FF7D3FF008D31BF688F1376D1749FC7CCFF00E2
          A9FF006462BF97F143B2EE7D401D3B914D6F2D8E38AF97CFED0BE263FF00306D
          27F293FF008AA8CFED07E2ACFF00C82749C7A624FF00E2A9FF0063E2BB7E2834
          EE7D4C001E946F5AF96FFE1A1BC578C7F64E93F949FF00C5527FC341F8ACFF00
          CC2B47FF00BE24FF00E2E8FEC7C576FC5069DCFA97CC4F5146F5E9C57CB47E3F
          F8B0F3FD97A37FDF127FF1740F8FDE2CDC3FE25FA42FAE2390FF00ECF47F63E2
          BB7E21A773EA60573DA9723DABE5B6F8FBE2D59182D8E8CEB9E1BC990647FDFC
          A73FED03E2DD9F2E9BA383EBE5C9FF00C5D2FEC8C576FC4565DCFA8B8F6A38F6
          AF96BFE1A03C60707EC1A37FDFA93FF8BA57F8FDE316C7FA068A3FED8C9FFC72
          9FF6362BB2FBC34EE7D4991ED4715F2D2FC7DF1903CD8E8A47FD7193FF008E53
          8FC7EF1993F2D968CBFF006C64FF00E2E9FF0063E2BB2FBC34EE7D49457CBCBF
          1F7C698FF8F4D18FFDB093FF008BA3FE17FF008CC1C7D8B463FF006C64FF00E2
          E8FEC6C5765F78687D43457CBE7E3FF8CCFF00CB9E8E3E903FFF001740F8F9E3
          4FF9F6D1FF00F01DFF00F8BA3FB1717D97DE2D0FA828AF9EBC1DF1F3516D6A38
          BC4F696634F90ED696DA365684FF0078824EE1EA073F5E87DFACAEADEF6D63BA
          B59A39A195432488C19581E8411D6B8F1384AB8676A8809E8A28AE600A28A280
          0A28A280140149B403D28A2800A28A2800A28A2800A2A3BA9E1B5B696E6E2458
          E1890BC8EC785503249FC2B3BC37E22D13C4768D75A26A30DEC48DB5CA120A9F
          420E08FC453E576BF403568A28A4014514500146D5CEEC0CD145000714514500
          14514500145145001451450014514500145145002AF514EA6AFAD791B7ED07E0
          B03274DD7FFEFC43FF00C76B5A542A55BF245B03D7A8AF201FB42F8288E34DD7
          FF00EFC43FFC769A7F688F050FF985F883FF0001E1FF00E3B5B7D4713FC8FEE0
          3D868AF1D6FDA2BC12BFF30BF10FFE03C3FF00C769A7F68CF048FF00985788BF
          F01E1FFE3B47D4313FC8FEE03D928AF1B1FB45F824FF00CC2BC45FF80F0FFF00
          1DA5FF00868AF04FFD02BC43FF0080F0FF00F1DA3EA189FE4607A778AFC3DA5F
          89F449B48D5EDC4D6F28E0F4646ECCA7B11EB5F207C4CF035F782FC42DA75CDC
          453C0F97B6994F2E9EEA39561C647E55EE43F689F051FF00985F887FF01E1FFE
          3B5CE78FBE2B7C35F1AE9074DD474BD7E2933FB9B9FB345985BFBDC484E3DB06
          BBF010C561A7AC1F2BDF4FC40F21F0168516BFE33D3B489F7BC33485A558880E
          E88A5D9573FC442903DC8AD3D53C1D676FF1460F09C77B711DADC4F022BBC41E
          687CD553B1D578DEA5B69C7A67DAB0F5FD16FF0042BD8D2778DD644135B5D40C
          4C5321E8E8D8191F9107A8153687E27D4B43B1BD874E4B68AE2EC6D7BEF2F372
          8847CCA8E7EE83DC819F7AFA16A73F7E12D2D6B79F711DCDAF82757F157863C3
          D6F65246D65A59BCB5BBBA41BFC9613338508BF3BB3060540049DC3A545A7FC2
          8F1CE95AECF71696D68D2D83892CE591D3CBBA60C07C8188C151B98E7046DF5C
          5798C37534436472C88A583E15881B8743F51938A74B75732B6E7B8998E58E59
          C9E5BEF7E7DFD6A5D1ACAE94D5BD3BBBF703ACF8A5E16B8F0EEA50C97D3C0D77
          7B2CEED1C312C71F96AFB5244553C2B8E47E35C70539E29B248EC4066662A001
          939C0EC2923660D5D14A0E314A4EEC09196900238A767341381CD6961000286C
          0A6EF19A18E7A5031D904535B039351B06CF14C6DC7BD26C09839EC698CFCD43
          9238A0026908919C8EA69A181A474A15714D3B0C5218B6734E3C52A8CD48003D
          68B5C0AE793D28FC2AC3463A8149E5D1662205049E94E28315305C5295E29598
          102C641A5311CE71532E01E4548A41E315490158276A618C83570A0EF4C6420D
          1602009819A36E4D4BB734BB051B811AAE294A54A16865A7618C45A715078A4E
          452E68D003662936D48180EB4EC03C8A2C047818A5FC29DB6940078EF4806838
          E281C9A5239A08E6980EC714878A504F4A69CD0980035E99F067E275C7842ED7
          4ED49A49F4499FE651CB5B93FC6BEDEABF88E7AF997B1A5518359E22842BC1C2
          6B405A1F796997D69A958C57B63711DCDB4CBBA39636DCAC3D41AB35F25FC1DF
          89175E0CD405A5E34971A2CEDFBD88726127F8D3FA8EFF005AFAAB4AD42CB54D
          3E1BFD3EE63B9B59D77C72A1C8615F158EC14F093B3DBA3196A8A28AE200A28A
          2800A28A2800A28A2800A28A2803CE3F688D78E8DF0F27B689B6CFA938B55C76
          53CB9FFBE411FF0002AF9A7C35E23D57C37AA26A5A45E3DB5C27071CAB8FEEB0
          E847B1AFADFE24F83ECBC67E1B934CBA6F2A65FDE5B4E064C5201C1F71D88F4A
          F97759F006AFA1695A95FF00881934EFB2C821B68DF937921619F2FD542E5B77
          D3DF1F499455A1EC1D396EDEDDEE2B9F407C2AF8B1A4F8B923D3EF8C7A7EB3D3
          C92DF24C7D6327FF00413CFD7AD7A457C5DF0B74CB8D4FE20E876B6F90C2F239
          58FA2A1DEC7F2535F688E95E6E6984A786AA943AEB6EC3BDC28A28AF34028A28
          A0028A28A0028A31450014B49450029A4A28A0028A28A0028A28A000E02E6BE0
          49813D2BEFA652CB815E4BFF000CF7E0BFFA09EBFF00F7FE1FFE355EAE578CA7
          8672E7EB6FD44CF960673C52F35F527FC33C782B3FF213F107FDFF0087FF008D
          51FF000CF3E0AFFA09F883FEFF00C3FF00C6ABD959D61BCFEE03E5C2B91D293C
          BCD7D4BFF0CF5E0BFF00A09EBFFF007FE1FF00E3541FD9EFC17FF412D7FF00EF
          FC3FFC6A8FEDAC379FDC07CB4139A36115F52FFC33D782F3FF00213D7FFEFF00
          C3FF00C6A947ECF7E0BFFA09EBFF00F7FE1FFE3547F6CE1BCFEE0D4F96429A55
          073CD7D4BFF0CF7E0BFF00A09EBFFF007FE1FF00E3549FF0CF5E0BFF00A09F88
          3FEFFC3FFC6A97F6CE1BCFEE16A781F85F5CB55B26F0FF008815E7D1667DCACA
          33259487FE5AC7FF00B32F461EF54FC59E1FBAD02EFC99DE39EDE68FCDB4BB88
          E62B98CF4753FCC7506BE881FB3D782FFE829E20FF00BFF0FF00F1AADED27E12
          F8774FD12E3447BED52FF4D9C1CDB5E3C4EA848E4A11186439C1F948E54560F3
          6A1097342FAEEBFAEA3DCF8DCFB526F706BBEF8A5F0EEF3C11AB98A40D369F31
          3F65B9F51FDD6F461FAF51DC0E1A440A7A66BD8A35E15E0A70774C060071B8F3
          4A306AD6996D0DD34CB35E41682385E4532873E63019083683F31ED9C0F5355C
          A807A56C9F401A588EF417CD69786F4C8F57F10E9BA53CE2DD2F6EE2B76988CF
          961DC2EEC646719CF5156F5FD0ACF4B43E5EB167752F9A50DBC61FCC8C066196
          2542E7E5E4027EF0A9F6894B97A8182693CC607A54C11738C7EB509C1AA601BD
          89F6A5C66902E47157F43B49EF354B6B6B76856677023F39C2216EC093C0C9E3
          F1A86ECAEC426A1A36A7A7DE45677F613DB5C4AAAF1C722619837DD207BD5ED2
          3C377F7BAA5DE98CA2DAEAD219A49239460EE8D49283FDAE0D7A07C426B7F117
          8D74DD36F754D2F47BAB7B41F6C98CECD1452172EC8AF8E58039E7033C66A8EA
          9F102CACF51D652C744B1BF69AE6436BA8DC64CA80C6232C3EA067B75AE38E22
          ACE0B963AB43B773884D075493446D6D2CA56D3926F25A703E50F8CE3D7B8E7A
          735B5E29F076B5A4E9F61733E85E4C221DB25CDBCBE7A48F9249720908C01031
          C0E3EB5D8681AEDBF86BE182C7AB5AE85AD45752A8B2B659CB48EA58BBF9A31F
          2ED2063BE6B9FD53E23EAD26993695A1D8E9FA069F30612C363080D206183B98
          E4F4EE30688D5AF527EEC55937FD7F482C725A469575AB6A5069D6288D713B6C
          8C338404FD49C56943A4DA8F035E6A5229FB745AA456C3E6E150C7231E9C1C90
          39F6E2AF78034283C42BA9E9A2F2CAD2F9A046B57BA7DA9C382F83D9B03F2CD5
          EF17DFC5A86B3268169A8D8340ED691CB7A7E481E58623197181C292C79F61DA
          B4A9564EA722E9AFF5EBFA01CB5BE91A8CF7B6D631594ED7374A1EDE329832A9
          E8573D41C1E6B6B53D12D21B8F0BA5B5A5C5C7F6859C52CF123E1E691A6752AA
          4F00E00038F4AEEEDB51B2D3CD8E8101F0C6AD7FA559213AC5F5CED581CC8709
          1B7F1AA165C7D0F4AE1F446B6D7753B0B1D5F5DB6D22DF4E8CA25C1072CA2467
          3B48FE3CB1C6703A566B113A9EF6C97E3BFCFB0582FBC2C1747D29E08DE1BEBC
          D46EACE549E40046D1B22AA93D06371C9FE954BC45E0FD77426DD7D64CD6E406
          4BA80F990383DC38E2BA43F106DE0D47568DF40B0D66C6E75096EEDBEDC9929B
          B009E9DC2835666F893AADAA5B8B8B0D06E746B9B7603478620218B0E71BC0E4
          365738248C10714A3531516BDDBAFE9E9FF042DE679FDFE957F636F6B7179673
          4115DC7E6DBBBA10245CE320F7FF00F57AD743E1EF065C5E69BA76B571247F61
          9EFE2825855F13089E409E601FDD2D95CFA8A4F1BF8E6F3C556F690DC585A59A
          C0ED230801C48EC1573824E38503029B078D3508BC316FA2436B671981C11762
          3FDF141279A109F40FCFE03F1DA5F589535A59DF5F403A4B1D3B4FD2BC29E26B
          9B7B64BDBB86EA7B578A275F36DE1C95591F396D99FEE609EE71D3CF1ED2E7EC
          2B7C6093ECAD29884DB7E52E002573EB820D769AFF00C479F52D3EF6DE0F0EE8
          9A7DC5F218EE6EEDE0C4AEAC72C33EE4739CD68787F54D23C2BE1AB6B2FB5685
          E20B8D5AEE391A0B95325B592005448E08055FE6E78E00AC613AD49394A376DE
          DF2FB903470F0F85F5E9F5B9746B7D32696FE28FCC78530485DA1B39CE3A11F9
          81D6A5D2BC33AC5CE8D73E215D34CFA5D8CAAB72C64099E4657AE7B8CE0719AE
          F35BF89F75A5EA3E55A69BE13BE2C9199AE2CEDE40AE53EE2E4907E42A31F418
          ACE8FE2DDF4424862F0C78752D67E6EA016A76CED9C82DCF63CD355B1538DD41
          7DFF007FFC00B1CFEA9A2DD6A9AFE9D61A3F878D8497B6C8F6F6EB7265F355B7
          112166E9C75E806DED5817D69736579359DD44D14F0B98E446EAAC0E08AF40F0
          A6BD73E21F1C47AB4B3F86F488ED2DFC916D72A63B75B721832AAF46386271B8
          139F40719773AC689A9FC549356BBE3499B502EC5933FBBCE0315FC8E2AE9D6A
          8A4E0D6CAFDF5EC16333C171D9C5A819F54D2AEAFEDA48A58A2489570CFB72DC
          B0C0210B1C8E41DA6A28BC2DAB5EF8864D1F4DB1926B8D9E7247BD4911950EA4
          B703EEB2FE2715DBCDE2ED33C15611689E14BAB3F102995E79EEEF6D0EC56601
          76C6B918CA8218F7CFE4FF00875AC8BBF175FF0089EFAEF41B1B71181776B2A9
          5C42BB4A8857B906350064F38E3A5652AF562A555474B697BFCB4E82D4F348B4
          CBB9ADEE6E22B791E2B400DC305E2305B68CFA72715D0F8C3436B2D2B45D5638
          2CADE2BDB44568ED9D98ABAA29CBEEE8CCACAD81C56F787754D2F44B5D63C5ED
          A858DD5E5F178A2D19D5983179324CAA700A81C8C64138E73C56178D7C6DA8F8
          AA0B2B6B9B3B1B3B6B3044515AC65546401DC9E001C018AD94EAD4AAACB45BBF
          97E3AF51D8E60AD775A5C3616BF0BEEAEED628AF2F662F15D88DC23DAA960119
          FF0089D4F180085CF504D745E19D0AC960F0E78A673A25C6836D63B2F22BC930
          524DCC5CEDC1DCD96E07D07A1AE73C55F109EFE0BDD3B4BD0F46D3AC67931BED
          ED024D246AFB9558E71CE17231DAB29D596224A105B3D75F3D876EE73F068E91
          5A689A9B94BC8AF6EDA192D83F97B4A32FC8CFD8B06CE7B039A9F4AF0F4B3F88
          9E2BBB611595AEA315B5E279C331879766D07A9E846456FB7C56BED8633E18F0
          C98CB9976359123CC3D5FEF753814EF10F8CAF358F09BDE19FC33A7DD4B324B2
          43696ECB773324831B8F200CE1B93CE3D8D375311B38DAFA6FE7E5E42B3EE733
          79E1BD42E75CD72DF48B1927834D9662FB3A471AB903AF5381D392707D0D67EA
          36EC9A1E977AB651C493F9A9E7ACA58CECAC324AF45C0651C75EB5DA0F8C5AF8
          919D749D01371DEE16CC8DD274F30FCDCB6091F426B98F18F8B2F7C4CF6C2E2C
          F4EB286D837970D941E5265B196232724ED1F956B49E21C929C6CBD7C81A39FE
          68C91485E93248AEE01CACC4F5AF43F841F122FBC15A8FD9EE0C973A34EF99ED
          F39319FEFA7A1F51DFF235E74320D3D49CD635E842BC1C26B403EF1D1754B0D6
          74C8352D32EA3BAB49D7747221E0FF0081F63C8AB95F1FFC28F887A8782354E8
          F73A54EC3ED36B9FFC7D3D187E47A1EC47D63E1FD634ED7B48B7D534BB94B8B5
          9D7723AFEA08EC47420F4AF8CC760278496BAC5ECC65FA28A2B80028A2BC83E2
          FF00C557D2AE65F0DF85C19754DDE5CD70177085BFBA83F89FF41EE7A6D87C3C
          F113E48206EC761E36F88FE15F08DDA596AD7AE6E9D771860432320EC5B1D33D
          B3D6B983F1EFC0E0E047AA9FA5B8FF00E2AB85F06FC1AF1078867FED4F14DCCB
          A7C333798E1CEFB9949EA4E7EE93EA727DABD213E097C3F550A74EB9723A9376
          FCFE46BD1951CBE8FBB39393EB6B5857BEC50FF85F7E0AFF009E1AB7FE03AFFF
          00154BFF000BEBC13FF3C756FF00C075FF00E2AB447C15F87D8FF9054FFF0081
          72FF00F1555754F84DF0BB4CB56BBD42D16D2DD3EF4935FC88A3F12D497F66BD
          129FE01AF635A2F8B5E049B45B8D4A3D721FDC47BDADDC14989FEEAA360B1EDC
          71EF5F327C43F19EA3E32D7E4D4EF4948972B6D6E0E5614F41EA4F73DCFB0006
          97C568FC0916A96D6DE08490C51A37DA652EEC8EC48C052E73C73C8E39AE36EE
          DA7B699A0B98258655C1292215619191907D8835EDE5D80A34BF7B1BDDED7DD0
          367A4FECFF00E21F0B787358D4355F10EA02D2610AC56C0C4EFB831CB91B41E7
          E551F89AF66FF85D3F0EC103FB6DFF00F0126FFE26BE48DB4852B4C465347133
          7526DDFE5FE435647D727E34FC3BCFFC86E43F4B497FF89A8E5F8DBF0F11491A
          B4EF8ECB672F3F9AD7C9F6C8CD3C6AB0F9CC58011E0FCE73D38E79F6AD9B9B6B
          E037FF00C222B1A77CC57181F897AE49649868EEDFDE82E7D20DF1D7E1F819FB
          5DF13E82D1A9C3E39FC3E3FF002FD783FEDD1FFC2BE66DB7247FC8B30F1FF4CE
          7FFE2E9852E4723C3B0FE2937FF1747F6361BBCBEF4173EABD0BE2FF0081759D
          520D36DB539239E76D91F9F0322B3761B88C027B66BBEAF845EE248645074BB6
          81C7201F333FAB57A2DA7C63F89720510C964CBF74036ABD7F3AE5C4E48D59D1
          7A79B0D0FA8F5049E4B0B88EDA510CED1B08A4233B188E0FE06BC4BE0AF8E75C
          83C6577E10F16DECF3CF23B242F70D964997394CFA119C76E38EB50C5AEFC7C9
          630C34680861907CA87A7FDF55E7DE3ED3FC7765AC47E2BF11D87F67DDCB326C
          9E208BFBC5195385279C2F5F6A8C2602369D29CA2F9B6B34DA6BFAD4573EBB34
          D665552CC40006493DAB99F0478B6D35EF025BF8926758956066BBF48DD07CFF
          0087048F622BCAEDD3C49F19B5B9E56BDB8D2BC276D214544E0C9EC47F139182
          7390B9E01EFE652C24A4E5CEF954777FA7A8CF691E22D00CDE48D6F4DF3738D9
          F6A4DD9F4C66B45595C0652083D08EF5F36DE7C36F0E43F196C3C20BF6B3A7CF
          64647632FEF0B6C90E738C7551DB15B97D63E25F8357D0DFE9F7D71ACF85A571
          1CD6D31E61C9FC94FA30C027823A5744F034DF2AA73BB6AE9356BFE3B8AE8F77
          A2AB6957D6DA9E9B6DA8D9C824B7B989658DBD55864559AF376D061451450039
          3A52D357815912F8A7C3D148C926B3A7AB29C106E5060FE749BB0D26CD9A2B10
          78B7C30738F10697C75FF4B8F8FD691BC61E155FBDE22D257EB7918FEB4ECFB3
          FB9872B3728AC06F1AF8457EF789B471FF006FB1FF008D30F8E7C1DFF43468FF
          00F81B1FF8D35193E8FEE63E57D8E8A8AE73FE13BF067FD0D1A3FF00E0647FE3
          41F1E782C75F14E8DFF81B1FF8D3E49F67F731599D1D15CC9F881E091D7C55A3
          7FE06C7FE349FF000B0BC0F9FF0091AF47FF00C0C4FF001A7ECE7FCAFEE61667
          4F4572E7E21F8147FCCDBA37FE05A7F8D1FF000B13C0BFF436691FF814B4FD95
          4FE57F70599ABE27D074DF11E8D3E95AADBACF6F32E0823953D883D88F5AF90B
          E2AF80751F03EB3E44E1E6B09C936B738E1C7F74FA30FD7AFD3EA66F88FE035E
          BE2CD27F0B806B23C57E2BF85DE25D127D2357F1269535BCC3B4C372376653D8
          8AECC155AD859DD45D9EEADF8FA8599E2DE1BF12DC781FE1868F3CB6F06A91EB
          37170D15ACF0AF910C71C8AAECC3199246238DC70A3B51AE5CF87755D13C53AA
          7876CB54BF93508E34904B610C1059046120DACAD9C848D861473D4F4AC5BCF1
          3DEF82E69FC3BA6EA1A178A3423219A05B8B64B88B27BED3CA37A8CE3BF7AE3F
          C41AD4BAD6A6F7B3DAD95A9655510D9C0B0C4A00C00157815F474B0FCEF9F6BE
          B7EFADD5D127656F027833C336F26B1058BEAD3EA56B7F696EA435C45147B893
          230FBAAC0AE14F2724F18AABF11B5BF0C6A1636363E1A8EF5D22B8B8BA967BB8
          9124CCDB0F97F2FDE0A54F27D7038AE159B348AD8EA6BAA3874A4A6DEBF800F2
          48A8C629C245C75A62E735BEE0483D28069053B34C439452B2E4530139CD0CE4
          0CD0301C1A7AB6475AAFBD89A504834D0160B71D698ECDD41A6E4D3493430177
          B7AD2AC8C3DEA224E69EB4058B1E692BD2A296463C53724519C9E450022B9352
          A31A85B0A7A53D189153A813EE18E4D46E707834801CD0CA6AAD710D0DCE69DB
          A9A179A0AD031FBD4D2F39E0D4617B9A5539E28B0126EE295588EF51F268248A
          009C316EA69DC7AD574739C53D89CD0038919A4DE718A8F3CD1BA8D818AD9A66
          0E29E5811EF4DCD3DC0660D2A1C1A5E6902D3B00EEB4A38A1452E33400645387
          14A128180714EC048A415AEDBE1578FF0051F046ADB977DC6973B0FB55AE7AFF
          00B6BE8C3F5E87B11C42E29EA7D6B3AD4615A0E13574C363EE6F0FEB1A76BDA4
          C1AA697729716B3AEE475FD411D88E8476ABF5F217C27F8857DE08D5082B25CE
          9570C3ED16C0F20FF7D33D1BF9F7EC47B40F8D5618FF00914BC4B9FF00AF51FE
          35F1D8ACAAB51A8E31575D07A1EAD8AC4D37C25E1DD3B579F57B3D26DA3BF9DD
          9E49F059C96E4904E719C9E98AE13FE17559633FF0887897FF000187F8D20F8D
          7644023C1FE26FFC051FE3582C1E2A374A2F503D580C518AF2A1F1AACFBF83FC
          4C3FEDD47F8D347C6BB424E3C1DE263FF6EC3FC6A7EA188FE5FC80F54B9595ED
          A44824114AC842395DDB5B1C1C77FA57C93F12FC37E3AD3F52966F138BED4115
          8ECBDDCD244467A83D13E8715EC47E35DB63E5F05F89CFFDBA8FF1A637C68B69
          1086F04789883C106D460FEB5DB828627093E654EF7F4FCC4FD4F27F84DE2DF0
          8F862EC49AE7869AEAEB7656F83091A3F4C46DC0C7A839AF5DD5B43F86BF1548
          BEB3D423FED0D98325B48239F03A6F461CE3D48FC6B87F146A9E08F100679BE1
          9F88ED676FF96F696C226CFAE07CA4FD41AF39D4743BA875059BC3FA5F896345
          F994DCD994910FB3275FAF15E8BA2B1153DAA72A73F5BAFCC5B6E7AC0FD9E775
          C36DF13810F6CD965BFF0043C55F87F679D1863CFF0010DFBFAEC85173F9E6B8
          EF0A7C44F89FA12A4575A7DF6AB6CBC7977769217C7B3819FCF35E850FC6798C
          2866F01F8896523E609116507D8E067F215CF5A599C1D94EEBCAC168F716DBE0
          1F83E320CB7BABCDF59907F24AD5B7F82FE018FF00D669B713FF00D74BB939FC
          88ACD3F195BFE844F13FFE03D07E31CDFF0042178947A7EE2B95ACC5FDA7F7FF
          00C10D0E8E0F857F0FA1395F0C59B7FD742CFF00FA11356E4F047812D93749E1
          AD12351DDED631FCC57CF3E28F16FC56D72E6591975DB3B67626382D6DA48955
          7D32A013F8935CAFF62F88AF2E37EB5A7788E75C75FB349239F6F9ABAA397622
          6AF56B7E2D82E5E87B5FC51F0CFC28D46DD9A3D7346D0B5045C2BDACA9B4E3B3
          C6A79FA8C1F7AF9DAF218E1BA9618E78EE151CAACB1E76C801FBC3201C1EBC8A
          EF74DD0F408957ED9E0FF1C5DB0FE1F2D235FD173FAD74BA65D783AC9BF77F07
          75B9987FCFC07933F83647E95DD8672C34796F29FDDFABB869D0A3F0B7E2B6BF
          E148EC6C35FB7B8BCD01C6C82568C892351C7EED8F0EA3FBBDBB118C57A67C61
          B26F889E00B4BBF08CF0EA7E4DCACC163700B8DA548E71861B81C1C1E0F7AC7D
          4FE22417FA6AE9379F0AB579AC4285581A11B14018181B78C76C74AF38965D73
          46D5C6A3E06D13C55A2E5B325BCC8658CFA0E07CC3D9B3F5AE5587752AAAD087
          24979A69FAF5456E4C742F8A9E1CF0A6A1609617B6BA34EAD25DC6BE538DBB7E
          627AB0181CE297C037DF160680917844DDBE9913B2A88E28982B139619619EFF
          00AD773A57C59F1449A74967E20F87F7D78CE9B1DADE374570460828CA71F9D7
          13E07D6FC5FE0CF115CDD689E1AD564D26E64CBE9F7113E76E78F980E180E376
          39EE2B753AD38494E9C6FBF4B3FC7716DD4AB78FF1347C44B192E85C0F14490F
          FA3644418C7871D07CBD03F5AD4F1ACBF1923F0DDDFF00C24CD3AE94CA16E378
          B7C60B0007CBCF5C74AD2D53C57AC5EFC51D2FC65FF085EB31C5676E616B6319
          DEC7120C838C7F18FCAA9FC4DF1478CBC69716F6ADE18D5AC3458DC3B5BC7193
          24A73C966C63207418C0EF9A7175253A77A71B5B5DB4F25A85FCCAFE0F97E319
          F0DDA27877FB43FB282916E5522C6371CE0B0DD8CE7FA57BEFC2F6F143F84601
          E2F4DBA9ABB024EDDCC99F94B6DE33FF00D6AF3ED1FE28DDE93A65AE9963F0DB
          594B6B689628C194640031FDDFD6AE7FC2E0D67191F0E758C7BCE3FF0089AF33
          170AF5EE9528AD6F756BFCF50F567AE515E4ABF17B58209FF8577AB7FDFF001F
          FC4D5FF0F7C566D4AEEF6D2EFC3373613DA6CDE924E093B8123F84761FAD79F3
          C157845C9AD179AFF30BA3D2F3C57C33E28C0F106A43FE9EE5FF00D0CD7DCAD9
          0BC57C2DE286DDE23D4B03FE5EE5FF00D0CD7AB90FC73F90332D8E0D3965ED4D
          DAC4FDD383DE868CFA57D46821F956EF498C546D1B0F6A72EE1D696802EE20F5
          A5DD9EF4D6526808C3B503149E7AD29008A0AE453086E9482E3BA521A1413D69
          F822810D1C0A46029F8E28C7B5017217047DD151ED6CF4AB7B49ED4DF2DBFBA6
          8B20B95B6B7A50549ED567CB6FEE9A4F2DB3D0D1A0F42B796D9E94E23DAACAC2
          CC7A53FC8CF5142B20B95579A539F4AB3E411FC34A22EC45311508A551C55A30
          7FB26904041C9E952DB56B21DCAC1467A53963EF564C43AE29EB18C74ABB0AE5
          6D9E9486166ABAA83D294C79E828E50337C96CF4A788881574A60F4C53590FA5
          160B95847ED4EF241A9821A70522985CACD6F9342C017A559DAC7B52946F4A12
          02B88F14E2831D2A4009ED4EC6074A02E572801E94D29E956000D4EDA07414C2
          E5368CE29BB2AE32F6A618FDA8B05D1005A5C7AD49B4E694AD20BA22C01DA918
          8EF523C67149B78C1A560BA20279CD28C77A718CE690AD21DD06050314F8D0F7
          34EF2B3D29A15D0CC0C714854E78A9446471D69E9193DA9A6174570869E54E2A
          6C738A438A760BA2350714153DE9E053F6B11D38A120BA22031CD2E734FF002D
          FF00BA681191CE0D505D13E95FF214B307A79E9FFA10AB7AA5EEA2354BC5FED0
          BCC0B89303CF6E3E63EF5574E2A97D6F2370A92AB13E80106B52FB4E126A1713
          AEA7A694926765FDEB742C48FE1AC66E2A779760BF628477DA9F6BEBC3F499BF
          C6BD22C3E127C41BDB286F63D461114F1AC899BE7070C323231D79AE6BC2BA86
          A9E17D41F50D2755D2166788C47CC25C6D2413C15F502BAC5F8ADE3ADA54EBFA
          12FD221C7FE3B5C38A9E21B4A828DBCFFE18356799C9FDB25DC0BBBF7DAC5495
          91CF23DEBB6F13FC36F19F87BC3526BD79ABC4F6B12A1658AEE42FF33051C103
          B91DE9DE18F18F8A7C37A73D9693AEE8CB6EF2B4C4326F3B9BA9FBBED4EF11F8
          E7C5DE22D227D1F53D774792D66DBBD563DA4ED60C390BEA051527889548A8A8
          A8DF5EB75F705F4DCE5BC2BA1F88BC4DAB5BE9FA7DC5D969D8A8964924F29485
          2C7730CE381FCABA4F18FC2FF18F857419B59BFD5AD9EDA22A184375217F9982
          8C02A0753EB49E13F1678ABC2DA63E99A2EB9A3C76ED2198878CB9DC40079DBE
          C29FE25F1A78C3C47A449A56ADE20D225B494AB32AC5B4FCA411C84F514A6F12
          EB2E5B287E36FB857F3390F0B695ACF8975FB5D174FBD6173705846659982FCA
          A58E48CF606BD07FE148FC40519FED2D3FF0BC93FF0089AA561E39F13E98902D
          9DE785E268102238B23BC0031C90BD715A3FF0B5BC7C7AEBFE1F1FF6ECFF00FC
          4D655A58C94BF74925F7FE817BF53CC75B8352D2B57BBD2EEEF243716B334321
          495882CA7071EA38AA3F6ABC271F6B9FFEFE1AF4C97C7FE299A66924BEF0A492
          31DC4B69EC493EBF73AD28F1DF8A8702F7C2FF00869CDFFC6EBA2356B5973535
          7F5FF803D5753CC567BA2C737129FF00819ADFF067857C41E2FBE9AD3450B2CB
          04624712CDB005271DFDEBAFFF0084F3C54AE0FDBFC3209F4D39BFF8DD4D07C4
          4F1ADB3335BEB9A1C4CDC131E9EC0FFE8BA53AD5DC6D0824FD7FE006BDC7693F
          063C5C6F0FF6CDACCD6DB0FF00C79DE45E66EEDF7CE31D6A95C7C15F1F79D218
          6D61F2771D9E65E26EDB9E33838CE3D2B417E2978FF38FF84974A3F4B16FFE35
          4EFF00859FE3ECE0F8974A391DEC1FFF008D572296609DFDDFC43E67935CD9DE
          457935A91234D0BB2385C9C10707F5A9B4CD3EE67BD8A1BA926B5859B124ED13
          B88C7A90A327F0AEBBC37ABF887C37AADE6A5A56B36115D5E022767B595C1CB6
          EE863E39AE8D7E25FC41C7CDE24D307B8D39CFFED2AEE9D5AA9DA314FCEED7FE
          DAC137DCF3B7F0FCD2F8861D2EC6F1AEE19A68E28EEC4122265C81921802304F
          E95D078FBE1BDEF83F52D1ECEFF538AED75094AE6152BB006507AF7F9BF4AE93
          FE1657C422D81E27D373EDA63FFF001AAE7BC57AD7893C4F756573ADEB96B349
          624B4052C6540A4904E408F9FBA2B153C4CA71BD947AF56FB7D95D457F319F15
          FC0F0F857C536BA1E8F2DEDFF9D6AB305750CE58B3020051E8A3B550F05F81B5
          4D7BC4B67A4DE5A6A1A7C3705B7DC3D9BE23C293CE703B01D7BD6BEA7E20F12E
          A7E26B5F124BAEDA8D4AD22F2A19A2B098055F9BF87CA20FDE6EBEB5AA7C77E3
          F7383E305191DB4B6FFE31494B131A4A3A735B7D77FF00C046E4AFB9A8BF07BC
          24BF2BFC49B018ED88BFF8E529F835E12299FF00858B68413C3058F1FF00A32B
          CCA5F0E3B12FFDA2AC49C93F63B9FF00E355A56C9AE5A6991E996DE219E3B349
          44EB02DB5C840E18306C797D77007EB50E9E2BA56FFC97FE007347B9B7E3FF00
          86DE1EF0E786E7D4EC7C656DA95D46C816D5420670CC013C393C673D3B567DA7
          8274E9BE0E5DF8CDAE2EBEDD0DC889620CBE511E62AF2319E8C7BD676ADA66AB
          ACDE1BFD4B589AF2E4A8532496972CC40E833E5D6BDACFAF45E0B9BC222FE3FE
          CB964F3197FB2EE0BE7706E1BCBF502AEF594229CEEEE9BD2DA755B07347B9E7
          6A0063F28AF60F0361F52BEC0240B0D3BB7FD3B8AE157C2EFD4DDBFD3FB3EE7F
          F8DD7A1F80E19CEA7A9B476D706216F6512BB5BBC61CA4451880C01C6456799C
          D4A8BB76FD505D33E93ED5C5CFF0B7C0735C4934BE1DB7792462CCC5DF249392
          7EF51457C9C2ACE9FC2DA1B498ABF0B3C00063FE11AB5FFBEDFF00F8AA70F85D
          E011FF0032CD9FE6FF00E345157F5AAFFCEFEF62E55D851F0C3C04060F862C4F
          D437F8D387C33F010181E17D3FFEF83FE345147D66B7F3BFBD8F957617FE15A7
          80FF00E856D3BFEFDFFF005E97FE15BF81318FF845F4EFFBF745147D6AB7F3BF
          BD872AEC07E1B7813A7FC22FA6FF00DFAA3FE15BF817FE857D33FEFC8A28A3EB
          35BF9DFDEC2C854F873E061FF32BE967FED80A77FC2BBF03FF00D0ADA5FF00DF
          814514BEB35BF9DFDEC2C84FF8573E06FF00A15B4BFF00BF029CBF0F7C0EBD3C
          2DA57E36EA68A28FAC56FE77F7B0B21E3C01E0907FE456D23FF0157FC294780F
          C16063FE116D23FF000113FC28A297B7A9FCCFEF0E542FFC209E0BFF00A15B47
          FF00C044FF000A78F0378340C0F0BE8FFF008069FE14514BDB54FE67F785907F
          C211E0EFFA15F47FFC034FF0A0F827C1F8C7FC22FA3E3FEBCE3FF0A28A3DACFF
          00998EC03C0FE0DFFA15B46FFC038FFC297FE109F078E3FE117D1FFF0000E3FF
          000A28A3DACFBB1590A3C15E10073FF08C68FF00F8051FF853BFE10CF08E73FF
          0008C68D9F5FB147FE14514BDA4FB83428F07784C1C8F0D68F9FFAF28FFC297F
          E110F0A673FF0008DE8FFF008051FF00851451ED25DC564C3FE111F0AFFD0B7A
          47FE01C7FE14EFF844BC2E3A7877491FF6E71FF851452E7977172A03E13F0C1F
          F997749FFC038FFC297FE114F0C7FD0BDA57FE01C7FE1451473CBB8D2421F0AF
          8681FF00917F4AFF00C048FF00C281E17F0D0E9E1FD2BFF0113FC28A28E79771
          F2A1C3C31E1CEA341D2C7FDBA27F853BFE11BF0F0FF981E99FF80A9FE1451473
          CBB85907FC239E1EFF00A01699FF0080A9FE140F0EF87C671A1E9A3FEDD53FC2
          8A28E6977187FC23DA00E7FB134DFF00C054FF000A53E1FD04F5D174EFFC064F
          F0A28A39E5DC070D07441C0D1EC07FDBBA7F851FD85A21183A45863FEBDD3FC2
          8A28E69770B0BFD89A30E7FB26C7FF0001D7FC297FB1747FFA0558FF00DF85FF
          000A28A39A5DC5641FD8DA47FD02AC7FEFC2FF00850346D2074D2EC87FDB05FF
          000A28A399F70B217FB1F493FF0030CB2FFBF0BFE141D1F493D74BB23FF6C17F
          C28A29733EE1643BFB2B4B03034EB4C0FF00A62BFE14A74CD37A9B0B5FFBF4BF
          E14514F99F70B21574DD3D73B6C6D867AE225FF0A51A7D88E9676E3FED98A28A
          5761622FEC7D27FE81967FF7E17FC281A3E923A69967FF007E17FC28A29F33EE
          16438695A60E069D683E90AFF853C69F603A595B0FFB6428A29733EE1641FD9F
          61D7EC56FF00F7E87F85598238E28847122A20E8AA30051451763B0FA28A2900
          5145140051451400514514005145140051451400514514005145140051451400
          514514008DD29B451400607A5181E94514580303D28A28A003028C0A28A00FFF
          D9}
        Stretch = True
      end
      object QRLabel31: TQRLabel
        Left = 440
        Top = 85
        Width = 38
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1164.16666666667
          224.895833333333
          100.541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„ ﬂ«·«'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRLabel32: TQRLabel
        Left = 244
        Top = 85
        Width = 62
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          645.583333333333
          224.895833333333
          164.041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰Ê⁄ „Õ«”»Â'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRLabel33: TQRLabel
        Left = 111
        Top = 85
        Width = 52
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          293.6875
          224.895833333333
          137.583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õœ ‰’«»'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRLabel34: TQRLabel
        Left = 4
        Top = 85
        Width = 76
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          10.5833333333333
          224.895833333333
          201.083333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„Ì“«‰ «” Â·«ﬂ'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRLabel67: TQRLabel
        Left = 192
        Top = 45
        Width = 124
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          508
          119.0625
          328.083333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‰œêÌ 2239 Õ„ÌœÌ'
        Color = 11358042
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
    end
  end
  object QuickRep3: TQuickRep
    Left = 1968
    Top = 16
    Width = 794
    Height = 1123
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.LoggerTable
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -13
    Font.Name = 'Arial'
    Font.Style = []
    Functions.Strings = (
      'PAGENUMBER'
      'COLUMNNUMBER'
      'REPORTTITLE')
    Functions.DATA = (
      '0'
      '0'
      #39#39)
    Options = [FirstPageHeader, LastPageFooter]
    Page.Columns = 1
    Page.Orientation = poPortrait
    Page.PaperSize = A4
    Page.Values = (
      100
      2970
      100
      2100
      100
      100
      0)
    PrinterSettings.Copies = 1
    PrinterSettings.Duplex = False
    PrinterSettings.FirstPage = 0
    PrinterSettings.LastPage = 0
    PrinterSettings.OutputBin = Auto
    PrintIfEmpty = True
    SnapToGrid = True
    Units = MM
    Zoom = 100
    object TitleBand2: TQRBand
      Left = 38
      Top = 38
      Width = 718
      Height = 155
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        410.104166666667
        1899.70833333333)
      BandType = rbTitle
      object QRImage3: TQRImage
        Left = 10
        Top = -1
        Width = 669
        Height = 85
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          224.895833333333
          26.4583333333333
          -2.64583333333333
          1770.0625)
        AutoSize = True
        Picture.Data = {
          0A544A504547496D616765722E0000FFD8FFE000104A46494600010100000100
          010000FFDB0043000503040404030504040405050506070C08070707070F0B0B
          090C110F1212110F111113161C1713141A1511111821181A1D1D1F1F1F131722
          24221E241C1E1F1EFFDB0043010505050706070E08080E1E1411141E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1EFFC00011080055029D03012200021101031101
          FFC4001F0000010501010101010100000000000000000102030405060708090A
          0BFFC400B5100002010303020403050504040000017D01020300041105122131
          410613516107227114328191A1082342B1C11552D1F02433627282090A161718
          191A25262728292A3435363738393A434445464748494A535455565758595A63
          6465666768696A737475767778797A838485868788898A92939495969798999A
          A2A3A4A5A6A7A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6
          D7D8D9DAE1E2E3E4E5E6E7E8E9EAF1F2F3F4F5F6F7F8F9FAFFC4001F01000301
          01010101010101010000000000000102030405060708090A0BFFC400B5110002
          0102040403040705040400010277000102031104052131061241510761711322
          328108144291A1B1C109233352F0156272D10A162434E125F11718191A262728
          292A35363738393A434445464748494A535455565758595A636465666768696A
          737475767778797A82838485868788898A92939495969798999AA2A3A4A5A6A7
          A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6D7D8D9DAE2E3
          E4E5E6E7E8E9EAF2F3F4F5F6F7F8F9FAFFDA000C03010002110311003F00FB1C
          018E052D03B53B68A006D180460814EDA28C0A006E31D071453F14981400DA31
          4EC0A5C0A006628AF33F891F146FFC13AB7D8EFBC292CD6F2736D7497784947F
          DF1C30EE3FA5720FFB45C4A3FE45493FF0387FF115D74B0188AB152846E9FA01
          EF741C57CFCFFB47276F0A483FEDFC7FF114D3FB461C71E143FF0081DFFD856B
          FD958AFE4FC8695CFA0B8A5E2BE7FB8FDA035082D2DEE64F05CB1437219A091E
          F30B2053B495F9390082323B835143FB44DE48E9147E110EEC42AA8BD24B13D0
          00129FF6562B7E5FC57F98F94FA168AF9D9FF68EBC572A7C2518238C1BE3FF00
          C452AFED1D747FE654847FDBF1FF00E228FEC9C5FF002FE2BFCC563E88A2BE77
          3FB465D8FF00995A1FFC0D3FFC451FF0D1B79FF42AC3FF0081A7FF0088A7FD93
          8BFE5FC57F9858FA228AF9DFFE1A36F7FE855B7FFC0C3FFC452FFC3475E7FD0A
          907FE069FF00E228FEC8C5FF0027E2BFCC47D0F457CEFF00F0D197FF00F42BDB
          FF00E059FF00E268FF00868BBFFF00A162D87FDBD9FF00E268FEC8C5FF002FE2
          BFCC0FA2314B8AF9D8FED13A91CEDF0D5A8FADD37FF134C3FB456ABDBC37660F
          FD7C37F851FD918BFE5FC57F981F45E28C57CE2DFB45EAE3A786ECBFF021BFC2
          A33FB46EB3BB03C3B603FEDBBFF851FD918BFE5FC57F98687D25457CDBFF000D
          19AD03CF87AC3FEFF3D31BF68DD6F381E1DD3FFEFF003D1FD918BFE5FC57F986
          87D2B4715F33B7ED17AEE7FE401A7FFDFD7A61FDA33C418FF900E9A4FF00BEFF
          00E34FFB2315FCBF8AFF0031E9DCFA6F8A38AF98BFE1A33C43FF00401D37FEFB
          7FF1A43FB4678879FF00890E9BFF007F1FFC697F6462BF97F14165DCFA74E298
          596BE631FB44F8948FF902E99FF7D3FF008D31BF688F1376D1749FC7CCFF00E2
          A9FF006462BF97F143B2EE7D401D3B914D6F2D8E38AF97CFED0BE263FF00306D
          27F293FF008AA8CFED07E2ACFF00C82749C7A624FF00E2A9FF0063E2BB7E2834
          EE7D4C001E946F5AF96FFE1A1BC578C7F64E93F949FF00C5527FC341F8ACFF00
          CC2B47FF00BE24FF00E2E8FEC7C576FC5069DCFA97CC4F5146F5E9C57CB47E3F
          F8B0F3FD97A37FDF127FF1740F8FDE2CDC3FE25FA42FAE2390FF00ECF47F63E2
          BB7E21A773EA60573DA9723DABE5B6F8FBE2D59182D8E8CEB9E1BC990647FDFC
          A73FED03E2DD9F2E9BA383EBE5C9FF00C5D2FEC8C576FC4565DCFA8B8F6A38F6
          AF96BFE1A03C60707EC1A37FDFA93FF8BA57F8FDE316C7FA068A3FED8C9FFC72
          9FF6362BB2FBC34EE7D4991ED4715F2D2FC7DF1903CD8E8A47FD7193FF008E53
          8FC7EF1993F2D968CBFF006C64FF00E2E9FF0063E2BB2FBC34EE7D49457CBCBF
          1F7C698FF8F4D18FFDB093FF008BA3FE17FF008CC1C7D8B463FF006C64FF00E2
          E8FEC6C5765F78687D43457CBE7E3FF8CCFF00CB9E8E3E903FFF001740F8F9E3
          4FF9F6D1FF00F01DFF00F8BA3FB1717D97DE2D0FA828AF9EBC1DF1F3516D6A38
          BC4F696634F90ED696DA365684FF0078824EE1EA073F5E87DFACAEADEF6D63BA
          B59A39A195432488C19581E8411D6B8F1384AB8676A8809E8A28AE600A28A280
          0A28A280140149B403D28A2800A28A2800A28A2800A2A3BA9E1B5B696E6E2458
          E1890BC8EC785503249FC2B3BC37E22D13C4768D75A26A30DEC48DB5CA120A9F
          420E08FC453E576BF403568A28A4014514500146D5CEEC0CD145000714514500
          14514500145145001451450014514500145145002AF514EA6AFAD791B7ED07E0
          B03274DD7FFEFC43FF00C76B5A542A55BF245B03D7A8AF201FB42F8288E34DD7
          FF00EFC43FFC769A7F688F050FF985F883FF0001E1FF00E3B5B7D4713FC8FEE0
          3D868AF1D6FDA2BC12BFF30BF10FFE03C3FF00C769A7F68CF048FF00985788BF
          F01E1FFE3B47D4313FC8FEE03D928AF1B1FB45F824FF00CC2BC45FF80F0FFF00
          1DA5FF00868AF04FFD02BC43FF0080F0FF00F1DA3EA189FE4607A778AFC3DA5F
          89F449B48D5EDC4D6F28E0F4646ECCA7B11EB5F207C4CF035F782FC42DA75CDC
          453C0F97B6994F2E9EEA39561C647E55EE43F689F051FF00985F887FF01E1FFE
          3B5CE78FBE2B7C35F1AE9074DD474BD7E2933FB9B9FB345985BFBDC484E3DB06
          BBF010C561A7AC1F2BDF4FC40F21F0168516BFE33D3B489F7BC33485A558880E
          E88A5D9573FC442903DC8AD3D53C1D676FF1460F09C77B711DADC4F022BBC41E
          687CD553B1D578DEA5B69C7A67DAB0F5FD16FF0042BD8D2778DD644135B5D40C
          4C5321E8E8D8191F9107A8153687E27D4B43B1BD874E4B68AE2EC6D7BEF2F372
          8847CCA8E7EE83DC819F7AFA16A73F7E12D2D6B79F711DCDAF82757F157863C3
          D6F65246D65A59BCB5BBBA41BFC9613338508BF3BB3060540049DC3A545A7FC2
          8F1CE95AECF71696D68D2D83892CE591D3CBBA60C07C8188C151B98E7046DF5C
          5798C37534436472C88A583E15881B8743F51938A74B75732B6E7B8998E58E59
          C9E5BEF7E7DFD6A5D1ACAE94D5BD3BBBF703ACF8A5E16B8F0EEA50C97D3C0D77
          7B2CEED1C312C71F96AFB5244553C2B8E47E35C70539E29B248EC4066662A001
          939C0EC2923660D5D14A0E314A4EEC09196900238A767341381CD6961000286C
          0A6EF19A18E7A5031D904535B039351B06CF14C6DC7BD26C09839EC698CFCD43
          9238A0026908919C8EA69A181A474A15714D3B0C5218B6734E3C52A8CD48003D
          68B5C0AE793D28FC2AC3463A8149E5D1662205049E94E28315305C5295E29598
          102C641A5311CE71532E01E4548A41E315490158276A618C83570A0EF4C6420D
          1602009819A36E4D4BB734BB051B811AAE294A54A16865A7618C45A715078A4E
          452E68D003662936D48180EB4EC03C8A2C047818A5FC29DB6940078EF4806838
          E281C9A5239A08E6980EC714878A504F4A69CD0980035E99F067E275C7842ED7
          4ED49A49F4499FE651CB5B93FC6BEDEABF88E7AF997B1A5518359E22842BC1C2
          6B405A1F796997D69A958C57B63711DCDB4CBBA39636DCAC3D41AB35F25FC1DF
          89175E0CD405A5E34971A2CEDFBD88726127F8D3FA8EFF005AFAAB4AD42CB54D
          3E1BFD3EE63B9B59D77C72A1C8615F158EC14F093B3DBA3196A8A28AE200A28A
          2800A28A2800A28A2800A28A2803CE3F688D78E8DF0F27B689B6CFA938B55C76
          53CB9FFBE411FF0002AF9A7C35E23D57C37AA26A5A45E3DB5C27071CAB8FEEB0
          E847B1AFADFE24F83ECBC67E1B934CBA6F2A65FDE5B4E064C5201C1F71D88F4A
          F97759F006AFA1695A95FF00881934EFB2C821B68DF937921619F2FD542E5B77
          D3DF1F499455A1EC1D396EDEDDEE2B9F407C2AF8B1A4F8B923D3EF8C7A7EB3D3
          C92DF24C7D6327FF00413CFD7AD7A457C5DF0B74CB8D4FE20E876B6F90C2F239
          58FA2A1DEC7F2535F688E95E6E6984A786AA943AEB6EC3BDC28A28AF34028A28
          A0028A28A0028A31450014B49450029A4A28A0028A28A0028A28A000E02E6BE0
          49813D2BEFA652CB815E4BFF000CF7E0BFFA09EBFF00F7FE1FFE355EAE578CA7
          8672E7EB6FD44CF960673C52F35F527FC33C782B3FF213F107FDFF0087FF008D
          51FF000CF3E0AFFA09F883FEFF00C3FF00C6ABD959D61BCFEE03E5C2B91D293C
          BCD7D4BFF0CF5E0BFF00A09EBFFF007FE1FF00E3541FD9EFC17FF412D7FF00EF
          FC3FFC6A8FEDAC379FDC07CB4139A36115F52FFC33D782F3FF00213D7FFEFF00
          C3FF00C6A947ECF7E0BFFA09EBFF00F7FE1FFE3547F6CE1BCFEE0D4F96429A55
          073CD7D4BFF0CF7E0BFF00A09EBFFF007FE1FF00E3549FF0CF5E0BFF00A09F88
          3FEFFC3FFC6A97F6CE1BCFEE16A781F85F5CB55B26F0FF008815E7D1667DCACA
          33259487FE5AC7FF00B32F461EF54FC59E1FBAD02EFC99DE39EDE68FCDB4BB88
          E62B98CF4753FCC7506BE881FB3D782FFE829E20FF00BFF0FF00F1AADED27E12
          F8774FD12E3447BED52FF4D9C1CDB5E3C4EA848E4A11186439C1F948E54560F3
          6A1097342FAEEBFAEA3DCF8DCFB526F706BBEF8A5F0EEF3C11AB98A40D369F31
          3F65B9F51FDD6F461FAF51DC0E1A440A7A66BD8A35E15E0A70774C060071B8F3
          4A306AD6996D0DD34CB35E41682385E4532873E63019083683F31ED9C0F5355C
          A807A56C9F401A588EF417CD69786F4C8F57F10E9BA53CE2DD2F6EE2B76988CF
          961DC2EEC646719CF5156F5FD0ACF4B43E5EB167752F9A50DBC61FCC8C066196
          2542E7E5E4027EF0A9F6894B97A8182693CC607A54C11738C7EB509C1AA601BD
          89F6A5C66902E47157F43B49EF354B6B6B76856677023F39C2216EC093C0C9E3
          F1A86ECAEC426A1A36A7A7DE45677F613DB5C4AAAF1C722619837DD207BD5ED2
          3C377F7BAA5DE98CA2DAEAD219A49239460EE8D49283FDAE0D7A07C426B7F117
          8D74DD36F754D2F47BAB7B41F6C98CECD1452172EC8AF8E58039E7033C66A8EA
          9F102CACF51D652C744B1BF69AE6436BA8DC64CA80C6232C3EA067B75AE38E22
          ACE0B963AB43B773884D075493446D6D2CA56D3926F25A703E50F8CE3D7B8E7A
          735B5E29F076B5A4E9F61733E85E4C221DB25CDBCBE7A48F9249720908C01031
          C0E3EB5D8681AEDBF86BE182C7AB5AE85AD45752A8B2B659CB48EA58BBF9A31F
          2ED2063BE6B9FD53E23EAD26993695A1D8E9FA069F30612C363080D206183B98
          E4F4EE30688D5AF527EEC55937FD7F482C725A469575AB6A5069D6288D713B6C
          8C338404FD49C56943A4DA8F035E6A5229FB745AA456C3E6E150C7231E9C1C90
          39F6E2AF78034283C42BA9E9A2F2CAD2F9A046B57BA7DA9C382F83D9B03F2CD5
          EF17DFC5A86B3268169A8D8340ED691CB7A7E481E58623197181C292C79F61DA
          B4A9564EA722E9AFF5EBFA01CB5BE91A8CF7B6D631594ED7374A1EDE329832A9
          E8573D41C1E6B6B53D12D21B8F0BA5B5A5C5C7F6859C52CF123E1E691A6752AA
          4F00E00038F4AEEEDB51B2D3CD8E8101F0C6AD7FA559213AC5F5CED581CC8709
          1B7F1AA165C7D0F4AE1F446B6D7753B0B1D5F5DB6D22DF4E8CA25C1072CA2467
          3B48FE3CB1C6703A566B113A9EF6C97E3BFCFB0582FBC2C1747D29E08DE1BEBC
          D46EACE549E40046D1B22AA93D06371C9FE954BC45E0FD77426DD7D64CD6E406
          4BA80F990383DC38E2BA43F106DE0D47568DF40B0D66C6E75096EEDBEDC9929B
          B009E9DC2835666F893AADAA5B8B8B0D06E746B9B7603478620218B0E71BC0E4
          365738248C10714A3531516BDDBAFE9E9FF042DE679FDFE957F636F6B7179673
          4115DC7E6DBBBA10245CE320F7FF00F57AD743E1EF065C5E69BA76B571247F61
          9EFE2825855F13089E409E601FDD2D95CFA8A4F1BF8E6F3C556F690DC585A59A
          C0ED230801C48EC1573824E38503029B078D3508BC316FA2436B671981C11762
          3FDF141279A109F40FCFE03F1DA5F589535A59DF5F403A4B1D3B4FD2BC29E26B
          9B7B64BDBB86EA7B578A275F36DE1C95591F396D99FEE609EE71D3CF1ED2E7EC
          2B7C6093ECAD29884DB7E52E002573EB820D769AFF00C479F52D3EF6DE0F0EE8
          9A7DC5F218EE6EEDE0C4AEAC72C33EE4739CD68787F54D23C2BE1AB6B2FB5685
          E20B8D5AEE391A0B95325B592005448E08055FE6E78E00AC613AD49394A376DE
          DF2FB903470F0F85F5E9F5B9746B7D32696FE28FCC78530485DA1B39CE3A11F9
          81D6A5D2BC33AC5CE8D73E215D34CFA5D8CAAB72C64099E4657AE7B8CE0719AE
          F35BF89F75A5EA3E55A69BE13BE2C9199AE2CEDE40AE53EE2E4907E42A31F418
          ACE8FE2DDF4424862F0C78752D67E6EA016A76CED9C82DCF63CD355B1538DD41
          7DFF007FFC00B1CFEA9A2DD6A9AFE9D61A3F878D8497B6C8F6F6EB7265F355B7
          112166E9C75E806DED5817D69736579359DD44D14F0B98E446EAAC0E08AF40F0
          A6BD73E21F1C47AB4B3F86F488ED2DFC916D72A63B75B721832AAF46386271B8
          139F40719773AC689A9FC549356BBE3499B502EC5933FBBCE0315FC8E2AE9D6A
          8A4E0D6CAFDF5EC16333C171D9C5A819F54D2AEAFEDA48A58A2489570CFB72DC
          B0C0210B1C8E41DA6A28BC2DAB5EF8864D1F4DB1926B8D9E7247BD4911950EA4
          B703EEB2FE2715DBCDE2ED33C15611689E14BAB3F102995E79EEEF6D0EC56601
          76C6B918CA8218F7CFE4FF00875AC8BBF175FF0089EFAEF41B1B71181776B2A9
          5C42BB4A8857B906350064F38E3A5652AF562A555474B697BFCB4E82D4F348B4
          CBB9ADEE6E22B791E2B400DC305E2305B68CFA72715D0F8C3436B2D2B45D5638
          2CADE2BDB44568ED9D98ABAA29CBEEE8CCACAD81C56F787754D2F44B5D63C5ED
          A858DD5E5F178A2D19D5983179324CAA700A81C8C64138E73C56178D7C6DA8F8
          AA0B2B6B9B3B1B3B6B3044515AC65546401DC9E001C018AD94EAD4AAACB45BBF
          97E3AF51D8E60AD775A5C3616BF0BEEAEED628AF2F662F15D88DC23DAA960119
          FF0089D4F180085CF504D745E19D0AC960F0E78A673A25C6836D63B2F22BC930
          524DCC5CEDC1DCD96E07D07A1AE73C55F109EFE0BDD3B4BD0F46D3AC67931BED
          ED024D246AFB9558E71CE17231DAB29D596224A105B3D75F3D876EE73F068E91
          5A689A9B94BC8AF6EDA192D83F97B4A32FC8CFD8B06CE7B039A9F4AF0F4B3F88
          9E2BBB611595AEA315B5E279C331879766D07A9E846456FB7C56BED8633E18F0
          C98CB9976359123CC3D5FEF753814EF10F8CAF358F09BDE19FC33A7DD4B324B2
          43696ECB773324831B8F200CE1B93CE3D8D375311B38DAFA6FE7E5E42B3EE733
          79E1BD42E75CD72DF48B1927834D9662FB3A471AB903AF5381D392707D0D67EA
          36EC9A1E977AB651C493F9A9E7ACA58CECAC324AF45C0651C75EB5DA0F8C5AF8
          919D749D01371DEE16CC8DD274F30FCDCB6091F426B98F18F8B2F7C4CF6C2E2C
          F4EB286D837970D941E5265B196232724ED1F956B49E21C929C6CBD7C81A39FE
          68C91485E93248AEE01CACC4F5AF43F841F122FBC15A8FD9EE0C973A34EF99ED
          F39319FEFA7A1F51DFF235E74320D3D49CD635E842BC1C26B403EF1D1754B0D6
          74C8352D32EA3BAB49D7747221E0FF0081F63C8AB95F1FFC28F887A8782354E8
          F73A54EC3ED36B9FFC7D3D187E47A1EC47D63E1FD634ED7B48B7D534BB94B8B5
          9D7723AFEA08EC47420F4AF8CC760278496BAC5ECC65FA28A2B80028A2BC83E2
          FF00C557D2AE65F0DF85C19754DDE5CD70177085BFBA83F89FF41EE7A6D87C3C
          F113E48206EC761E36F88FE15F08DDA596AD7AE6E9D771860432320EC5B1D33D
          B3D6B983F1EFC0E0E047AA9FA5B8FF00E2AB85F06FC1AF1078867FED4F14DCCB
          A7C333798E1CEFB9949EA4E7EE93EA727DABD213E097C3F550A74EB9723A9376
          FCFE46BD1951CBE8FBB39393EB6B5857BEC50FF85F7E0AFF009E1AB7FE03AFFF
          00154BFF000BEBC13FF3C756FF00C075FF00E2AB447C15F87D8FF9054FFF0081
          72FF00F1555754F84DF0BB4CB56BBD42D16D2DD3EF4935FC88A3F12D497F66BD
          129FE01AF635A2F8B5E049B45B8D4A3D721FDC47BDADDC14989FEEAA360B1EDC
          71EF5F327C43F19EA3E32D7E4D4EF4948972B6D6E0E5614F41EA4F73DCFB0006
          97C568FC0916A96D6DE08490C51A37DA652EEC8EC48C052E73C73C8E39AE36EE
          DA7B699A0B98258655C1292215619191907D8835EDE5D80A34BF7B1BDDED7DD0
          367A4FECFF00E21F0B787358D4355F10EA02D2610AC56C0C4EFB831CB91B41E7
          E551F89AF66FF85D3F0EC103FB6DFF00F0126FFE26BE48DB4852B4C465347133
          7526DDFE5FE435647D727E34FC3BCFFC86E43F4B497FF89A8E5F8DBF0F11491A
          B4EF8ECB672F3F9AD7C9F6C8CD3C6AB0F9CC58011E0FCE73D38E79F6AD9B9B6B
          E037FF00C222B1A77CC57181F897AE49649868EEDFDE82E7D20DF1D7E1F819FB
          5DF13E82D1A9C3E39FC3E3FF002FD783FEDD1FFC2BE66DB7247FC8B30F1FF4CE
          7FFE2E9852E4723C3B0FE2937FF1747F6361BBCBEF4173EABD0BE2FF0081759D
          520D36DB539239E76D91F9F0322B3761B88C027B66BBEAF845EE248645074BB6
          81C7201F333FAB57A2DA7C63F89720510C964CBF74036ABD7F3AE5C4E48D59D1
          7A79B0D0FA8F5049E4B0B88EDA510CED1B08A4233B188E0FE06BC4BE0AF8E75C
          83C6577E10F16DECF3CF23B242F70D964997394CFA119C76E38EB50C5AEFC7C9
          630C34680861907CA87A7FDF55E7DE3ED3FC7765AC47E2BF11D87F67DDCB326C
          9E208BFBC5195385279C2F5F6A8C2602369D29CA2F9B6B34DA6BFAD4573EBB34
          D665552CC40006493DAB99F0478B6D35EF025BF8926758956066BBF48DD07CFF
          0087048F622BCAEDD3C49F19B5B9E56BDB8D2BC276D214544E0C9EC47F139182
          7390B9E01EFE652C24A4E5CEF954777FA7A8CF691E22D00CDE48D6F4DF3738D9
          F6A4DD9F4C66B45595C0652083D08EF5F36DE7C36F0E43F196C3C20BF6B3A7CF
          64647632FEF0B6C90E738C7551DB15B97D63E25F8357D0DFE9F7D71ACF85A571
          1CD6D31E61C9FC94FA30C027823A5744F034DF2AA73BB6AE9356BFE3B8AE8F77
          A2AB6957D6DA9E9B6DA8D9C824B7B989658DBD55864559AF376D061451450039
          3A52D357815912F8A7C3D148C926B3A7AB29C106E5060FE749BB0D26CD9A2B10
          78B7C30738F10697C75FF4B8F8FD691BC61E155FBDE22D257EB7918FEB4ECFB3
          FB9872B3728AC06F1AF8457EF789B471FF006FB1FF008D30F8E7C1DFF43468FF
          00F81B1FF8D35193E8FEE63E57D8E8A8AE73FE13BF067FD0D1A3FF00E0647FE3
          41F1E782C75F14E8DFF81B1FF8D3E49F67F731599D1D15CC9F881E091D7C55A3
          7FE06C7FE349FF000B0BC0F9FF0091AF47FF00C0C4FF001A7ECE7FCAFEE61667
          4F4572E7E21F8147FCCDBA37FE05A7F8D1FF000B13C0BFF436691FF814B4FD95
          4FE57F70599ABE27D074DF11E8D3E95AADBACF6F32E0823953D883D88F5AF90B
          E2AF80751F03EB3E44E1E6B09C936B738E1C7F74FA30FD7AFD3EA66F88FE035E
          BE2CD27F0B806B23C57E2BF85DE25D127D2357F1269535BCC3B4C372376653D8
          8AECC155AD859DD45D9EEADF8FA8599E2DE1BF12DC781FE1868F3CB6F06A91EB
          37170D15ACF0AF910C71C8AAECC3199246238DC70A3B51AE5CF87755D13C53AA
          7876CB54BF93508E34904B610C1059046120DACAD9C848D861473D4F4AC5BCF1
          3DEF82E69FC3BA6EA1A178A3423219A05B8B64B88B27BED3CA37A8CE3BF7AE3F
          C41AD4BAD6A6F7B3DAD95A9655510D9C0B0C4A00C00157815F474B0FCEF9F6BE
          B7EFADD5D127656F027833C336F26B1058BEAD3EA56B7F696EA435C45147B893
          230FBAAC0AE14F2724F18AABF11B5BF0C6A1636363E1A8EF5D22B8B8BA967BB8
          9124CCDB0F97F2FDE0A54F27D7038AE159B348AD8EA6BAA3874A4A6DEBF800F2
          48A8C629C245C75A62E735BEE0483D28069053B34C439452B2E4530139CD0CE4
          0CD0301C1A7AB6475AAFBD89A504834D0160B71D698ECDD41A6E4D3493430177
          B7AD2AC8C3DEA224E69EB4058B1E692BD2A296463C53724519C9E450022B9352
          A31A85B0A7A53D189153A813EE18E4D46E707834801CD0CA6AAD710D0DCE69DB
          A9A179A0AD031FBD4D2F39E0D4617B9A5539E28B0126EE295588EF51F268248A
          009C316EA69DC7AD574739C53D89CD0038919A4DE718A8F3CD1BA8D818AD9A66
          0E29E5811EF4DCD3DC0660D2A1C1A5E6902D3B00EEB4A38A1452E33400645387
          14A128180714EC048A415AEDBE1578FF0051F046ADB977DC6973B0FB55AE7AFF
          00B6BE8C3F5E87B11C42E29EA7D6B3AD4615A0E13574C363EE6F0FEB1A76BDA4
          C1AA697729716B3AEE475FD411D88E8476ABF5F217C27F8857DE08D5082B25CE
          9570C3ED16C0F20FF7D33D1BF9F7EC47B40F8D5618FF00914BC4B9FF00AF51FE
          35F1D8ACAAB51A8E31575D07A1EAD8AC4D37C25E1DD3B579F57B3D26DA3BF9DD
          9E49F059C96E4904E719C9E98AE13FE17559633FF0887897FF000187F8D20F8D
          7644023C1FE26FFC051FE3582C1E2A374A2F503D580C518AF2A1F1AACFBF83FC
          4C3FEDD47F8D347C6BB424E3C1DE263FF6EC3FC6A7EA188FE5FC80F54B9595ED
          A44824114AC842395DDB5B1C1C77FA57C93F12FC37E3AD3F52966F138BED4115
          8ECBDDCD244467A83D13E8715EC47E35DB63E5F05F89CFFDBA8FF1A637C68B69
          1086F04789883C106D460FEB5DB828627093E654EF7F4FCC4FD4F27F84DE2DF0
          8F862EC49AE7869AEAEB7656F83091A3F4C46DC0C7A839AF5DD5B43F86BF1548
          BEB3D423FED0D98325B48239F03A6F461CE3D48FC6B87F146A9E08F100679BE1
          9F88ED676FF96F696C226CFAE07CA4FD41AF39D4743BA875059BC3FA5F896345
          F994DCD994910FB3275FAF15E8BA2B1153DAA72A73F5BAFCC5B6E7AC0FD9E775
          C36DF13810F6CD965BFF0043C55F87F679D1863CFF0010DFBFAEC85173F9E6B8
          EF0A7C44F89FA12A4575A7DF6AB6CBC7977769217C7B3819FCF35E850FC6798C
          2866F01F8896523E609116507D8E067F215CF5A599C1D94EEBCAC168F716DBE0
          1F83E320CB7BABCDF59907F24AD5B7F82FE018FF00D669B713FF00D74BB939FC
          88ACD3F195BFE844F13FFE03D07E31CDFF0042178947A7EE2B95ACC5FDA7F7FF
          00C10D0E8E0F857F0FA1395F0C59B7FD742CFF00FA11356E4F047812D93749E1
          AD12351DDED631FCC57CF3E28F16FC56D72E6591975DB3B67626382D6DA48955
          7D32A013F8935CAFF62F88AF2E37EB5A7788E75C75FB349239F6F9ABAA397622
          6AF56B7E2D82E5E87B5FC51F0CFC28D46DD9A3D7346D0B5045C2BDACA9B4E3B3
          C6A79FA8C1F7AF9DAF218E1BA9618E78EE151CAACB1E76C801FBC3201C1EBC8A
          EF74DD0F408957ED9E0FF1C5DB0FE1F2D235FD173FAD74BA65D783AC9BF77F07
          75B9987FCFC07933F83647E95DD8672C34796F29FDDFABB869D0A3F0B7E2B6BF
          E148EC6C35FB7B8BCD01C6C82568C892351C7EED8F0EA3FBBDBB118C57A67C61
          B26F889E00B4BBF08CF0EA7E4DCACC163700B8DA548E71861B81C1C1E0F7AC7D
          4FE22417FA6AE9379F0AB579AC4285581A11B14018181B78C76C74AF38965D73
          46D5C6A3E06D13C55A2E5B325BCC8658CFA0E07CC3D9B3F5AE5587752AAAD087
          24979A69FAF5456E4C742F8A9E1CF0A6A1609617B6BA34EAD25DC6BE538DBB7E
          627AB0181CE297C037DF160680917844DDBE9913B2A88E28982B139619619EFF
          00AD773A57C59F1449A74967E20F87F7D78CE9B1DADE374570460828CA71F9D7
          13E07D6FC5FE0CF115CDD689E1AD564D26E64CBE9F7113E76E78F980E180E376
          39EE2B753AD38494E9C6FBF4B3FC7716DD4AB78FF1347C44B192E85C0F14490F
          FA3644418C7871D07CBD03F5AD4F1ACBF1923F0DDDFF00C24CD3AE94CA16E378
          B7C60B0007CBCF5C74AD2D53C57AC5EFC51D2FC65FF085EB31C5676E616B6319
          DEC7120C838C7F18FCAA9FC4DF1478CBC69716F6ADE18D5AC3458DC3B5BC7193
          24A73C966C63207418C0EF9A7175253A77A71B5B5DB4F25A85FCCAFE0F97E319
          F0DDA27877FB43FB282916E5522C6371CE0B0DD8CE7FA57BEFC2F6F143F84601
          E2F4DBA9ABB024EDDCC99F94B6DE33FF00D6AF3ED1FE28DDE93A65AE9963F0DB
          594B6B689628C194640031FDDFD6AE7FC2E0D67191F0E758C7BCE3FF0089AF33
          170AF5EE9528AD6F756BFCF50F567AE515E4ABF17B58209FF8577AB7FDFF001F
          FC4D5FF0F7C566D4AEEF6D2EFC3373613DA6CDE924E093B8123F84761FAD79F3
          C157845C9AD179AFF30BA3D2F3C57C33E28C0F106A43FE9EE5FF00D0CD7DCAD9
          0BC57C2DE286DDE23D4B03FE5EE5FF00D0CD7AB90FC73F90332D8E0D3965ED4D
          DAC4FDD383DE868CFA57D46821F956EF498C546D1B0F6A72EE1D696802EE20F5
          A5DD9EF4D6526808C3B503149E7AD29008A0AE453086E9482E3BA521A1413D69
          F822810D1C0A46029F8E28C7B5017217047DD151ED6CF4AB7B49ED4DF2DBFBA6
          8B20B95B6B7A50549ED567CB6FEE9A4F2DB3D0D1A0F42B796D9E94E23DAACAC2
          CC7A53FC8CF5142B20B95579A539F4AB3E411FC34A22EC45311508A551C55A30
          7FB26904041C9E952DB56B21DCAC1467A53963EF564C43AE29EB18C74ABB0AE5
          6D9E9486166ABAA83D294C79E828E50337C96CF4A788881574A60F4C53590FA5
          160B95847ED4EF241A9821A70522985CACD6F9342C017A559DAC7B52946F4A12
          02B88F14E2831D2A4009ED4EC6074A02E572801E94D29E956000D4EDA07414C2
          E5368CE29BB2AE32F6A618FDA8B05D1005A5C7AD49B4E694AD20BA22C01DA918
          8EF523C67149B78C1A560BA20279CD28C77A718CE690AD21DD06050314F8D0F7
          34EF2B3D29A15D0CC0C714854E78A9446471D69E9193DA9A6174570869E54E2A
          6C738A438A760BA2350714153DE9E053F6B11D38A120BA22031CD2E734FF002D
          FF00BA681191CE0D505D13E95FF214B307A79E9FFA10AB7AA5EEA2354BC5FED0
          BCC0B89303CF6E3E63EF5574E2A97D6F2370A92AB13E80106B52FB4E126A1713
          AEA7A694926765FDEB742C48FE1AC66E2A779760BF628477DA9F6BEBC3F499BF
          C6BD22C3E127C41BDB286F63D461114F1AC899BE7070C323231D79AE6BC2BA86
          A9E17D41F50D2755D2166788C47CC25C6D2413C15F502BAC5F8ADE3ADA54EBFA
          12FD221C7FE3B5C38A9E21B4A828DBCFFE18356799C9FDB25DC0BBBF7DAC5495
          91CF23DEBB6F13FC36F19F87BC3526BD79ABC4F6B12A1658AEE42FF33051C103
          B91DE9DE18F18F8A7C37A73D9693AEE8CB6EF2B4C4326F3B9BA9FBBED4EF11F8
          E7C5DE22D227D1F53D774792D66DBBD563DA4ED60C390BEA051527889548A8A8
          A8DF5EB75F705F4DCE5BC2BA1F88BC4DAB5BE9FA7DC5D969D8A8964924F29485
          2C7730CE381FCABA4F18FC2FF18F857419B59BFD5AD9EDA22A184375217F9982
          8C02A0753EB49E13F1678ABC2DA63E99A2EB9A3C76ED2198878CB9DC40079DBE
          C29FE25F1A78C3C47A449A56ADE20D225B494AB32AC5B4FCA411C84F514A6F12
          EB2E5B287E36FB857F3390F0B695ACF8975FB5D174FBD6173705846659982FCA
          A58E48CF606BD07FE148FC40519FED2D3FF0BC93FF0089AA561E39F13E98902D
          9DE785E268102238B23BC0031C90BD715A3FF0B5BC7C7AEBFE1F1FF6ECFF00FC
          4D655A58C94BF74925F7FE817BF53CC75B8352D2B57BBD2EEEF243716B334321
          495882CA7071EA38AA3F6ABC271F6B9FFEFE1AF4C97C7FE299A66924BEF0A492
          31DC4B69EC493EBF73AD28F1DF8A8702F7C2FF00869CDFFC6EBA2356B5973535
          7F5FF803D5753CC567BA2C737129FF00819ADFF067857C41E2FBE9AD3450B2CB
          04624712CDB005271DFDEBAFFF0084F3C54AE0FDBFC3209F4D39BFF8DD4D07C4
          4F1ADB3335BEB9A1C4CDC131E9EC0FFE8BA53AD5DC6D0824FD7FE006BDC7693F
          063C5C6F0FF6CDACCD6DB0FF00C79DE45E66EEDF7CE31D6A95C7C15F1F79D218
          6D61F2771D9E65E26EDB9E33838CE3D2B417E2978FF38FF84974A3F4B16FFE35
          4EFF00859FE3ECE0F8974A391DEC1FFF008D572296609DFDDFC43E67935CD9DE
          457935A91234D0BB2385C9C10707F5A9B4CD3EE67BD8A1BA926B5859B124ED13
          B88C7A90A327F0AEBBC37ABF887C37AADE6A5A56B36115D5E022767B595C1CB6
          EE863E39AE8D7E25FC41C7CDE24D307B8D39CFFED2AEE9D5AA9DA314FCEED7FE
          DAC137DCF3B7F0FCD2F8861D2EC6F1AEE19A68E28EEC4122265C81921802304F
          E95D078FBE1BDEF83F52D1ECEFF538AED75094AE6152BB006507AF7F9BF4AE93
          FE1657C422D81E27D373EDA63FFF001AAE7BC57AD7893C4F756573ADEB96B349
          624B4052C6540A4904E408F9FBA2B153C4CA71BD947AF56FB7D95D457F319F15
          FC0F0F857C536BA1E8F2DEDFF9D6AB305750CE58B3020051E8A3B550F05F81B5
          4D7BC4B67A4DE5A6A1A7C3705B7DC3D9BE23C293CE703B01D7BD6BEA7E20F12E
          A7E26B5F124BAEDA8D4AD22F2A19A2B098055F9BF87CA20FDE6EBEB5AA7C77E3
          F7383E305191DB4B6FFE31494B131A4A3A735B7D77FF00C046E4AFB9A8BF07BC
          24BF2BFC49B018ED88BFF8E529F835E12299FF00858B68413C3058F1FF00A32B
          CCA5F0E3B12FFDA2AC49C93F63B9FF00E355A56C9AE5A6991E996DE219E3B349
          44EB02DB5C840E18306C797D77007EB50E9E2BA56FFC97FE007347B9B7E3FF00
          86DE1EF0E786E7D4EC7C656DA95D46C816D5420670CC013C393C673D3B567DA7
          8274E9BE0E5DF8CDAE2EBEDD0DC889620CBE511E62AF2319E8C7BD676ADA66AB
          ACDE1BFD4B589AF2E4A8532496972CC40E833E5D6BDACFAF45E0B9BC222FE3FE
          CB964F3197FB2EE0BE7706E1BCBF502AEF594229CEEEE9BD2DA755B07347B9E7
          6A0063F28AF60F0361F52BEC0240B0D3BB7FD3B8AE157C2EFD4DDBFD3FB3EE7F
          F8DD7A1F80E19CEA7A9B476D706216F6512BB5BBC61CA4451880C01C6456799C
          D4A8BB76FD505D33E93ED5C5CFF0B7C0735C4934BE1DB7792462CCC5DF249392
          7EF51457C9C2ACE9FC2DA1B498ABF0B3C00063FE11AB5FFBEDFF00F8AA70F85D
          E011FF0032CD9FE6FF00E345157F5AAFFCEFEF62E55D851F0C3C04060F862C4F
          D437F8D387C33F010181E17D3FFEF83FE345147D66B7F3BFBD8F957617FE15A7
          80FF00E856D3BFEFDFFF005E97FE15BF81318FF845F4EFFBF745147D6AB7F3BF
          BD872AEC07E1B7813A7FC22FA6FF00DFAA3FE15BF817FE857D33FEFC8A28A3EB
          35BF9DFDEC2C854F873E061FF32BE967FED80A77FC2BBF03FF00D0ADA5FF00DF
          814514BEB35BF9DFDEC2C84FF8573E06FF00A15B4BFF00BF029CBF0F7C0EBD3C
          2DA57E36EA68A28FAC56FE77F7B0B21E3C01E0907FE456D23FF0157FC294780F
          C16063FE116D23FF000113FC28A297B7A9FCCFEF0E542FFC209E0BFF00A15B47
          FF00C044FF000A78F0378340C0F0BE8FFF008069FE14514BDB54FE67F785907F
          C211E0EFFA15F47FFC034FF0A0F827C1F8C7FC22FA3E3FEBCE3FF0A28A3DACFF
          00998EC03C0FE0DFFA15B46FFC038FFC297FE109F078E3FE117D1FFF0000E3FF
          000A28A3DACFBB1590A3C15E10073FF08C68FF00F8051FF853BFE10CF08E73FF
          0008C68D9F5FB147FE14514BDA4FB83428F07784C1C8F0D68F9FFAF28FFC297F
          E110F0A673FF0008DE8FFF008051FF00851451ED25DC564C3FE111F0AFFD0B7A
          47FE01C7FE14EFF844BC2E3A7877491FF6E71FF851452E7977172A03E13F0C1F
          F997749FFC038FFC297FE114F0C7FD0BDA57FE01C7FE1451473CBB8D2421F0AF
          8681FF00917F4AFF00C048FF00C281E17F0D0E9E1FD2BFF0113FC28A28E79771
          F2A1C3C31E1CEA341D2C7FDBA27F853BFE11BF0F0FF981E99FF80A9FE1451473
          CBB85907FC239E1EFF00A01699FF0080A9FE140F0EF87C671A1E9A3FEDD53FC2
          8A28E6977187FC23DA00E7FB134DFF00C054FF000A53E1FD04F5D174EFFC064F
          F0A28A39E5DC070D07441C0D1EC07FDBBA7F851FD85A21183A45863FEBDD3FC2
          8A28E69770B0BFD89A30E7FB26C7FF0001D7FC297FB1747FFA0558FF00DF85FF
          000A28A39A5DC5641FD8DA47FD02AC7FEFC2FF00850346D2074D2EC87FDB05FF
          000A28A399F70B217FB1F493FF0030CB2FFBF0BFE141D1F493D74BB23FF6C17F
          C28A29733EE1643BFB2B4B03034EB4C0FF00A62BFE14A74CD37A9B0B5FFBF4BF
          E14514F99F70B21574DD3D73B6C6D867AE225FF0A51A7D88E9676E3FED98A28A
          5761622FEC7D27FE81967FF7E17FC281A3E923A69967FF007E17FC28A29F33EE
          16438695A60E069D683E90AFF853C69F603A595B0FFB6428A29733EE1641FD9F
          61D7EC56FF00F7E87F85598238E28847122A20E8AA30051451763B0FA28A2900
          5145140051451400514514005145140051451400514514005145140051451400
          514514008DD29B451400607A5181E94514580303D28A28A003028C0A28A00FFF
          D9}
      end
      object QRLabel36: TQRLabel
        Left = 303
        Top = 85
        Width = 143
        Height = 23
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          60.8541666666667
          801.6875
          224.895833333333
          378.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ê“«—‘ ›⁄«·Ì Â«Ì ò«—»—'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -19
        Font.Name = 'Arial'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 14
      end
      object QRSysData2: TQRSysData
        Left = 71
        Top = 93
        Width = 68
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          187.854166666667
          246.0625
          179.916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        Color = clWhite
        Data = qrsDateTime
        Transparent = False
        FontSize = 10
      end
      object QRLabel35: TQRLabel
        Left = 633
        Top = 136
        Width = 10
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          1674.8125
          359.833333333333
          26.4583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬂœ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel39: TQRLabel
        Left = 422
        Top = 136
        Width = 21
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          1116.54166666667
          359.833333333333
          55.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘—Õ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel66: TQRLabel
        Left = 158
        Top = 136
        Width = 35
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          418.041666666667
          359.833333333333
          92.6041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ê÷⁄Ì '
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel69: TQRLabel
        Left = 284
        Top = 52
        Width = 124
        Height = 23
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          60.8541666666667
          751.416666666667
          137.583333333333
          328.083333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‰œêÌ 2239 Õ„ÌœÌ'
        Color = 11358042
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
    end
    object SummaryBand3: TQRBand
      Left = 38
      Top = 220
      Width = 718
      Height = 40
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        105.833333333333
        1899.70833333333)
      BandType = rbSummary
      object QRLabel74: TQRLabel
        Left = 296
        Top = 21
        Width = 125
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          783.166666666667
          55.5625
          330.729166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰—„ «›“«— Õ”«»œ«—Ì  —«“ Ìò'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel75: TQRLabel
        Left = 216
        Top = 5
        Width = 329
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          571.5
          13.2291666666667
          870.479166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 
          '‰„«Ì‰œêÌ 2239 «Ì—«‰ ŒÊœ—Ê (Õ„ÌœÌ) ‘Ì—«“ »·Ê«— —Õ„  —Ê»—ÊÌ ﬁ«·Ì‘Ê' +
          'ÌÌ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
    end
    object DetailBand2: TQRBand
      Left = 38
      Top = 193
      Width = 718
      Height = 27
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        71.4375
        1899.70833333333)
      BandType = rbDetail
      object QRDBText27: TQRDBText
        Left = 621
        Top = 3
        Width = 37
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1643.0625
          7.9375
          97.8958333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.LoggerTable
        DataField = 'Code'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRSysData1: TQRSysData
        Left = 663
        Top = 3
        Width = 50
        Height = 19
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          50.2708333333333
          1754.1875
          7.9375
          132.291666666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        Color = clWhite
        Data = qrsDetailNo
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -15
        Font.Name = 'Arial'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        FontSize = 11
      end
      object QRDBText28: TQRDBText
        Left = 244
        Top = 3
        Width = 376
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          645.583333333333
          7.9375
          994.833333333333)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Color = clWhite
        DataSet = Form1.LoggerTable
        DataField = 'Job'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRDBText29: TQRDBText
        Left = 128
        Top = 3
        Width = 109
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          338.666666666667
          7.9375
          288.395833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.LoggerTable
        DataField = 'Time'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
      object QRDBText52: TQRDBText
        Left = 22
        Top = 3
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          58.2083333333333
          7.9375
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.LoggerTable
        DataField = 'Reserve'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
    end
  end
  object QuickRep4: TQuickRep
    Left = 1160
    Top = 16
    Width = 794
    Height = 1123
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -13
    Font.Name = 'Arabic Transparent'
    Font.Style = []
    Functions.Strings = (
      'PAGENUMBER'
      'COLUMNNUMBER'
      'REPORTTITLE')
    Functions.DATA = (
      '0'
      '0'
      #39#39)
    Options = [FirstPageHeader, LastPageFooter]
    Page.Columns = 1
    Page.Orientation = poPortrait
    Page.PaperSize = A4
    Page.Values = (
      20
      2970
      50
      2100
      30
      20
      0)
    PrinterSettings.Copies = 1
    PrinterSettings.Duplex = False
    PrinterSettings.FirstPage = 0
    PrinterSettings.LastPage = 0
    PrinterSettings.OutputBin = Auto
    PrintIfEmpty = True
    SnapToGrid = True
    Units = MM
    Zoom = 100
    object TitleBand3: TQRBand
      Left = 11
      Top = 19
      Width = 775
      Height = 118
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        312.208333333333
        2050.52083333333)
      BandType = rbTitle
      object QRImage4: TQRImage
        Left = 14
        Top = 8
        Width = 669
        Height = 85
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          224.895833333333
          37.0416666666667
          21.1666666666667
          1770.0625)
        AutoSize = True
        Picture.Data = {
          0A544A504547496D616765722E0000FFD8FFE000104A46494600010100000100
          010000FFDB0043000503040404030504040405050506070C08070707070F0B0B
          090C110F1212110F111113161C1713141A1511111821181A1D1D1F1F1F131722
          24221E241C1E1F1EFFDB0043010505050706070E08080E1E1411141E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E1E
          1E1E1E1E1E1E1E1E1E1E1E1E1EFFC00011080055029D03012200021101031101
          FFC4001F0000010501010101010100000000000000000102030405060708090A
          0BFFC400B5100002010303020403050504040000017D01020300041105122131
          410613516107227114328191A1082342B1C11552D1F02433627282090A161718
          191A25262728292A3435363738393A434445464748494A535455565758595A63
          6465666768696A737475767778797A838485868788898A92939495969798999A
          A2A3A4A5A6A7A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6
          D7D8D9DAE1E2E3E4E5E6E7E8E9EAF1F2F3F4F5F6F7F8F9FAFFC4001F01000301
          01010101010101010000000000000102030405060708090A0BFFC400B5110002
          0102040403040705040400010277000102031104052131061241510761711322
          328108144291A1B1C109233352F0156272D10A162434E125F11718191A262728
          292A35363738393A434445464748494A535455565758595A636465666768696A
          737475767778797A82838485868788898A92939495969798999AA2A3A4A5A6A7
          A8A9AAB2B3B4B5B6B7B8B9BAC2C3C4C5C6C7C8C9CAD2D3D4D5D6D7D8D9DAE2E3
          E4E5E6E7E8E9EAF2F3F4F5F6F7F8F9FAFFDA000C03010002110311003F00FB1C
          018E052D03B53B68A006D180460814EDA28C0A006E31D071453F14981400DA31
          4EC0A5C0A006628AF33F891F146FFC13AB7D8EFBC292CD6F2736D7497784947F
          DF1C30EE3FA5720FFB45C4A3FE45493FF0387FF115D74B0188AB152846E9FA01
          EF741C57CFCFFB47276F0A483FEDFC7FF114D3FB461C71E143FF0081DFFD856B
          FD958AFE4FC8695CFA0B8A5E2BE7FB8FDA035082D2DEE64F05CB1437219A091E
          F30B2053B495F9390082323B835143FB44DE48E9147E110EEC42AA8BD24B13D0
          00129FF6562B7E5FC57F98F94FA168AF9D9FF68EBC572A7C2518238C1BE3FF00
          C452AFED1D747FE654847FDBF1FF00E228FEC9C5FF002FE2BFCC563E88A2BE77
          3FB465D8FF00995A1FFC0D3FFC451FF0D1B79FF42AC3FF0081A7FF0088A7FD93
          8BFE5FC57F9858FA228AF9DFFE1A36F7FE855B7FFC0C3FFC452FFC3475E7FD0A
          907FE069FF00E228FEC8C5FF0027E2BFCC47D0F457CEFF00F0D197FF00F42BDB
          FF00E059FF00E268FF00868BBFFF00A162D87FDBD9FF00E268FEC8C5FF002FE2
          BFCC0FA2314B8AF9D8FED13A91CEDF0D5A8FADD37FF134C3FB456ABDBC37660F
          FD7C37F851FD918BFE5FC57F981F45E28C57CE2DFB45EAE3A786ECBFF021BFC2
          A33FB46EB3BB03C3B603FEDBBFF851FD918BFE5FC57F98687D25457CDBFF000D
          19AD03CF87AC3FEFF3D31BF68DD6F381E1DD3FFEFF003D1FD918BFE5FC57F986
          87D2B4715F33B7ED17AEE7FE401A7FFDFD7A61FDA33C418FF900E9A4FF00BEFF
          00E34FFB2315FCBF8AFF0031E9DCFA6F8A38AF98BFE1A33C43FF00401D37FEFB
          7FF1A43FB4678879FF00890E9BFF007F1FFC697F6462BF97F14165DCFA74E298
          596BE631FB44F8948FF902E99FF7D3FF008D31BF688F1376D1749FC7CCFF00E2
          A9FF006462BF97F143B2EE7D401D3B914D6F2D8E38AF97CFED0BE263FF00306D
          27F293FF008AA8CFED07E2ACFF00C82749C7A624FF00E2A9FF0063E2BB7E2834
          EE7D4C001E946F5AF96FFE1A1BC578C7F64E93F949FF00C5527FC341F8ACFF00
          CC2B47FF00BE24FF00E2E8FEC7C576FC5069DCFA97CC4F5146F5E9C57CB47E3F
          F8B0F3FD97A37FDF127FF1740F8FDE2CDC3FE25FA42FAE2390FF00ECF47F63E2
          BB7E21A773EA60573DA9723DABE5B6F8FBE2D59182D8E8CEB9E1BC990647FDFC
          A73FED03E2DD9F2E9BA383EBE5C9FF00C5D2FEC8C576FC4565DCFA8B8F6A38F6
          AF96BFE1A03C60707EC1A37FDFA93FF8BA57F8FDE316C7FA068A3FED8C9FFC72
          9FF6362BB2FBC34EE7D4991ED4715F2D2FC7DF1903CD8E8A47FD7193FF008E53
          8FC7EF1993F2D968CBFF006C64FF00E2E9FF0063E2BB2FBC34EE7D49457CBCBF
          1F7C698FF8F4D18FFDB093FF008BA3FE17FF008CC1C7D8B463FF006C64FF00E2
          E8FEC6C5765F78687D43457CBE7E3FF8CCFF00CB9E8E3E903FFF001740F8F9E3
          4FF9F6D1FF00F01DFF00F8BA3FB1717D97DE2D0FA828AF9EBC1DF1F3516D6A38
          BC4F696634F90ED696DA365684FF0078824EE1EA073F5E87DFACAEADEF6D63BA
          B59A39A195432488C19581E8411D6B8F1384AB8676A8809E8A28AE600A28A280
          0A28A280140149B403D28A2800A28A2800A28A2800A2A3BA9E1B5B696E6E2458
          E1890BC8EC785503249FC2B3BC37E22D13C4768D75A26A30DEC48DB5CA120A9F
          420E08FC453E576BF403568A28A4014514500146D5CEEC0CD145000714514500
          14514500145145001451450014514500145145002AF514EA6AFAD791B7ED07E0
          B03274DD7FFEFC43FF00C76B5A542A55BF245B03D7A8AF201FB42F8288E34DD7
          FF00EFC43FFC769A7F688F050FF985F883FF0001E1FF00E3B5B7D4713FC8FEE0
          3D868AF1D6FDA2BC12BFF30BF10FFE03C3FF00C769A7F68CF048FF00985788BF
          F01E1FFE3B47D4313FC8FEE03D928AF1B1FB45F824FF00CC2BC45FF80F0FFF00
          1DA5FF00868AF04FFD02BC43FF0080F0FF00F1DA3EA189FE4607A778AFC3DA5F
          89F449B48D5EDC4D6F28E0F4646ECCA7B11EB5F207C4CF035F782FC42DA75CDC
          453C0F97B6994F2E9EEA39561C647E55EE43F689F051FF00985F887FF01E1FFE
          3B5CE78FBE2B7C35F1AE9074DD474BD7E2933FB9B9FB345985BFBDC484E3DB06
          BBF010C561A7AC1F2BDF4FC40F21F0168516BFE33D3B489F7BC33485A558880E
          E88A5D9573FC442903DC8AD3D53C1D676FF1460F09C77B711DADC4F022BBC41E
          687CD553B1D578DEA5B69C7A67DAB0F5FD16FF0042BD8D2778DD644135B5D40C
          4C5321E8E8D8191F9107A8153687E27D4B43B1BD874E4B68AE2EC6D7BEF2F372
          8847CCA8E7EE83DC819F7AFA16A73F7E12D2D6B79F711DCDAF82757F157863C3
          D6F65246D65A59BCB5BBBA41BFC9613338508BF3BB3060540049DC3A545A7FC2
          8F1CE95AECF71696D68D2D83892CE591D3CBBA60C07C8188C151B98E7046DF5C
          5798C37534436472C88A583E15881B8743F51938A74B75732B6E7B8998E58E59
          C9E5BEF7E7DFD6A5D1ACAE94D5BD3BBBF703ACF8A5E16B8F0EEA50C97D3C0D77
          7B2CEED1C312C71F96AFB5244553C2B8E47E35C70539E29B248EC4066662A001
          939C0EC2923660D5D14A0E314A4EEC09196900238A767341381CD6961000286C
          0A6EF19A18E7A5031D904535B039351B06CF14C6DC7BD26C09839EC698CFCD43
          9238A0026908919C8EA69A181A474A15714D3B0C5218B6734E3C52A8CD48003D
          68B5C0AE793D28FC2AC3463A8149E5D1662205049E94E28315305C5295E29598
          102C641A5311CE71532E01E4548A41E315490158276A618C83570A0EF4C6420D
          1602009819A36E4D4BB734BB051B811AAE294A54A16865A7618C45A715078A4E
          452E68D003662936D48180EB4EC03C8A2C047818A5FC29DB6940078EF4806838
          E281C9A5239A08E6980EC714878A504F4A69CD0980035E99F067E275C7842ED7
          4ED49A49F4499FE651CB5B93FC6BEDEABF88E7AF997B1A5518359E22842BC1C2
          6B405A1F796997D69A958C57B63711DCDB4CBBA39636DCAC3D41AB35F25FC1DF
          89175E0CD405A5E34971A2CEDFBD88726127F8D3FA8EFF005AFAAB4AD42CB54D
          3E1BFD3EE63B9B59D77C72A1C8615F158EC14F093B3DBA3196A8A28AE200A28A
          2800A28A2800A28A2800A28A2803CE3F688D78E8DF0F27B689B6CFA938B55C76
          53CB9FFBE411FF0002AF9A7C35E23D57C37AA26A5A45E3DB5C27071CAB8FEEB0
          E847B1AFADFE24F83ECBC67E1B934CBA6F2A65FDE5B4E064C5201C1F71D88F4A
          F97759F006AFA1695A95FF00881934EFB2C821B68DF937921619F2FD542E5B77
          D3DF1F499455A1EC1D396EDEDDEE2B9F407C2AF8B1A4F8B923D3EF8C7A7EB3D3
          C92DF24C7D6327FF00413CFD7AD7A457C5DF0B74CB8D4FE20E876B6F90C2F239
          58FA2A1DEC7F2535F688E95E6E6984A786AA943AEB6EC3BDC28A28AF34028A28
          A0028A28A0028A31450014B49450029A4A28A0028A28A0028A28A000E02E6BE0
          49813D2BEFA652CB815E4BFF000CF7E0BFFA09EBFF00F7FE1FFE355EAE578CA7
          8672E7EB6FD44CF960673C52F35F527FC33C782B3FF213F107FDFF0087FF008D
          51FF000CF3E0AFFA09F883FEFF00C3FF00C6ABD959D61BCFEE03E5C2B91D293C
          BCD7D4BFF0CF5E0BFF00A09EBFFF007FE1FF00E3541FD9EFC17FF412D7FF00EF
          FC3FFC6A8FEDAC379FDC07CB4139A36115F52FFC33D782F3FF00213D7FFEFF00
          C3FF00C6A947ECF7E0BFFA09EBFF00F7FE1FFE3547F6CE1BCFEE0D4F96429A55
          073CD7D4BFF0CF7E0BFF00A09EBFFF007FE1FF00E3549FF0CF5E0BFF00A09F88
          3FEFFC3FFC6A97F6CE1BCFEE16A781F85F5CB55B26F0FF008815E7D1667DCACA
          33259487FE5AC7FF00B32F461EF54FC59E1FBAD02EFC99DE39EDE68FCDB4BB88
          E62B98CF4753FCC7506BE881FB3D782FFE829E20FF00BFF0FF00F1AADED27E12
          F8774FD12E3447BED52FF4D9C1CDB5E3C4EA848E4A11186439C1F948E54560F3
          6A1097342FAEEBFAEA3DCF8DCFB526F706BBEF8A5F0EEF3C11AB98A40D369F31
          3F65B9F51FDD6F461FAF51DC0E1A440A7A66BD8A35E15E0A70774C060071B8F3
          4A306AD6996D0DD34CB35E41682385E4532873E63019083683F31ED9C0F5355C
          A807A56C9F401A588EF417CD69786F4C8F57F10E9BA53CE2DD2F6EE2B76988CF
          961DC2EEC646719CF5156F5FD0ACF4B43E5EB167752F9A50DBC61FCC8C066196
          2542E7E5E4027EF0A9F6894B97A8182693CC607A54C11738C7EB509C1AA601BD
          89F6A5C66902E47157F43B49EF354B6B6B76856677023F39C2216EC093C0C9E3
          F1A86ECAEC426A1A36A7A7DE45677F613DB5C4AAAF1C722619837DD207BD5ED2
          3C377F7BAA5DE98CA2DAEAD219A49239460EE8D49283FDAE0D7A07C426B7F117
          8D74DD36F754D2F47BAB7B41F6C98CECD1452172EC8AF8E58039E7033C66A8EA
          9F102CACF51D652C744B1BF69AE6436BA8DC64CA80C6232C3EA067B75AE38E22
          ACE0B963AB43B773884D075493446D6D2CA56D3926F25A703E50F8CE3D7B8E7A
          735B5E29F076B5A4E9F61733E85E4C221DB25CDBCBE7A48F9249720908C01031
          C0E3EB5D8681AEDBF86BE182C7AB5AE85AD45752A8B2B659CB48EA58BBF9A31F
          2ED2063BE6B9FD53E23EAD26993695A1D8E9FA069F30612C363080D206183B98
          E4F4EE30688D5AF527EEC55937FD7F482C725A469575AB6A5069D6288D713B6C
          8C338404FD49C56943A4DA8F035E6A5229FB745AA456C3E6E150C7231E9C1C90
          39F6E2AF78034283C42BA9E9A2F2CAD2F9A046B57BA7DA9C382F83D9B03F2CD5
          EF17DFC5A86B3268169A8D8340ED691CB7A7E481E58623197181C292C79F61DA
          B4A9564EA722E9AFF5EBFA01CB5BE91A8CF7B6D631594ED7374A1EDE329832A9
          E8573D41C1E6B6B53D12D21B8F0BA5B5A5C5C7F6859C52CF123E1E691A6752AA
          4F00E00038F4AEEEDB51B2D3CD8E8101F0C6AD7FA559213AC5F5CED581CC8709
          1B7F1AA165C7D0F4AE1F446B6D7753B0B1D5F5DB6D22DF4E8CA25C1072CA2467
          3B48FE3CB1C6703A566B113A9EF6C97E3BFCFB0582FBC2C1747D29E08DE1BEBC
          D46EACE549E40046D1B22AA93D06371C9FE954BC45E0FD77426DD7D64CD6E406
          4BA80F990383DC38E2BA43F106DE0D47568DF40B0D66C6E75096EEDBEDC9929B
          B009E9DC2835666F893AADAA5B8B8B0D06E746B9B7603478620218B0E71BC0E4
          365738248C10714A3531516BDDBAFE9E9FF042DE679FDFE957F636F6B7179673
          4115DC7E6DBBBA10245CE320F7FF00F57AD743E1EF065C5E69BA76B571247F61
          9EFE2825855F13089E409E601FDD2D95CFA8A4F1BF8E6F3C556F690DC585A59A
          C0ED230801C48EC1573824E38503029B078D3508BC316FA2436B671981C11762
          3FDF141279A109F40FCFE03F1DA5F589535A59DF5F403A4B1D3B4FD2BC29E26B
          9B7B64BDBB86EA7B578A275F36DE1C95591F396D99FEE609EE71D3CF1ED2E7EC
          2B7C6093ECAD29884DB7E52E002573EB820D769AFF00C479F52D3EF6DE0F0EE8
          9A7DC5F218EE6EEDE0C4AEAC72C33EE4739CD68787F54D23C2BE1AB6B2FB5685
          E20B8D5AEE391A0B95325B592005448E08055FE6E78E00AC613AD49394A376DE
          DF2FB903470F0F85F5E9F5B9746B7D32696FE28FCC78530485DA1B39CE3A11F9
          81D6A5D2BC33AC5CE8D73E215D34CFA5D8CAAB72C64099E4657AE7B8CE0719AE
          F35BF89F75A5EA3E55A69BE13BE2C9199AE2CEDE40AE53EE2E4907E42A31F418
          ACE8FE2DDF4424862F0C78752D67E6EA016A76CED9C82DCF63CD355B1538DD41
          7DFF007FFC00B1CFEA9A2DD6A9AFE9D61A3F878D8497B6C8F6F6EB7265F355B7
          112166E9C75E806DED5817D69736579359DD44D14F0B98E446EAAC0E08AF40F0
          A6BD73E21F1C47AB4B3F86F488ED2DFC916D72A63B75B721832AAF46386271B8
          139F40719773AC689A9FC549356BBE3499B502EC5933FBBCE0315FC8E2AE9D6A
          8A4E0D6CAFDF5EC16333C171D9C5A819F54D2AEAFEDA48A58A2489570CFB72DC
          B0C0210B1C8E41DA6A28BC2DAB5EF8864D1F4DB1926B8D9E7247BD4911950EA4
          B703EEB2FE2715DBCDE2ED33C15611689E14BAB3F102995E79EEEF6D0EC56601
          76C6B918CA8218F7CFE4FF00875AC8BBF175FF0089EFAEF41B1B71181776B2A9
          5C42BB4A8857B906350064F38E3A5652AF562A555474B697BFCB4E82D4F348B4
          CBB9ADEE6E22B791E2B400DC305E2305B68CFA72715D0F8C3436B2D2B45D5638
          2CADE2BDB44568ED9D98ABAA29CBEEE8CCACAD81C56F787754D2F44B5D63C5ED
          A858DD5E5F178A2D19D5983179324CAA700A81C8C64138E73C56178D7C6DA8F8
          AA0B2B6B9B3B1B3B6B3044515AC65546401DC9E001C018AD94EAD4AAACB45BBF
          97E3AF51D8E60AD775A5C3616BF0BEEAEED628AF2F662F15D88DC23DAA960119
          FF0089D4F180085CF504D745E19D0AC960F0E78A673A25C6836D63B2F22BC930
          524DCC5CEDC1DCD96E07D07A1AE73C55F109EFE0BDD3B4BD0F46D3AC67931BED
          ED024D246AFB9558E71CE17231DAB29D596224A105B3D75F3D876EE73F068E91
          5A689A9B94BC8AF6EDA192D83F97B4A32FC8CFD8B06CE7B039A9F4AF0F4B3F88
          9E2BBB611595AEA315B5E279C331879766D07A9E846456FB7C56BED8633E18F0
          C98CB9976359123CC3D5FEF753814EF10F8CAF358F09BDE19FC33A7DD4B324B2
          43696ECB773324831B8F200CE1B93CE3D8D375311B38DAFA6FE7E5E42B3EE733
          79E1BD42E75CD72DF48B1927834D9662FB3A471AB903AF5381D392707D0D67EA
          36EC9A1E977AB651C493F9A9E7ACA58CECAC324AF45C0651C75EB5DA0F8C5AF8
          919D749D01371DEE16CC8DD274F30FCDCB6091F426B98F18F8B2F7C4CF6C2E2C
          F4EB286D837970D941E5265B196232724ED1F956B49E21C929C6CBD7C81A39FE
          68C91485E93248AEE01CACC4F5AF43F841F122FBC15A8FD9EE0C973A34EF99ED
          F39319FEFA7A1F51DFF235E74320D3D49CD635E842BC1C26B403EF1D1754B0D6
          74C8352D32EA3BAB49D7747221E0FF0081F63C8AB95F1FFC28F887A8782354E8
          F73A54EC3ED36B9FFC7D3D187E47A1EC47D63E1FD634ED7B48B7D534BB94B8B5
          9D7723AFEA08EC47420F4AF8CC760278496BAC5ECC65FA28A2B80028A2BC83E2
          FF00C557D2AE65F0DF85C19754DDE5CD70177085BFBA83F89FF41EE7A6D87C3C
          F113E48206EC761E36F88FE15F08DDA596AD7AE6E9D771860432320EC5B1D33D
          B3D6B983F1EFC0E0E047AA9FA5B8FF00E2AB85F06FC1AF1078867FED4F14DCCB
          A7C333798E1CEFB9949EA4E7EE93EA727DABD213E097C3F550A74EB9723A9376
          FCFE46BD1951CBE8FBB39393EB6B5857BEC50FF85F7E0AFF009E1AB7FE03AFFF
          00154BFF000BEBC13FF3C756FF00C075FF00E2AB447C15F87D8FF9054FFF0081
          72FF00F1555754F84DF0BB4CB56BBD42D16D2DD3EF4935FC88A3F12D497F66BD
          129FE01AF635A2F8B5E049B45B8D4A3D721FDC47BDADDC14989FEEAA360B1EDC
          71EF5F327C43F19EA3E32D7E4D4EF4948972B6D6E0E5614F41EA4F73DCFB0006
          97C568FC0916A96D6DE08490C51A37DA652EEC8EC48C052E73C73C8E39AE36EE
          DA7B699A0B98258655C1292215619191907D8835EDE5D80A34BF7B1BDDED7DD0
          367A4FECFF00E21F0B787358D4355F10EA02D2610AC56C0C4EFB831CB91B41E7
          E551F89AF66FF85D3F0EC103FB6DFF00F0126FFE26BE48DB4852B4C465347133
          7526DDFE5FE435647D727E34FC3BCFFC86E43F4B497FF89A8E5F8DBF0F11491A
          B4EF8ECB672F3F9AD7C9F6C8CD3C6AB0F9CC58011E0FCE73D38E79F6AD9B9B6B
          E037FF00C222B1A77CC57181F897AE49649868EEDFDE82E7D20DF1D7E1F819FB
          5DF13E82D1A9C3E39FC3E3FF002FD783FEDD1FFC2BE66DB7247FC8B30F1FF4CE
          7FFE2E9852E4723C3B0FE2937FF1747F6361BBCBEF4173EABD0BE2FF0081759D
          520D36DB539239E76D91F9F0322B3761B88C027B66BBEAF845EE248645074BB6
          81C7201F333FAB57A2DA7C63F89720510C964CBF74036ABD7F3AE5C4E48D59D1
          7A79B0D0FA8F5049E4B0B88EDA510CED1B08A4233B188E0FE06BC4BE0AF8E75C
          83C6577E10F16DECF3CF23B242F70D964997394CFA119C76E38EB50C5AEFC7C9
          630C34680861907CA87A7FDF55E7DE3ED3FC7765AC47E2BF11D87F67DDCB326C
          9E208BFBC5195385279C2F5F6A8C2602369D29CA2F9B6B34DA6BFAD4573EBB34
          D665552CC40006493DAB99F0478B6D35EF025BF8926758956066BBF48DD07CFF
          0087048F622BCAEDD3C49F19B5B9E56BDB8D2BC276D214544E0C9EC47F139182
          7390B9E01EFE652C24A4E5CEF954777FA7A8CF691E22D00CDE48D6F4DF3738D9
          F6A4DD9F4C66B45595C0652083D08EF5F36DE7C36F0E43F196C3C20BF6B3A7CF
          64647632FEF0B6C90E738C7551DB15B97D63E25F8357D0DFE9F7D71ACF85A571
          1CD6D31E61C9FC94FA30C027823A5744F034DF2AA73BB6AE9356BFE3B8AE8F77
          A2AB6957D6DA9E9B6DA8D9C824B7B989658DBD55864559AF376D061451450039
          3A52D357815912F8A7C3D148C926B3A7AB29C106E5060FE749BB0D26CD9A2B10
          78B7C30738F10697C75FF4B8F8FD691BC61E155FBDE22D257EB7918FEB4ECFB3
          FB9872B3728AC06F1AF8457EF789B471FF006FB1FF008D30F8E7C1DFF43468FF
          00F81B1FF8D35193E8FEE63E57D8E8A8AE73FE13BF067FD0D1A3FF00E0647FE3
          41F1E782C75F14E8DFF81B1FF8D3E49F67F731599D1D15CC9F881E091D7C55A3
          7FE06C7FE349FF000B0BC0F9FF0091AF47FF00C0C4FF001A7ECE7FCAFEE61667
          4F4572E7E21F8147FCCDBA37FE05A7F8D1FF000B13C0BFF436691FF814B4FD95
          4FE57F70599ABE27D074DF11E8D3E95AADBACF6F32E0823953D883D88F5AF90B
          E2AF80751F03EB3E44E1E6B09C936B738E1C7F74FA30FD7AFD3EA66F88FE035E
          BE2CD27F0B806B23C57E2BF85DE25D127D2357F1269535BCC3B4C372376653D8
          8AECC155AD859DD45D9EEADF8FA8599E2DE1BF12DC781FE1868F3CB6F06A91EB
          37170D15ACF0AF910C71C8AAECC3199246238DC70A3B51AE5CF87755D13C53AA
          7876CB54BF93508E34904B610C1059046120DACAD9C848D861473D4F4AC5BCF1
          3DEF82E69FC3BA6EA1A178A3423219A05B8B64B88B27BED3CA37A8CE3BF7AE3F
          C41AD4BAD6A6F7B3DAD95A9655510D9C0B0C4A00C00157815F474B0FCEF9F6BE
          B7EFADD5D127656F027833C336F26B1058BEAD3EA56B7F696EA435C45147B893
          230FBAAC0AE14F2724F18AABF11B5BF0C6A1636363E1A8EF5D22B8B8BA967BB8
          9124CCDB0F97F2FDE0A54F27D7038AE159B348AD8EA6BAA3874A4A6DEBF800F2
          48A8C629C245C75A62E735BEE0483D28069053B34C439452B2E4530139CD0CE4
          0CD0301C1A7AB6475AAFBD89A504834D0160B71D698ECDD41A6E4D3493430177
          B7AD2AC8C3DEA224E69EB4058B1E692BD2A296463C53724519C9E450022B9352
          A31A85B0A7A53D189153A813EE18E4D46E707834801CD0CA6AAD710D0DCE69DB
          A9A179A0AD031FBD4D2F39E0D4617B9A5539E28B0126EE295588EF51F268248A
          009C316EA69DC7AD574739C53D89CD0038919A4DE718A8F3CD1BA8D818AD9A66
          0E29E5811EF4DCD3DC0660D2A1C1A5E6902D3B00EEB4A38A1452E33400645387
          14A128180714EC048A415AEDBE1578FF0051F046ADB977DC6973B0FB55AE7AFF
          00B6BE8C3F5E87B11C42E29EA7D6B3AD4615A0E13574C363EE6F0FEB1A76BDA4
          C1AA697729716B3AEE475FD411D88E8476ABF5F217C27F8857DE08D5082B25CE
          9570C3ED16C0F20FF7D33D1BF9F7EC47B40F8D5618FF00914BC4B9FF00AF51FE
          35F1D8ACAAB51A8E31575D07A1EAD8AC4D37C25E1DD3B579F57B3D26DA3BF9DD
          9E49F059C96E4904E719C9E98AE13FE17559633FF0887897FF000187F8D20F8D
          7644023C1FE26FFC051FE3582C1E2A374A2F503D580C518AF2A1F1AACFBF83FC
          4C3FEDD47F8D347C6BB424E3C1DE263FF6EC3FC6A7EA188FE5FC80F54B9595ED
          A44824114AC842395DDB5B1C1C77FA57C93F12FC37E3AD3F52966F138BED4115
          8ECBDDCD244467A83D13E8715EC47E35DB63E5F05F89CFFDBA8FF1A637C68B69
          1086F04789883C106D460FEB5DB828627093E654EF7F4FCC4FD4F27F84DE2DF0
          8F862EC49AE7869AEAEB7656F83091A3F4C46DC0C7A839AF5DD5B43F86BF1548
          BEB3D423FED0D98325B48239F03A6F461CE3D48FC6B87F146A9E08F100679BE1
          9F88ED676FF96F696C226CFAE07CA4FD41AF39D4743BA875059BC3FA5F896345
          F994DCD994910FB3275FAF15E8BA2B1153DAA72A73F5BAFCC5B6E7AC0FD9E775
          C36DF13810F6CD965BFF0043C55F87F679D1863CFF0010DFBFAEC85173F9E6B8
          EF0A7C44F89FA12A4575A7DF6AB6CBC7977769217C7B3819FCF35E850FC6798C
          2866F01F8896523E609116507D8E067F215CF5A599C1D94EEBCAC168F716DBE0
          1F83E320CB7BABCDF59907F24AD5B7F82FE018FF00D669B713FF00D74BB939FC
          88ACD3F195BFE844F13FFE03D07E31CDFF0042178947A7EE2B95ACC5FDA7F7FF
          00C10D0E8E0F857F0FA1395F0C59B7FD742CFF00FA11356E4F047812D93749E1
          AD12351DDED631FCC57CF3E28F16FC56D72E6591975DB3B67626382D6DA48955
          7D32A013F8935CAFF62F88AF2E37EB5A7788E75C75FB349239F6F9ABAA397622
          6AF56B7E2D82E5E87B5FC51F0CFC28D46DD9A3D7346D0B5045C2BDACA9B4E3B3
          C6A79FA8C1F7AF9DAF218E1BA9618E78EE151CAACB1E76C801FBC3201C1EBC8A
          EF74DD0F408957ED9E0FF1C5DB0FE1F2D235FD173FAD74BA65D783AC9BF77F07
          75B9987FCFC07933F83647E95DD8672C34796F29FDDFABB869D0A3F0B7E2B6BF
          E148EC6C35FB7B8BCD01C6C82568C892351C7EED8F0EA3FBBDBB118C57A67C61
          B26F889E00B4BBF08CF0EA7E4DCACC163700B8DA548E71861B81C1C1E0F7AC7D
          4FE22417FA6AE9379F0AB579AC4285581A11B14018181B78C76C74AF38965D73
          46D5C6A3E06D13C55A2E5B325BCC8658CFA0E07CC3D9B3F5AE5587752AAAD087
          24979A69FAF5456E4C742F8A9E1CF0A6A1609617B6BA34EAD25DC6BE538DBB7E
          627AB0181CE297C037DF160680917844DDBE9913B2A88E28982B139619619EFF
          00AD773A57C59F1449A74967E20F87F7D78CE9B1DADE374570460828CA71F9D7
          13E07D6FC5FE0CF115CDD689E1AD564D26E64CBE9F7113E76E78F980E180E376
          39EE2B753AD38494E9C6FBF4B3FC7716DD4AB78FF1347C44B192E85C0F14490F
          FA3644418C7871D07CBD03F5AD4F1ACBF1923F0DDDFF00C24CD3AE94CA16E378
          B7C60B0007CBCF5C74AD2D53C57AC5EFC51D2FC65FF085EB31C5676E616B6319
          DEC7120C838C7F18FCAA9FC4DF1478CBC69716F6ADE18D5AC3458DC3B5BC7193
          24A73C966C63207418C0EF9A7175253A77A71B5B5DB4F25A85FCCAFE0F97E319
          F0DDA27877FB43FB282916E5522C6371CE0B0DD8CE7FA57BEFC2F6F143F84601
          E2F4DBA9ABB024EDDCC99F94B6DE33FF00D6AF3ED1FE28DDE93A65AE9963F0DB
          594B6B689628C194640031FDDFD6AE7FC2E0D67191F0E758C7BCE3FF0089AF33
          170AF5EE9528AD6F756BFCF50F567AE515E4ABF17B58209FF8577AB7FDFF001F
          FC4D5FF0F7C566D4AEEF6D2EFC3373613DA6CDE924E093B8123F84761FAD79F3
          C157845C9AD179AFF30BA3D2F3C57C33E28C0F106A43FE9EE5FF00D0CD7DCAD9
          0BC57C2DE286DDE23D4B03FE5EE5FF00D0CD7AB90FC73F90332D8E0D3965ED4D
          DAC4FDD383DE868CFA57D46821F956EF498C546D1B0F6A72EE1D696802EE20F5
          A5DD9EF4D6526808C3B503149E7AD29008A0AE453086E9482E3BA521A1413D69
          F822810D1C0A46029F8E28C7B5017217047DD151ED6CF4AB7B49ED4DF2DBFBA6
          8B20B95B6B7A50549ED567CB6FEE9A4F2DB3D0D1A0F42B796D9E94E23DAACAC2
          CC7A53FC8CF5142B20B95579A539F4AB3E411FC34A22EC45311508A551C55A30
          7FB26904041C9E952DB56B21DCAC1467A53963EF564C43AE29EB18C74ABB0AE5
          6D9E9486166ABAA83D294C79E828E50337C96CF4A788881574A60F4C53590FA5
          160B95847ED4EF241A9821A70522985CACD6F9342C017A559DAC7B52946F4A12
          02B88F14E2831D2A4009ED4EC6074A02E572801E94D29E956000D4EDA07414C2
          E5368CE29BB2AE32F6A618FDA8B05D1005A5C7AD49B4E694AD20BA22C01DA918
          8EF523C67149B78C1A560BA20279CD28C77A718CE690AD21DD06050314F8D0F7
          34EF2B3D29A15D0CC0C714854E78A9446471D69E9193DA9A6174570869E54E2A
          6C738A438A760BA2350714153DE9E053F6B11D38A120BA22031CD2E734FF002D
          FF00BA681191CE0D505D13E95FF214B307A79E9FFA10AB7AA5EEA2354BC5FED0
          BCC0B89303CF6E3E63EF5574E2A97D6F2370A92AB13E80106B52FB4E126A1713
          AEA7A694926765FDEB742C48FE1AC66E2A779760BF628477DA9F6BEBC3F499BF
          C6BD22C3E127C41BDB286F63D461114F1AC899BE7070C323231D79AE6BC2BA86
          A9E17D41F50D2755D2166788C47CC25C6D2413C15F502BAC5F8ADE3ADA54EBFA
          12FD221C7FE3B5C38A9E21B4A828DBCFFE18356799C9FDB25DC0BBBF7DAC5495
          91CF23DEBB6F13FC36F19F87BC3526BD79ABC4F6B12A1658AEE42FF33051C103
          B91DE9DE18F18F8A7C37A73D9693AEE8CB6EF2B4C4326F3B9BA9FBBED4EF11F8
          E7C5DE22D227D1F53D774792D66DBBD563DA4ED60C390BEA051527889548A8A8
          A8DF5EB75F705F4DCE5BC2BA1F88BC4DAB5BE9FA7DC5D969D8A8964924F29485
          2C7730CE381FCABA4F18FC2FF18F857419B59BFD5AD9EDA22A184375217F9982
          8C02A0753EB49E13F1678ABC2DA63E99A2EB9A3C76ED2198878CB9DC40079DBE
          C29FE25F1A78C3C47A449A56ADE20D225B494AB32AC5B4FCA411C84F514A6F12
          EB2E5B287E36FB857F3390F0B695ACF8975FB5D174FBD6173705846659982FCA
          A58E48CF606BD07FE148FC40519FED2D3FF0BC93FF0089AA561E39F13E98902D
          9DE785E268102238B23BC0031C90BD715A3FF0B5BC7C7AEBFE1F1FF6ECFF00FC
          4D655A58C94BF74925F7FE817BF53CC75B8352D2B57BBD2EEEF243716B334321
          495882CA7071EA38AA3F6ABC271F6B9FFEFE1AF4C97C7FE299A66924BEF0A492
          31DC4B69EC493EBF73AD28F1DF8A8702F7C2FF00869CDFFC6EBA2356B5973535
          7F5FF803D5753CC567BA2C737129FF00819ADFF067857C41E2FBE9AD3450B2CB
          04624712CDB005271DFDEBAFFF0084F3C54AE0FDBFC3209F4D39BFF8DD4D07C4
          4F1ADB3335BEB9A1C4CDC131E9EC0FFE8BA53AD5DC6D0824FD7FE006BDC7693F
          063C5C6F0FF6CDACCD6DB0FF00C79DE45E66EEDF7CE31D6A95C7C15F1F79D218
          6D61F2771D9E65E26EDB9E33838CE3D2B417E2978FF38FF84974A3F4B16FFE35
          4EFF00859FE3ECE0F8974A391DEC1FFF008D572296609DFDDFC43E67935CD9DE
          457935A91234D0BB2385C9C10707F5A9B4CD3EE67BD8A1BA926B5859B124ED13
          B88C7A90A327F0AEBBC37ABF887C37AADE6A5A56B36115D5E022767B595C1CB6
          EE863E39AE8D7E25FC41C7CDE24D307B8D39CFFED2AEE9D5AA9DA314FCEED7FE
          DAC137DCF3B7F0FCD2F8861D2EC6F1AEE19A68E28EEC4122265C81921802304F
          E95D078FBE1BDEF83F52D1ECEFF538AED75094AE6152BB006507AF7F9BF4AE93
          FE1657C422D81E27D373EDA63FFF001AAE7BC57AD7893C4F756573ADEB96B349
          624B4052C6540A4904E408F9FBA2B153C4CA71BD947AF56FB7D95D457F319F15
          FC0F0F857C536BA1E8F2DEDFF9D6AB305750CE58B3020051E8A3B550F05F81B5
          4D7BC4B67A4DE5A6A1A7C3705B7DC3D9BE23C293CE703B01D7BD6BEA7E20F12E
          A7E26B5F124BAEDA8D4AD22F2A19A2B098055F9BF87CA20FDE6EBEB5AA7C77E3
          F7383E305191DB4B6FFE31494B131A4A3A735B7D77FF00C046E4AFB9A8BF07BC
          24BF2BFC49B018ED88BFF8E529F835E12299FF00858B68413C3058F1FF00A32B
          CCA5F0E3B12FFDA2AC49C93F63B9FF00E355A56C9AE5A6991E996DE219E3B349
          44EB02DB5C840E18306C797D77007EB50E9E2BA56FFC97FE007347B9B7E3FF00
          86DE1EF0E786E7D4EC7C656DA95D46C816D5420670CC013C393C673D3B567DA7
          8274E9BE0E5DF8CDAE2EBEDD0DC889620CBE511E62AF2319E8C7BD676ADA66AB
          ACDE1BFD4B589AF2E4A8532496972CC40E833E5D6BDACFAF45E0B9BC222FE3FE
          CB964F3197FB2EE0BE7706E1BCBF502AEF594229CEEEE9BD2DA755B07347B9E7
          6A0063F28AF60F0361F52BEC0240B0D3BB7FD3B8AE157C2EFD4DDBFD3FB3EE7F
          F8DD7A1F80E19CEA7A9B476D706216F6512BB5BBC61CA4451880C01C6456799C
          D4A8BB76FD505D33E93ED5C5CFF0B7C0735C4934BE1DB7792462CCC5DF249392
          7EF51457C9C2ACE9FC2DA1B498ABF0B3C00063FE11AB5FFBEDFF00F8AA70F85D
          E011FF0032CD9FE6FF00E345157F5AAFFCEFEF62E55D851F0C3C04060F862C4F
          D437F8D387C33F010181E17D3FFEF83FE345147D66B7F3BFBD8F957617FE15A7
          80FF00E856D3BFEFDFFF005E97FE15BF81318FF845F4EFFBF745147D6AB7F3BF
          BD872AEC07E1B7813A7FC22FA6FF00DFAA3FE15BF817FE857D33FEFC8A28A3EB
          35BF9DFDEC2C854F873E061FF32BE967FED80A77FC2BBF03FF00D0ADA5FF00DF
          814514BEB35BF9DFDEC2C84FF8573E06FF00A15B4BFF00BF029CBF0F7C0EBD3C
          2DA57E36EA68A28FAC56FE77F7B0B21E3C01E0907FE456D23FF0157FC294780F
          C16063FE116D23FF000113FC28A297B7A9FCCFEF0E542FFC209E0BFF00A15B47
          FF00C044FF000A78F0378340C0F0BE8FFF008069FE14514BDB54FE67F785907F
          C211E0EFFA15F47FFC034FF0A0F827C1F8C7FC22FA3E3FEBCE3FF0A28A3DACFF
          00998EC03C0FE0DFFA15B46FFC038FFC297FE109F078E3FE117D1FFF0000E3FF
          000A28A3DACFBB1590A3C15E10073FF08C68FF00F8051FF853BFE10CF08E73FF
          0008C68D9F5FB147FE14514BDA4FB83428F07784C1C8F0D68F9FFAF28FFC297F
          E110F0A673FF0008DE8FFF008051FF00851451ED25DC564C3FE111F0AFFD0B7A
          47FE01C7FE14EFF844BC2E3A7877491FF6E71FF851452E7977172A03E13F0C1F
          F997749FFC038FFC297FE114F0C7FD0BDA57FE01C7FE1451473CBB8D2421F0AF
          8681FF00917F4AFF00C048FF00C281E17F0D0E9E1FD2BFF0113FC28A28E79771
          F2A1C3C31E1CEA341D2C7FDBA27F853BFE11BF0F0FF981E99FF80A9FE1451473
          CBB85907FC239E1EFF00A01699FF0080A9FE140F0EF87C671A1E9A3FEDD53FC2
          8A28E6977187FC23DA00E7FB134DFF00C054FF000A53E1FD04F5D174EFFC064F
          F0A28A39E5DC070D07441C0D1EC07FDBBA7F851FD85A21183A45863FEBDD3FC2
          8A28E69770B0BFD89A30E7FB26C7FF0001D7FC297FB1747FFA0558FF00DF85FF
          000A28A39A5DC5641FD8DA47FD02AC7FEFC2FF00850346D2074D2EC87FDB05FF
          000A28A399F70B217FB1F493FF0030CB2FFBF0BFE141D1F493D74BB23FF6C17F
          C28A29733EE1643BFB2B4B03034EB4C0FF00A62BFE14A74CD37A9B0B5FFBF4BF
          E14514F99F70B21574DD3D73B6C6D867AE225FF0A51A7D88E9676E3FED98A28A
          5761622FEC7D27FE81967FF7E17FC281A3E923A69967FF007E17FC28A29F33EE
          16438695A60E069D683E90AFF853C69F603A595B0FFB6428A29733EE1641FD9F
          61D7EC56FF00F7E87F85598238E28847122A20E8AA30051451763B0FA28A2900
          5145140051451400514514005145140051451400514514005145140051451400
          514514008DD29B451400607A5181E94514580303D28A28A003028C0A28A00FFF
          D9}
      end
      object QRLabel64: TQRLabel
        Left = 355
        Top = 88
        Width = 111
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          939.270833333333
          232.833333333333
          293.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ê“«—‘ ﬂ·ÌÂ ﬂ«— Â«Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel65: TQRLabel
        Left = 302
        Top = 88
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          799.041666666667
          232.833333333333
          129.645833333333)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = 'œ—Ì«›  Ì« Å—œ«Œ '
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel68: TQRLabel
        Left = 288
        Top = 61
        Width = 124
        Height = 23
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          60.8541666666667
          762
          161.395833333333
          328.083333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‰œêÌ 2239 Õ„ÌœÌ'
        Color = 11358042
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = True
        WordWrap = True
        FontSize = 12
      end
    end
    object DetailBand3: TQRBand
      Left = 11
      Top = 137
      Width = 775
      Height = 320
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        846.666666666667
        2050.52083333333)
      BandType = rbDetail
      object QRLabel25: TQRLabel
        Left = 256
        Top = 16
        Width = 81
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          677.333333333333
          42.3333333333333
          214.3125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‘ « Ê„« Ìﬂ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel29: TQRLabel
        Left = 128
        Top = 27
        Width = 34
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          338.666666666667
          71.4375
          89.9583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText30: TQRDBText
        Left = 24
        Top = 27
        Width = 100
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          63.5
          71.4375
          264.583333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Num'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel30: TQRLabel
        Left = 128
        Top = 48
        Width = 29
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          338.666666666667
          127
          76.7291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText31: TQRDBText
        Left = 24
        Top = 51
        Width = 100
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          63.5
          134.9375
          264.583333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Date'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRShape11: TQRShape
        Left = 9
        Top = 4
        Width = 742
        Height = 305
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          806.979166666667
          23.8125
          10.5833333333333
          1963.20833333333)
        Shape = qrsRectangle
      end
      object QRLabel40: TQRLabel
        Left = 563
        Top = 8
        Width = 164
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1489.60416666667
          21.1666666666667
          433.916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ŒÊ«Â‘„‰œ «”  »« Å—œ«Œ  „»·€'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText32: TQRDBText
        Left = 425
        Top = 8
        Width = 132
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1124.47916666667
          21.1666666666667
          349.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'MablaghAdad'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel41: TQRLabel
        Left = 379
        Top = 8
        Width = 30
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1002.77083333333
          21.1666666666667
          79.375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„⁄«œ·'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText33: TQRDBText
        Left = 44
        Top = 7
        Width = 331
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          116.416666666667
          18.5208333333333
          875.770833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'MablaghHarf'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel42: TQRLabel
        Left = 13
        Top = 8
        Width = 23
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          34.3958333333333
          21.1666666666667
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—Ì«·'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel43: TQRLabel
        Left = 712
        Top = 32
        Width = 23
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1883.83333333333
          84.6666666666667
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»«» '
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText34: TQRDBText
        Left = 510
        Top = 31
        Width = 200
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1349.375
          82.0208333333333
          529.166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Babat'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel44: TQRLabel
        Left = 464
        Top = 32
        Width = 40
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1227.66666666667
          84.6666666666667
          105.833333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'œ— ÊÃÂ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText35: TQRDBText
        Left = 314
        Top = 32
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          830.791666666667
          84.6666666666667
          383.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Vajh'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel45: TQRLabel
        Left = 222
        Top = 32
        Width = 79
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          587.375
          84.6666666666667
          209.020833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„Ê«›ﬁ  ›—„«ÌÌœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel46: TQRLabel
        Left = 645
        Top = 56
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1706.5625
          148.166666666667
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '1- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText36: TQRDBText
        Left = 510
        Top = 56
        Width = 125
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1349.375
          148.166666666667
          330.729166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel47: TQRLabel
        Left = 432
        Top = 56
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1143
          148.166666666667
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText37: TQRDBText
        Left = 261
        Top = 56
        Width = 162
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          690.5625
          148.166666666667
          428.625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel48: TQRLabel
        Left = 208
        Top = 56
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          550.333333333333
          148.166666666667
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText38: TQRDBText
        Left = 54
        Top = 56
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          142.875
          148.166666666667
          383.645833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel49: TQRLabel
        Left = 655
        Top = 82
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1733.02083333333
          216.958333333333
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText39: TQRDBText
        Left = 262
        Top = 82
        Width = 381
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          693.208333333333
          216.958333333333
          1008.0625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank1'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel50: TQRLabel
        Left = 645
        Top = 112
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1706.5625
          296.333333333333
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '2- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText40: TQRDBText
        Left = 508
        Top = 112
        Width = 125
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1344.08333333333
          296.333333333333
          330.729166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel51: TQRLabel
        Left = 432
        Top = 112
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1143
          296.333333333333
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText41: TQRDBText
        Left = 261
        Top = 112
        Width = 162
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          690.5625
          296.333333333333
          428.625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel52: TQRLabel
        Left = 208
        Top = 112
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          550.333333333333
          296.333333333333
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel53: TQRLabel
        Left = 655
        Top = 136
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1733.02083333333
          359.833333333333
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText42: TQRDBText
        Left = 264
        Top = 136
        Width = 381
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          698.5
          359.833333333333
          1008.0625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel54: TQRLabel
        Left = 645
        Top = 160
        Width = 95
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1706.5625
          423.333333333333
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '3- çﬂ »Â ‘„«—Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText43: TQRDBText
        Left = 508
        Top = 160
        Width = 125
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1344.08333333333
          423.333333333333
          330.729166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'ChekNum3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel55: TQRLabel
        Left = 432
        Top = 160
        Width = 67
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1143
          423.333333333333
          177.270833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Õ”«» Ã«—Ì'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText44: TQRDBText
        Left = 261
        Top = 160
        Width = 162
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          690.5625
          423.333333333333
          428.625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Jary3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel56: TQRLabel
        Left = 208
        Top = 160
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          550.333333333333
          423.333333333333
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '”— —”Ìœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText45: TQRDBText
        Left = 54
        Top = 160
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          142.875
          423.333333333333
          383.645833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel57: TQRLabel
        Left = 655
        Top = 184
        Width = 85
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1733.02083333333
          486.833333333333
          224.895833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        BiDiMode = bdRightToLeft
        ParentBiDiMode = False
        Caption = '‰«„ »«‰ﬂ Ê ‘⁄»Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText46: TQRDBText
        Left = 264
        Top = 184
        Width = 381
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          698.5
          486.833333333333
          1008.0625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Bank3'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel58: TQRLabel
        Left = 600
        Top = 208
        Width = 127
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1587.5
          550.333333333333
          336.020833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„»·€ ›Êﬁ  Ê”ÿ «Ì‰Ã«‰»'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText47: TQRDBText
        Left = 446
        Top = 208
        Width = 149
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1180.04166666667
          550.333333333333
          394.229166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Shakhs'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel59: TQRLabel
        Left = 408
        Top = 208
        Width = 29
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1079.5
          550.333333333333
          76.7291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '›—“‰œ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText48: TQRDBText
        Left = 254
        Top = 208
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          672.041666666667
          550.333333333333
          383.645833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Farzand'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel60: TQRLabel
        Left = 627
        Top = 232
        Width = 105
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1658.9375
          613.833333333333
          277.8125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»Â ‘„«—Â ‘‰«”‰«„Â'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText49: TQRDBText
        Left = 494
        Top = 232
        Width = 125
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1307.04166666667
          613.833333333333
          330.729166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Ssn'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel61: TQRLabel
        Left = 408
        Top = 232
        Width = 49
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1079.5
          613.833333333333
          129.645833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '’«œ—Â «“'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText50: TQRDBText
        Left = 254
        Top = 232
        Width = 141
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          672.041666666667
          613.833333333333
          373.0625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'Az'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel62: TQRLabel
        Left = 664
        Top = 256
        Width = 68
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1756.83333333333
          677.333333333333
          179.916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'œ—Ì«›  ê—œÌœ'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel63: TQRLabel
        Left = 88
        Top = 280
        Width = 27
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          232.833333333333
          740.833333333333
          71.4375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '«„÷«'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRDBText51: TQRDBText
        Left = 54
        Top = 112
        Width = 145
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          142.875
          296.333333333333
          383.645833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table10
        DataField = 'SarResid2'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clMaroon
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
    end
    object SummaryBand4: TQRBand
      Left = 11
      Top = 457
      Width = 775
      Height = 40
      Frame.Color = clBlack
      Frame.DrawTop = False
      Frame.DrawBottom = False
      Frame.DrawLeft = False
      Frame.DrawRight = False
      AlignToBottom = False
      Color = clWhite
      ForceNewColumn = False
      ForceNewPage = False
      Size.Values = (
        105.833333333333
        2050.52083333333)
      BandType = rbSummary
      object QRLabel72: TQRLabel
        Left = 352
        Top = 21
        Width = 151
        Height = 16
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          42.3333333333333
          931.333333333334
          55.5625
          399.520833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '09171127703      8420616'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel73: TQRLabel
        Left = 272
        Top = 5
        Width = 312
        Height = 16
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          42.3333333333333
          719.666666666667
          13.2291666666667
          825.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘—ò  Õ”«»œ«—Ì° Õ”«»—”Ì°ÿ—«ÕÌ ”Ì” „ Ê „‘«Ê—Â ”Ì„—€  —«“ Å«—”'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
    end
  end
end
