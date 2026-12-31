// FUN_00659eb0  Windows 0x659eb0

void FUN_00659eb0(int param_1,undefined4 param_2)

{
  size_t sVar1;
  char *_Src;
  int iVar2;
  undefined4 *unaff_ESI;
  
  if ((unaff_ESI[2] & 0x3fffffff) == 0) {
    FUN_00645390();
  }
  unaff_ESI[1] = 1;
  *(undefined1 *)*unaff_ESI = 0;
  if (((0 < param_1) && (param_1 < 0x13)) || (param_1 == 0x1e)) {
    if ((param_1 == 1) || (param_1 - 0xcU < 7)) {
      iVar2 = FUN_00650280(&DAT_007c50e0);
      sVar1 = iVar2 + 1;
      if ((int)(unaff_ESI[2] & 0x3fffffff) < (int)sVar1) {
        FUN_00645390();
      }
      unaff_ESI[1] = sVar1;
      _memcpy((void *)*unaff_ESI,&DAT_007c50e0,sVar1);
    }
    iVar2 = FUN_00653ff0(param_1);
    FUN_00650670(*(undefined4 *)(iVar2 + 4));
    return;
  }
  if ((param_1 == 0x18) || (param_1 == 0x1f)) {
    iVar2 = FUN_00653ff0(param_2);
    _Src = *(char **)(iVar2 + 4);
    if ((_Src != (char *)0x0) && (*_Src != '\0')) {
      iVar2 = FUN_00650280(_Src);
      sVar1 = iVar2 + 1;
      if ((int)(unaff_ESI[2] & 0x3fffffff) < (int)sVar1) {
        FUN_00645390();
      }
      unaff_ESI[1] = sVar1;
      _memcpy((void *)*unaff_ESI,_Src,sVar1);
      return;
    }
    if ((unaff_ESI[2] & 0x3fffffff) == 0) {
      FUN_00645390();
    }
    unaff_ESI[1] = 1;
    *(undefined1 *)*unaff_ESI = 0;
  }
  return;
}

