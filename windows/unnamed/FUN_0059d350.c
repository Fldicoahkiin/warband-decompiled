// FUN_0059d350  Windows 0x59d350

void __thiscall FUN_0059d350(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_18 [6];
  
  iVar3 = DAT_008b82a0;
  iVar5 = *(int *)(param_1 + 0x21f8 +
                  ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200 +
                  *(int *)(param_1 + 0x4214)) * 4);
  uVar2 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(int *)(param_1 + 0x420c) != 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
  }
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  param_4 = param_4 + iVar5;
  puVar6 = (undefined4 *)(param_4 * 0x20 + *(int *)(iVar3 + 0x244));
  puVar7 = puVar6;
  puVar8 = auStack_18;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)(iVar5 * 0x20 + *(int *)(iVar3 + 0x244));
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar7 = auStack_18;
  puVar6 = (undefined4 *)(*(int *)(iVar3 + 0x244) + iVar5 * 0x20);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((param_4 < 0x20) && (iVar5 < 0x20)) {
    iVar3 = iVar5 * 0x80 + 0x16254;
    iVar5 = param_4 * 0x80 + 0x16254;
    iVar4 = 0x20;
    do {
      uVar1 = *(undefined4 *)(iVar5 + DAT_008b82a0);
      *(undefined4 *)(iVar5 + DAT_008b82a0) = *(undefined4 *)(DAT_008b82a0 + iVar3);
      *(undefined4 *)(DAT_008b82a0 + iVar3) = uVar1;
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

