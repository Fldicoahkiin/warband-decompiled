// hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld*, hkpSimulationIsland*, hkpSimulationIsland*)  Windows 0x6c6670

void FUN_006c6670(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  uVar10 = param_3[0x13];
  puVar12 = param_2;
  if (((int)param_2[0x13] <= (int)uVar10) &&
     (((int)param_2[0x13] < (int)uVar10 || (*(ushort *)(param_3 + 8) < *(ushort *)(param_2 + 8)))))
  {
    puVar12 = param_3;
    param_3 = param_2;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  bVar4 = *(byte *)((int)puVar12 + 0x26);
  if (((bVar4 & 3) == 0) && ((*(byte *)((int)param_3 + 0x26) & 3) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar4 & 0xc) != 0) || (cVar3 = '\0', (*(byte *)((int)param_3 + 0x26) & 0xc) != 0)) {
    cVar3 = '\x01';
  }
  if (bVar2) {
    if ((bVar4 & 3) == 0) {
      *(byte *)((int)puVar12 + 0x26) = bVar4 & 0xf7 | 4;
      puVar13 = puVar12;
    }
    else {
      if ((*(byte *)((int)param_3 + 0x26) & 3) != 0) goto LAB_006c66ff;
      *(byte *)((int)param_3 + 0x26) = *(byte *)((int)param_3 + 0x26) & 0xf7 | 4;
      puVar13 = param_3;
    }
    FUN_006c6ac0(param_1,puVar13,uVar10 & 0xffffff00);
  }
LAB_006c66ff:
  *(byte *)((int)puVar12 + 0x25) =
       *(byte *)((int)puVar12 + 0x25) | *(byte *)((int)param_3 + 0x25) & 0xc;
  FUN_006d17b0();
  FUN_006d17b0();
  FUN_006d17b0();
  FUN_00719b80(puVar12 + 0x16,param_3 + 0x16);
  iVar11 = param_3[0x13] + puVar12[0x13];
  uVar10 = puVar12[0x13] & 0xffff;
  if ((int)(puVar12[0x14] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x14] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    FUN_00645390(puVar12 + 0x12,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0x13] = iVar11;
  if (0 < (int)param_3[0x13]) {
    do {
      *(undefined4 *)(puVar12[0x12] + (uVar10 & 0xffff) * 4) =
           *(undefined4 *)(param_3[0x12] + iVar6 * 4);
      *(undefined4 **)(*(int *)(param_3[0x12] + iVar6 * 4) + 200) = puVar12;
      *(short *)(*(int *)(param_3[0x12] + iVar6 * 4) + 0xa4) = (short)uVar10;
      iVar6 = iVar6 + 1;
      uVar10 = uVar10 + 1;
    } while (iVar6 < (int)param_3[0x13]);
  }
  iVar11 = puVar12[0xf];
  piVar8 = puVar12 + 0xe;
  iVar6 = param_3[0xf] + iVar11;
  if ((int)(puVar12[0x10] & 0x3fffffff) < iVar6) {
    iVar9 = (puVar12[0x10] & 0x3fffffff) * 2;
    iVar7 = iVar6;
    if (iVar6 < iVar9) {
      iVar7 = iVar9;
    }
    FUN_00645390(piVar8,iVar7,4);
  }
  iVar9 = 0;
  puVar12[0xf] = iVar6;
  if (0 < (int)param_3[0xf]) {
    do {
      if (*(int *)(param_3[0xe] + iVar9 * 4) != 0) {
        *(undefined4 *)(*piVar8 + iVar11 * 4) = *(undefined4 *)(param_3[0xe] + iVar9 * 4);
        *(undefined4 **)(*(int *)(*piVar8 + iVar11 * 4) + 0xc) = puVar12;
        iVar11 = iVar11 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_3[0xf]);
  }
  if ((int)(puVar12[0x10] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x10] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    FUN_00645390(piVar8,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0xf] = iVar11;
  if (0 < (int)param_3[0x13]) {
    do {
      iVar11 = *(int *)(param_3[0x12] + iVar6 * 4);
      piVar8 = *(int **)(iVar11 + 0xa8);
      uVar10 = (uint)*(ushort *)(iVar11 + 0xac);
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        iVar11 = *piVar8;
        piVar8 = piVar8 + 0xc;
        *(undefined4 **)(iVar11 + 8) = puVar12;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_3[0x13]);
  }
  FUN_006d1870(param_3);
  puVar12[7] = puVar12[7] + param_3[7];
  uVar1 = *(ushort *)(param_3 + 8);
  uVar10 = (uint)uVar1;
  param_3[7] = 0;
  if ((*(byte *)((int)param_3 + 0x26) & 3) == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  if ((int)uVar10 < piVar8[1] + -1) {
    *(undefined4 *)(*piVar8 + uVar10 * 4) = *(undefined4 *)(*piVar8 + -4 + piVar8[1] * 4);
    *(ushort *)(*(int *)(*piVar8 + uVar10 * 4) + 0x20) = uVar1;
  }
  piVar8[1] = piVar8[1] + -1;
  if (((*(byte *)((int)puVar12 + 0x25) & 3) == 0) && ((*(byte *)((int)param_3 + 0x25) & 3) == 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)((int)puVar12 + 0x25) =
       *(byte *)((int)puVar12 + 0x25) ^ (*(byte *)((int)puVar12 + 0x25) ^ bVar4) & 3;
  bVar4 = *(byte *)((int)puVar12 + 0x25);
  if (((bVar4 & 0x30) == 0) && ((*(byte *)((int)param_3 + 0x25) & 0x30) == 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  *(byte *)((int)puVar12 + 0x25) = (cVar5 << 4 ^ bVar4) & 0x30 ^ bVar4;
  *(byte *)((int)puVar12 + 0x26) =
       *(byte *)((int)puVar12 + 0x26) ^ (cVar3 * '\x04' ^ *(byte *)((int)puVar12 + 0x26)) & 0xc;
  if ((*(short *)((int)param_3 + 0x22) != -1) && (*(short *)((int)puVar12 + 0x22) == -1)) {
    *(undefined2 *)((int)puVar12 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x40),4);
    }
    *(undefined4 **)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = puVar12;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  FUN_006c6220(param_1,param_3);
  (**(code **)*param_3)(1);
  if ((*(byte *)((int)puVar12 + 0x26) & 3) != 0) {
    uVar1 = *(ushort *)(puVar12 + 8);
    if ((uVar1 != 0) &&
       (iVar11 = **(int **)(param_1 + 0x28), *(int *)(iVar11 + 0x4c) < (int)puVar12[0x13])) {
      *(undefined2 *)(puVar12 + 8) = 0;
      *(ushort *)(iVar11 + 0x20) = uVar1;
      **(undefined4 **)(param_1 + 0x28) = puVar12;
      *(int *)(*(int *)(param_1 + 0x28) + (uint)uVar1 * 4) = iVar11;
    }
  }
  FUN_006a4e30(puVar12);
  piVar8 = (int *)(param_1 + 0x90);
  *piVar8 = *piVar8 + -1;
  if ((*piVar8 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
      return;
    }
  }
  return;
}

