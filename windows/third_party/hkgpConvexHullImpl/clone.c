// hkgpConvexHullImpl::clone() const  Windows 0x7691b0

undefined4 * __fastcall FUN_007691b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  int local_28;
  int local_20;
  
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = *(undefined4 **)((int)pvVar2 + 0x90);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00645580(0xb,7);
  }
  else {
    *(int *)((int)pvVar2 + 0x94) = *(int *)((int)pvVar2 + 0x94) + -1;
    *(undefined4 *)((int)pvVar2 + 0x90) = *puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00769150();
  }
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  puVar3[0x2c] = param_1[0x2c];
  puVar3[0x2d] = param_1[0x2d];
  puVar3[0x2e] = param_1[0x2e];
  puVar3[0x2f] = param_1[0x2f];
  puVar3[0x30] = param_1[0x30];
  puVar3[0x31] = param_1[0x31];
  puVar3[0x32] = param_1[0x32];
  puVar3[0x33] = param_1[0x33];
  puVar3[0x34] = param_1[0x34];
  puVar3[0x35] = param_1[0x35];
  puVar3[0x36] = param_1[0x36];
  puVar3[0x37] = param_1[0x37];
  puVar3[0x38] = param_1[0x38];
  puVar3[0x39] = param_1[0x39];
  puVar3[0x3a] = param_1[0x3a];
  puVar3[0x3b] = param_1[0x3b];
  puVar3[0x3c] = param_1[0x3c];
  puVar3[0x3d] = param_1[0x3d];
  puVar3[0x3e] = param_1[0x3e];
  puVar3[0x3f] = param_1[0x3f];
  FUN_00648be0(param_1 + 0x40);
  puVar3[0x50] = param_1[0x50];
  puVar3[0x51] = param_1[0x51];
  puVar3[0x52] = param_1[0x52];
  puVar3[0x53] = param_1[0x53];
  puVar3[0x60] = param_1[0x60];
  puVar3[0x61] = param_1[0x61];
  puVar3[0x62] = param_1[0x62];
  puVar3[99] = param_1[99];
  *(undefined1 *)(puVar3 + 0x65) = *(undefined1 *)(param_1 + 0x65);
  *(undefined1 *)((int)puVar3 + 0x195) = *(undefined1 *)((int)param_1 + 0x195);
  iVar11 = param_1[0xc];
  if ((int)(puVar3[0xd] & 0x3fffffff) < iVar11) {
    iVar9 = (puVar3[0xd] & 0x3fffffff) * 2;
    if (iVar9 <= iVar11) {
      iVar9 = iVar11;
    }
    FUN_00645390(puVar3 + 0xb,iVar9,0x40);
  }
  puVar3[0xc] = iVar11;
  iVar11 = 0;
  if (0 < (int)param_1[0xc]) {
    iVar9 = 0;
    do {
      iVar4 = param_1[0xb];
      iVar8 = puVar3[0xb];
      *(undefined4 *)(iVar8 + 0x10 + iVar9) = *(undefined4 *)(iVar4 + 0x10 + iVar9);
      iVar4 = iVar4 + iVar9;
      iVar8 = iVar8 + iVar9;
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x40;
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar4 + 0x30);
      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
    } while (iVar11 < (int)param_1[0xc]);
  }
  iVar11 = param_1[0xf];
  if ((int)(puVar3[0x10] & 0x3fffffff) < iVar11) {
    iVar9 = (puVar3[0x10] & 0x3fffffff) * 2;
    if (iVar9 <= iVar11) {
      iVar9 = iVar11;
    }
    FUN_00645390(puVar3 + 0xe,iVar9,0x10);
  }
  puVar3[0xf] = iVar11;
  iVar11 = 0;
  if (0 < (int)param_1[0xf]) {
    iVar9 = 0;
    do {
      iVar4 = puVar3[0xe];
      iVar8 = param_1[0xe] + iVar9;
      *(undefined4 *)(iVar4 + iVar9) = *(undefined4 *)(param_1[0xe] + iVar9);
      iVar4 = iVar4 + iVar9;
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar8 + 4);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x10;
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
    } while (iVar11 < (int)param_1[0xf]);
  }
  FUN_00655ad0();
  FUN_00655da0(param_1[6]);
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar10 = (undefined4 *)*puVar1; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)*puVar10) {
      puVar1 = puVar10;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      uVar5 = FUN_00765f50(puVar1);
      FUN_006555a0(puVar1,uVar5);
    }
  }
  FUN_00655ad0();
  FUN_00655da0(param_1[9]);
  puVar1 = (undefined4 *)param_1[8];
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar10 = (undefined4 *)*puVar1; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)*puVar10) {
      puVar1 = puVar10;
    }
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
    iVar11 = FUN_00768680(puVar1);
    puVar10 = (undefined4 *)(iVar11 + 8);
    iVar9 = 3;
    do {
      uVar5 = FUN_00655660(*puVar10,0);
      *puVar10 = uVar5;
      puVar10 = puVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    puVar12 = (uint *)(iVar11 + 0x14);
    local_20 = 3;
    local_28 = iVar11;
    do {
      uVar6 = FUN_00655660((*puVar12 & 3) + (*puVar12 & 0xfffffffc),0);
      uVar7 = uVar6 & 0xfffffffc;
      if (uVar7 == 0) {
        FUN_006555a0((int)puVar1 + (local_28 - iVar11),local_28);
      }
      else {
        FUN_00655b50((*puVar12 & 3) + (*puVar12 & 0xfffffffc));
        *puVar12 = (uVar6 & 3) + uVar7;
        *(int *)(uVar7 + 0x14 + (uVar6 & 3) * 4) = local_28;
      }
      local_28 = local_28 + 1;
      puVar12 = puVar12 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  FUN_00655b10();
  FUN_00655b10();
  return puVar3;
}

