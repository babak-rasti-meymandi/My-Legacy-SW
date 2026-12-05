object Form3: TForm3
  Left = 198
  Top = 113
  BorderIcons = [biSystemMenu, biMaximize]
  BorderStyle = bsSingle
  Caption = 'Show someone'#39's Profile between Archieve'
  ClientHeight = 495
  ClientWidth = 720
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
    Width = 720
    Height = 495
    ActivePage = TabSheet2
    Align = alClient
    TabOrder = 0
    object TabSheet1: TTabSheet
      Caption = 'œÌœ‰ »Â ’Ê—  ÃœÊ·'
      object DBGrid1: TDBGrid
        Left = 0
        Top = 0
        Width = 712
        Height = 461
        Align = alClient
        BiDiMode = bdRightToLeft
        DataSource = Form1.DataSource1
        ParentBiDiMode = False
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
            Title.Caption = '‘„«—Â Å—Ê‰œÂ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ln'
            Title.Caption = '‰«„ Œ«‰Ê«œêÌ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Fn'
            Title.Caption = '‰«„'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ttp'
            Title.Caption = ' «—ÌŒ  ‘ﬂÌ· Å—Ê‰œÂ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Fath'
            Title.Caption = '‰«„ Åœ—'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ssn'
            Title.Caption = '‘„«—Â ‘‰«”‰«„Â'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nid'
            Title.Caption = '‘„«—Â „·Ì'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Dob'
            Title.Caption = ' «—ÌŒ  Ê·œ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pob'
            Title.Caption = '„Õ·  Ê·œ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nat'
            Title.Caption = '„·Ì '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Sex'
            Title.Caption = 'Ã‰”Ì '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Marr'
            Title.Caption = 'Ê÷⁄Ì   «Â·'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tahs'
            Title.Caption = ' Õ’Ì·« '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mobile'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'BimSho1'
            Title.Caption = '‘€· »Ì„«—'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'BimSho2'
            Title.Caption = '‘€· ”«»ﬁ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimtel1'
            Title.Caption = '‘„«—Â  „«”'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Child'
            Title.Caption = ' ⁄œ«œ ›—“‰œ«‰'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tat'
            Title.Caption = ' ⁄œ«œ «›—«œ  Õ   ﬂ›·'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mdd'
            Title.Caption = 'Ê÷⁄Ì  „œœÃÊÌÌ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bg'
            Title.Caption = 'ê—ÊÂ ŒÊ‰'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nb'
            Title.Caption = '‰Ê⁄ »Ì„«—Ì'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Rea'
            Title.Caption = '⁄·  »Ì„«—Ì'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'DiaType'
            Title.Caption = '‰Ê⁄ œÌ«·Ì“'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Sa'
            Title.Caption = '”«»ﬁÂ »Ì„«—Ì œ— Œ«‰Ê«œÂ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tsd1'
            Title.Caption = ' «—ÌŒ ‘—Ê⁄ œÌ«·Ì“'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tsd2'
            Title.Caption = ' «—ÌŒ ‘—Ê⁄ œÌ«·Ì“ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tsd3'
            Title.Caption = ' «—ÌŒ ‘—Ê⁄ œÌ«·Ì“ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pod1'
            Title.Caption = '„Õ· œÌ«·Ì“ '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pod2'
            Title.Caption = '„Õ· œÌ«·Ì“ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pod3'
            Title.Caption = '„Õ· œÌ«·Ì“ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tp1'
            Title.Caption = ' «—ÌŒ ÅÌÊ‰œ '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tp2'
            Title.Caption = ' «—ÌŒ ÅÌÊ‰œ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tp3'
            Title.Caption = ' «—ÌŒ ÅÌÊ‰œ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mp1'
            Title.Caption = '„Õ· ÅÌÊ‰œ '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mp2'
            Title.Caption = '„Õ· ÅÌÊ‰œ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mp3'
            Title.Caption = '„Õ· ÅÌÊ‰œ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pzk1'
            Title.Caption = 'Å” “œêÌ ﬂ·ÌÂ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pzk2'
            Title.Caption = 'Å“‘ﬂ ‰Œ” '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pzk3'
            Title.Caption = 'Å“‘ﬂ œÊ„'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nobim'
            Title.Caption = '‰Ê⁄ »Ì„Â'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Shbim'
            Title.Caption = '‘„«—Â »Ì„Â'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nvbim'
            Title.Caption = '‰Ê⁄ Ê«»” êÌ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mokamel'
            Title.Caption = '»Ì„Â „ﬂ„·'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tahtposh'
            Title.Caption = ' Õ  ÅÊ‘‘'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehda'
            Title.Caption = '«Âœ« ﬂ‰‰œÂ '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehda2'
            Title.Caption = '«Âœ« ﬂ‰‰œÂ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehda3'
            Title.Caption = '«Âœ« ﬂ‰‰œÂ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nvn1'
            Title.Caption = '‰«„ Ê ‰«„ Œ«‰Ê«œêÌ '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nvn2'
            Title.Caption = '‰«„ Ê ‰«„ Œ«‰Ê«œêÌ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Nvn3'
            Title.Caption = '‰«„ Ê ‰«„ Œ«‰Ê«œêÌ 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tte1'
            Title.Caption = ' «—ÌŒ  Ê·œ «Âœ« ﬂ‰‰œÂ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tte2'
            Title.Caption = ' «—ÌŒ  Ê·œ «Âœ« ﬂ‰‰œÂ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tte3'
            Title.Caption = ' «—ÌŒ  Ê·œ «Âœ« ﬂ‰‰œÂ 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mse1'
            Title.Caption = '¬œ—” „Õ· ”ﬂÊ‰  1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mse2'
            Title.Caption = '¬œ—” „Õ· ”ﬂÊ‰  2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Mse3'
            Title.Caption = '¬œ—” „Õ· ”ﬂÊ‰  3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tele1'
            Title.Caption = '‘„«—Â  „«” «Âœ« ﬂ‰‰œÂ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tele2'
            Title.Caption = '‘„«—Â  „«” «Âœ« ﬂ‰‰œÂ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tele3'
            Title.Caption = '‘„«—Â  „«” «Âœ« ﬂ‰‰œÂ 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Vma'
            Title.Caption = 'Ê÷⁄Ì  „”ﬂ‰'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Epm'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdtahs1'
            Title.Caption = '„Ì“«‰  Õ’Ì·«  «Âœ« ﬂ‰‰œÂ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdtahs2'
            Title.Caption = '„Ì“«‰  Õ’Ì·«  «Âœ« ﬂ‰‰œÂ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdtahs3'
            Title.Caption = '„Ì“«‰  Õ’Ì·«  «Âœ« ﬂ‰‰œÂ 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdjob1'
            Title.Caption = '‘€· «Âœ« ﬂ‰‰œÂ 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdjob2'
            Title.Caption = '‘€· «Âœ« ﬂ‰‰œÂ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Ehdjob3'
            Title.Caption = '‘€· «Âœ« ﬂ‰‰œÂ 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tf'
            Title.Caption = ' «—ÌŒ ›Ê '
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Daroo1'
            Title.Caption = 'œ«—ÊÂ«Ì „’—›Ì »Ì„«—'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Daroo2'
            Title.Caption = 'œ«—ÊÌ ‘„«—Â2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Daroo3'
            Title.Caption = 'œ«—ÊÌ ‘„«—Â 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Daroo4'
            Title.Caption = 'œ«—ÊÌ ‘„«—Â 4'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Daroo5'
            Title.Caption = 'œ«—ÊÌ ‘„«—Â 5'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimdig1'
            Title.Caption = '»Ì„«—ÌÂ«Ì œÌê—'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimdig2'
            Title.Caption = '»Ì„«—Ì œÌê— 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimdig3'
            Title.Caption = '»Ì„«—Ì œÌê—3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimdig4'
            Title.Caption = '»Ì„«—Ì œÌê—4'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Bimdig5'
            Title.Caption = '»Ì„«—Ì œÌê— 5'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tavana1'
            Title.Caption = ' Ê«‰«ÌÌ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tavana2'
            Title.Caption = ' Ê«‰«ÌÌ 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tavana3'
            Title.Caption = ' Ê«‰«ÌÌ3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tavana4'
            Title.Caption = ' Ê«‰«ÌÌ4'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Tavana5'
            Title.Caption = ' Ê«‰«ÌÌ5'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pmak1'
            Title.Caption = 'œ—Ì«›  ⁄÷Ê »—«Ì ÅÌÊ‰œ »«— 1'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pmak2'
            Title.Caption = 'œ—Ì«›  ⁄÷Ê »—«Ì ÅÌÊ‰œ »«— 2'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'Pmak3'
            Title.Caption = 'œ—Ì«›  ⁄÷Ê »—«Ì ÅÌÊ‰œ »«— 3'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'ReservedN'
            Title.Caption = '—“—Ê ⁄œœÌ'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'ReservedA'
            Title.Caption = 'ﬂœ Å” Ì'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'SysDate'
            Title.Caption = ' «—ÌŒ ”Ì” „'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'SysTime'
            Title.Caption = '”«⁄  ”Ì” „'
            Visible = True
          end
          item
            Expanded = False
            FieldName = 'IfDead'
            Title.Caption = 'œ—’Ê—  ›Ê  true'
            Visible = True
          end>
      end
    end
    object TabSheet2: TTabSheet
      Caption = 'œÌœ‰ »Â ’Ê—  Ã⁄»Â «Ì'
      ImageIndex = 1
      object Image1: TImage
        Left = 0
        Top = 0
        Width = 319
        Height = 157
        Picture.Data = {
          0A544A504547496D61676583130000FFD8FFE000104A46494600010100000100
          010000FFDB0043000B08080A08070B0A090A0D0C0B0D111C12110F0F1122191A
          141C29242B2A282427272D3240372D303D302727384C393D43454849482B364F
          554E465440474845FFDB0043010C0D0D110F1121121221452E272E4545454545
          4545454545454545454545454545454545454545454545454545454545454545
          45454545454545454545454545FFC000110800C8019003012200021101031101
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
          E4E5E6E7E8E9EAF2F3F4F5F6F7F8F9FAFFDA000C03010002110311003F00EFA6
          80491E0565CD6AC09C0AB31C9360AE49E3AD5B18108247CDEF5B26E263B988B1
          8F3006E0679AD08ECE2C654EEA82484EE24F734E83744DC123356F54245B3628
          C990306B2EE904726056CEF62A4F419EB55AF615921DC832C3F5A98BD751B462
          B534D48E31D6A235B198D340A434B408294520A762818A054812845F5AB8B07C
          81A936348AC129DE5D5910FB52F978ED5371D8ABB282B564A0A6ECF6A2E1620D
          94E0B5308E9E23E0D1719084F6A9163CD3C27B548A71C0A570116DF72671CD48
          214C01DEA6539503B9A530F39A8B8EC46C163500722AA4806FE055E68B033551
          972C69A1323A9805DBC75A8F6F35220AA112C7F28E94FDB9A5E02818A14E7B54
          8C8CAF34D2B5362A36E0D08191918A613834F24D466A912287C52349918A6B54
          3CE6AAC2B8AC79A7A3E0D46410281C53116C1C8A08A891B14F2722A464729AAE
          C734F63926986AD12C6629A453CD309AA2400EF52646DE6A1DC4534927BD1601
          1CE58D36968C53105145154433A089C07191DAA4965F97728030790698623DB8
          A49B6244140E4F5AE33B45C249C918A93ECBDC536D941038E2AEAA95ED9A96EC
          34AE55F2D8A1539C5204288C48E00E957700F5A8A5030413814AE3B1CD5DBABC
          CCC9D0D5563534D812B81D013509AEA460C6D14B8A2988514A0F3494F45DCC07
          AD219A5A7DA861B9C673FA568C90A884FB73556D58A2ED53C0EB4C9CCA58F276
          FA562EED9A2D894E0B0C73C52F97B87145B46367279356554038A4D824523163
          B51E5E3B55E31E4D21887A51CC3B14BCBF414EDA47157044290C3D7145C2C532
          A4D2AA54E62C0C91428F6A7710880A9C8AB2083D6A1A703EB52C6891B0073549
          D793C5596626985334207A95B6D395715215A00E6AC9B00C9EB5220C50169C05
          48C422A371529A8D866840C858544454EC2A322AD10C888CD30AE2A6C5358715
          42213C9E69AC38A90A91CD35A98848CE38A909C0A622F352119140101A434E71
          834D2699231A9869CD4D22A8430D25388A4229886E29714500D02131494FEA29
          31EB4D08EB1A318E959D709B5CE2AECD73E5F404D576905C2E5471DEB8E373B1
          D85B4942FCAFC7A1ABBE663BF154162C1AB31A01CD2634C8E7BD58CE4024D655
          DDF492BB63853C62AF5F2053918E6B1E6EB5A412DC8936404FAD3188A73F4A8A
          B64663F77B52D3475A781400801A923628D91D6902914E0290CB9632E25F9C93
          E9564CC2494AFBD66818352A120E41E6A5A2AE6ADB30590A1AB7B076AC649183
          EECE4D68DB5D6E387E0FAD6524CB4CB4ABC535AA65C1E4523A8C5665D862AE45
          2B2E0D39481C54534873C74A621B2E318A83A1A79E49CD298F8AA44EE20A7AAE
          69157B548A31480615C500669E45348C500465326936D4B918A4C53B8584028E
          94B494C0434D34E34D34088C8A8D854C6984552132222908A9314D2299362265
          A8CAF353B1A61AA44880629AE7029C78A8A4E69898C3CD34D38F4A4AA10C229B
          8A929314C43314D22A4C52114C4444537BD3D85308A62173477A6E6941A04745
          74320FF1545A7BAB07438DC0F4A86DEFE158889776E1F8E6A92DC18AE84B1827
          073835CCA2ED63AAFADCE8BCBCF6A704C0E6ABC5A9C122039DB9EC7B54ED2A95
          CEEE3EB5934CD3432F53041DC1B83DAB28827AD5CBDBB12BFCABC0E2AA0E4F4A
          E88AB2317AB18E994A80A106B404591486DF3D8D5262B1440A914539E30ADC1A
          55A621CA3352797E8284FA558403AE2A58CAFB714E514F7C163834A05218F55A
          95460535454CA3350CA45986E0AA608CD4AAE58E49E2AB2AF1C54F1AD43B1499
          31191C54054935642E07AD33183D2A5329A220952A8E314EDA0F34BB68B85866
          DA5C60D3B1C534D0023531A9FD698C29888F1834B4628A621690D14C66A6214D
          349C53771C537AD310ECD21A4A426980669A4D35DC2F53481B70C8A7626E2373
          494A69A4D5086B1A8DA9E4E698DD6992C6518A5C515421B8A4A70A43400D2293
          14E3494C9184546454A6984531111A29C4536A8936A6D18A0CAB822AA9B6D870
          79AE9DD4118AA92DB0C93B4735C51A8FA9DAE1D8CCB7B349179247BD5B4D2D49
          C166DBDB06A5862EB81C55A518E293931A8AEA663686486C38CF6E2AB9D2658F
          3BB6F1E86B71E4D9818E4D3020C1F5273429C81C119715A11F78D4E96E833C03
          53BA914C0C57B1A776C563327D35BCD3B18107D6A1FECF9413800FD0D6AB365A
          9A582D5A9326C8CC16EC848618229E3A62A49A4DCE71DEA307D6A891AC9CD2A8
          A4CE4D3D450048A2A74151A2E6AC2C67D2A19487A0A9D462A25522A741CD432D
          1201E948569F8A4240A9286018A5E946E0698CD814C05269A6A20E4134A1CE69
          D89B8F2714DCD04E693AD0021A6934E3D2986A891A5CF6A61A56A61A62034670
          283487A5310BBB34D638A43F76A224F4A6909B11B926917E5A5C52633DAAC917
          7827148CC14542C30D4BB4B51615C7820D230A40A569D400CA29714869882986
          949A6934C40692834D269880D30D38D34D310D34D34F34D3548475CD31539EF4
          AB2F9B95C7346CF6A186DFBA39F5AF3F43BC608CEEE86A6E2352CDF954065917
          A1E3E950B12C72C493EF4ED715EC3A495A47C938A7894ECC5427814CDC79AAB1
          372479B6F38A8DAE491C557925CF151EEAA5115C9B7E698EF8534CDDEF48C723
          14EC22062734678A1850055923E2DA64018E066ACBA287C21CFD2AA05E6ADD93
          47BCAC8719E86A65DCA44D147D2AE21C0C638A7AC42A411806B16EE6895884AE
          7A50A483531514D2B8A4322999C2F150872472734FBA7DAB81D4D56527B0AB4B
          421BD4B0242A298D216A428C47BD339048A7606C766941A65397AD0225ED451D
          A909A43118D25048E950CEF84C03C9A69098E6A6639A237DEB8C74A762A84253
          4D292075A6E41E940869E950B75A98D31C5522591E69734DE949BAA840DC83C5
          47923A1A97834C65A62626F3DE80DEB46DA4C11408526909A0E29A4D30109A4A
          33499A648134D268269298809A6934134869801A69A5269A4D311DBE3148769A
          46C9F6A85D0F27BD79C8F418FD80939155A56457353231418619AA3719F35891
          D6AA2B52183BE78151B93B4F6A500D0E06C6CF4AD08291639A50D511393C51CD
          6962497751518CF7A78340C52B4DC629F45210DA7019A31C51D28197EDEF9D14
          230DC0700E6AD7DB171C839F6AC70D56EDB0CDCD44A2B72949969269064F247A
          1A569A4278E2A508074A368159DD1766542BB9C96249A798801D71523228C9E9
          545E47248DC4807AD5AD497A12BC8C0ED1C534726989D7E6E6A509F371D2993B
          8E029DC0A1B038EF49D690C713F29AAAB2E410E49F4AB0EBBA32338CD512A455
          4509B2C94EFD69A63DD51A48CBEE2A50FB8D02D18D542A7DA9C58D29E951B305
          38146E1B08C09A403069DBB8A6EECF6A62149A63134A69A698867D698C3078E9
          5277A461544883A52122824A8A84939A6909BB0FDC290B0F5A61A4269D89B8A4
          8A69228CD2135420A4A4A2800269A4D291494C421A4A534D34C02928345311D8
          E68CE3D6976D2EDAF38F446E734C9620EBD39A976D21145C4D154C1B474AAF30
          D9907A5691E9CD53B888672DFC5551643463951BFDA90E3B54B3C651CFA76350
          118ADD198E0D52AA12338A823C6E5C8EFCD6F0B7468D4A0F971532958A4AE64E
          08A69E2B4CDA839ACEB88DA3639181427706AC33751BAA2DD4B9AAB124A0D4D0
          B94606AB2F5A99693045F6BA723E4181EF42CB201C927EB50C6320F6A7B376A8
          B17762B967392691973D690352EECF5A041F4152464AAF4A68C53C7340D00C93
          934A052E30683C0A4047293F745567041C1AB59C9E698406CE0F354896AE565F
          7A957834BE5F34A708B934EE2B586BBE06071511A479379E0600A407D69A426C
          9474A4200A518C715149205C8A1031AD2E18E0534CAD8A889A4CD69633E664DE
          67193D698D213ED5193484D1615C7124F5A69A4CD2555842D21A4CD213400B9A
          4A334940013499A29298833499A2929882929692800A28A2981D6FDAA31D5C53
          7ED917F7C5646EA50735C9ECD1D1ED99A86F901239349F6F4F4359C10F738A0E
          D07AE68E488BDA48D45BB858677E0FA1155E697791ED5510FCDC54991DE972A4
          CB8C9C96A2C8BE64640EB54B6F3835757AD39E256E71CD34EC3B147C9206455A
          B796755C86242F6A438CE3B53E2F949DA719E0D0DDC11756F62F2F3CE49E98E9
          55AF65592220007D3DAA190856C11519C76EF52A293B8DC9903C1840EBD33835
          185C55923DA829B874AD6E410A8E6ACA47C669AB181DAAC28E2A5B1A0518A5C6
          4D14AA2A46284CD38C4476A91178A936D2B8EC575535201834E2B498C503034D
          3D282DCD358D02108AAD212AE7B54EE4AA9C5526259B24E4D5C511264BE69C75
          34D273498E2936E3BFE15448A319E69CCA38C0A889F9CD4AA7E5249E280435D8
          A21C1E9558B12726A59A450A557927AD57AA8A224C526928A4CD5922D2668A4A
          00290D1494082929690D0014945140094869692A841494521A0028A28A601451
          450068EEA375328CD63618FCD2E6A3CD19A2C32DDB0DDBCFA014BFC478350413
          98640E0671D47AD5C691667322838359C93B9AC1AB58441ED521F4A6A73CD3D4
          679A8342065DADC8E29CA9B8E474AB1B438C1A6A0119C13C5171D88E4837608F
          5A27B33147BBAD5B78729B978EF55DA76906D6391426C1A290048CD2F4AD28ED
          542FAA9A867B5C1E3A53E642E56550C29C1B3482120E0D48B15310A98EF5328C
          F6E942459A90ED5040EB52D94902D3C9A628A5348604D31CF147734D6E053403
          01E69C69B8A42C7A6334C911C6E07155E48C8356090073C0F7AAF2DD228F94EE
          354AFD0976EA2018A520918A5491650768208EC691A548C618F3E94C422A019C
          8A64EC15368EA6A17B872C70C71DAA2249E49CD5A890E5D85A334DCD1566629A
          4A3349400A4D266928CD0019A33499A4A005CD251484D3016928CD25020A4A33
          466980525145300A28A2800A28A2802DE68DD4CCD19A818FCD19A666973400FC
          D59B49BFE59374278FAD53CD286C107D0D26AE8A4ECEE6C018E29EA38C549018
          EF13CC8C63B11E86831ED622B96FD0EAB7500B51BAF19AB8B1E53355E752178A
          49EA36B419E63C88549AAAD95241A9A2C83CD492441874E6AB62772B2B329C82
          78AB90CBBC60F26A3589475A7AC4A39048FA52761AB8F28ADC8A36AAF2680CAC
          4F6341419A4313771F28340400E7BD380029091DA8013A534E48A755492FE242
          CA324838E05524DEC4B696E58A69E6B3A7BE32A8099419E4E7AD356FA50B8C83
          EE6AD4190EA2345885072702AA4B78A87E41BBD79AA92CCF2FDF39C7A54556A1
          DC8753B12CD3B4C416E00E80547499A4CD68958CDBB8E0C41C8241A198B1C924
          9A6E69334085CD19A4CD19A005CD252668A602E68CD252668017349499146EA2
          C02D26693752668B087669334DCD14C05CD2668A2800A28A2980514514005145
          1400514514012E690B530B6692A6C03F75286A8E8A760260697350669C1A9586
          5FB1BE6B39770CB21E1973D6B6A0BA86F9898B2197AA9EB5CC06A7472B46E1A3
          62AC3A106B29D352D7A9A42A38E9D0EC11768A82E871F5AC51ADDD05C1D87DF6
          D4BA64EF71712895CB12323358FB371D59BFB48CB445D087AE38A7E2A729F262
          98100A9B9761B818A69E952360039381EA6A3604502187AD2E0919A700319346
          46320F1EB4C430669DF7464D364916242EC4002B1EE750927185CA2F700F5AA8
          C5C899494475DDF34E76A65507BF5AA99A6E6937574A496C7336DEE3F3466A32
          D485A9D844B9A4DD51668CD3B012EE149BEA3A28B087EFA37D328A2C03B751BA
          9B45160177519A4A280173499A28A60145145001451450014514500145145001
          451450014514500145145001451450014514500145145001451450014668A280
          177539646460CA4823A1068A29580B4DAADD3A0532118EE060D20D4AE87FCB66
          3F5A28A9E58F62B9A5DC64B7934C5B7B9C37040E0558B7D51E25D920322F624F
          228A28714F40E669DC6DD6A2D709B15762E79E7AD54DE718C9C7A668A28492D8
          1C9BDC42E4F524FD4D3734515561099A28A298828A28A0028A28A0028A28A002
          8A28A0028A28A0028A28A0028A28A0028A28A0028A28A0028A28A0028A28A002
          8A28A0028A28A0028A28A0028A28A00FFFD9}
      end
      object Label1: TLabel
        Left = 604
        Top = 7
        Width = 101
        Height = 19
        Caption = ' «—ÌŒ  ‘ﬂÌ· Å—Ê‰œÂ'
        Transparent = True
      end
      object Label2: TLabel
        Left = 604
        Top = 32
        Width = 70
        Height = 19
        Caption = '‘„«—Â Å—Ê‰œÂ'
        Transparent = True
      end
      object Label4: TLabel
        Left = 604
        Top = 56
        Width = 96
        Height = 19
        Caption = '‰«„ Œ«‰Ê«œêÌ »Ì„«—'
        Transparent = True
      end
      object Label3: TLabel
        Left = 604
        Top = 81
        Width = 45
        Height = 19
        Caption = '‰«„ »Ì„«—'
        Transparent = True
      end
      object Label8: TLabel
        Left = 604
        Top = 105
        Width = 35
        Height = 19
        Caption = '‰«„ Åœ—'
        Transparent = True
      end
      object Label7: TLabel
        Left = 604
        Top = 128
        Width = 88
        Height = 19
        Caption = '‘„«—Â ‘‰«”‰«„Â'
        Transparent = True
      end
      object Label6: TLabel
        Left = 604
        Top = 153
        Width = 36
        Height = 19
        Caption = 'ﬂœ „·Ì'
        Transparent = True
      end
      object Label5: TLabel
        Left = 604
        Top = 177
        Width = 53
        Height = 19
        Caption = ' «—ÌŒ  Ê·œ'
        Transparent = True
      end
      object Label16: TLabel
        Left = 604
        Top = 202
        Width = 47
        Height = 19
        Caption = '„Õ·  Ê·œ'
        Transparent = True
      end
      object Label15: TLabel
        Left = 604
        Top = 226
        Width = 25
        Height = 19
        Caption = '„·Ì '
        Transparent = True
      end
      object Label14: TLabel
        Left = 604
        Top = 251
        Width = 68
        Height = 19
        Caption = ' ⁄œ«œ ›—“‰œ«‰'
        Transparent = True
      end
      object Label20: TLabel
        Left = 604
        Top = 278
        Width = 105
        Height = 19
        Caption = ' ⁄œ«œ «›—«œ  Õ   ﬂ›·'
        Transparent = True
      end
      object Label54: TLabel
        Left = 324
        Top = 88
        Width = 52
        Height = 19
        Caption = ' ·›‰ „‰“·'
        Transparent = True
      end
      object Label25: TLabel
        Left = 324
        Top = 11
        Width = 110
        Height = 19
        Caption = '‘€· Õ«· Õ«Ÿ— »Ì„«—'
        Transparent = True
      end
      object Label76: TLabel
        Left = 324
        Top = 36
        Width = 81
        Height = 19
        Caption = '‘€· ﬁ»·Ì »Ì„«—'
        Transparent = True
      end
      object Label85: TLabel
        Left = 324
        Top = 62
        Width = 43
        Height = 19
        Caption = 'ﬂœ Å” Ì'
        Transparent = True
      end
      object Label55: TLabel
        Left = 324
        Top = 113
        Width = 71
        Height = 19
        Caption = ' ·›‰ „Õ· ﬂ«—'
        Transparent = True
      end
      object Label13: TLabel
        Left = 324
        Top = 145
        Width = 99
        Height = 19
        Caption = ' «—ÌŒ ‘—Ê⁄ œÌ«·Ì“'
        Transparent = True
      end
      object Label12: TLabel
        Left = 324
        Top = 172
        Width = 55
        Height = 19
        Caption = '„Õ· œÌ«·Ì“'
        Transparent = True
      end
      object Label11: TLabel
        Left = 324
        Top = 197
        Width = 57
        Height = 19
        Caption = ' «—ÌŒ ÅÌÊ‰œ'
        Transparent = True
      end
      object Label18: TLabel
        Left = 324
        Top = 223
        Width = 51
        Height = 19
        Caption = '„Õ· ÅÌÊ‰œ'
        Transparent = True
      end
      object Label21: TLabel
        Left = 324
        Top = 250
        Width = 76
        Height = 19
        Caption = 'Å” “œêÌ ﬂ·ÌÂ'
        Transparent = True
      end
      object Label23: TLabel
        Left = 131
        Top = 279
        Width = 54
        Height = 19
        Caption = 'ê—ÊÂ ŒÊ‰'
        Transparent = True
      end
      object Label26: TLabel
        Left = 131
        Top = 303
        Width = 61
        Height = 19
        Caption = '‰Ê⁄ »Ì„«—Ì'
        Transparent = True
      end
      object Label38: TLabel
        Left = 131
        Top = 332
        Width = 64
        Height = 19
        Caption = '⁄·  »Ì„«—Ì'
        Transparent = True
      end
      object Label77: TLabel
        Left = 325
        Top = 279
        Width = 53
        Height = 19
        Caption = '‰Ê⁄ œÌ«·Ì“'
        Transparent = True
      end
      object Label78: TLabel
        Left = 325
        Top = 305
        Width = 81
        Height = 19
        Caption = '»Ì„«—ÌÂ«Ì œÌê—'
        Transparent = True
      end
      object Label79: TLabel
        Left = 325
        Top = 330
        Width = 120
        Height = 19
        Caption = 'œ«—ÊÂ«Ì „’—›Ì »Ì„«—'
        Transparent = True
      end
      object Label80: TLabel
        Left = 325
        Top = 356
        Width = 101
        Height = 19
        Caption = ' Ê«‰«ÌÌ Â«Ì Ã”„Ì'
        Transparent = True
      end
      object DBEdit1: TDBEdit
        Left = 455
        Top = 5
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Ttp'
        DataSource = Form1.DataSource1
        TabOrder = 0
      end
      object DBEdit2: TDBEdit
        Left = 455
        Top = 30
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Sp'
        DataSource = Form1.DataSource1
        TabOrder = 1
      end
      object DBEdit3: TDBEdit
        Left = 455
        Top = 53
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Ln'
        DataSource = Form1.DataSource1
        TabOrder = 2
      end
      object DBEdit4: TDBEdit
        Left = 455
        Top = 78
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Fn'
        DataSource = Form1.DataSource1
        TabOrder = 3
      end
      object DBEdit5: TDBEdit
        Left = 455
        Top = 102
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Fath'
        DataSource = Form1.DataSource1
        TabOrder = 4
      end
      object DBEdit6: TDBEdit
        Left = 455
        Top = 127
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Ssn'
        DataSource = Form1.DataSource1
        TabOrder = 5
      end
      object DBEdit7: TDBEdit
        Left = 455
        Top = 150
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Nid'
        DataSource = Form1.DataSource1
        TabOrder = 6
      end
      object DBEdit8: TDBEdit
        Left = 455
        Top = 175
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Dob'
        DataSource = Form1.DataSource1
        TabOrder = 7
      end
      object DBEdit9: TDBEdit
        Left = 455
        Top = 199
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Pob'
        DataSource = Form1.DataSource1
        TabOrder = 8
      end
      object DBEdit10: TDBEdit
        Left = 455
        Top = 223
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Nat'
        DataSource = Form1.DataSource1
        TabOrder = 9
      end
      object DBEdit11: TDBEdit
        Left = 455
        Top = 247
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Child'
        DataSource = Form1.DataSource1
        TabOrder = 10
      end
      object DBEdit20: TDBEdit
        Left = 455
        Top = 273
        Width = 148
        Height = 27
        Color = clWhite
        DataField = 'Tat'
        DataSource = Form1.DataSource1
        TabOrder = 11
      end
      object DBEdit21: TDBEdit
        Left = 195
        Top = 82
        Width = 124
        Height = 27
        Color = clWhite
        DataField = 'BimTel1'
        DataSource = Form1.DataSource1
        TabOrder = 12
      end
      object DBEdit22: TDBEdit
        Left = 195
        Top = 5
        Width = 124
        Height = 27
        Color = clWhite
        DataField = 'BimSho1'
        DataSource = Form1.DataSource1
        TabOrder = 13
      end
      object DBEdit33: TDBEdit
        Left = 195
        Top = 31
        Width = 124
        Height = 27
        Color = clWhite
        DataField = 'BimSho2'
        DataSource = Form1.DataSource1
        TabOrder = 14
      end
      object DBEdit48: TDBEdit
        Left = 195
        Top = 57
        Width = 124
        Height = 27
        Color = clWhite
        DataField = 'ReservedA'
        DataSource = Form1.DataSource1
        TabOrder = 15
      end
      object DBEdit47: TDBEdit
        Left = 195
        Top = 108
        Width = 124
        Height = 27
        Color = clWhite
        DataField = 'BimTel2'
        DataSource = Form1.DataSource1
        TabOrder = 16
      end
      object DBEdit12: TDBEdit
        Left = 131
        Top = 141
        Width = 189
        Height = 27
        Color = clWhite
        DataField = 'Tsd1'
        DataSource = Form1.DataSource1
        TabOrder = 17
      end
      object DBEdit13: TDBEdit
        Left = 131
        Top = 167
        Width = 189
        Height = 27
        Color = clWhite
        DataField = 'Pod1'
        DataSource = Form1.DataSource1
        TabOrder = 18
      end
      object DBEdit14: TDBEdit
        Left = 131
        Top = 194
        Width = 189
        Height = 27
        Color = clWhite
        DataField = 'Tp1'
        DataSource = Form1.DataSource1
        TabOrder = 19
      end
      object DBEdit15: TDBEdit
        Left = 131
        Top = 220
        Width = 189
        Height = 27
        Color = clWhite
        DataField = 'Mp1'
        DataSource = Form1.DataSource1
        TabOrder = 20
      end
      object DBEdit16: TDBEdit
        Left = 131
        Top = 246
        Width = 189
        Height = 27
        Color = clWhite
        DataField = 'Pzk1'
        DataSource = Form1.DataSource1
        TabOrder = 21
      end
      object DBComboBox3: TDBComboBox
        Left = 11
        Top = 277
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'Bg'
        DataSource = Form1.DataSource2
        ItemHeight = 19
        Items.Strings = (
          'A+'
          'A-'
          'B+'
          'B-'
          'AB+'
          'AB-'
          'O+'
          'O-')
        TabOrder = 22
      end
      object DBComboBox5: TDBComboBox
        Left = 11
        Top = 302
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'nb'
        DataSource = Form1.DataSource2
        ItemHeight = 19
        Items.Strings = (
          'œÌ«·Ì“Ì'
          'ÅÌÊ‰œÌ'
          '„ ›—ﬁÂ')
        TabOrder = 23
      end
      object DBComboBox6: TDBComboBox
        Left = 11
        Top = 328
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'rea'
        DataSource = Form1.DataSource2
        ItemHeight = 19
        Items.Strings = (
          'œÌ«» '
          '«—ÀÌ'
          '·ÊÅÊ”'
          'ê·Ê„—Ê‰›—Ì '
          '›‘«—ŒÊ‰ »«·«'
          'Å” “œêÌ «œ—«—'
          '”‰ê „Ã«—Ì «œ—«—Ì'
          '⁄›Ê‰  „Ã«—Ì «œ—«—Ì')
        TabOrder = 24
      end
      object DBComboBox7: TDBComboBox
        Left = 204
        Top = 275
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'DiaType'
        DataSource = Form1.DataSource1
        ItemHeight = 19
        Items.Strings = (
          '’›«ﬁÌ'
          'œ” ê«Â')
        TabOrder = 25
      end
      object DBComboBox8: TDBComboBox
        Left = 204
        Top = 301
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'Bimdig1'
        DataSource = Form1.DataSource1
        ItemHeight = 19
        Items.Strings = (
          '‰«»Ì‰«'
          '‰«‘‰Ê«'
          '„⁄·Ê·')
        TabOrder = 26
      end
      object DBComboBox9: TDBComboBox
        Left = 204
        Top = 327
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'Daroo1'
        DataSource = Form1.DataSource2
        ItemHeight = 19
        Items.Strings = (
          '”«‰œÌ„Ê‰'
          '”·›Å '
          'Å—«œ„Ì· ”Ê·Ê‰'
          '„ Ì· Å—Ìœ“Ê·Ê‰')
        TabOrder = 27
      end
      object DBComboBox10: TDBComboBox
        Left = 204
        Top = 352
        Width = 117
        Height = 27
        Color = clWhite
        DataField = 'Tavana1'
        DataSource = Form1.DataSource2
        ItemHeight = 19
        Items.Strings = (
          '›⁄«·'
          '”»ﬂ'
          '«“ ﬂ«— «› «œÂ')
        TabOrder = 28
      end
      object DBRadioGroup7: TDBRadioGroup
        Left = 28
        Top = 165
        Width = 85
        Height = 95
        BiDiMode = bdRightToLeft
        Caption = 'Ê÷⁄Ì  „”ﬂ‰'
        Color = 16646143
        DataField = 'Vma'
        DataSource = Form1.DataSource2
        Items.Strings = (
          '‘Œ’Ì'
          '«Ã«—Â «Ì'
          '”«“„«‰Ì'
          '—Â‰Ì')
        ParentBiDiMode = False
        ParentColor = False
        TabOrder = 29
      end
      object DBRadioGroup2: TDBRadioGroup
        Left = 11
        Top = 361
        Width = 85
        Height = 95
        BiDiMode = bdRightToLeft
        Caption = 'Ê÷⁄Ì   «Â·'
        Color = 16646143
        DataField = 'Marr'
        DataSource = Form1.DataSource2
        Items.Strings = (
          '„Ã—œ'
          '„ «Â·'
          '„ÿ·ﬁÂ'
          '»ÌÊÂ')
        ParentBiDiMode = False
        ParentColor = False
        TabOrder = 30
      end
      object DBRadioGroup4: TDBRadioGroup
        Left = 178
        Top = 396
        Width = 74
        Height = 59
        BiDiMode = bdRightToLeft
        Caption = '„œœÃÊ'
        Color = 16646143
        DataField = 'Mdd'
        DataSource = Form1.DataSource2
        Items.Strings = (
          '”—Å—” '
          ' Õ   ﬂ›·')
        ParentBiDiMode = False
        ParentColor = False
        TabOrder = 31
      end
      object DBRadioGroup1: TDBRadioGroup
        Left = 100
        Top = 396
        Width = 75
        Height = 60
        BiDiMode = bdRightToLeft
        Caption = 'Ã‰”Ì '
        Color = 16646143
        DataField = 'Sex'
        DataSource = Form1.DataSource1
        Items.Strings = (
          '„—œ'
          '“‰')
        ParentBiDiMode = False
        ParentColor = False
        TabOrder = 32
      end
      object DBRadioGroup3: TDBRadioGroup
        Left = 454
        Top = 303
        Width = 189
        Height = 153
        BiDiMode = bdRightToLeft
        Caption = ' Õ’Ì·« '
        Color = 16646143
        DataField = 'Tahs'
        DataSource = Form1.DataSource1
        Items.Strings = (
          '»Ì ”Ê«œ'
          '“Ì— œÌÅ·„'
          'œÌÅ·„'
          'ﬂ«—œ«‰Ì (›Êﬁ œÌÅ·„)'
          'ﬂ«—‘‰«”Ì (·Ì”«‰”)'
          'ﬂ«—‘‰«”Ì «—‘œ (›Êﬁ ·Ì”«‰”)'
          'œﬂ —«'
          'ÕÊ“ÊÌ')
        ParentBiDiMode = False
        ParentColor = False
        TabOrder = 33
      end
    end
  end
end
