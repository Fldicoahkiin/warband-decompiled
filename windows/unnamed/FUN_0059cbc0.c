// FUN_0059cbc0  Windows 0x59cbc0

void __thiscall FUN_0059cbc0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  char cVar9;
  undefined4 *local_4;
  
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
    *(undefined4 *)(param_1 + 0xc220 + param_2 * 4) =
         *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + iVar1 * 0xfc8);
  }
  iVar1 = DAT_008b82a0;
  cVar9 = (char)uVar4;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
    FUN_00455da0("Hash vector failed at index %d",cVar9);
  }
  uVar2 = FUN_004a1f70(uVar4);
  *(undefined4 *)(param_1 + 0xc228 + param_2 * 4) =
       *(undefined4 *)
        (*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x200 +
        (uVar2 & 0xf) * 0x5d28);
  iVar1 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
    FUN_00455da0("Hash vector failed at index %d",cVar9);
  }
  uVar2 = FUN_004a1f70(uVar4);
  *(undefined4 *)(param_1 + 0xc230 + param_2 * 4) =
       *(undefined4 *)
        (*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x204 +
        (uVar2 & 0xf) * 0x5d28);
  iVar1 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
    FUN_00455da0("Hash vector failed at index %d",cVar9);
  }
  uVar2 = FUN_004a1f70(uVar4);
  iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x250 +
                  (uVar2 & 0xf) * 0x5d28);
  iVar5 = 0;
  *(int *)(param_1 + 0xc218 + param_2 * 4) = iVar1;
  iVar8 = 0;
  if (0 < iVar1) {
    local_4 = (undefined4 *)(param_2 * 0x4000 + 0x4218 + param_1);
    do {
      iVar1 = DAT_008b82a0;
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
      }
      uVar2 = FUN_004a1f70(uVar4);
      *(undefined4 *)
       (*(int *)(*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x244 +
                (uVar2 & 0xf) * 0x5d28) + 0xc + iVar5) = 0;
      iVar1 = DAT_008b82a0;
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
      }
      uVar2 = FUN_004a1f70(uVar4);
      puVar6 = (undefined4 *)
               (*(int *)(*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x244 +
                        (uVar2 & 0xf) * 0x5d28) + iVar5);
      puVar7 = local_4;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + 0x20;
      local_4 = local_4 + 8;
    } while (iVar8 < *(int *)(param_2 + 0xc218 + param_4 * 4));
    param_1 = param_2;
    param_2 = param_4;
  }
  if (param_2 == 0) {
    iVar1 = 0x16254;
    do {
      iVar8 = 0x20;
      do {
        *(undefined4 *)(param_1 + -0xa01c + iVar1) = *(undefined4 *)(iVar1 + DAT_008b82a0);
        iVar1 = iVar1 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    } while (iVar1 < 0x17254);
  }
  return;
}

