// FUN_005076b0  Windows 0x5076b0

void FUN_005076b0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_008b82a0;
  if (param_1 != 0xffffffff) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_1);
    }
    uVar1 = FUN_004a1f70(param_1);
    iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    iVar3 = 0;
    if (0 < *(int *)(iVar2 + 0x250)) {
      iVar4 = 0;
      do {
        *(undefined4 *)(*(int *)(iVar2 + 0x244) + 0xc + iVar4) = 0;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iVar3 < *(int *)(iVar2 + 0x250));
    }
  }
  return;
}

