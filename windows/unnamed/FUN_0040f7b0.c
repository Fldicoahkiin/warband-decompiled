// FUN_0040f7b0  Windows 0x40f7b0

uint __fastcall FUN_0040f7b0(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < *param_1) {
    do {
      if (*(int *)(*(int *)(param_1[7] + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x6200) != 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *param_1);
  }
  return uVar1;
}

