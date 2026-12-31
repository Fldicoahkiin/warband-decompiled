// hkgpConvexHullImpl::clone() const  Windows 0x7691b0

undefined4 * __fastcall FUN_007691b0(undefined4 *param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int local_28;
  int local_20;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x90);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(0xb,7);
  }
  else {
    *(int *)((int)pvVar1 + 0x94) = *(int *)((int)pvVar1 + 0x94) + -1;
    *(undefined4 *)((int)pvVar1 + 0x90) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00769150();
  }
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[0x2c] = param_1[0x2c];
  puVar2[0x2d] = param_1[0x2d];
  puVar2[0x2e] = param_1[0x2e];
  puVar2[0x2f] = param_1[0x2f];
  puVar2[0x30] = param_1[0x30];
  puVar2[0x31] = param_1[0x31];
  puVar2[0x32] = param_1[0x32];
  puVar2[0x33] = param_1[0x33];
  puVar2[0x34] = param_1[0x34];
  puVar2[0x35] = param_1[0x35];
  puVar2[0x36] = param_1[0x36];
  puVar2[0x37] = param_1[0x37];
  puVar2[0x38] = param_1[0x38];
  puVar2[0x39] = param_1[0x39];
  puVar2[0x3a] = param_1[0x3a];
  puVar2[0x3b] = param_1[0x3b];
  puVar2[0x3c] = param_1[0x3c];
  puVar2[0x3d] = param_1[0x3d];
  puVar2[0x3e] = param_1[0x3e];
  puVar2[0x3f] = param_1[0x3f];
  FUN_00648be0(param_1 + 0x40);
  puVar2[0x50] = param_1[0x50];
  puVar2[0x51] = param_1[0x51];
  puVar2[0x52] = param_1[0x52];
  puVar2[0x53] = param_1[0x53];
  puVar2[0x60] = param_1[0x60];
  puVar2[0x61] = param_1[0x61];
  puVar2[0x62] = param_1[0x62];
  puVar2[99] = param_1[99];
  *(undefined1 *)(puVar2 + 0x65) = *(undefined1 *)(param_1 + 0x65);
  *(undefined1 *)((int)puVar2 + 0x195) = *(undefined1 *)((int)param_1 + 0x195);
  iVar10 = param_1[0xc];
  if ((int)(puVar2[0xd] & 0x3fffffff) < iVar10) {
    iVar8 = (puVar2[0xd] & 0x3fffffff) * 2;
    if (iVar8 <= iVar10) {
      iVar8 = iVar10;
    }
    FUN_00645390(puVar2 + 0xb,iVar8,0x40);
  }
  puVar2[0xc] = iVar10;
  iVar10 = 0;
  if (0 < (int)param_1[0xc]) {
    iVar8 = 0;
    do {
      iVar3 = param_1[0xb];
      iVar7 = puVar2[0xb];
      *(undefined4 *)(iVar7 + 0x10 + iVar8) = *(undefined4 *)(iVar3 + 0x10 + iVar8);
      iVar3 = iVar3 + iVar8;
      iVar7 = iVar7 + iVar8;
      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x40;
      *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
      *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar3 + 0x34);
    } while (iVar10 < (int)param_1[0xc]);
  }
  iVar10 = param_1[0xf];
  if ((int)(puVar2[0x10] & 0x3fffffff) < iVar10) {
    iVar8 = (puVar2[0x10] & 0x3fffffff) * 2;
    if (iVar8 <= iVar10) {
      iVar8 = iVar10;
    }
    FUN_00645390(puVar2 + 0xe,iVar8,0x10);
  }
  puVar2[0xf] = iVar10;
  iVar10 = 0;
  if (0 < (int)param_1[0xf]) {
    iVar8 = 0;
    do {
      iVar3 = puVar2[0xe];
      iVar7 = param_1[0xe] + iVar8;
      *(undefined4 *)(iVar3 + iVar8) = *(undefined4 *)(param_1[0xe] + iVar8);
      iVar3 = iVar3 + iVar8;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar7 + 4);
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x10;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
    } while (iVar10 < (int)param_1[0xf]);
  }
  FUN_00655ad0();
  FUN_00655da0(param_1[6]);
  puVar11 = (undefined4 *)param_1[5];
  if (puVar11 != (undefined4 *)0x0) {
    for (puVar9 = (undefined4 *)*puVar11; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)*puVar9) {
      puVar11 = puVar9;
    }
    if (puVar11 != (undefined4 *)0x0) {
      do {
        uVar4 = FUN_00765f50(puVar2 + 5,(int)puVar11);
        FUN_006555a0(puVar11,uVar4);
        puVar11 = (undefined4 *)puVar11[1];
      } while (puVar11 != (undefined4 *)0x0);
    }
  }
  FUN_00655ad0();
  FUN_00655da0(param_1[9]);
  puVar11 = (undefined4 *)param_1[8];
  if (puVar11 != (undefined4 *)0x0) {
    for (puVar9 = (undefined4 *)*puVar11; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)*puVar9) {
      puVar11 = puVar9;
    }
  }
  for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
    iVar10 = FUN_00768680(puVar2 + 8,(int)puVar11);
    puVar9 = (undefined4 *)(iVar10 + 8);
    iVar8 = 3;
    do {
      uVar4 = FUN_00655660(*puVar9,0);
      *puVar9 = uVar4;
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    puVar12 = (uint *)(iVar10 + 0x14);
    local_20 = 3;
    local_28 = iVar10;
    do {
      uVar5 = FUN_00655660((*puVar12 & 3) + (*puVar12 & 0xfffffffc),0);
      uVar6 = uVar5 & 0xfffffffc;
      if (uVar6 == 0) {
        FUN_006555a0((int)puVar11 + (local_28 - iVar10),local_28);
      }
      else {
        FUN_00655b50((*puVar12 & 3) + (*puVar12 & 0xfffffffc));
        *puVar12 = (uVar5 & 3) + uVar6;
        *(int *)(uVar6 + 0x14 + (uVar5 & 3) * 4) = local_28;
      }
      local_28 = local_28 + 1;
      puVar12 = puVar12 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  FUN_00655b10();
  FUN_00655b10();
  return puVar2;
}

