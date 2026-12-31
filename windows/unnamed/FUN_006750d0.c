// FUN_006750d0  Windows 0x6750d0

void __thiscall FUN_006750d0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = param_4 + 3U & 0xfffffffc;
  piVar1 = (int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x4c) = param_4;
  iVar8 = (int)(uVar2 + ((int)(param_4 + 3U) >> 0x1f & 3U)) >> 2;
  uVar3 = *(uint *)(param_1 + 0x48) & 0x3fffffff;
  if ((int)uVar3 < iVar8) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar8) {
      iVar4 = iVar8;
    }
    FUN_00645390(piVar1,iVar4,0x30);
  }
  uVar3 = 0;
  *(int *)(param_1 + 0x44) = iVar8;
  puVar6 = param_2;
  if (3 < param_4) {
    uVar7 = 1;
    do {
      uVar9 = uVar3 >> 2;
      *(undefined4 *)(*piVar1 + uVar9 * 0x30) = *puVar6;
      uVar3 = uVar3 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + uVar9 * 0x30) = puVar6[1];
      puVar5 = (undefined4 *)((int)puVar6 + param_3);
      *(undefined4 *)(*piVar1 + 0x20 + uVar9 * 0x30) = puVar6[2];
      iVar8 = (uVar7 & 3) + (uVar7 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar5;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar5[1];
      puVar6 = (undefined4 *)((int)puVar5 + param_3);
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar5[2];
      iVar8 = (uVar7 + 1 & 3) + (uVar7 + 1 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
      puVar5 = (undefined4 *)((int)puVar6 + param_3);
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
      iVar8 = (uVar7 - 2 & 3) + (uVar7 + 2 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar5;
      uVar7 = uVar7 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar5[1];
      puVar6 = (undefined4 *)((int)puVar5 + param_3);
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar5[2];
    } while ((int)uVar3 < param_4 + -3);
  }
  for (; (int)uVar3 < param_4; uVar3 = uVar3 + 1) {
    iVar8 = (uVar3 & 3) + (uVar3 >> 2) * 0xc;
    *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
    *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
    *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
    puVar6 = (undefined4 *)((int)puVar6 + param_3);
  }
  puVar6 = (undefined4 *)((int)puVar6 - param_3);
  if (3 < (int)(uVar2 - uVar3)) {
    uVar7 = uVar3 + 1;
    do {
      iVar8 = (uVar3 & 3) + ((int)uVar3 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
      uVar3 = uVar3 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
      iVar8 = (uVar7 & 3) + ((int)uVar7 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
      iVar8 = (uVar7 + 1 & 3) + ((int)(uVar7 + 1) >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
      iVar8 = (uVar7 - 2 & 3) + ((int)(uVar7 + 2) >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
      uVar7 = uVar7 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
    } while ((int)uVar3 < (int)(uVar2 - 3));
  }
  for (; (int)uVar3 < (int)uVar2; uVar3 = uVar3 + 1) {
    iVar8 = (uVar3 & 3) + ((int)uVar3 >> 2) * 0xc;
    *(undefined4 *)(*piVar1 + iVar8 * 4) = *puVar6;
    *(undefined4 *)(*piVar1 + 0x10 + iVar8 * 4) = puVar6[1];
    *(undefined4 *)(*piVar1 + 0x20 + iVar8 * 4) = puVar6[2];
  }
  FUN_0069e3f0(param_2,param_4,param_3,&local_30);
  *(float *)(param_1 + 0x20) = (local_20 - local_30) * 0.5;
  *(float *)(param_1 + 0x24) = (local_1c - local_2c) * 0.5;
  *(float *)(param_1 + 0x28) = (local_18 - local_28) * 0.5;
  *(float *)(param_1 + 0x2c) = (local_14 - local_24) * 0.5;
  *(float *)(param_1 + 0x30) = (local_20 + local_30) * 0.5;
  *(float *)(param_1 + 0x34) = (local_2c + local_1c) * 0.5;
  *(float *)(param_1 + 0x38) = (local_18 + local_28) * 0.5;
  *(float *)(param_1 + 0x3c) = (local_14 + local_24) * 0.5;
  return;
}

