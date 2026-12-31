// FUN_0051b790  Windows 0x51b790

undefined4 __fastcall FUN_0051b790(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((param_1 == -0x28) || (param_1 == -0x2b)) || (param_1 == -0x2a)) {
    uVar1 = *(uint *)(DAT_008b82a0 + 0x1951c);
    if (-1 < (int)uVar1) {
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 0x254 +
                      (uVar1 & 0xf) * 0x298);
      if (*(int *)(iVar2 + 0xfc) - *(int *)(iVar2 + 0xf8) >> 2 != 0) {
        uVar3 = **(undefined4 **)(iVar2 + 0xf8);
      }
    }
  }
  else if ((param_1 == -0x32) || (param_1 == -0x33)) {
    return *(undefined4 *)(DAT_008b82a0 + 0x19528);
  }
  return uVar3;
}

