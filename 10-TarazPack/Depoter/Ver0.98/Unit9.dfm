object Form9: TForm9
  Left = 205
  Top = 106
  Width = 815
  Height = 592
  HorzScrollBar.Position = 2141
  Caption = 'Quick Report Collection'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  Scaled = False
  PixelsPerInch = 96
  TextHeight = 19
  object QuickRep2: TQuickRep
    Left = -740
    Top = 9
    Width = 794
    Height = 1123
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table2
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
    object QRBand1: TQRBand
      Left = 11
      Top = 19
      Width = 775
      Height = 425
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
        1124.47916666667
        2050.52083333333)
      BandType = rbTitle
      object QRShape4: TQRShape
        Left = 6
        Top = 46
        Width = 761
        Height = 54
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          144.050925925926
          14.6990740740741
          120.532407407407
          2013.77314814815)
        Shape = qrsRectangle
      end
      object QRLabel50: TQRLabel
        Left = 330
        Top = 10
        Width = 114
        Height = 25
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          66.1458333333333
          873.125
          26.4583333333333
          301.625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰„«Ì‰œêÌ «Ì—«‰ ŒÊœ—Ê'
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
      object QRLabel51: TQRLabel
        Left = 353
        Top = 28
        Width = 74
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          933.979166666667
          74.0833333333333
          195.791666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ÕÊ«·Â Œ—ÊÃ ﬂ«·«'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRLabel52: TQRLabel
        Left = 695
        Top = 45
        Width = 26
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1838.85416666667
          119.0625
          68.7916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel53: TQRLabel
        Left = 695
        Top = 60
        Width = 23
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1838.85416666667
          158.75
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel54: TQRLabel
        Left = 695
        Top = 80
        Width = 50
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1838.85416666667
          211.666666666667
          132.291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â »—ê'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel55: TQRLabel
        Left = 550
        Top = 47
        Width = 34
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1455.20833333333
          124.354166666667
          89.9583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '›—Ê‘‰œÂ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel56: TQRLabel
        Left = 550
        Top = 62
        Width = 37
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1455.20833333333
          164.041666666667
          97.8958333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬂ«—Å—œ«“'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel57: TQRLabel
        Left = 550
        Top = 80
        Width = 19
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1455.20833333333
          211.666666666667
          50.2708333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '«‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel58: TQRLabel
        Left = 310
        Top = 47
        Width = 51
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          820.208333333334
          124.354166666667
          134.9375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„”∆Ê· «‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel59: TQRLabel
        Left = 310
        Top = 62
        Width = 53
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          820.208333333334
          164.041666666667
          140.229166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—»Œ ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel60: TQRLabel
        Left = 310
        Top = 80
        Width = 56
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          820.208333333334
          211.666666666667
          148.166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel61: TQRLabel
        Left = 105
        Top = 47
        Width = 60
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          277.8125
          124.354166666667
          158.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ ›«ﬂ Ê—2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel62: TQRLabel
        Left = 105
        Top = 62
        Width = 63
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          277.8125
          164.041666666667
          166.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â ›«ﬂ Ê—2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel63: TQRLabel
        Left = 105
        Top = 80
        Width = 70
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          277.8125
          211.666666666667
          185.208333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ã„⁄ „»·€ ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRSysData2: TQRSysData
        Left = 569
        Top = 24
        Width = 181
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1505.18518518519
          64.6759259259259
          479.189814814815)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        Color = clWhite
        Data = qrsDateTime
        Transparent = False
        FontSize = 10
      end
      object QRLabel76: TQRLabel
        Left = 20
        Top = 25
        Width = 54
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          52.9166666666667
          66.1458333333333
          142.875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ ÂÃ—Ì'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel77: TQRLabel
        Left = 735
        Top = 105
        Width = 24
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1944.6875
          277.8125
          63.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—œÌ›'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel78: TQRLabel
        Left = 660
        Top = 105
        Width = 10
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1746.25
          277.8125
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
      object QRLabel79: TQRLabel
        Left = 490
        Top = 105
        Width = 11
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1296.45833333333
          277.8125
          29.1041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel80: TQRLabel
        Left = 365
        Top = 105
        Width = 12
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          965.729166666667
          277.8125
          31.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»Â«'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel81: TQRLabel
        Left = 270
        Top = 105
        Width = 21
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          714.375
          277.8125
          55.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ê«Õœ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel82: TQRLabel
        Left = 180
        Top = 105
        Width = 20
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          476.25
          277.8125
          52.9166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' ⁄œ«œ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel83: TQRLabel
        Left = 60
        Top = 105
        Width = 18
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          158.75
          277.8125
          47.625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„»·€'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText61: TQRDBText
        Left = 26
        Top = 288
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          761.412037037037
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText62: TQRDBText
        Left = 26
        Top = 270
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          714.375
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText63: TQRDBText
        Left = 26
        Top = 252
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          667.337962962963
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText64: TQRDBText
        Left = 26
        Top = 234
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          620.300925925926
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText65: TQRDBText
        Left = 26
        Top = 217
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          573.263888888889
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText66: TQRDBText
        Left = 26
        Top = 199
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          526.226851851852
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText67: TQRDBText
        Left = 26
        Top = 181
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          479.189814814815
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText68: TQRDBText
        Left = 26
        Top = 163
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          432.152777777778
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText69: TQRDBText
        Left = 26
        Top = 146
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          68.7916666666667
          386.291666666667
          309.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText70: TQRDBText
        Left = 26
        Top = 128
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          68.7916666666667
          338.666666666667
          309.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Price1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText71: TQRDBText
        Left = 148
        Top = 128
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          338.078703703704
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText72: TQRDBText
        Left = 148
        Top = 146
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          385.115740740741
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText73: TQRDBText
        Left = 148
        Top = 163
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          432.152777777778
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText74: TQRDBText
        Left = 148
        Top = 181
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          479.189814814815
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText75: TQRDBText
        Left = 148
        Top = 199
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          526.226851851852
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText76: TQRDBText
        Left = 148
        Top = 217
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          573.263888888889
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText77: TQRDBText
        Left = 148
        Top = 234
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          620.300925925926
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText78: TQRDBText
        Left = 148
        Top = 252
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          667.337962962963
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText79: TQRDBText
        Left = 148
        Top = 270
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          714.375
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText80: TQRDBText
        Left = 148
        Top = 288
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          761.412037037037
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Tedad10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText81: TQRDBText
        Left = 240
        Top = 128
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          338.078703703704
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText82: TQRDBText
        Left = 240
        Top = 146
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          385.115740740741
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText83: TQRDBText
        Left = 240
        Top = 163
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          432.152777777778
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText84: TQRDBText
        Left = 240
        Top = 181
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          479.189814814815
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText85: TQRDBText
        Left = 240
        Top = 199
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          526.226851851852
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText86: TQRDBText
        Left = 240
        Top = 217
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          573.263888888889
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText87: TQRDBText
        Left = 240
        Top = 234
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          620.300925925926
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText88: TQRDBText
        Left = 240
        Top = 252
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          667.337962962963
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText89: TQRDBText
        Left = 240
        Top = 270
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          714.375
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText90: TQRDBText
        Left = 240
        Top = 288
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          761.412037037037
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Vahed10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText91: TQRDBText
        Left = 322
        Top = 128
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          338.078703703704
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText92: TQRDBText
        Left = 322
        Top = 146
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          385.115740740741
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText93: TQRDBText
        Left = 322
        Top = 163
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          432.152777777778
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText94: TQRDBText
        Left = 322
        Top = 181
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          479.189814814815
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText95: TQRDBText
        Left = 322
        Top = 199
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          526.226851851852
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText96: TQRDBText
        Left = 322
        Top = 217
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          573.263888888889
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText97: TQRDBText
        Left = 322
        Top = 234
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          620.300925925926
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText98: TQRDBText
        Left = 322
        Top = 252
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          667.337962962963
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText99: TQRDBText
        Left = 322
        Top = 270
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          714.375
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText100: TQRDBText
        Left = 322
        Top = 288
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          761.412037037037
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Fee10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText101: TQRDBText
        Left = 420
        Top = 128
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          338.078703703704
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText102: TQRDBText
        Left = 420
        Top = 146
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          385.115740740741
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText103: TQRDBText
        Left = 420
        Top = 163
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          432.152777777778
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText104: TQRDBText
        Left = 420
        Top = 181
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          479.189814814815
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText105: TQRDBText
        Left = 420
        Top = 199
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          526.226851851852
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText106: TQRDBText
        Left = 420
        Top = 217
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          573.263888888889
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText107: TQRDBText
        Left = 420
        Top = 234
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          620.300925925926
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText108: TQRDBText
        Left = 420
        Top = 252
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          667.337962962963
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText109: TQRDBText
        Left = 420
        Top = 270
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          714.375
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText110: TQRDBText
        Left = 420
        Top = 288
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          761.412037037037
          476.25)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Name10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText111: TQRDBText
        Left = 616
        Top = 128
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          338.078703703704
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText112: TQRDBText
        Left = 616
        Top = 146
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          385.115740740741
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText113: TQRDBText
        Left = 616
        Top = 163
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          432.152777777778
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText114: TQRDBText
        Left = 616
        Top = 181
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          479.189814814815
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText115: TQRDBText
        Left = 616
        Top = 199
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          526.226851851852
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText116: TQRDBText
        Left = 616
        Top = 217
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          573.263888888889
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText117: TQRDBText
        Left = 616
        Top = 234
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          620.300925925926
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText118: TQRDBText
        Left = 616
        Top = 252
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          667.337962962963
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText119: TQRDBText
        Left = 616
        Top = 288
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          761.412037037037
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText120: TQRDBText
        Left = 616
        Top = 270
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          714.375
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table8
        DataField = 'Code9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRLabel84: TQRLabel
        Left = 744
        Top = 128
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          338.078703703704
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '1'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel85: TQRLabel
        Left = 744
        Top = 146
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          385.115740740741
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel86: TQRLabel
        Left = 744
        Top = 163
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          432.152777777778
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '3'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel87: TQRLabel
        Left = 744
        Top = 181
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          479.189814814815
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '4'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel88: TQRLabel
        Left = 744
        Top = 199
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          526.226851851852
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '5'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel89: TQRLabel
        Left = 744
        Top = 217
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          573.263888888889
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '6'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel90: TQRLabel
        Left = 744
        Top = 234
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          620.300925925926
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '7'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel91: TQRLabel
        Left = 744
        Top = 252
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          667.337962962963
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '8'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel92: TQRLabel
        Left = 744
        Top = 270
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          714.375
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '9'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel93: TQRLabel
        Left = 744
        Top = 288
        Width = 21
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          761.412037037037
          55.8564814814815)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '10'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape5: TQRShape
        Left = 22
        Top = 308
        Width = 173
        Height = 26
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          67.6157407407407
          58.7962962962963
          814.328703703704
          458.611111111111)
        Shape = qrsRectangle
      end
      object QRLabel94: TQRLabel
        Left = 150
        Top = 313
        Width = 35
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          396.875
          828.145833333333
          92.6041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ã„⁄ ﬂ·'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel95: TQRLabel
        Left = 25
        Top = 313
        Width = 63
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          66.1458333333333
          828.145833333333
          166.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'QRLabel46'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape6: TQRShape
        Left = 9
        Top = 338
        Width = 757
        Height = 51
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          135.231481481481
          23.5185185185185
          893.703703703704
          2002.01388888889)
        Shape = qrsRectangle
      end
      object QRLabel96: TQRLabel
        Left = 198
        Top = 345
        Width = 402
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          523.875
          912.8125
          1063.625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = 
          '‘Ì—«“ - »·Ê«— —Õ„  - ‰»‘ ŒÌ«»«‰ ﬁ«·Ì‘ÊÌÌ - ‰„«Ì‰œêÌ «Ì—«‰ ŒÊœ—Ê ' +
          'Õ„ÌœÌ 2239'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel97: TQRLabel
        Left = 248
        Top = 365
        Width = 261
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          656.166666666667
          965.729166666667
          690.5625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '8313966  ·›‰'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel98: TQRLabel
        Left = 10
        Top = 390
        Width = 157
        Height = 15
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          39.6875
          26.4583333333333
          1031.875
          415.395833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Standard Form STP1BCB5F9QR2'
        Color = clWhite
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -11
        Font.Name = 'Times New Roman'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 8
      end
    end
  end
  object QuickRep3: TQuickRep
    Left = -1549
    Top = 8
    Width = 794
    Height = 1123
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table1
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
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
    object TitleBand2: TQRBand
      Left = 11
      Top = 19
      Width = 775
      Height = 129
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
        341.3125
        2050.52083333333)
      BandType = rbTitle
      object QRImage3: TQRImage
        Left = 62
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
          164.041666666667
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
      end
      object QRShape30: TQRShape
        Left = 115
        Top = 104
        Width = 4
        Height = 24
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          63.5
          304.270833333333
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape31: TQRShape
        Left = 224
        Top = 104
        Width = 4
        Height = 24
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          63.5
          592.666666666667
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape35: TQRShape
        Left = 327
        Top = 104
        Width = 4
        Height = 24
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          63.5
          865.1875
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape34: TQRShape
        Left = 411
        Top = 104
        Width = 4
        Height = 24
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          63.5
          1087.4375
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape33: TQRShape
        Left = 623
        Top = 104
        Width = 4
        Height = 25
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          66.1458333333333
          1648.35416666667
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape36: TQRShape
        Left = 765
        Top = 104
        Width = 4
        Height = 26
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          68.7916666666667
          2024.0625
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape29: TQRShape
        Left = 8
        Top = 104
        Width = 4
        Height = 26
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          68.7916666666667
          21.1666666666667
          275.166666666667
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRLabel102: TQRLabel
        Left = 52
        Top = 106
        Width = 23
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          137.583333333333
          280.458333333333
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '«‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel103: TQRLabel
        Left = 160
        Top = 106
        Width = 21
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          423.333333333333
          280.458333333333
          55.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰—Œ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel106: TQRLabel
        Left = 256
        Top = 106
        Width = 28
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          677.333333333333
          280.458333333333
          74.0833333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬁ›”Â'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel107: TQRLabel
        Left = 348
        Top = 106
        Width = 24
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          920.75
          280.458333333333
          63.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ê«Õœ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel100: TQRLabel
        Left = 328
        Top = 81
        Width = 142
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          867.833333333334
          214.3125
          375.708333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„⁄—›Ì „ÊÃÊœÌ  Â«Ì «‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel105: TQRLabel
        Left = 492
        Top = 106
        Width = 15
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1301.75
          280.458333333333
          39.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRLabel108: TQRLabel
        Left = 680
        Top = 106
        Width = 12
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1799.16666666667
          280.458333333333
          31.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬂœ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
      object QRShape28: TQRShape
        Left = 11
        Top = 103
        Width = 756
        Height = 2
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          5.29166666666667
          29.1041666666667
          272.520833333333
          2000.25)
        Shape = qrsHorLine
      end
      object QRShape37: TQRShape
        Left = 11
        Top = 126
        Width = 756
        Height = 2
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          5.29166666666667
          29.1041666666667
          333.375
          2000.25)
        Shape = qrsHorLine
      end
      object QRLabel17: TQRLabel
        Left = 336
        Top = 56
        Width = 124
        Height = 23
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          60.8541666666667
          889
          148.166666666667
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
    object DetailBand1: TQRBand
      Left = 11
      Top = 148
      Width = 775
      Height = 18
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
        47.625
        2050.52083333333)
      BandType = rbDetail
      object QRDBText122: TQRDBText
        Left = 14
        Top = 0
        Width = 100
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          37.0416666666667
          0
          264.583333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Depot'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText123: TQRDBText
        Left = 120
        Top = 0
        Width = 100
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          317.5
          0
          264.583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Nerkh'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText125: TQRDBText
        Left = 240
        Top = 0
        Width = 83
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          635
          0
          219.604166666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Cage'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText126: TQRDBText
        Left = 336
        Top = 0
        Width = 71
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          889
          0
          187.854166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Vahed'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText127: TQRDBText
        Left = 418
        Top = 0
        Width = 204
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          1105.95833333333
          0
          539.75)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Name'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText128: TQRDBText
        Left = 629
        Top = 0
        Width = 135
        Height = 17
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          44.9791666666667
          1664.22916666667
          0
          357.1875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table1
        DataField = 'Code'
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape7: TQRShape
        Left = 11
        Top = 16
        Width = 756
        Height = 2
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          5.29166666666667
          29.1041666666667
          42.3333333333333
          2000.25)
        Shape = qrsHorLine
      end
      object QRShape10: TQRShape
        Left = 8
        Top = 0
        Width = 4
        Height = 19
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          50.2708333333333
          21.1666666666667
          0
          10.5833333333333)
        Shape = qrsVertLine
      end
      object QRShape11: TQRShape
        Left = 765
        Top = -3
        Width = 3
        Height = 21
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          55.5625
          2024.0625
          -7.9375
          7.9375)
        Shape = qrsVertLine
      end
    end
    object SummaryBand1: TQRBand
      Left = 11
      Top = 166
      Width = 775
      Height = 92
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
        243.416666666667
        2050.52083333333)
      BandType = rbSummary
      object QRShape8: TQRShape
        Left = 9
        Top = 5
        Width = 756
        Height = 51
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          135.598958333333
          23.1510416666667
          13.2291666666667
          2000.91145833333)
        Shape = qrsRectangle
      end
      object QRLabel101: TQRLabel
        Left = 182
        Top = 8
        Width = 411
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          481.541666666667
          21.1666666666667
          1087.4375)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = 
          '‘Ì—«“ - »·Ê«— —Õ„  - ‰»‘ ŒÌ«»«‰ ﬁ«·Ì‘ÊÌÌ - ‰„«Ì‰œêÌ «Ì—«‰ ŒÊœ—Ê ' +
          'Õ„ÌœÌ 2239'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel109: TQRLabel
        Left = 240
        Top = 32
        Width = 309
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          635
          84.6666666666667
          817.5625)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '8313966  ·›‰'
        Color = clWhite
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -13
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel110: TQRLabel
        Left = 8
        Top = 60
        Width = 157
        Height = 15
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          39.6875
          21.1666666666667
          158.75
          415.395833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Standard Form STP1BCB5F9QR3'
        Color = clWhite
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -11
        Font.Name = 'Times New Roman'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 8
      end
      object QRLabel111: TQRLabel
        Left = 680
        Top = 60
        Width = 64
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          1799.16666666667
          158.75
          169.333333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' ⁄œ«œ —ﬂÊ—œ Â«'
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
      object QRSysData3: TQRSysData
        Left = 568
        Top = 60
        Width = 95
        Height = 21
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          55.5625
          1502.83333333333
          158.75
          251.354166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        Color = clWhite
        Data = qrsDetailCount
        Transparent = False
        FontSize = 12
      end
    end
  end
  object QuickRep4: TQuickRep
    Left = -2125
    Top = 8
    Width = 559
    Height = 794
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table19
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
    Units = Native
    Zoom = 100
    object DetailBand2: TQRBand
      Left = 11
      Top = 153
      Width = 540
      Height = 22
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
        58.2083333333333
        1428.75)
      BandType = rbDetail
      object QRSysData5: TQRSysData
        Left = 493
        Top = 0
        Width = 35
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1304.39583333333
          0
          92.6041666666667)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        Color = clWhite
        Data = qrsDetailNo
        Transparent = False
        FontSize = 10
      end
      object QRDBText121: TQRDBText
        Left = 381
        Top = 0
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1008.0625
          0
          288.395833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table19
        DataField = 'Code'
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText129: TQRDBText
        Left = 163
        Top = 0
        Width = 211
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          431.270833333333
          0
          558.270833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table19
        DataField = 'Name'
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText130: TQRDBText
        Left = 85
        Top = 0
        Width = 73
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          224.895833333333
          0
          193.145833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table19
        DataField = 'Mojoody'
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText131: TQRDBText
        Left = 8
        Top = 0
        Width = 73
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          21.1666666666667
          0
          193.145833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table19
        DataField = 'Anbar'
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape13: TQRShape
        Left = 491
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1299.10416666667
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
      object QRShape14: TQRShape
        Left = 377
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          997.479166666667
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
      object QRShape15: TQRShape
        Left = 159
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          420.6875
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
      object QRShape16: TQRShape
        Left = 81
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          214.3125
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
      object QRShape17: TQRShape
        Left = 8
        Top = 20
        Width = 521
        Height = 1
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          2.64583333333333
          21.1666666666667
          52.9166666666667
          1378.47916666667)
        Shape = qrsHorLine
      end
      object QRShape18: TQRShape
        Left = 6
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          15.875
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
      object QRShape19: TQRShape
        Left = 529
        Top = -1
        Width = 2
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          1399.64583333333
          -2.64583333333333
          5.29166666666667)
        Shape = qrsVertLine
      end
    end
    object TitleBand3: TQRBand
      Left = 11
      Top = 19
      Width = 540
      Height = 134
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
        354.541666666667
        1428.75)
      BandType = rbTitle
      object QRImage2: TQRImage
        Left = 4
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
          10.5833333333333
          -2.64583333333333
          1770.0625)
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
      object QRSysData4: TQRSysData
        Left = 388
        Top = 88
        Width = 142
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1026.58333333333
          232.833333333333
          375.708333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        Color = clWhite
        Data = qrsDateTime
        Transparent = False
        FontSize = 10
      end
      object QRLabel115: TQRLabel
        Left = 2
        Top = 43
        Width = 103
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          5.29166666666667
          113.770833333333
          272.520833333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = ' «—ÌŒ ÂÃ—Ì'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRLabel113: TQRLabel
        Left = 25
        Top = 112
        Width = 33
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          66.1458333333333
          296.333333333333
          87.3125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„ «‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel116: TQRLabel
        Left = 104
        Top = 112
        Width = 60
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          275.166666666667
          296.333333333333
          158.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' ⁄œ«œ „ÊÃÊœÌ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel117: TQRLabel
        Left = 256
        Top = 112
        Width = 30
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          677.333333333333
          296.333333333333
          79.375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„ ﬂ«·«'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel118: TQRLabel
        Left = 408
        Top = 112
        Width = 29
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1079.5
          296.333333333333
          76.7291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬂœ ﬂ«·«'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel119: TQRLabel
        Left = 504
        Top = 112
        Width = 24
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1333.5
          296.333333333333
          63.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—œÌ›'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel1: TQRLabel
        Left = 224
        Top = 81
        Width = 72
        Height = 22
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          58.2083333333333
          592.666666666667
          214.3125
          190.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„ÊÃÊœÌ «‰»«—'
        Color = clWhite
        Font.Charset = ARABIC_CHARSET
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
        Left = 232
        Top = 56
        Width = 76
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          613.833333333333
          148.166666666667
          201.083333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '2239 Õ„ÌœÌ'
        Color = 11291995
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 12
      end
    end
    object SummaryBand2: TQRBand
      Left = 11
      Top = 175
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
      object QRLabel120: TQRLabel
        Left = 200
        Top = 0
        Width = 334
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          529.166666666667
          0
          883.708333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 
          '‘Ì—«“ - »·Ê«— —Õ„  - ‰»‘ ŒÌ«»«‰ ﬁ«·Ì‘ÊÌÌ - ‰„«Ì‰œêÌ «Ì—«‰ ŒÊœ—Ê ' +
          'Õ„ÌœÌ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel121: TQRLabel
        Left = 6
        Top = 0
        Width = 93
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          15.875
          0
          246.0625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'STPBCB5F9QR4'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel16: TQRLabel
        Left = 232
        Top = 16
        Width = 70
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          613.833333333333
          42.3333333333333
          185.208333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '8313966  ·›‰'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
    end
  end
  object QuickRep1: TQuickRep
    Left = 84
    Top = 1
    Width = 794
    Height = 1123
    Frame.Color = clBlack
    Frame.DrawTop = False
    Frame.DrawBottom = False
    Frame.DrawLeft = False
    Frame.DrawRight = False
    DataSet = Form1.Table13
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
    ReportTitle = '—”Ìœ Ê—Êœ ﬂ«·«'
    SnapToGrid = True
    Units = MM
    Zoom = 100
    object TitleBand1: TQRBand
      Left = 11
      Top = 99
      Width = 775
      Height = 425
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
        1124.47916666667
        2050.52083333333)
      BandType = rbDetail
      object QRShape21: TQRShape
        Left = 14
        Top = 126
        Width = 746
        Height = 183
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          485.069444444444
          38.2175925925926
          332.199074074074
          1972.61574074074)
        Shape = qrsRectangle
      end
      object QRShape1: TQRShape
        Left = 6
        Top = 46
        Width = 761
        Height = 54
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          144.050925925926
          14.6990740740741
          120.532407407407
          2013.77314814815)
        Shape = qrsRectangle
      end
      object QRLabel2: TQRLabel
        Left = 360
        Top = 19
        Width = 66
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          952.5
          50.2708333333333
          174.625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—”Ìœ Ê—Êœ ﬂ«·«'
        Color = clWhite
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRLabel3: TQRLabel
        Left = 695
        Top = 47
        Width = 26
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1838.85416666667
          124.354166666667
          68.7916666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel4: TQRLabel
        Left = 695
        Top = 63
        Width = 23
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1838.85416666667
          166.6875
          60.8541666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel5: TQRLabel
        Left = 695
        Top = 80
        Width = 50
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1838.85416666667
          211.666666666667
          132.291666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â »—ê'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel6: TQRLabel
        Left = 550
        Top = 47
        Width = 34
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1455.20833333333
          124.354166666667
          89.9583333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '›—Ê‘‰œÂ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel7: TQRLabel
        Left = 550
        Top = 63
        Width = 37
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1455.20833333333
          166.6875
          97.8958333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'ﬂ«—Å—œ«“'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel8: TQRLabel
        Left = 550
        Top = 80
        Width = 19
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1455.20833333333
          211.666666666667
          50.2708333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '«‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel9: TQRLabel
        Left = 310
        Top = 47
        Width = 51
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          820.208333333334
          124.354166666667
          134.9375)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„”∆Ê· «‰»«—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel10: TQRLabel
        Left = 310
        Top = 63
        Width = 53
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          820.208333333334
          166.6875
          140.229166666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—»Œ ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel11: TQRLabel
        Left = 310
        Top = 80
        Width = 56
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          820.208333333334
          211.666666666667
          148.166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel12: TQRLabel
        Left = 105
        Top = 47
        Width = 60
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          277.8125
          124.354166666667
          158.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ ›«ﬂ Ê—2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel13: TQRLabel
        Left = 105
        Top = 63
        Width = 63
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          277.8125
          166.6875
          166.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‘„«—Â ›«ﬂ Ê—2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel14: TQRLabel
        Left = 105
        Top = 80
        Width = 70
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          277.8125
          211.666666666667
          185.208333333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ã„⁄ „»·€ ›«ﬂ Ê—'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRSysData1: TQRSysData
        Left = 569
        Top = 24
        Width = 181
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1505.18518518519
          64.6759259259259
          479.189814814815)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        Color = clWhite
        Data = qrsDateTime
        Transparent = False
        FontSize = 10
      end
      object QRLabel27: TQRLabel
        Left = 20
        Top = 24
        Width = 54
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          52.9166666666667
          63.5
          142.875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' «—ÌŒ ÂÃ—Ì'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel28: TQRLabel
        Left = 735
        Top = 104
        Width = 24
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1944.6875
          275.166666666667
          63.5)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '—œÌ›'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel29: TQRLabel
        Left = 660
        Top = 104
        Width = 10
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1746.25
          275.166666666667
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
      object QRLabel30: TQRLabel
        Left = 490
        Top = 104
        Width = 11
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          1296.45833333333
          275.166666666667
          29.1041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '‰«„'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel31: TQRLabel
        Left = 365
        Top = 104
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          965.729166666667
          275.166666666667
          31.75)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '»Â«'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel32: TQRLabel
        Left = 270
        Top = 104
        Width = 21
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          714.375
          275.166666666667
          55.5625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ê«Õœ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel33: TQRLabel
        Left = 180
        Top = 104
        Width = 20
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          476.25
          275.166666666667
          52.9166666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = ' ⁄œ«œ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel34: TQRLabel
        Left = 60
        Top = 104
        Width = 18
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          158.75
          275.166666666667
          47.625)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = '„»·€'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRDBText31: TQRDBText
        Left = 26
        Top = 288
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          761.412037037037
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText57: TQRDBText
        Left = 26
        Top = 270
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          714.375
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText58: TQRDBText
        Left = 26
        Top = 252
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          667.337962962963
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText59: TQRDBText
        Left = 26
        Top = 234
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          620.300925925926
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText60: TQRDBText
        Left = 26
        Top = 217
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          573.263888888889
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText25: TQRDBText
        Left = 26
        Top = 199
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          526.226851851852
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText19: TQRDBText
        Left = 26
        Top = 181
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          479.189814814815
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText13: TQRDBText
        Left = 26
        Top = 163
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          432.152777777778
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText7: TQRDBText
        Left = 26
        Top = 146
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          385.115740740741
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText6: TQRDBText
        Left = 26
        Top = 128
        Width = 117
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          67.6157407407407
          338.078703703704
          308.680555555556)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Price1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText5: TQRDBText
        Left = 148
        Top = 128
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          338.078703703704
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText8: TQRDBText
        Left = 148
        Top = 146
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          385.115740740741
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText14: TQRDBText
        Left = 148
        Top = 163
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          432.152777777778
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText20: TQRDBText
        Left = 148
        Top = 181
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          479.189814814815
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText26: TQRDBText
        Left = 148
        Top = 199
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          526.226851851852
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText53: TQRDBText
        Left = 148
        Top = 217
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          573.263888888889
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText54: TQRDBText
        Left = 148
        Top = 234
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          620.300925925926
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText55: TQRDBText
        Left = 148
        Top = 252
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          667.337962962963
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText56: TQRDBText
        Left = 148
        Top = 270
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          714.375
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText32: TQRDBText
        Left = 148
        Top = 288
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          390.99537037037
          761.412037037037
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Tedad10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText4: TQRDBText
        Left = 240
        Top = 128
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          338.078703703704
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText9: TQRDBText
        Left = 240
        Top = 146
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          385.115740740741
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText15: TQRDBText
        Left = 240
        Top = 163
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          432.152777777778
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText21: TQRDBText
        Left = 240
        Top = 181
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          479.189814814815
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText27: TQRDBText
        Left = 240
        Top = 199
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          526.226851851852
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText52: TQRDBText
        Left = 240
        Top = 217
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          573.263888888889
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText51: TQRDBText
        Left = 240
        Top = 234
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          620.300925925926
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText50: TQRDBText
        Left = 240
        Top = 252
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          667.337962962963
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText49: TQRDBText
        Left = 240
        Top = 270
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          714.375
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText33: TQRDBText
        Left = 240
        Top = 288
        Width = 72
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          635
          761.412037037037
          191.087962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Vahed10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText3: TQRDBText
        Left = 322
        Top = 128
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          338.078703703704
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText10: TQRDBText
        Left = 322
        Top = 146
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          385.115740740741
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText16: TQRDBText
        Left = 322
        Top = 163
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          432.152777777778
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText22: TQRDBText
        Left = 322
        Top = 181
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          479.189814814815
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText28: TQRDBText
        Left = 322
        Top = 199
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          526.226851851852
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText45: TQRDBText
        Left = 322
        Top = 217
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          573.263888888889
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText46: TQRDBText
        Left = 322
        Top = 234
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          620.300925925926
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText47: TQRDBText
        Left = 322
        Top = 252
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          667.337962962963
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText48: TQRDBText
        Left = 322
        Top = 270
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          714.375
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText34: TQRDBText
        Left = 322
        Top = 288
        Width = 90
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          852.546296296296
          761.412037037037
          238.125)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Fee10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText2: TQRDBText
        Left = 420
        Top = 128
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          338.078703703704
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText11: TQRDBText
        Left = 420
        Top = 146
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          385.115740740741
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText17: TQRDBText
        Left = 420
        Top = 163
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          432.152777777778
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText23: TQRDBText
        Left = 420
        Top = 181
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          479.189814814815
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText29: TQRDBText
        Left = 420
        Top = 199
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          526.226851851852
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText44: TQRDBText
        Left = 420
        Top = 217
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          573.263888888889
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText43: TQRDBText
        Left = 420
        Top = 234
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          620.300925925926
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText42: TQRDBText
        Left = 420
        Top = 252
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          667.337962962963
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText41: TQRDBText
        Left = 420
        Top = 270
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          714.375
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText35: TQRDBText
        Left = 420
        Top = 288
        Width = 180
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1111.25
          761.412037037037
          476.25)
        Alignment = taRightJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Name10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText1: TQRDBText
        Left = 616
        Top = 128
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          338.078703703704
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code1'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText12: TQRDBText
        Left = 616
        Top = 146
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          385.115740740741
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code2'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText18: TQRDBText
        Left = 616
        Top = 163
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          432.152777777778
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code3'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText24: TQRDBText
        Left = 616
        Top = 181
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          479.189814814815
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code4'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText30: TQRDBText
        Left = 616
        Top = 199
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          526.226851851852
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code5'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText37: TQRDBText
        Left = 616
        Top = 217
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          573.263888888889
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code6'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText38: TQRDBText
        Left = 616
        Top = 234
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          620.300925925926
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code7'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText39: TQRDBText
        Left = 616
        Top = 252
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          667.337962962963
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code8'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText36: TQRDBText
        Left = 616
        Top = 288
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          761.412037037037
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code10'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRDBText40: TQRDBText
        Left = 616
        Top = 270
        Width = 109
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1628.65740740741
          714.375
          288.101851851852)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Color = clWhite
        DataSet = Form1.Table13
        DataField = 'Code9'
        Transparent = True
        WordWrap = True
        FontSize = 10
      end
      object QRLabel35: TQRLabel
        Left = 744
        Top = 128
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          338.078703703704
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '1'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel36: TQRLabel
        Left = 744
        Top = 146
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          385.115740740741
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '2'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel37: TQRLabel
        Left = 744
        Top = 163
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          432.152777777778
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '3'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel38: TQRLabel
        Left = 744
        Top = 181
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          479.189814814815
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '4'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel39: TQRLabel
        Left = 744
        Top = 199
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          526.226851851852
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '5'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel44: TQRLabel
        Left = 744
        Top = 217
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          573.263888888889
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '6'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel43: TQRLabel
        Left = 744
        Top = 234
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          620.300925925926
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '7'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel42: TQRLabel
        Left = 744
        Top = 252
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          667.337962962963
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '8'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel41: TQRLabel
        Left = 744
        Top = 270
        Width = 12
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1969.67592592593
          714.375
          32.337962962963)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '9'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel40: TQRLabel
        Left = 742
        Top = 289
        Width = 16
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.037037037037
          1963.7962962963
          764.351851851852
          41.1574074074074)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '10'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape2: TQRShape
        Left = 22
        Top = 308
        Width = 173
        Height = 26
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          67.6157407407407
          58.7962962962963
          814.328703703704
          458.611111111111)
        Shape = qrsRectangle
      end
      object QRLabel45: TQRLabel
        Left = 150
        Top = 313
        Width = 35
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          396.875
          828.145833333333
          92.6041666666667)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Ã„⁄ ﬂ·'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel46: TQRLabel
        Left = 25
        Top = 313
        Width = 63
        Height = 18
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          47.625
          66.1458333333333
          828.145833333333
          166.6875)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'QRLabel46'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRShape3: TQRShape
        Left = 9
        Top = 338
        Width = 757
        Height = 51
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          135.231481481481
          23.5185185185185
          893.703703703704
          2002.01388888889)
        Shape = qrsRectangle
      end
      object QRLabel47: TQRLabel
        Left = 230
        Top = 345
        Width = 370
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          608.541666666667
          912.8125
          978.958333333333)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = 
          '‘Ì—«“ - »·Ê«— —Õ„  - ‰»‘ ŒÌ«»«‰ ﬁ«·Ì‘ÊÌÌ - ‰„«Ì‰œêÌ «Ì—«‰ ŒÊœ—Ê ' +
          'Õ„ÌœÌ'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel48: TQRLabel
        Left = 272
        Top = 365
        Width = 278
        Height = 20
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          52.9166666666667
          719.666666666667
          965.729166666667
          735.541666666667)
        Alignment = taCenter
        AlignToBand = False
        AutoSize = False
        AutoStretch = False
        Caption = '8313966  ·›‰'
        Color = clWhite
        Transparent = False
        WordWrap = True
        FontSize = 10
      end
      object QRLabel49: TQRLabel
        Left = 10
        Top = 390
        Width = 157
        Height = 15
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          39.6875
          26.4583333333333
          1031.875
          415.395833333333)
        Alignment = taLeftJustify
        AlignToBand = False
        AutoSize = True
        AutoStretch = False
        Caption = 'Standard Form STP1BCB5F9QR1'
        Color = clWhite
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWindowText
        Font.Height = -11
        Font.Name = 'Times New Roman'
        Font.Style = []
        ParentFont = False
        Transparent = False
        WordWrap = True
        FontSize = 8
      end
      object QRShape22: TQRShape
        Left = 732
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          1937.33796296296
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
      object QRShape23: TQRShape
        Left = 603
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          1596.31944444444
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
      object QRShape24: TQRShape
        Left = 412
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          1090.6712962963
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
      object QRShape25: TQRShape
        Left = 314
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          831.967592592593
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
      object QRShape26: TQRShape
        Left = 226
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          596.782407407407
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
      object QRShape27: TQRShape
        Left = 142
        Top = 126
        Width = 7
        Height = 182
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          482.12962962963
          376.296296296296
          332.199074074074
          17.6388888888889)
        Shape = qrsVertLine
      end
    end
    object TitleBand4: TQRBand
      Left = 11
      Top = 19
      Width = 775
      Height = 80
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
        211.666666666667
        2050.52083333333)
      BandType = rbTitle
      object QRImage1: TQRImage
        Left = 29
        Top = -1
        Width = 676
        Height = 112
        Frame.Color = clBlack
        Frame.DrawTop = False
        Frame.DrawBottom = False
        Frame.DrawLeft = False
        Frame.DrawRight = False
        Size.Values = (
          296.333333333333
          76.7291666666667
          -2.64583333333333
          1788.58333333333)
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
      object QRLabel18: TQRLabel
        Left = 288
        Top = 56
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
          148.166666666667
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
end
