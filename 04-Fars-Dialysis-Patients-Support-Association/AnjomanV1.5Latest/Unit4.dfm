object Form4: TForm4
  Left = 192
  Top = 106
  Width = 656
  Height = 535
  Caption = 'Report by internal SQL-Like Scrip, ...'
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 13
  object DBGrid1: TDBGrid
    Left = 0
    Top = 161
    Width = 648
    Height = 340
    Align = alClient
    BiDiMode = bdRightToLeft
    Color = clWhite
    DataSource = Form1.DataSource1
    FixedColor = clAqua
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentBiDiMode = False
    ParentFont = False
    PopupMenu = PopupMenu1
    TabOrder = 0
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clNavy
    TitleFont.Height = -16
    TitleFont.Name = 'Arabic Transparent'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'Sp'
        Title.Caption = 'ÔãÇÑå ÑæäÏå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ln'
        Title.Caption = 'äÇã ÎÇäæÇÏí ÈíãÇÑ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Fn'
        Title.Caption = 'äÇã äÎÓÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ttp'
        Title.Caption = 'ÊÇÑíÎ ÊÔßíá ÑæäÏå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Fath'
        Title.Caption = 'äÇã ÏÑ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ssn'
        Title.Caption = 'ÔãÇÑå ÔäÇÓäÇãå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nid'
        Title.Caption = 'ßÏ ãáí'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Dob'
        Title.Caption = 'ÊÇÑíÎ ÊæáÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Pob'
        Title.Caption = 'ãÍá ÊæáÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nat'
        Title.Caption = 'ãáíÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Sex'
        Title.Caption = 'ÌäÓíÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Marr'
        Title.Caption = 'æÖÚíÊ ÊÇåá'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Child'
        Title.Caption = 'ÊÚÏÇÏ İÑÒäÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tahs'
        Title.Caption = 'ÊÍÕíáÇÊ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tat'
        Title.Caption = 'ÊÚÏÇÏ ÇİÑÇÏ ÊÍÊ Êßİá'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Mdd'
        Title.Caption = 'ÊÍÊ Êßİá¿'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Bg'
        Title.Caption = 'Ñæå Îæä'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nb'
        Title.Caption = 'äæÚ ÈíãÇÑí'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Rea'
        Title.Caption = 'ÚáÊ ÈíãÇÑí'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Sa'
        Title.Caption = 'ÓÇÈŞå ÈíãÇÑí ÏÑ ÎÇäæÇÏå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tsd'
        Title.Caption = 'ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Pod'
        Title.Caption = 'ãÍá ÏíÇáíÒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tp'
        Title.Caption = 'ÊÇÑíÎ íæäÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Mp'
        Title.Caption = 'ãÍá íæäÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Pzk'
        Title.Caption = 'Ó ÒÏí ßáíå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Pmj'
        Title.Caption = 'íæäÏ ãÌÏÏ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nobim'
        Title.Caption = 'äæÚ Èíãå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Shbim'
        Title.Caption = 'ÔãÇÑå Èíãå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nvbim'
        Title.Caption = 'äæÚ æÇÈÓÊí Èå Èíãå ÔÏå ÇÕáí'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ehda'
        Title.Caption = 'ÇåÏÇ ßáíå ÇÒ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Nvn'
        Title.Caption = 'äÇã æ äÇã ÎÇäæÇÏí ÇåÏÇ ßääÏå ßáíå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tte'
        Title.Caption = 'ÊÇÑíÎ ÊæáÏ ÇåÏÇ ßääÏå ßáíå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Mse'
        Title.Caption = 'ãÍá ÓßæäÊ ÇåÏÇ ßääÏå ßáíå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tele'
        Title.Caption = 'Êáİä ÇåÏÇ ßääÏå ßáíå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Vma'
        Title.Caption = 'æÖÚíÊ ãÓßä'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Epm'
        Title.Caption = 'ÒÔß ãÚÇáÌ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tf'
        Title.Caption = 'ÔãÇÑå Êáİä ÊãÇÓ'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'ReservedN'
        Title.Caption = 'ÔãÇÑå ÑÒÑæ ÔÏå'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'ReservedA'
        Title.Caption = 'ÊÇÑíÎ İæÊ'
        Visible = True
      end>
  end
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 648
    Height = 161
    Align = alTop
    TabOrder = 1
    object Label1: TLabel
      Left = 9
      Top = 61
      Width = 240
      Height = 13
      Caption = 'sample : sex= '#39'male'#39'  and age <= 25 and age >= 20'
    end
    object Label2: TLabel
      Left = 272
      Top = 61
      Width = 310
      Height = 13
      Caption = 
        'İÑÇãæÔ äßäíÏ ÈÑÇí ãÊÛíÑ åÇí ÑÔÊå Çí ÇÒ ÚáÇãÊ '#39'  ÈÇíÏ ÇÓÊİÇÏå ßäí' +
        'Ï'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clRed
      Font.Height = -11
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Button2: TButton
      Left = 528
      Top = 134
      Width = 89
      Height = 25
      Caption = 'ÇÌÑÇí ÒÇÑÔ'
      Font.Charset = ARABIC_CHARSET
      Font.Color = clWindowText
      Font.Height = -16
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 0
      OnClick = Button2Click
    end
    object Edit1: TEdit
      Left = 8
      Top = 136
      Width = 513
      Height = 21
      TabOrder = 1
      Text = '...'
    end
    object ComboBox1: TComboBox
      Left = 8
      Top = 33
      Width = 145
      Height = 21
      ItemHeight = 13
      TabOrder = 2
      Text = 'Field 1'
      OnChange = ComboBox1Change
    end
    object ComboBox2: TComboBox
      Left = 176
      Top = 33
      Width = 145
      Height = 21
      ItemHeight = 13
      TabOrder = 3
      Text = 'Select plz'
      Items.Strings = (
        'AND'
        'OR'
        '='
        '>'
        '<'
        '>='
        '<='
        '<>')
    end
    object ComboBox3: TComboBox
      Left = 336
      Top = 33
      Width = 145
      Height = 21
      ItemHeight = 13
      TabOrder = 4
      Text = 'Field 2'
    end
    object Button1: TButton
      Left = 488
      Top = 33
      Width = 75
      Height = 25
      Caption = 'ÑÔÊå Çí'
      Font.Charset = ARABIC_CHARSET
      Font.Color = clWindowText
      Font.Height = -15
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 5
      OnClick = Button1Click
    end
    object ComboBox4: TComboBox
      Left = 8
      Top = 4
      Width = 145
      Height = 27
      Font.Charset = ARABIC_CHARSET
      Font.Color = clWindowText
      Font.Height = -16
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ItemHeight = 19
      ParentFont = False
      TabOrder = 6
      Text = 'ÇäÊÎÇÈ ãÊä İÇÑÓí'
      OnChange = ComboBox4Change
      Items.Strings = (
        'ÔãÇÑå ÑæäÏå'
        'äÇã ÎÇäæÇÏí'
        'äÇã äÎÓÊ'
        'ÊÇÑíÎ ÊÔ˜íá ÑæäÏå'
        'ÓÑíÇá ÔäÇÓäÇãå'
        'äÇã ÏÑ'
        'ÔãÇÑå ÔäÇÓäÇãå'
        'ÔãÇÑå ˜ÇÑÊ ãáí'
        'ÊÇÑíÎ ÊæáÏ'
        'ãÍá ÊæáÏ'
        'ãáíÊ'
        'ÌäÓíÊ'
        'æÖÚíÊ ÊÇåá'
        'ÓØÍ ÊÍÕíáÇÊ'
        'ÔÛá Ç˜äæä'
        'ÔÛá ŞÈáí'
        'ÔãÇÑå Êáİä Ç˜äæä'
        'ÔãÇÑå Êáİä ÓÇÈŞ'
        'ÊÚÏÇÏ İÑÒäÏÇä'
        'ÊÚÏÇÏ ÇİÑÇÏ ÊÍÊ Ê˜İá'
        'ãÏÏÌæíí'
        'Ñæå Îæä'
        'äæÚ ÈíãÇÑí'
        'Ïáíá ÈíãÇÑí'
        'äæÚ ÏíÇáíÒ'
        'ÓÇÈŞå ÈíãÇÑí'
        'ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ í˜'
        'ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ Ïæã'
        'ÊÇÑíÎ ÔÑæÚ ÏíÇáíÒ Óæã'
        'ãÍá ÏíÇáíÒ äÎÓÊ'
        'ãÍá ÏíÇáíÒ Ïæã'
        'ãÍá ÏíÇáíÒ Óæã'
        ' ÊÇÑíÎ íæäÏ äÎÓÊíä'
        'ÊÇÑíÎ íæäÏ Ïæã'
        'ÊÇÑíÎ íæäÏ Óæã'
        'ãÍá íæäÏ äÎÓÊíä'
        'ãÍá íæäÏ Ïæãíä'
        'ãÍá íæäÏ Óæãíä'
        'ÊÇÑíÎ äÎÓÊíä Ó ÒÏí'
        'ÊÇÑíÎ Ïæãíä Ó ÒÏí'
        'ÊÇÑíÎ Óæãíä Ó ÒÏí'
        'ÒÔ˜ ãÚÇáÌ ÈÇÑ äÎÓÊ'
        'ÒÔ˜ ãÚÇáÌ ÈÇÑ Ïæã'
        'ÒÔ˜ ãÚÇáÌ ÈÇÑ ÂÎÑ'
        'äæÚ Èíãå'
        'ÔãÇÑå Èíãå'
        'äæÚ æÇÈÓÊí Èå Èíãå ÔÏå'
        'äÇã Èíãå ã˜ãá'
        'ÊÍÊ æÔÔ'
        'ÈÇÑ Çæá ÏÑíÇİÊ ˜áíå ÇÒ'
        'ÈÇÑ Ïæã ÏÑíÇİÊ ˜áíå ÇÒ'
        'ÈÇÑ Óæã ÏÑíÇİÊ ˜áíå ÇÒ'
        'äÇã æ äÇã ÎÇäæÇÏí ÇåÏÇ ˜ääÏå ÈÇÑ Çæá'
        'äÇã æ äÇã ÎÇäæÇÏí ÇåÏÇ ˜ääÏå ÈÇÑ Ïæã'
        'äÇã æ äÇã ÎÇäæÇÏí ÇåÏÇ ˜ääÏå ÈÇÑ Óæã'
        'ÊÇÑíÎ ÊÔ˜íá ÑæäÏå ÇåÏÇ ˜ääÏå Çæá'
        'ÊÇÑíÎ ÊÔ˜íá ÑæäÏå ÇåÏÇ ˜ääÏå ÈÇÑ Ïæã'
        'ÊÇÑíÎ ÊÔ˜íá ÑæäÏå ÇåÏÇ ˜ääÏå Óæã'
        'äÔÇäí ÇåÏÇ ˜ääÏå Çæá'
        'äÔÇäí ÇåÏÇ ˜ääÏå Ïæã'
        'äÔÇäí ÇåÏÇ ˜ääÏå Óæã'
        'Êáİä ÊãÇÓ ÇåÏÇ ˜ääÏå Çæá'
        'Êáİä ÊãÇÓ ÇåÏÇ ˜ääÏå Ïæã'
        'Êáİä ÊãÇÓ ÇåÏÇ ˜ääÏå Óæã'
        'æÖÚíÊ ãäÒá ÇŞÇãÊí'
        #13'EPM'#10
        ''
        ''
        #13'ÓØÍ ÊÍÕíáÇÊ ÇåÏÇ ˜ääÏå Çæá'
        'ÓØÍ ÊÍÕíáÇÊ ÇåÏÇ ˜ääÏå Ïæã'
        'ÓØÍ ÊÍÕíáÇÊ ÇåÏÇ ˜ääÏå Óæã'
        'ÔÛá ÇåÏÇ ˜ääÏå Çæá'
        'ÔÛá ÇåÏÇ ˜ääÏå Ïæã'
        'ÔÛá ÇåÏÇ ˜ääÏå Óæã'
        'ATMP(MEMO)'
        'ÊÇÑíÎ İæÊ'
        'ÏÇÑæí ãÕÑİí í˜ã'
        'ÏÇÑæí ãÕÑİí Ïæã'
        'ÏÇÑæí ãÕÑİí Óæã'
        'ÏÇÑæí ãÕÑİí åÇÑã'
        'ÏÇÑæí ãÕÑİí äÌã'
        'Ïáíá íÇ ÚÇãá ÈíãÇÑí í˜ã'
        'Ïáíá íÇ ÚÇãá ÈíãÇÑí Ïæã'
        'Ïáíá íÇ ÚÇãá ÈíãÇÑí Óæã'
        'Ïáíá íÇ ÚÇãá ÈíãÇÑí åÇÑã'
        'Ïáíá íÇ ÚÇãá ÈíãÇÑí äÌã'
        'ÚÏã ÊæÇäÇíí í˜ã'
        'ÚÏã ÊæÇäÇíí Ïæã'
        'ÚÏã ÊæÇäÇíí Óæã'
        'ÚÏã ÊæÇäÇíí åÇÑã'
        'ÚÏã ÊæÇäÇíí äÌã'
        'ÏÑíÇİÊ ˜áíå íæäÏí ÇÒ'
        'ÏÑíÇİÊ ˜áíå íæäÏí ÇÒ'
        'ÏÑíÇİÊ ˜áíå íæäÏí ÇÒ'
        'ÊÕæíÑ - äãí ÔæÏ ÌÓÊÌæ ˜ÑÏ'
        '1'
        '2'
        '3'
        '4'
        '5'
        '6'
        'ÔãÇÑå ãæÈÇíá'
        'ÏÑÕæÑÊ İæÊ true')
    end
    object Button3: TButton
      Left = 568
      Top = 32
      Width = 75
      Height = 25
      Caption = 'ÚÏÏí'
      Font.Charset = ARABIC_CHARSET
      Font.Color = clWindowText
      Font.Height = -15
      Font.Name = 'Arabic Transparent'
      Font.Style = [fsBold]
      ParentFont = False
      TabOrder = 7
      OnClick = Button3Click
    end
  end
  object PopupMenu1: TPopupMenu
    Left = 216
    Top = 256
    object RecordCount1: TMenuItem
      Caption = 'Record Count  ÊÚÏÇÏ ÑßæÑÏ åÇ'
      ShortCut = 16466
      OnClick = RecordCount1Click
    end
  end
end
