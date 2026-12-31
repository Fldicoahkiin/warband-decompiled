// FUN_005a8460  Windows 0x5a8460

void __fastcall FUN_005a8460(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_008b829c;
  FUN_00450ca0(0);
  if (((DAT_00dd8048 == 0) && ((*(uint *)(iVar1 + 0xc5c0) & 0x10000) != 0)) && (DAT_008b82a0 != 0))
  {
    FUN_0059fb80();
  }
  FUN_0057f4c0();
  if (((*(char *)(param_1 + 0x2c8) != '\0') && ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) == 0)) ||
     ((-1 < *(int *)(param_1 + 0x154) &&
      ((*(byte *)(*(int *)(param_1 + 0x154) * 0x1d8 + 0x120 + DAT_008b8594) & 0x10) != 0)))) {
    FUN_005a4cc0();
  }
  return;
}

