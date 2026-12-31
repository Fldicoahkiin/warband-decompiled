// FUN_005b0fd0  Windows 0x5b0fd0

void __thiscall FUN_005b0fd0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  uVar4 = *(uint *)(DAT_008b82a0 + 0x6cc);
  iVar1 = *(int *)(DAT_008b82a0 + 0x6e0);
  if (param_2 != 0) {
    uVar4 = *(uint *)(param_1 + 0x10);
    if ((*(int *)(param_1 + 4) == 3) || (*(int *)(param_1 + 4) == 2)) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar1 = FUN_004a6120(uVar4);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x244) + 4);
    }
  }
  if (-1 < iVar1) {
    *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + iVar1 * 0xfc8) =
         *(undefined4 *)(param_1 + 0xc220 + param_2 * 4);
  }
  iVar1 = DAT_008b82a0;
  if (-1 < (int)uVar4) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
    }
    uVar2 = FUN_004a1f70(uVar4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
    iVar3 = *(int *)(param_1 + 0xc218 + param_2 * 4);
    if (iVar3 < 0x21) {
      iVar3 = 0x20;
    }
    FUN_0054dd20(iVar3);
    *(undefined4 *)((uVar2 & 0xf) * 0x5d28 + iVar1 + 0x250) =
         *(undefined4 *)(param_1 + 0xc218 + param_2 * 4);
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0xc218 + param_2 * 4)) {
      iVar3 = param_2 * 0x4000;
      param_2 = 0;
      puStack_4 = (undefined4 *)(iVar3 + 0x4218 + param_1);
      do {
        iVar3 = DAT_008b82a0;
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
        }
        uVar2 = FUN_004a1f70(uVar4);
        puVar6 = (undefined4 *)
                 (*(int *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x244 +
                          (uVar2 & 0xf) * 0x5d28) + param_2);
        param_2 = param_2 + 0x20;
        iVar1 = iVar1 + 1;
        puVar5 = puStack_4;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puStack_4 = puStack_4 + 8;
      } while (iVar1 < *(int *)(param_1 + 0xc218 + param_4 * 4));
      param_2 = param_4;
    }
  }
  if (param_2 == 0) {
    iVar1 = 0x16254;
    do {
      iVar3 = 0x20;
      do {
        *(undefined4 *)(iVar1 + DAT_008b82a0) = *(undefined4 *)(param_1 + -0xa01c + iVar1);
        iVar1 = iVar1 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    } while (iVar1 < 0x17254);
  }
  return;
}

