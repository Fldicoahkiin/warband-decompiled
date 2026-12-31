// FUN_10080f550  macOS 0x10080f550

ulong FUN_10080f550(long *param_1,char param_2,int param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = (int)param_1[1] + -1;
  if (param_4 < iVar2) {
    iVar2 = param_4;
  }
  if (param_3 < iVar2) {
    uVar1 = (ulong)param_3;
    do {
      if (*(char *)(*param_1 + uVar1) == param_2) {
        return uVar1 & 0xffffffff;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < iVar2);
  }
  return 0xffffffff;
}

