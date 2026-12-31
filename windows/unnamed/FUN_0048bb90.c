// FUN_0048bb90  Windows 0x48bb90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048bb90(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  if (*(char *)(DAT_008b82a0 + 0x6fc) != '\0') {
    iVar1 = (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200 +
            *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4);
    FUN_004b5580(param_1);
    FUN_0049f2b0();
    fVar3 = (float10)FUN_00490da0(*(undefined4 *)(iVar1 + 0x5f54));
    if ((float10)0.0 < fVar3) {
      FUN_0049f2b0();
      FUN_00490da0(*(undefined4 *)(iVar1 + 0x5f54));
      uVar2 = FUN_00624870();
      _DAT_01d9a1c0 = 0;
      _DAT_01d9a1e0 = (&DAT_008b84c8)[DAT_01d9a1d8 * 2] - uVar2;
      _DAT_01d9a1e4 =
           ((&DAT_008b84cc)[DAT_01d9a1d8 * 2] - ((int)uVar2 >> 0x1f)) -
           (uint)((uint)(&DAT_008b84c8)[DAT_01d9a1d8 * 2] < uVar2);
    }
    *(undefined1 *)(DAT_008b82a0 + 0x6fc) = 0;
  }
  return;
}

