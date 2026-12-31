// FUN_00514480  Windows 0x514480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00514480(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((_DAT_008b7ff8 & 1) == 0) {
    _DAT_008b7ff8 = _DAT_008b7ff8 | 1;
    FUN_004146c0((undefined4 *)&DAT_008b7fb8);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar1 = *(int *)(param_2 + iVar3 * 4);
      iVar2 = *(int *)(iVar1 + 0x134);
      if (((*(uint *)(*(int *)(iVar2 + 0x14c) + 0xa0) >> 7 & 1) != 0) &&
         ((*(uint *)(iVar2 + 0xa4) & 0x700) != 0x300)) {
        FUN_005130b0(iVar1,&DAT_008b7fb8,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return;
}

