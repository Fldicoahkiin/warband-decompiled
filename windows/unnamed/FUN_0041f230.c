// FUN_0041f230  Windows 0x41f230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0041f230(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x134) + 0x14c) + 0xa0);
  if ((uVar1 & 0x2000) == 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x134) + 0xa4);
    if ((uVar2 & 0x40000) != 0) {
      return 1;
    }
    if ((((uVar2 & 0x80000) != 0) &&
        (iVar3 = FUN_00417a40(), iVar4 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4),
        iVar3 = iVar4 >> 0x1f, iVar4 / 0x18 + iVar3 != iVar3)) &&
       (iVar3 = FUN_00417a40(),
       (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x18 <
       (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0x46) + _DAT_008613c8))) {
      return 1;
    }
  }
  return 0;
}

