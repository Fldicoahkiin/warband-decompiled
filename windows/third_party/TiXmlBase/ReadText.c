// TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding)  Windows 0x46a590

byte * FUN_0046a590(byte *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  FUN_00466170(&DAT_007c0dd8,0);
  uVar4 = param_6;
  uVar3 = param_5;
  if (((char)param_3 == '\0') || (DAT_0085f770 == '\0')) {
    pbVar6 = param_1;
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    while (*pbVar6 != 0) {
      param_3._0_1_ = FUN_00469c30(pbVar6,param_4,uVar3,uVar4);
      if ((char)param_3 != '\0') goto LAB_0046a736;
      param_3._2_1_ = (char)param_3;
      param_3._1_1_ = (char)param_3;
      param_3._3_1_ = param_3._2_1_;
      pbVar6 = (byte *)FUN_0046b4e0(pbVar6,&param_3,&param_1,uVar4);
      FUN_00466220(&param_3,param_1);
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
  }
  else {
    param_3._0_1_ = '\0';
    pbVar6 = (byte *)FUN_00469ad0(param_1,param_6);
    while( true ) {
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (*pbVar6 == 0) break;
      cVar5 = FUN_00469c30(pbVar6,param_4,param_5,uVar4);
      if (cVar5 != '\0') goto LAB_0046a736;
      bVar2 = *pbVar6;
      if ((((bVar2 == 0xd) || (bVar2 == 10)) || (iVar7 = _isspace((uint)bVar2), iVar7 != 0)) ||
         ((bVar2 == 10 || (bVar2 == 0xd)))) {
        pbVar6 = pbVar6 + 1;
        param_3._0_1_ = '\x01';
      }
      else {
        if ((char)param_3 != '\0') {
          param_3._0_1_ = 0x20;
          FUN_00466220(&param_3,1);
          param_3._0_1_ = '\0';
        }
        local_8 = 0;
        local_7 = 0;
        local_6 = 0;
        local_5 = 0;
        pbVar6 = (byte *)FUN_0046b4e0(pbVar6,&local_8,&local_4,uVar4);
        if (local_4 == 1) {
          param_1 = (byte *)CONCAT31(param_1._1_3_,local_8);
          FUN_00466220(&param_1,1);
        }
        else {
          FUN_00466220(&local_8,local_4);
        }
      }
    }
  }
LAB_0046a74d:
  if ((pbVar6 == (byte *)0x0) || (*pbVar6 == 0)) {
    return (byte *)0x0;
  }
  return pbVar6;
LAB_0046a736:
  if (*pbVar6 != 0) {
    pcVar1 = param_4 + 1;
    do {
      cVar5 = *param_4;
      param_4 = param_4 + 1;
    } while (cVar5 != '\0');
    pbVar6 = pbVar6 + ((int)param_4 - (int)pcVar1);
  }
  goto LAB_0046a74d;
}

