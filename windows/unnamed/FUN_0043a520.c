// FUN_0043a520  Windows 0x43a520

uint __fastcall FUN_0043a520(int param_1)

{
  uint uVar1;
  uint in_EAX;
  
  if (DAT_008b8270 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = *(uint *)(param_1 + 0x218);
  if ((((uVar1 & 0x10) == 0) || (*(int *)(param_1 + 0x220) < 0x20)) &&
     (((*(int *)(param_1 + 0x220) < 0x16 ||
       ((((uVar1 & 1) == 0 || ((uVar1 & 2) == 0)) || ((uVar1 & 4) == 0)))) ||
      (((uVar1 & 8) == 0 || ((uVar1 & 0x10) == 0)))))) {
    return 0;
  }
  return 1;
}

