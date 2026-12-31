// FUN_004014e0  Windows 0x4014e0

void __thiscall FUN_004014e0(int param_1,char param_2)

{
  int iVar1;
  
  if ((DAT_00dd8048 == 0) || (DAT_0086bad0 != 0)) {
    iVar1 = DAT_0086bad0 + (uint)(param_2 != '\0') * 2 + -1;
    DAT_0086bad0 = iVar1;
    *(bool *)(param_1 + 0xb5) = iVar1 == 0;
    if ((param_2 != '\0') && (iVar1 == 1)) {
      if (*(char *)(param_1 + 0xbb) == '\0') {
        return;
      }
      FUN_0040e890(2);
      iVar1 = DAT_0086bad0;
    }
    if ((iVar1 == 0) && (*(char *)(param_1 + 0xbb) != '\0')) {
      FUN_0040e890(1);
    }
  }
  return;
}

