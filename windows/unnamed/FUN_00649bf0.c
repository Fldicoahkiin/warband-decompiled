// FUN_00649bf0  Windows 0x649bf0

uint FUN_00649bf0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_EDI;
  
  uVar1 = *param_1;
  if ((int)uVar1 < *(int *)(unaff_EDI + 0x34)) {
    uVar1 = FUN_00650150(*(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x30) + uVar1 * 4) + 0x4c));
    if (uVar1 == 0) {
      return 1;
    }
  }
  uVar2 = 0;
  if (0 < *(int *)(unaff_EDI + 0x34)) {
    do {
      uVar1 = FUN_00650150(*(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x30) + uVar2 * 4) + 0x4c))
      ;
      if (uVar1 == 0) {
        *param_1 = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(unaff_EDI + 0x34));
  }
  return uVar1 & 0xffffff00;
}

