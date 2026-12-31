// FUN_0051b810  Windows 0x51b810

undefined4 __fastcall FUN_0051b810(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == -0x28) {
    uVar1 = *(uint *)(DAT_008b82a0 + 0x1951c);
    if (-1 < (int)uVar1) {
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 0x254 +
                      (uVar1 & 0xf) * 0x298);
      if (*(int *)(iVar2 + 0x10c) - *(int *)(iVar2 + 0x108) >> 2 != 0) {
        return **(undefined4 **)(iVar2 + 0x108);
      }
    }
  }
  else if ((param_1 == -0x32) || (param_1 == -0x46)) {
    uVar3 = *(undefined4 *)(DAT_008b82a0 + 0x1952c);
  }
  return uVar3;
}

