object Form2: TForm2
  Left = 87
  Top = 29
  Width = 731
  Height = 541
  Caption = 
    'Research Filtration, Dialysis Software, by Babak Rasti 091730918' +
    '26 (HIS Pack 2000)'
  Color = clBtnFace
  Font.Charset = ARABIC_CHARSET
  Font.Color = clNavy
  Font.Height = -16
  Font.Name = 'Arabic Transparent'
  Font.Style = [fsBold]
  OldCreateOrder = False
  Position = poDesktopCenter
  PixelsPerInch = 96
  TextHeight = 21
  object Label1: TLabel
    Left = 588
    Top = 12
    Width = 100
    Height = 21
    Caption = '‰«„ œ«œÂ «ÿ·«⁄« Ì'
  end
  object Label2: TLabel
    Left = 589
    Top = 44
    Width = 75
    Height = 21
    Caption = '‰«„ ›Ì·œ ›«Ì·Ì'
  end
  object Label3: TLabel
    Left = 518
    Top = 76
    Width = 146
    Height = 21
    Caption = '«‰œ«“Â —ÊÌ ﬂ«€– »Â ÅÌﬂ”·'
  end
  object Label4: TLabel
    Left = 280
    Top = 108
    Width = 114
    Height = 21
    Caption = '130 * 4 = 520 px'
  end
  object Label5: TLabel
    Left = 518
    Top = 108
    Width = 123
    Height = 21
    Caption = '„Ã„Ê⁄ çÂ«— ⁄œœ »«·«'
  end
  object Label6: TLabel
    Left = 518
    Top = 140
    Width = 135
    Height = 21
    Caption = '‰ﬁÿÂ ¬€«“ «“ ‘„  çÅ'
  end
  object Label7: TLabel
    Left = 545
    Top = 172
    Width = 93
    Height = 21
    Caption = 'œ” Ê— ﬁ«»· «Ã—«'
  end
  object Label10: TLabel
    Left = 136
    Top = 108
    Width = 103
    Height = 21
    Caption = '‰«„ »«‰ﬂ «ÿ·«⁄« Ì'
  end
  object ComboBox1: TComboBox
    Left = 8
    Top = 8
    Width = 145
    Height = 29
    Color = clWhite
    ItemHeight = 21
    TabOrder = 0
    Text = 'Select'
    Items.Strings = (
      'ﬂœ ‘Œ’'
      '‘„«—Â Å—Ê‰œÂ'
      '‰«„ Œ«‰Ê«œêÌ'
      '‰«„ ‰Œ” '
      ' «—ÌŒ  Ê·œ'
      'Ã‰”Ì '
      'ACDC'
      '„Õ· “‰œêÌ'
      ''
      ''
      ''
      'ê—ÊÂ ŒÊ‰'
      'IPT'
      'OPT'
      'Acut'
      'Chronic'
      ' «—ÌŒ œÌ«·Ì“'
      '”«⁄  ‘—Ê⁄ œÌ«·Ì“')
  end
  object ComboBox2: TComboBox
    Left = 152
    Top = 8
    Width = 145
    Height = 29
    Color = clWhite
    ItemHeight = 21
    TabOrder = 1
    Text = 'Select'
  end
  object ComboBox3: TComboBox
    Left = 296
    Top = 8
    Width = 145
    Height = 29
    Color = clWhite
    ItemHeight = 21
    TabOrder = 2
    Text = 'Select'
  end
  object ComboBox4: TComboBox
    Left = 440
    Top = 8
    Width = 145
    Height = 29
    Color = clWhite
    ItemHeight = 21
    TabOrder = 3
    Text = 'Select'
  end
  object ComboBox5: TComboBox
    Left = 8
    Top = 40
    Width = 145
    Height = 29
    Color = clBlue
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ItemHeight = 21
    ParentFont = False
    TabOrder = 4
    Text = 'Automatic'
  end
  object ComboBox6: TComboBox
    Left = 152
    Top = 40
    Width = 145
    Height = 29
    Color = clBlue
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ItemHeight = 21
    ParentFont = False
    TabOrder = 5
    Text = 'Automatic'
  end
  object ComboBox7: TComboBox
    Left = 296
    Top = 40
    Width = 145
    Height = 29
    Color = clBlue
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ItemHeight = 21
    ParentFont = False
    TabOrder = 6
    Text = 'Automatic'
  end
  object ComboBox8: TComboBox
    Left = 440
    Top = 40
    Width = 145
    Height = 29
    Color = clBlue
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ItemHeight = 21
    ParentFont = False
    TabOrder = 7
    Text = 'Automatic'
  end
  object Button1: TButton
    Left = 448
    Top = 480
    Width = 242
    Height = 25
    Caption = '«” Œ—«Ã ›Ì·œ «“ ›«Ì·'
    TabOrder = 8
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 8
    Top = 480
    Width = 242
    Height = 25
    Caption = ' €ÌÌ— Â„“„«‰ ﬂÅ‘‰ Ê ›Ì·œ'
    TabOrder = 9
    OnClick = Button2Click
  end
  object Edit1: TEdit
    Left = 8
    Top = 72
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 10
    Text = '130'
  end
  object Edit2: TEdit
    Left = 152
    Top = 72
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 11
    Text = '130'
  end
  object Edit3: TEdit
    Left = 297
    Top = 72
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 12
    Text = '130'
  end
  object Edit4: TEdit
    Left = 442
    Top = 72
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 13
    Text = '130'
  end
  object Edit5: TEdit
    Left = 442
    Top = 104
    Width = 73
    Height = 29
    Color = clBlue
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 14
    Text = '520'
  end
  object BitBtn1: TBitBtn
    Left = 292
    Top = 480
    Width = 113
    Height = 25
    Caption = 'ÅÌ‘ »Ì‰Ì ç«Å'
    TabOrder = 15
    OnClick = BitBtn1Click
  end
  object Edit6: TEdit
    Left = 8
    Top = 136
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 16
    Text = '5'
  end
  object Edit7: TEdit
    Left = 152
    Top = 136
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 17
    Text = '136'
  end
  object Edit8: TEdit
    Left = 297
    Top = 136
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 18
    Text = '268'
  end
  object Edit9: TEdit
    Left = 442
    Top = 136
    Width = 73
    Height = 29
    Color = clWhite
    TabOrder = 19
    Text = '400'
  end
  object BitBtn2: TBitBtn
    Left = 408
    Top = 104
    Width = 27
    Height = 28
    Caption = '+'
    Font.Charset = ARABIC_CHARSET
    Font.Color = clNavy
    Font.Height = -24
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 20
  end
  object Edit10: TEdit
    Left = 8
    Top = 168
    Width = 529
    Height = 29
    Color = clNavy
    Font.Charset = ARABIC_CHARSET
    Font.Color = clWhite
    Font.Height = -16
    Font.Name = 'Arabic Transparent'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 21
  end
  object Wizard: TPageControl
    Left = 2
    Top = 200
    Width = 715
    Height = 265
    ActivePage = TabSheet1
    TabOrder = 22
    object TabSheet1: TTabSheet
      Caption = 'Wizard'
      object Label8: TLabel
        Left = 2
        Top = 45
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = 
          'œ” Ê— ›Ì· — „«‰‰œ Ìﬂ ⁄»«—  —Ì«÷Ì „‰ÿﬁÌ «”  ﬂÂ «“ Ìﬂ Œÿ »«Ìœ  ‘ﬂÌ' +
          '· ‘œÂ »«‘œ° ÿÊ· Œÿ “Ì«œ „Â„'
        ParentBiDiMode = False
        Transparent = True
      end
      object Label9: TLabel
        Left = -2
        Top = 0
        Width = 52
        Height = 21
        Caption = '  ÂÌÂ ﬂ‰Ìœ'
        Transparent = True
      end
      object Label11: TLabel
        Left = 0
        Top = 0
        Width = 707
        Height = 21
        Align = alTop
        Alignment = taRightJustify
        Caption = 
          '  «Ì‰ «»“«— »Â ‘„« ﬂ„ﬂ „Ì ﬂ‰œ  « «“ Â„Â «ÿ·«⁄«  „ÊÃÊœ œ— «Ì‰ ‰—„' +
          ' «›“«— » Ê«‰Ìœ ê“«—‘ Â«Ì „Ê—œ ‰Ì«“  ŒÊœ —«   '
        Transparent = True
      end
      object Image1: TImage
        Left = 607
        Top = 48
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Image2: TImage
        Left = 607
        Top = 72
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Label12: TLabel
        Left = 2
        Top = 69
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = '‰Ì”  ° ⁄‰«’—  ‘ﬂÌ· œÂ‰œÂ ⁄»«— ‰œ «“ ⁄„·ê—Â«Ì „‰ÿﬁÌ Ê ⁄„·Ê‰œ Â«'
        ParentBiDiMode = False
        Transparent = True
      end
      object Image3: TImage
        Left = 607
        Top = 96
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Label13: TLabel
        Left = 2
        Top = 93
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = 
          '⁄„·ê— Â«Ì „‰ÿﬁÌ ‘«„· : AND  OR  >  <  <>  =>  =<   Ê œ— ‰Â«Ì  = ' +
          '»—«Ì «—“Ì«»Ì'
        ParentBiDiMode = False
        Transparent = True
      end
      object Image4: TImage
        Left = 607
        Top = 120
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Label14: TLabel
        Left = 2
        Top = 117
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = 
          '⁄„·Ê‰œÂ« ‘«„· œ«œÂ Ê ﬁÌ·œ Â” ‰œ° ·Ì”  ›Ì·œÂ« Ê  Ê÷ÌÕ „—»Êÿ »Â Â—' +
          ' ﬁÌ·œ œ— »«·« ¬„œÂ° Â„ç‰Ì‰ œ— Â—'
        ParentBiDiMode = False
        Transparent = True
      end
      object Image5: TImage
        Left = 607
        Top = 144
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Label15: TLabel
        Left = 2
        Top = 141
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = 
          'ﬁ”„  „À«· „—»Êÿ« «—«ÌÂ ‘œÂ  « ﬂ«—»— „Õ —„ —«Õ   — «“ «„ﬂ«‰«  ê“«' +
          '—‘ êÌ—Ì «” ›«œÂ ﬂ‰œ.'
        ParentBiDiMode = False
        Transparent = True
      end
      object Image14: TImage
        Left = 607
        Top = 168
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Label16: TLabel
        Left = 2
        Top = 165
        Width = 597
        Height = 21
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = 
          '·ÿ›« ›—«„Ê‘ ‰ﬂ‰Ìœ ﬂÂ „ﬁ«œÌ— —‘ Â «Ì (Õ—Ê› - ﬂ·„«  ° Ã„·« ) »«Ìœ ' +
          'œ—Ê‰   ﬂ êÌÊ„Â »«‘‰œ'
        ParentBiDiMode = False
        Transparent = True
      end
      object Label17: TLabel
        Left = 2
        Top = 189
        Width = 597
        Height = 21
        Alignment = taCenter
        AutoSize = False
        BiDiMode = bdRightToLeft
        Caption = #39'«Ì‰ Ìﬂ „À«· «“  ﬂ êÌÊ„Â «” '#39
        ParentBiDiMode = False
        Transparent = True
      end
      object Image15: TImage
        Left = 607
        Top = 192
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn3: TBitBtn
        Left = 627
        Top = 32
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
        OnClick = BitBtn3Click
      end
    end
    object TabSheet2: TTabSheet
      Caption = 'First Field'
      ImageIndex = 1
      object Image6: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn4: TBitBtn
        Left = 624
        Top = 40
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
        OnClick = BitBtn4Click
      end
      object ComboBox10: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 1
        Text = 'Automatic'
      end
      object ComboBox11: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 2
        Text = 'Select'
      end
    end
    object TabSheet3: TTabSheet
      Caption = 'Op1'
      ImageIndex = 2
      object Image7: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn5: TBitBtn
        Left = 624
        Top = 72
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox12: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 1
        Text = 'Automatic'
        Items.Strings = (
          'AND'
          'OR'
          '='
          '<>'
          '<='
          '>='
          '<'
          '>')
      end
      object ComboBox13: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 2
        Text = 'Select'
        Items.Strings = (
          'Â„ ‘—ÿ Ìﬂ Â„ ‘—ÿ œÌê—'
          'Ì« Ìﬂ ‘—ÿ Ì« ‘—ÿ œÌê—'
          '„”«ÊÌ »«‘œ'
          '‰« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› »“—ê — Ì« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› ﬂÊçﬂ — Ì« „”«ÊÌ »«‘œ'
          '»“—ê »«‘œ'
          'ﬂÊçﬂ — »«‘œ')
      end
    end
    object TabSheet4: TTabSheet
      Caption = 'Second'
      ImageIndex = 3
      object Image8: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn6: TBitBtn
        Left = 624
        Top = 88
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox18: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 1
        Text = 'Select'
      end
      object ComboBox19: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 2
        Text = 'Automatic'
      end
    end
    object TabSheet5: TTabSheet
      Caption = 'Op2'
      ImageIndex = 4
      object Image9: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn7: TBitBtn
        Left = 624
        Top = 120
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox14: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 1
        Text = 'Select'
        Items.Strings = (
          'Â„ ‘—ÿ Ìﬂ Â„ ‘—ÿ œÌê—'
          'Ì« Ìﬂ ‘—ÿ Ì« ‘—ÿ œÌê—'
          '„”«ÊÌ »«‘œ'
          '‰« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› »“—ê — Ì« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› ﬂÊçﬂ — Ì« „”«ÊÌ »«‘œ'
          '»“—ê »«‘œ'
          'ﬂÊçﬂ — »«‘œ')
      end
      object ComboBox15: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 2
        Text = 'Automatic'
        Items.Strings = (
          'AND'
          'OR'
          '='
          '<>'
          '<='
          '>='
          '<'
          '>')
      end
    end
    object TabSheet6: TTabSheet
      Caption = 'Third'
      ImageIndex = 5
      object Image10: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn8: TBitBtn
        Left = 624
        Top = 144
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox20: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 1
        Text = 'Select'
      end
      object ComboBox21: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 2
        Text = 'Automatic'
      end
    end
    object TabSheet7: TTabSheet
      Caption = 'Op3'
      ImageIndex = 6
      object Image11: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn9: TBitBtn
        Left = 624
        Top = 168
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox16: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 1
        Text = 'Select'
        Items.Strings = (
          'Â„ ‘—ÿ Ìﬂ Â„ ‘—ÿ œÌê—'
          'Ì« Ìﬂ ‘—ÿ Ì« ‘—ÿ œÌê—'
          '„”«ÊÌ »«‘œ'
          '‰« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› »“—ê — Ì« „”«ÊÌ »«‘œ'
          'Ìﬂ ÿ—› ﬂÊçﬂ — Ì« „”«ÊÌ »«‘œ'
          '»“—ê »«‘œ'
          'ﬂÊçﬂ — »«‘œ')
      end
      object ComboBox17: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 2
        Text = 'Automatic'
        Items.Strings = (
          'AND'
          'OR'
          '='
          '<>'
          '<='
          '>='
          '<'
          '>')
      end
    end
    object TabSheet8: TTabSheet
      Caption = 'Forth'
      ImageIndex = 7
      object Image12: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object BitBtn10: TBitBtn
        Left = 624
        Top = 200
        Width = 75
        Height = 25
        Caption = 'Next'
        TabOrder = 0
      end
      object ComboBox22: TComboBox
        Left = 8
        Top = 8
        Width = 145
        Height = 29
        Color = clWhite
        ItemHeight = 21
        TabOrder = 1
        Text = 'Select'
      end
      object ComboBox23: TComboBox
        Left = 8
        Top = 40
        Width = 145
        Height = 29
        Color = clBlue
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ItemHeight = 21
        ParentFont = False
        TabOrder = 2
        Text = 'Automatic'
      end
    end
    object TabSheet9: TTabSheet
      Caption = 'Result'
      ImageIndex = 8
      object Image13: TImage
        Left = 575
        Top = 16
        Width = 14
        Height = 14
        Picture.Data = {
          07544269746D617016020000424D160200000000000036010000280000000E00
          00000E0000000100080000000000E00000000000000000000000400000004000
          0000FFE6D000EEB07600E3D3CB00FFEFE000D4AB9500D2A58B00DDBBA700E2C9
          BA00E2B89D00B5896F00DCA47700AA785A00F3D4BC00FFD1A600FFDABA00FCEB
          DA00FFE1C400D8B39E00F9D2B300E9DCD500FEDDC000DCBEAE00FFF1E500824D
          2600F4CBAE00C3947B00F3DCCD00FFF5EA00FFE2C900FAF0E900A5724D00FFE5
          CD00E6CAB100E6D9D100CBA99300FFCB9D00DDB8A100F6E4D800FFC58F00DEC3
          B300E7C4AE00F0C09700B17E6200FCF3EF00FDD2AD00F0D4C200D5B5A300EBE1
          DC00E3C09E00FCE7D400FFD8B400E9DED800926A4D00FFCEA200E1C6B500F0D3
          BF00FDF6EF00F0CBB200E5B89100CA997800FBE3CC00FFE3CC00FFFFFF00F1F1
          F1000000002115040505041533000000000000002705082D1D1D2D0805270000
          0000001505180F1B381D0F311805150000000219291031311A37373C10291921
          0000223B0D14140C3918081F100D3B220000090A0D141C14081E1714140D0A09
          00000B012332300B171717123223010B00002A01260D3A1E1717172C0D26012A
          0000190A23141C3D2009341C14350A19000011050E101F000000201F100E052E
          000021040C1B1B160303161B1B0C04330000000724253E3E3E3E3E3E25240700
          000000000724281A2B2B1A28240700000000000000133606111106072F000000
          0000}
      end
      object Edit11: TEdit
        Left = 8
        Top = 168
        Width = 529
        Height = 29
        Color = clNavy
        Font.Charset = ARABIC_CHARSET
        Font.Color = clWhite
        Font.Height = -16
        Font.Name = 'Arabic Transparent'
        Font.Style = [fsBold]
        ParentFont = False
        TabOrder = 0
      end
    end
    object TabSheet10: TTabSheet
      Caption = 'List of Records'
      ImageIndex = 9
      object DBGrid1: TDBGrid
        Left = 0
        Top = 0
        Width = 707
        Height = 229
        Align = alClient
        TabOrder = 0
        TitleFont.Charset = ARABIC_CHARSET
        TitleFont.Color = clNavy
        TitleFont.Height = -16
        TitleFont.Name = 'Arabic Transparent'
        TitleFont.Style = [fsBold]
      end
    end
  end
  object ComboBox9: TComboBox
    Left = 8
    Top = 104
    Width = 121
    Height = 29
    Color = clWhite
    ItemHeight = 21
    TabOrder = 23
    Text = 'Select'
    Items.Strings = (
      'Dialysis Records'
      'Chronic Sheet')
  end
end
