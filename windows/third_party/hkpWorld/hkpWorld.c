// hkpWorld::hkpWorld(hkpWorldCinfo const&, unsigned int)  Windows 0x6a7d10

/* WARNING: Removing unreachable block (ram,0x006a86d6) */
/* WARNING: Removing unreachable block (ram,0x006a8bfd) */

undefined4 * __thiscall FUN_006a7d10(undefined4 *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int *piVar15;
  int iVar16;
  code *pcVar17;
  float10 fVar18;
  char *pcVar19;
  char *pcVar20;
  float fStack_33c;
  float fStack_334;
  float fStack_30c;
  undefined4 uStack_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined2 uStack_2ec;
  undefined2 uStack_2ea;
  undefined2 uStack_2e8;
  undefined2 uStack_2e6;
  undefined1 uStack_2e4;
  undefined1 uStack_2e3;
  undefined1 uStack_2e2;
  undefined1 uStack_2e1;
  undefined1 auStack_2e0 [144];
  undefined4 uStack_250;
  undefined1 uStack_22c;
  undefined1 auStack_210 [524];
  
  *param_1 = hkpWorld::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0xc] = 0x80000000;
  iVar16 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000000;
  param_1[0x29] = 0xffffffd1;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0x80000000;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0x80000000;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0x80000000;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0x80000000;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0x80000000;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0x80000000;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0x80000000;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0x80000000;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0x80000000;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0x80000000;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0x80000000;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0x80000000;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0x80000000;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0x80000000;
  param_1[0x3e] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x2e] = 0;
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = *(undefined4 **)((int)pvVar10 + 0x50);
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)FUN_00645580(3,0x2f);
  }
  else {
    *(int *)((int)pvVar10 + 0x54) = *(int *)((int)pvVar10 + 0x54) + -1;
    *(undefined4 *)((int)pvVar10 + 0x50) = *puVar13;
  }
  if (puVar13 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_006ccff0(param_1);
  }
  param_1[0x21] = uVar11;
  param_1[0x27] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 1;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x28] = 1;
  param_1[0x6c] = 0;
  param_1[0xc0] = *(undefined4 *)(param_2 + 0x30);
  param_1[0xc1] = *(undefined4 *)(param_2 + 0x34);
  param_1[0xc2] = *(undefined4 *)(param_2 + 0x38);
  param_1[0xc3] = *(undefined4 *)(param_2 + 0x3c);
  param_1[0xc4] = *(undefined4 *)(param_2 + 0x40);
  param_1[0xc5] = *(undefined4 *)(param_2 + 0x44);
  param_1[0xc6] = *(undefined4 *)(param_2 + 0x48);
  param_1[199] = *(undefined4 *)(param_2 + 0x4c);
  param_1[200] = *(undefined4 *)(param_2 + 0x70);
  uVar11 = (*(code *)PTR_FUN_0086a240)
                     (param_1 + 0xc0,param_1 + 0xc4,*(undefined4 *)(param_2 + 0x70));
  param_1[0x15] = uVar11;
  iVar12 = *(int *)(param_2 + 0x20);
  param_1[0xca] = iVar12;
  param_1[0xcb] = iVar12 / 2;
  param_1[0xc9] = *(undefined4 *)(param_2 + 100);
  if (param_3 != 0xecb8) {
    FUN_00651c90(auStack_210,0x200);
    pcVar20 = "]. **";
    pcVar19 = "], used with code built with [";
    uVar11 = 0xecb8;
    FUN_00651600("** Havok libs built with version [");
    FUN_006516c0(uVar11);
    FUN_00651600(pcVar19);
    FUN_00651710(param_3);
    FUN_00651600(pcVar20);
    iVar12 = (**(code **)(*DAT_02dad2d0 + 0xc))
                       (3,0x53c94b42,auStack_210,".\\World\\hkpWorld.cpp",0xbc2);
    if (iVar12 != 0) {
      pcVar17 = (code *)swi(3);
      puVar13 = (undefined4 *)(*pcVar17)();
      return puVar13;
    }
    FUN_00651520();
  }
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  FUN_0077b380(*(undefined4 *)(param_2 + 0x8c),*(undefined4 *)(param_2 + 0x90));
  param_1[0x32] = *(undefined4 *)(param_2 + 0x8c);
  param_1[0x33] = *(undefined4 *)(param_2 + 0x8c);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0xd2) = *(undefined1 *)(param_2 + 0xa3);
  param_1[0x36] = *(undefined4 *)(param_2 + 0xa8);
  param_1[0x37] = *(undefined4 *)(param_2 + 0xac);
  param_1[0x38] = *(undefined4 *)(param_2 + 0xb4);
  param_1[0x35] = *(undefined4 *)(param_2 + 0xa4);
  param_1[0x74] = 0x3f800000;
  FUN_006a4b20(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c));
  param_1[0x8c] = *(undefined4 *)(param_2 + 0x24);
  param_1[0xb9] = *(undefined4 *)(param_2 + 0x80);
  param_1[0xbc] = 1.0 / (float)*(int *)(param_2 + 0x80);
  param_1[0xba] = *(undefined4 *)(param_2 + 0x84);
  param_1[0xbb] = 1.0 / (float)*(int *)(param_2 + 0x84);
  *(undefined1 *)(param_1 + 0xbd) = *(undefined1 *)(param_2 + 0x88);
  *(undefined1 *)((int)param_1 + 0x2f5) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined1 *)((int)param_1 + 0x2f6) = *(undefined1 *)(param_2 + 0xa1);
  uVar4 = *(undefined1 *)(param_2 + 0xa2);
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  *(undefined1 *)((int)param_1 + 0x2f7) = uVar4;
  fVar18 = (float10)FUN_00623ff0();
  fVar2 = (float)fVar18;
  if (fVar2 == 0.0) {
    fVar2 = 9.81;
  }
  fStack_304 = fVar2 * 0.1;
  do {
    switch(iVar16) {
    case 0:
    case 1:
      fStack_334 = 1.1920929e-07;
      fStack_33c = 0.0;
      break;
    case 2:
      fStack_334 = 0.01;
      fStack_33c = 0.08;
      break;
    case 3:
      fStack_334 = 0.017;
      fStack_33c = 0.2;
      break;
    case 4:
      fStack_334 = 0.02;
      fStack_33c = 0.3;
      break;
    default:
      fStack_334 = 0.025;
      fStack_33c = 0.4;
    }
    fStack_334 = fStack_334 * fVar2;
    pfVar1 = (float *)(param_1 + iVar16 * 7 + 0x8d);
    pfVar1[2] = 1.0 - (float)param_1[0xbc] * 0.016 * ((fStack_33c * fVar2) / fStack_334);
    *pfVar1 = 1.0 / fStack_334;
    pfVar1[1] = 1.0 / (fStack_334 * fStack_304);
    if (fStack_33c <= 0.0) {
      fStack_33c = 2.1267625e+37;
    }
    else {
      fStack_33c = ((float)param_1[0xbc] * 0.016) / fStack_33c;
    }
    pfVar1[3] = fStack_33c;
    iVar16 = iVar16 + 1;
    fVar3 = *(float *)(param_2 + 0xa4);
    pfVar1[4] = fVar3 * fVar3;
    pfVar1[5] = fVar3 * 4.0 * fVar3 * 4.0;
    fStack_300 = (fVar3 + fVar3) * (fVar3 + fVar3);
    *(short *)(pfVar1 + 6) = (short)((uint)fStack_300 >> 0x10);
    *(short *)((int)pfVar1 + 0x1a) = (short)((uint)(fVar3 * 8.0 * fVar3 * 8.0) >> 0x10);
  } while (iVar16 < 6);
  iVar16 = *(int *)(param_2 + 0x6c);
  param_1[0x14] = iVar16;
  if (iVar16 != 0) {
    FUN_00644790(iVar16);
  }
  cVar5 = *(char *)(param_2 + 0xca);
  *(char *)(param_1 + 0x31) = cVar5;
  cVar6 = *(char *)(param_2 + 200);
  *(char *)((int)param_1 + 0xd1) = cVar6;
  if ((cVar5 == '\0') && (cVar6 != '\0')) {
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
  }
  pcVar17 = TlsGetValue_exref;
  *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0xd0);
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = *(undefined4 **)((int)pvVar10 + 0x88);
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)FUN_00645580(10,0x28);
  }
  else {
    *(int *)((int)pvVar10 + 0x8c) = *(int *)((int)pvVar10 + 0x8c) + -1;
    *(undefined4 *)((int)pvVar10 + 0x88) = *puVar13;
  }
  if (puVar13 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_0077abd0();
  }
  param_1[0x18] = uVar11;
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = (undefined4 *)FUN_00645ab0(pvVar10,0xc,4);
  *(undefined2 *)(puVar13 + 1) = 0xc;
  *(undefined2 *)((int)puVar13 + 6) = 1;
  puVar13[2] = hkpBroadPhaseListener::vftable;
  *puVar13 = hkpPhantomBroadPhaseListener::vftable;
  puVar13[2] = hkpPhantomBroadPhaseListener::vftable;
  param_1[0x19] = puVar13;
  pvVar10 = TlsGetValue(DAT_02dad240);
  pvVar14 = (void *)FUN_00645ab0(pvVar10,0x10,4);
  *(undefined2 *)((int)pvVar14 + 4) = 0x10;
  uVar11 = FUN_006d2a80(pvVar14,param_1);
  param_1[0x1a] = uVar11;
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = (undefined4 *)FUN_00645ab0(pvVar10,0xc,4);
  *(undefined2 *)(puVar13 + 1) = 0xc;
  *(undefined2 *)((int)puVar13 + 6) = 1;
  puVar13[2] = hkpBroadPhaseListener::vftable;
  *puVar13 = hkpBroadPhaseBorderListener::vftable;
  puVar13[2] = hkpBroadPhaseBorderListener::vftable;
  param_1[0x1b] = puVar13;
  if (param_1[0x19] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x19] + 8;
  }
  *(int *)(param_1[0x18] + 0x28) = iVar16;
  if (param_1[0x19] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x19] + 8;
  }
  *(int *)(param_1[0x18] + 0x44) = iVar16;
  if (param_1[0x19] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x19] + 8;
  }
  *(int *)(param_1[0x18] + 0x48) = iVar16;
  if (param_1[0x1a] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1a] + 8;
  }
  *(int *)(param_1[0x18] + 0x24) = iVar16;
  if (param_1[0x1b] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1b] + 8;
  }
  *(int *)(param_1[0x18] + 0x2c) = iVar16;
  if (param_1[0x1b] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1b] + 8;
  }
  *(int *)(param_1[0x18] + 100) = iVar16;
  if (param_1[0x1b] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1b] + 8;
  }
  *(int *)(param_1[0x18] + 0x4c) = iVar16;
  if (param_1[0x1b] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1b] + 8;
  }
  *(int *)(param_1[0x18] + 0x68) = iVar16;
  if (param_1[0x1b] == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x1b] + 8;
  }
  *(int *)(param_1[0x18] + 0x6c) = iVar16;
  pvVar10 = TlsGetValue(DAT_02dad240);
  pvVar14 = (void *)FUN_00645ab0(pvVar10,0xc,0x23);
  *(undefined2 *)((int)pvVar14 + 4) = 0xc;
  puVar13 = (undefined4 *)FUN_006cecc0(pvVar14,param_1);
  pvVar10 = TlsGetValue(DAT_02dad240);
  iVar16 = FUN_00645ab0(pvVar10,0x1e50,0x28);
  *(undefined2 *)(iVar16 + 4) = 0x1e50;
  uVar11 = FUN_0068a380(FUN_0069f7c0,puVar13);
  param_1[0x1f] = uVar11;
  FUN_00644830(puVar13);
  iVar16 = *(int *)(param_2 + 0x58);
  if (iVar16 == 0) {
    pvVar10 = TlsGetValue(DAT_02dad240);
    puVar13 = (undefined4 *)FUN_00645ab0(pvVar10,0x30,0x28);
    *(undefined2 *)(puVar13 + 1) = 0x30;
    FUN_0067bd90(puVar13);
    *puVar13 = hkpNullCollisionFilter::vftable;
    puVar13[2] = hkpNullCollisionFilter::vftable;
    puVar13[3] = hkpNullCollisionFilter::vftable;
    puVar13[4] = hkpNullCollisionFilter::vftable;
    puVar13[5] = hkpNullCollisionFilter::vftable;
    puVar13[8] = 1;
    param_1[0x1e] = puVar13;
    pcVar17 = TlsGetValue_exref;
  }
  else {
    param_1[0x1e] = iVar16;
    FUN_00644790(iVar16);
  }
  iVar16 = *(int *)(param_2 + 0x5c);
  if (iVar16 == 0) {
    pvVar14 = (void *)(*pcVar17)(DAT_02dad240);
    puVar13 = (undefined4 *)FUN_00645ab0(pvVar14,8,0x28);
    *(undefined2 *)(puVar13 + 1) = 8;
    *(undefined2 *)((int)puVar13 + 6) = 1;
    *puVar13 = hkpDefaultConvexListFilter::vftable;
    param_1[0x20] = puVar13;
  }
  else {
    param_1[0x20] = iVar16;
    FUN_00644790(iVar16);
  }
  iVar16 = (*pcVar17)(DAT_02dad240);
  piVar15 = *(int **)(iVar16 + 0x68);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)FUN_00645580(6,0x20);
  }
  else {
    *(int *)(iVar16 + 0x6c) = *(int *)(iVar16 + 0x6c) + -1;
    *(int *)(iVar16 + 0x68) = *piVar15;
  }
  param_1[0x1d] = piVar15;
  *piVar15 = param_1[0x1f];
  piVar15[1] = *(int *)(param_2 + 0x54);
  piVar15[2] = param_1[0x1e];
  piVar15[3] = param_1[0x20];
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)piVar15 + 0x69) = *(undefined1 *)(param_2 + 0x75);
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = *(undefined4 **)((int)pvVar10 + 0x40);
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)FUN_00645580(1,0x20);
  }
  else {
    *(int *)((int)pvVar10 + 0x44) = *(int *)((int)pvVar10 + 0x44) + -1;
    *(undefined4 *)((int)pvVar10 + 0x40) = *puVar13;
  }
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puVar13[1] = 0x14;
    *puVar13 = 0x3c23d70a;
  }
  piVar15[0x1b] = (int)puVar13;
  *puVar13 = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(piVar15[0x1b] + 4) = *(undefined4 *)(param_2 + 0x9c);
  uVar4 = *(undefined1 *)(param_2 + 0x95);
  piVar15[0x18] = *piVar15 + 0x1c60;
  *(undefined1 *)(piVar15 + 0x1a) = uVar4;
  piVar15[4] = 0;
  piVar15[0x14] = 0;
  piVar15[0x15] = 0;
  piVar15[0x16] = 0;
  piVar15[0x17] = 0;
  pfVar1 = (float *)(piVar15 + 8);
  fVar7 = *(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x30);
  fVar8 = *(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x34);
  fVar9 = *(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x4c);
  fVar3 = *(float *)(param_2 + 0x3c);
  piVar15[0x10] = (int)((1.0 / fVar7) * 2.1473526e+09);
  piVar15[0x11] = (int)((1.0 / fVar8) * 2.1473526e+09);
  piVar15[0x12] = (int)((1.0 / fVar9) * 2.1473526e+09);
  piVar15[0x13] = 0;
  *pfVar1 = -*(float *)(param_2 + 0x30);
  piVar15[9] = (int)-*(float *)(param_2 + 0x34);
  piVar15[10] = (int)-*(float *)(param_2 + 0x38);
  piVar15[0xb] = (int)-*(float *)(param_2 + 0x3c);
  piVar15[0xc] = (int)(fVar7 * 4.656897e-10 + *pfVar1);
  piVar15[0xd] = (int)((float)piVar15[9] + fVar8 * 4.656897e-10);
  piVar15[0xe] = (int)((float)piVar15[10] + fVar9 * 4.656897e-10);
  piVar15[0xf] = (int)((float)piVar15[0xb] + (fVar2 - fVar3) * 4.656897e-10);
  piVar15[0x13] = 0;
  piVar15[0xb] = 0;
  piVar15[0xf] = 0;
  (**(code **)(*(int *)param_1[0x15] + 0x70))(pfVar1,piVar15 + 0xc,piVar15 + 0x10);
  FUN_006a5040(param_1);
  if (DAT_02db0d70 != '\0') {
    *(undefined1 *)(param_2 + 0xc9) = 3;
  }
  param_1[0x2c] = 0;
  iVar16 = (int)*(char *)(param_2 + 0xc9);
  param_1[0x39] = iVar16;
  if (iVar16 == 1) {
    pvVar10 = TlsGetValue(DAT_02dad240);
    pvVar14 = (void *)FUN_00645ab0(pvVar10,0x2c,0x16);
    *(undefined2 *)((int)pvVar14 + 4) = 0x2c;
    uVar11 = FUN_006ba910(pvVar14,param_1);
  }
  else {
    if (iVar16 != 2) {
      if (iVar16 == 3) {
        pvVar10 = TlsGetValue(DAT_02dad240);
        puVar13 = *(undefined4 **)((int)pvVar10 + 0x50);
        if (puVar13 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)FUN_00645580(3,0x16);
        }
        else {
          *(int *)((int)pvVar10 + 0x54) = *(int *)((int)pvVar10 + 0x54) + -1;
          *(undefined4 *)((int)pvVar10 + 0x50) = *puVar13;
        }
        if (puVar13 == (undefined4 *)0x0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_0064e0a0(4000,1);
        }
        param_1[0x2d] = uVar11;
        pvVar10 = TlsGetValue(DAT_02dad240);
        puVar13 = *(undefined4 **)((int)pvVar10 + 0x50);
        if (puVar13 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)FUN_00645580(3,0x16);
        }
        else {
          *(int *)((int)pvVar10 + 0x54) = *(int *)((int)pvVar10 + 0x54) + -1;
          *(undefined4 *)((int)pvVar10 + 0x50) = *puVar13;
        }
        if (puVar13 == (undefined4 *)0x0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_0064e0a0(4000,1);
        }
        param_1[0x30] = uVar11;
        pvVar10 = TlsGetValue(DAT_02dad240);
        iVar16 = FUN_00645ab0(pvVar10,0x180,0x16);
        *(undefined2 *)(iVar16 + 4) = 0x180;
        uVar11 = FUN_006cb1c0(param_1);
        param_1[2] = uVar11;
        param_1[0x2c] = *(undefined4 *)(param_2 + 0xcc);
      }
      goto LAB_006a8941;
    }
    pvVar10 = TlsGetValue(DAT_02dad240);
    iVar16 = FUN_00645ab0(pvVar10,0x50,0x16);
    *(undefined2 *)(iVar16 + 4) = 0x50;
    uVar11 = FUN_0071bf30(param_1);
  }
  param_1[2] = uVar11;
