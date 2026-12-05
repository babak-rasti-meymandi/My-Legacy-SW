object Form2: TForm2
  Left = 243
  Top = 141
  BorderStyle = bsSingle
  Caption = 'Manager Page'
  ClientHeight = 277
  ClientWidth = 662
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -19
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 22
  object ControlBar1: TControlBar
    Left = 8
    Top = 8
    Width = 209
    Height = 157
    TabOrder = 0
    object BitBtn1: TBitBtn
      Left = 11
      Top = 2
      Width = 190
      Height = 22
      Caption = '”«Œ ‰ ‰«„ ò«—»—Ì ÃœÌœ'
      TabOrder = 0
      OnClick = BitBtn1Click
    end
    object BitBtn2: TBitBtn
      Left = 11
      Top = 28
      Width = 190
      Height = 22
      Caption = 'Ã” ÃÊ œ— ‰«„Â«'
      TabOrder = 1
      OnClick = BitBtn2Click
    end
    object BitBtn3: TBitBtn
      Left = 11
      Top = 54
      Width = 190
      Height = 22
      Caption = 'Õ–› «ò«‰  ò«—»—'
      TabOrder = 2
      OnClick = BitBtn3Click
    end
    object BitBtn4: TBitBtn
      Left = 11
      Top = 80
      Width = 190
      Height = 22
      Caption = ' ⁄ÊÌ÷ ò·„Â ⁄»Ê—'
      TabOrder = 3
      OnClick = BitBtn4Click
    end
    object BitBtn5: TBitBtn
      Left = 11
      Top = 106
      Width = 190
      Height = 22
      Caption = '»«“ê‘ '
      TabOrder = 4
      OnClick = BitBtn5Click
    end
  end
  object GroupBox1: TGroupBox
    Left = 216
    Top = 4
    Width = 441
    Height = 161
    BiDiMode = bdRightToLeft
    Caption = '”«Œ ‰ ‰«„ ò«—»—Ì ÃœÌœ'
    ParentBiDiMode = False
    TabOrder = 1
    object Label1: TLabel
      Left = 285
      Top = 37
      Width = 65
      Height = 22
      Caption = '‰«„ ò«—»—Ì'
    end
    object Label2: TLabel
      Left = 289
      Top = 69
      Width = 61
      Height = 22
      Caption = '—„“ ⁄»Ê—'
    end
    object Label3: TLabel
      Left = 181
      Top = 99
      Width = 93
      Height = 22
      Caption = '”ÿÕ œ” —”Ì'
    end
    object Edit1: TEdit
      Left = 24
      Top = 32
      Width = 257
      Height = 30
      TabOrder = 0
      OnKeyPress = Edit1KeyPress
    end
    object Edit2: TEdit
      Left = 24
      Top = 64
      Width = 257
      Height = 30
      TabOrder = 1
      OnKeyPress = Edit2KeyPress
    end
    object ComboBox1: TComboBox
      Left = 24
      Top = 96
      Width = 145
      Height = 30
      ItemHeight = 22
      TabOrder = 2
      Text = '«‰ Œ«» ò‰Ìœ'
      OnKeyPress = ComboBox1KeyPress
      Items.Strings = (
        'Manager : „œÌ—'
        'User : ò«—»— „⁄„Ê·Ì'
        'Banned : ò«—»—  ⁄·ÌﬁÌ')
    end
    object Button1: TButton
      Left = 24
      Top = 128
      Width = 75
      Height = 25
      Caption = ' ‘òÌ·'
      TabOrder = 3
      OnClick = Button1Click
    end
  end
  object DBGrid1: TDBGrid
    Left = 0
    Top = 157
    Width = 662
    Height = 120
    Align = alBottom
    BiDiMode = bdRightToLeft
    DataSource = Form1.DataSource1
    ParentBiDiMode = False
    TabOrder = 2
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -19
    TitleFont.Name = 'Arial'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Expanded = False
        FieldName = 'Username'
        Title.Caption = '‰«„ ò«—»—Ì'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Password'
        Title.Caption = '—„“ ⁄»Ê—'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Level'
        Title.Caption = '”ÿÕ œ” —”Ì - œÊ ‘ÌÊÂ „œÌ— Ê ò«—»—'
        Visible = True
      end>
  end
end
