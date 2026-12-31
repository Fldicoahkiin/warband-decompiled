// FUN_00474f90  Windows 0x474f90

uint __fastcall FUN_00474f90(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < *param_1) {
    do {
      if (*(int *)(*(int *)(param_1[7] + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x2108) != 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *param_1);
  }
  return uVar1;
}