LAB_006a8941:
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = *(undefined4 **)((int)pvVar10 + 0x50);
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)FUN_00645580(3,0x16);
  }
  else {
    *(int *)((int)pvVar10 + 0x54) = *(int *)((int)pvVar10 + 0x54) + -1;
    *(undefined4 *)((int)pvVar10 + 0x50) = *puVar13;
  }
  if (puVar13 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_0064e0a0(4000,1);
  }
  param_1[0x2f] = uVar11;
  *(undefined4 *)(param_1[2] + 0x24) = *(undefined4 *)(param_2 + 0xd4);
  fVar18 = (float10)FUN_00623ff0();
  fStack_30c = (float)fVar18;
  if (fStack_30c == 0.0) {
    fStack_30c = 9.81;
  }
  param_1[0x3a] = *(undefined4 *)(param_2 + 0xb8);
  param_1[0x3b] = *(undefined4 *)(param_2 + 0xbc);
  param_1[0x3c] = *(undefined4 *)(param_2 + 0xc0);
  param_1[0x3d] = *(undefined4 *)(param_2 + 0xc4);
  uStack_2e4 = '\x01' < *(char *)(param_2 + 0xc9);
  uStack_308 = *(undefined4 *)(param_1[0x1d] + 4);
  uStack_2e3 = *(char *)(param_2 + 0x74) == '\x02';
  fStack_304 = *(float *)(param_2 + 0x68);
  fStack_300 = *(float *)(param_2 + 0x60);
  uStack_2e2 = '\0' < *(char *)(param_2 + 0x74);
  uStack_2fc = *(undefined4 *)(param_2 + 0xb8);
  uStack_2f8 = *(undefined4 *)(param_2 + 0xbc);
  uStack_2ea = 3;
  uStack_2e1 = *(undefined1 *)(param_2 + 0x94);
  uStack_2f4 = *(undefined4 *)(param_2 + 0xc0);
  uStack_2f0 = *(undefined4 *)(param_2 + 0xc4);
  uStack_2e8 = 4;
  uStack_2ec = 1;
  uStack_2e6 = 5;
  FUN_00689890(&fStack_30c);
  *(int *)(param_1[0x1d] + 0x60) = param_1[0x1f] + 0x1c60;
  pvVar10 = TlsGetValue(DAT_02dad240);
  pvVar14 = (void *)FUN_00645ab0(pvVar10,0x6c,0x32);
  *(undefined2 *)((int)pvVar14 + 4) = 0x6c;
  iVar16 = FUN_006d1eb0(pvVar14,param_1);
  param_1[8] = iVar16;
  *(undefined2 *)(iVar16 + 0x20) = 0xffff;
  *(byte *)(param_1[8] + 0x26) = *(byte *)(param_1[8] + 0x26) & 0xf3;
  *(byte *)(param_1[8] + 0x26) = *(byte *)(param_1[8] + 0x26) & 0xfc;
  if (*(char *)(param_1 + 0x31) == '\0') {
    pvVar10 = TlsGetValue(DAT_02dad240);
    pvVar14 = (void *)FUN_00645ab0(pvVar10,0x6c,0x32);
    *(undefined2 *)((int)pvVar14 + 4) = 0x6c;
    iVar16 = FUN_006d1eb0(pvVar14,param_1);
    if (param_1[0xb] == (param_1[0xc] & 0x3fffffff)) {
      FUN_00645410(param_1 + 10,4);
    }
    *(int *)(param_1[10] + param_1[0xb] * 4) = iVar16;
    param_1[0xb] = param_1[0xb] + 1;
    *(undefined2 *)(iVar16 + 0x20) = 0;
  }
  FUN_006b0120();
  uStack_250 = 0;
  uStack_22c = 5;
  pvVar10 = TlsGetValue(DAT_02dad240);
  iVar16 = FUN_00645ab0(pvVar10,0x220,0x2d);
  *(undefined2 *)(iVar16 + 4) = 0x220;
  uVar11 = FUN_006af6d0(auStack_2e0);
  param_1[9] = uVar11;
  FUN_006a5240(uVar11,1);
  FUN_00644830((undefined4 *)param_1[9]);
  param_1[0x70] = 0;
  param_1[0x71] = 0x3c888889;
  param_1[0x72] = 0x3c888889;
  param_1[0x73] = 0x426fffff;
  *(undefined4 **)(param_1[0x1d] + 100) = param_1 + 0x70;
  if (*(char *)(param_2 + 0x28) == '\x03') {
    param_1[0x6b] = 0;
  }
  else {
    pvVar10 = TlsGetValue(DAT_02dad240);
    iVar16 = FUN_00645ab0(pvVar10,0x44,0xd);
    *(undefined2 *)(iVar16 + 4) = 0x44;
    uVar11 = FUN_006d24b0(param_1,(int)*(char *)(param_2 + 0x28),*(undefined1 *)(param_2 + 0x29));
    param_1[0x6b] = uVar11;
  }
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = (undefined4 *)FUN_00645ab0(pvVar10,0x10,0x16);
  *(undefined2 *)(puVar13 + 1) = 0x10;
  piVar15 = (int *)FUN_006d1fa0(puVar13);
  param_1[0x13] = piVar15;
  (**(code **)(*piVar15 + 0xc))(param_1);
  if (*(char *)(param_2 + 0x50) == '\0') {
    param_1[0x16] = 0;
  }
  else {
    pvVar10 = TlsGetValue(DAT_02dad240);
    iVar16 = FUN_00645ab0(pvVar10,0x1c,0x28);
    *(undefined2 *)(iVar16 + 4) = 0x1c;
    uVar11 = FUN_006d0b90(param_1,0);
    param_1[0x16] = uVar11;
    *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x51);
  }
  if (*(char *)(param_2 + 0xc9) != '\x03') {
    FUN_0064df10();
  }
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar13 = *(undefined4 **)((int)pvVar10 + 0x80);
  if (puVar13 == (undefined4 *)0x0) {
    uVar11 = FUN_00645580(9,4);
    param_1[0x1c] = uVar11;
    return param_1;
  }
  *(int *)((int)pvVar10 + 0x84) = *(int *)((int)pvVar10 + 0x84) + -1;
  *(undefined4 *)((int)pvVar10 + 0x80) = *puVar13;
  param_1[0x1c] = puVar13;
  return param_1;
}

