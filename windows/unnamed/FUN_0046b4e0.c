// FUN_0046b4e0  Windows 0x46b4e0

byte * FUN_0046b4e0(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  if (param_1 == (byte *)0x0) {
    __wassert(L"p",L"e:\\develop\\mbexp\\rgl\\../tinyxml/tinyxml.h",0x149);
  }
  if (param_4 == 1) {
    iVar2 = *(int *)(&DAT_007c60a0 + (uint)*param_1 * 4);
    *param_3 = iVar2;
    if ((iVar2 < 0) || (4 < iVar2)) {
      __wassert(L"*length >= 0 && *length < 5",L"e:\\develop\\mbexp\\rgl\\../tinyxml/tinyxml.h",
                0x14d);
    }
    if (*param_3 != 1) {
      if (*param_3 == 0) {
        return (byte *)0x0;
      }
      iVar2 = 0;
      if (*param_1 != 0) {
        pbVar1 = param_1;
        do {
          if (*param_3 <= iVar2) break;
          pbVar1[(int)param_2 - (int)param_1] = *pbVar1;
          pbVar1 = pbVar1 + 1;
          iVar2 = iVar2 + 1;
        } while (*pbVar1 != 0);
      }
      return param_1 + *param_3;
    }
  }
  else {
    *param_3 = 1;
  }
  if (*param_1 == 0x26) {
    pbVar1 = (byte *)FUN_0046a0d0(param_1,param_2,param_3,param_4);
    return pbVar1;
  }
  *param_2 = *param_1;
  return param_1 + 1;
}

