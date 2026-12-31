// Party_window::move_member_between_parties(int, int, int, int&, int&)  Windows 0x5b11b0

void FUN_005b11b0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 uint *param_6,undefined4 *param_7)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  char cVar11;
  uint auStack_38 [8];
  undefined1 auStack_18 [24];
  
  iVar6 = DAT_008b82a0;
  cVar11 = (char)param_1;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_1);
  iVar4 = DAT_008b82a0;
  iVar8 = param_4 * 0x20;
  puVar9 = (uint *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                            (uVar3 & 0xf) * 0x5d28) + iVar8);
  puVar10 = auStack_38;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_1);
  uVar3 = (uint)(0 < *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                       0x244 + (uVar3 & 0xf) * 0x5d28) + 0xc + iVar8));
  *param_6 = uVar3;
  iVar6 = DAT_008b82a0;
  if (uVar3 != 0) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_1);
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                             (uVar3 & 0xf) * 0x5d28) + 0xc + iVar8);
    *piVar1 = *piVar1 + -1;
  }
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_1);
  iVar4 = DAT_008b82a0;
  bVar2 = 0 < *(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244
                               + (uVar3 & 0xf) * 0x5d28) + 0x10 + iVar8);
  if (bVar2) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_1);
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                             (uVar3 & 0xf) * 0x5d28) + 0x10 + iVar8);
    *piVar1 = *piVar1 + -1;
  }
  *param_7 = 0;
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_1);
  piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                           (uVar3 & 0xf) * 0x5d28) + iVar8);
  *piVar1 = *piVar1 + -1;
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_1);
  if (*(int *)(iVar8 + *(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244
                               + (uVar3 & 0xf) * 0x5d28)) < 1) {
    *param_7 = 1;
    if (param_1 == *(uint *)(DAT_008b82a0 + 0x6cc)) {
      iVar6 = DAT_008b82a0 + 0x16254;
    }
    else {
      iVar6 = 0;
    }
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    FUN_004a1f70(param_1);
    FUN_0054ec30(auStack_18,param_4,iVar6);
  }
  cVar11 = (char)param_5;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  FUN_004a1f70(param_5);
  iVar4 = FUN_00543580(auStack_38[1],auStack_38[2],1);
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_5);
  iVar7 = DAT_008b82a0;
  if (iVar4 == *(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x250 +
                       (uVar3 & 0xf) * 0x5d28)) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    iVar6 = DAT_008b82a0;
    iVar7 = *(int *)(*(int *)(*(int *)(iVar7 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x250 +
                    (uVar3 & 0xf) * 0x5d28) + 1;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    iVar6 = *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4);
    iVar8 = iVar7;
    if (iVar7 < 0x21) {
      iVar8 = 0x20;
    }
    FUN_0054dd20(iVar8);
    *(int *)((uVar3 & 0xf) * 0x5d28 + iVar6 + 0x250) = iVar7;
    iVar6 = DAT_008b82a0;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    iVar7 = iVar4 * 0x20;
    puVar5 = (undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                      (uVar3 & 0xf) * 0x5d28) + iVar7);
    *puVar5 = 0;
    puVar5[1] = 0xffffffff;
    puVar5[6] = 0;
    puVar5[2] = 0;
    puVar5[5] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    iVar6 = DAT_008b82a0;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    *(uint *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                      (uVar3 & 0xf) * 0x5d28) + 4 + iVar7) = auStack_38[1];
    iVar6 = DAT_008b82a0;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    *(uint *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                      (uVar3 & 0xf) * 0x5d28) + 8 + iVar7) = auStack_38[2];
  }
  if ((param_5 == *(uint *)(DAT_008b82a0 + 0x6cc)) && (iVar4 < 0x20)) {
    iVar6 = FUN_004a6120(param_5);
    iVar7 = iVar4 * 0x20;
    if (*(int *)(*(int *)(iVar6 + 0x244) + iVar7) < 0x20) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      uVar3 = DAT_0085f3a0 >> 0x10;
      iVar6 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
      *(uint *)(DAT_008b82a0 + 0x16254 + (*(int *)(*(int *)(iVar6 + 0x244) + iVar7) + iVar7) * 4) =
           uVar3 & 0x7fff;
    }
  }
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_5);
  iVar4 = iVar4 * 0x20;
  piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                           (uVar3 & 0xf) * 0x5d28) + iVar4);
  *piVar1 = *piVar1 + 1;
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_5);
  piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                           (uVar3 & 0xf) * 0x5d28) + 0xc + iVar4);
  *piVar1 = *piVar1 + (1 - *param_6);
  iVar6 = DAT_008b82a0;
  if (bVar2) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    uVar3 = FUN_004a1f70(param_5);
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                             (uVar3 & 0xf) * 0x5d28) + 0x10 + iVar4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
    FUN_00455da0("Hash vector failed at index %d",cVar11);
  }
  uVar3 = FUN_004a1f70(param_5);
  iVar6 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  iVar4 = 1;
  if (1 < *(int *)(iVar6 + 0x250)) {
    do {
      FUN_005434f0(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar6 + 0x250));
  }
  *(undefined1 *)(iVar6 + 0x260) = 1;
  if ((auStack_38[2] & 1) == 0) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",cVar11);
    }
    FUN_004a1f70(param_5);
    FUN_00559ec0(0x10);
  }
  return;
}

