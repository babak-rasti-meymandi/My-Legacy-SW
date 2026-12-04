object Form4: TForm4
  Left = 191
  Top = 136
  Width = 828
  Height = 600
  Caption = 'ê“«—‘« '
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Scaled = False
  PixelsPerInch = 96
  TextHeight = 22
  object DBGrid1: TDBGrid
    Left = 12
    Top = 72
    Width = 304
    Height = 481
    BiDiMode = bdRightToLeft
    DataSource = Form2.DataSource1
    FixedColor = clWhite
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWindowText
    Font.Height = -19
    Font.Name = 'Arial'
    Font.Style = [fsBold]
    Options = [dgIndicator, dgColumnResize, dgColLines, dgRowLines, dgTabs, dgConfirmDelete, dgCancelOnExit]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 1
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clLime
    TitleFont.Height = -19
    TitleFont.Name = 'Arial'
    TitleFont.Style = [fsBold]
    Visible = False
    OnCellClick = DBGrid1CellClick
    Columns = <
      item
        Expanded = False
        FieldName = 'Name'
        Visible = True
      end>
  end
  object GroupBox1: TGroupBox
    Left = 8
    Top = 8
    Width = 521
    Height = 145
    BiDiMode = bdRightToLeft
    Caption = ' «“ çÂ ò”Ì Œ—Ìœ ‘œÂø '
    ParentBiDiMode = False
    TabOrder = 0
    object Label1: TLabel
      Left = 311
      Top = 40
      Width = 39
      Height = 22
      Caption = 'òœ ò«·«'
      Visible = False
    end
    object Label2: TLabel
      Left = 195
      Top = 72
      Width = 75
      Height = 22
      Caption = '‰«„ ›—Ê‘‰œÂ'
    end
    object RadioGroup1: TRadioGroup
      Left = 360
      Top = 24
      Width = 153
      Height = 105
      BiDiMode = bdRightToLeft
      Caption = '«“ „Ì«‰ ç‰œ Ã‰”ø'
      Items.Strings = (
        '›ﬁÿ ÌòÌ'
        'Â„Â „Ê«—œ')
      ParentBiDiMode = False
      TabOrder = 0
      OnClick = RadioGroup1Click
    end
    object Edit1: TEdit
      Left = 186
      Top = 36
      Width = 121
      Height = 30
      TabOrder = 1
      Text = 'òœ Ã‰”'
      Visible = False
      OnKeyPress = Edit1KeyPress
    end
    object Button1: TButton
      Left = 56
      Top = 104
      Width = 89
      Height = 33
      Caption = 'ê“«—‘'
      TabOrder = 2
      Visible = False
      OnClick = Button1Click
    end
    object ComboBox1: TComboBox
      Left = 4
      Top = 36
      Width = 181
      Height = 30
      ItemHeight = 22
      TabOrder = 3
      Text = '·Ì”  «ﬁ·«„  ...'
      Visible = False
      OnClick = ComboBox1Click
    end
    object ComboBox2: TComboBox
      Left = 4
      Top = 68
      Width = 181
      Height = 30
      ItemHeight = 22
      TabOrder = 4
      Text = '·ÿ›« »‰ÊÌ”Ìœ Ì« «‰ Œ«» ò‰Ìœ'
      OnKeyPress = ComboBox2KeyPress
    end
  end
end
