object Form35: TForm35
  Left = 189
  Top = 110
  Width = 816
  Height = 607
  Caption = 'ÊÌ—«Ì‘ ”‰œ'
  Color = 16311512
  Font.Charset = ARABIC_CHARSET
  Font.Color = clWindowText
  Font.Height = -16
  Font.Name = 'Arial'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poMainFormCenter
  PixelsPerInch = 96
  TextHeight = 19
  object Label1: TLabel
    Left = 728
    Top = 8
    Width = 56
    Height = 19
    Caption = '‘„«—Â ”‰œ'
    Transparent = True
  end
  object Label2: TLabel
    Left = 208
    Top = 8
    Width = 107
    Height = 19
    Caption = ' ’ÕÌÕ  «—ÌŒ ”‰œ ÌÂ'
    Transparent = True
  end
  object Edit1: TEdit
    Left = 664
    Top = 3
    Width = 55
    Height = 27
    TabOrder = 0
    OnKeyPress = Edit1KeyPress
  end
  object Button1: TButton
    Left = 592
    Top = 5
    Width = 67
    Height = 25
    Caption = 'Ã” ÃÊ'
    TabOrder = 1
    OnClick = Button1Click
  end
  object DBGrid1: TDBGrid
    Left = 0
    Top = 40
    Width = 808
    Height = 492
    Align = alBottom
    BiDiMode = bdRightToLeft
    DataSource = Form1.DataSource8
    ParentBiDiMode = False
    TabOrder = 2
    TitleFont.Charset = ARABIC_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -16
    TitleFont.Name = 'Arial'
    TitleFont.Style = [fsBold]
    Columns = <
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Tf3'
        ReadOnly = True
        Title.Caption = ' 3'
        Visible = True
      end
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Tf2'
        ReadOnly = True
        Title.Caption = ' 2'
        Visible = True
      end
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Tf1'
        ReadOnly = True
        Title.Caption = ' 1'
        Visible = True
      end
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Moin'
        ReadOnly = True
        Title.Caption = '„⁄Ì‰'
        Visible = True
      end
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Kol'
        ReadOnly = True
        Title.Caption = 'ò·'
        Visible = True
      end
      item
        Color = 16311512
        Expanded = False
        FieldName = 'Shar'
        ReadOnly = True
        Title.Caption = '‘—Õ òœÂ«'
        Width = 328
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Bede'
        Title.Caption = '»œÂò«—Ì'
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Best'
        Title.Caption = '»” «‰ò«—Ì'
        Visible = True
      end>
  end
  object Edit2: TEdit
    Left = 80
    Top = 3
    Width = 121
    Height = 27
    TabOrder = 3
    OnKeyPress = Edit2KeyPress
  end
  object Button2: TButton
    Left = 8
    Top = 5
    Width = 67
    Height = 25
    Caption = '«‰Ã«„ ‘Êœ'
    TabOrder = 4
    OnClick = Button2Click
  end
  object Panel1: TPanel
    Left = 0
    Top = 532
    Width = 808
    Height = 41
    Align = alBottom
    TabOrder = 5
    object Label3: TLabel
      Left = 720
      Top = 12
      Width = 38
      Height = 19
      Caption = '„€«Ì— '
    end
    object Button3: TButton
      Left = 16
      Top = 8
      Width = 75
      Height = 25
      Caption = '»«“ò‘ '
      TabOrder = 0
      OnClick = Button3Click
    end
    object Edit3: TEdit
      Left = 104
      Top = 8
      Width = 121
      Height = 27
      Color = 16311512
      TabOrder = 1
      Text = '»” «‰ò«—Ì'
    end
    object Edit4: TEdit
      Left = 232
      Top = 8
      Width = 121
      Height = 27
      Color = 16311512
      TabOrder = 2
      Text = '»œÂò«—Ì'
    end
    object Edit5: TEdit
      Left = 592
      Top = 8
      Width = 121
      Height = 27
      Color = 16311512
      TabOrder = 3
      Text = '„€«Ì— '
    end
    object Button4: TButton
      Left = 352
      Top = 8
      Width = 75
      Height = 25
      Caption = 'Ã„⁄ ”‰œ'
      TabOrder = 4
      OnClick = Button4Click
    end
  end
end
