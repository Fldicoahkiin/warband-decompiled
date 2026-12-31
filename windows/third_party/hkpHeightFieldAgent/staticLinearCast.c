// hkpHeightFieldAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x68b390

void FUN_0068b390(undefined4 *param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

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
  undefined4 *puVar12;
  float fVar13;
  float *pfVar14;
  undefined8 uVar15;
  LPVOID pvVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_74;
  undefined4 uStack_70;
  undefined **ppuStack_64;
  undefined4 uStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "LtHeightField";
    puVar12[3] = "StClosestPoints";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 4;
  }
  if (param_5 != 0) {
    FUN_0068ae60(param_1,param_2,param_3,param_5);
  }
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "StGetSpheres";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  fVar13 = *param_2;
  piVar20 = (int *)*param_1;
  FUN_006450c0(param_2[2],param_1[2]);
  iVar17 = (**(code **)(*piVar20 + 0x2c))();
  piVar18 = TlsGetValue(DAT_02dad240);
  iVar22 = piVar18[8];
  iVar17 = (iVar17 + 1) * 0x10;
  uVar21 = iVar22 + iVar17;
  if ((uint)piVar18[0xb] < uVar21) {
    iVar22 = (**(code **)(*piVar18 + 0x14))(iVar17);
  }
  else {
    piVar18[8] = uVar21;
  }
  piVar18 = *(int **)(param_3 + 0x50);
  pfVar19 = (float *)param_2[2];
  fVar1 = *(float *)(param_3 + 0x54);
  fVar2 = *(float *)(param_3 + 0x58);
  fVar3 = pfVar19[1];
  fVar4 = *pfVar19;
  fVar5 = pfVar19[2];
  fVar6 = pfVar19[5];
  fVar7 = pfVar19[4];
  fVar8 = pfVar19[6];
  pfVar19 = (float *)(**(code **)(*piVar20 + 0x30))(iVar22);
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "StCastSpheres";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  uStack_34 = *(undefined4 *)(param_3 + 0x50);
  uStack_70 = *(undefined4 *)(param_3 + 0x60);
  uStack_30 = *(undefined4 *)(param_3 + 0x54);
  uStack_2c = *(undefined4 *)(param_3 + 0x58);
  uStack_60 = 0x3f800000;
  uStack_28 = *(undefined4 *)(param_3 + 0x5c);
  uStack_84 = 0;
  uStack_80 = 0;
  ppuStack_64 = hkHeightFieldRayForwardingCollector::vftable;
  puStack_24 = param_1;
  uStack_20 = param_4;
  if (0 < iVar22) {
    do {
      fVar9 = *pfVar19;
      pfVar14 = (float *)param_1[2];
      fVar10 = pfVar19[1];
      fVar11 = pfVar19[2];
      fStack_a4 = fVar9 * fStack_e4 + fVar10 * fStack_d4 + fVar11 * fStack_c4 + fStack_b4;
      fStack_a0 = fStack_c0 * fVar11 + fStack_d0 * fVar10 + local_e0 * fVar9 + fStack_b0;
      fStack_9c = fVar11 * fStack_bc + fStack_dc * fVar9 + fStack_cc * fVar10 + fStack_ac;
      uStack_98 = 0;
      fStack_74 = pfVar19[3];
      fStack_94 = fStack_a4 + fVar13;
      fStack_90 = fVar1 * fVar3 + (float)piVar18 * fVar4 + fVar2 * fVar5 + fStack_a0;
      fStack_8c = fVar8 * fVar2 + fVar7 * (float)piVar18 + fVar6 * fVar1 + fStack_9c;
      uStack_88 = 0;
      fVar9 = *pfVar19;
      fVar10 = pfVar19[1];
      fVar11 = pfVar19[2];
      fStack_54 = fVar10 * pfVar14[4] + fVar9 * *pfVar14 + fVar11 * pfVar14[8] + pfVar14[0xc];
      fStack_50 = pfVar14[9] * fVar11 + pfVar14[1] * fVar9 + pfVar14[5] * fVar10 + pfVar14[0xd];
      fStack_4c = fVar11 * pfVar14[10] + pfVar14[6] * fVar10 + pfVar14[2] * fVar9 + pfVar14[0xe];
      uStack_48 = 0;
      fStack_44 = pfVar19[3];
      (**(code **)(*piVar18 + 0x30))(&fStack_a4,param_2,&ppuStack_64);
      pfVar19 = pfVar19 + 4;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  piVar20 = TlsGetValue(DAT_02dad240);
  piVar20[8] = (int)fVar1;
  if (fVar1 == (float)piVar20[10]) {
    (**(code **)(*piVar20 + 0x18))(fVar1);
  }
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = &DAT_007c0b54;
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  return;
}

