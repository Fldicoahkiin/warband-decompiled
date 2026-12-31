// hkpVehicleInstance::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Windows 0x750930

void __fastcall FUN_00750930(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float afStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if ((char)(*(int **)(param_1 + 0x1c))[100] == '\0') {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))
              (*(int *)(param_1 + 0x34) + 8,*(undefined4 *)(param_1 + 0x18));
  }
  iVar15 = *(int *)(param_1 + 0x1c);
  fVar1 = *(float *)(iVar15 + 0x30);
  fVar2 = *(float *)(iVar15 + 0x34);
  fVar3 = *(float *)(iVar15 + 0x38);
  fVar4 = *(float *)(iVar15 + 0x40);
  fVar5 = *(float *)(iVar15 + 0x44);
  fVar6 = *(float *)(iVar15 + 0x48);
  fVar7 = *(float *)(iVar15 + 0x50);
  fVar8 = *(float *)(iVar15 + 0x54);
  fVar9 = *(float *)(iVar15 + 0x58);
  fVar10 = *(float *)(iVar15 + 0x74);
  fVar11 = *(float *)(iVar15 + 0x78);
  fVar12 = *(float *)(iVar15 + 0x7c);
  fVar16 = (float10)FUN_006b91d0();
  fStack_18 = (float)fVar16;
  afStack_40[0] = fStack_18 * (fVar12 * ABS(fVar7) + fVar11 * ABS(fVar4) + fVar10 * ABS(fVar1));
  afStack_40[5] = (ABS(fVar8) * fVar12 + ABS(fVar5) * fVar11 + ABS(fVar2) * fVar10) * fStack_18;
  fStack_18 = fStack_18 * (fVar12 * ABS(fVar9) + fVar11 * ABS(fVar6) + fVar10 * ABS(fVar3));
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  afStack_40[4] = 0.0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  fVar16 = (float10)FUN_006b91d0();
  FUN_006af470((float)fVar16);
  FUN_006af4d0(afStack_40);
  iVar15 = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  uVar13 = *(uint *)(param_1 + 0x50) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    FUN_00645390(param_1 + 0x48,iVar14,0xe0);
  }
  *(int *)(param_1 + 0x4c) = iVar15;
  iVar15 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_0074ea40();
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(param_1 + 0x4c));
  }
  iVar15 = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  uVar13 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    FUN_00645390((int *)(param_1 + 0xa0),iVar14,1);
  }
  iVar14 = 0;
  *(int *)(param_1 + 0xa4) = iVar15;
  if (0 < *(int *)(param_1 + 0xa4)) {
    do {
      *(undefined1 *)(iVar14 + *(int *)(param_1 + 0xa0)) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0xa4));
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar15 = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  uVar13 = *(uint *)(param_1 + 200) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    FUN_00645390((int *)(param_1 + 0xc0),iVar14,4);
  }
  iVar14 = 0;
  *(int *)(param_1 + 0xc4) = iVar15;
  if (0 < *(int *)(param_1 + 0xc4)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0xc4));
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  *(undefined1 *)(param_1 + 0xce) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x3c) + 8) = 1;
  return;
}

