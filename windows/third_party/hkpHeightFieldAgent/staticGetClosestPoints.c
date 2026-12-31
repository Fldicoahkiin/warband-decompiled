// hkpHeightFieldAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x68ae60

void FUN_0068ae60(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  LPVOID pvVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_EDI;
  float *pfVar16;
  float local_c4;
  float fStack_b4;
  LPVOID pvStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int *piStack_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  undefined4 *puStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "LtHeightField";
    puVar2[3] = "StbTA";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 4;
  }
  piVar12 = (int *)*param_1;
  local_94 = (float)*param_2;
  FUN_006450c0(param_2[2],param_1[2]);
  fVar7 = (float)(**(code **)(*piVar12 + 0x2c))();
  piVar8 = TlsGetValue(DAT_02dad240);
  iVar13 = piVar8[8];
  iVar15 = ((int)fVar7 + 1) * 0x10;
  if ((uint)piVar8[0xb] < (uint)(iVar13 + iVar15)) {
    iVar13 = (**(code **)(*piVar8 + 0x14))(iVar15);
  }
  else {
    piVar8[8] = iVar13 + iVar15;
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "StgetSpheres";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  iVar9 = (**(code **)(*piVar12 + 0x30))(iVar13);
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Sttransform";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  local_94 = fStack_54;
  iVar14 = (int)pvVar6 + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  puStack_7c = puStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar11 = (float *)(iVar14 * 0x10 + 8 + iVar9);
  pfVar16 = (float *)(iVar14 * 0x10 + 0xc + iVar13);
  do {
    fVar1 = pfVar11[-2];
    iVar14 = iVar14 + -1;
    local_c4 = pfVar11[-1];
    fStack_9c = *pfVar11;
    fStack_b4 = local_c4 * fStack_44 + fVar1 * fStack_54 + fStack_9c * fStack_34 + fStack_24;
    pvStack_b0 = (LPVOID)(fStack_30 * fStack_9c + local_50 * fVar1 + fStack_40 * local_c4 +
                         fStack_20);
    fStack_ac = fStack_9c * fStack_2c + (float)puStack_3c * local_c4 + fStack_4c * fVar1 + fStack_1c
    ;
    fStack_a8 = pfVar11[1];
    pfVar16[-3] = fStack_b4;
    pfVar16[-2] = (float)pvStack_b0;
    *(float *)((iVar13 - iVar9) + 0x10 + (int)(pfVar11 + -4)) = fStack_ac;
    *pfVar16 = fStack_a8;
    pfVar11 = pfVar11 + -4;
    pfVar16 = pfVar16 + -4;
  } while (-1 < iVar14);
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Stcollide";
    uVar4 = rdtsc();
    local_c4 = (float)uVar4;
    puVar2[1] = local_c4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  iVar13 = piVar12[8];
  if ((uint)piVar12[0xb] < (uint)(iVar13 + iVar15)) {
    iVar13 = (**(code **)(*piVar12 + 0x14))(iVar15);
  }
  else {
    piVar12[8] = iVar13 + iVar15;
  }
  fStack_ac = *(float *)(param_3 + 4);
  fStack_b4 = fVar7;
  pvStack_b0 = pvVar6;
  (**(code **)(*piStack_98 + 0x2c))(&fStack_b4,iVar13);
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Stexamine";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  fStack_a0 = *(float *)(param_3 + 4);
  if (-1 < (int)pvVar6) {
    pfVar11 = (float *)(iVar13 + 0xc);
    pfVar16 = (float *)((int)fVar7 + 4);
    do {
      if (*pfVar11 <= fStack_a0) {
        fVar7 = -pfVar16[2] - *pfVar11;
        puStack_78 = param_2;
        pfVar3 = (float *)param_2[2];
        puStack_7c = param_1;
        fVar1 = pfVar16[-1] + fVar7 * pfVar11[-3];
        fVar5 = *(float *)((iVar13 - (int)local_c4) + (int)pfVar16) * fVar7 + *pfVar16;
        fStack_b4 = fVar7 * pfVar11[-1] + pfVar16[1];
        fStack_9c = fVar5 * pfVar3[4] + fVar1 * *pfVar3 + fStack_b4 * pfVar3[8] + pfVar3[0xc];
        piStack_98 = (int *)(pfVar3[9] * fStack_b4 + pfVar3[1] * fVar1 + pfVar3[5] * fVar5 +
                            pfVar3[0xd]);
        local_94 = fStack_b4 * pfVar3[10] + pfVar3[6] * fVar5 + pfVar3[2] * fVar1 + pfVar3[0xe];
        fStack_90 = 0.0;
        fStack_a4 = pfVar11[-3];
        fVar7 = *(float *)((iVar13 - (int)local_c4) + (int)pfVar16);
        fVar1 = pfVar11[-1];
        fStack_8c = fVar7 * pfVar3[4] + fStack_a4 * *pfVar3 + fVar1 * pfVar3[8];
        fStack_88 = pfVar3[9] * fVar1 + pfVar3[1] * fStack_a4 + pfVar3[5] * fVar7;
        fStack_84 = fVar1 * pfVar3[10] + pfVar3[6] * fVar7 + pfVar3[2] * fStack_a4;
        fStack_80 = *pfVar11;
        (**(code **)(*param_4 + 4))(&fStack_9c);
      }
      pfVar16 = pfVar16 + 4;
      pfVar11 = pfVar11 + 4;
      pvVar6 = (LPVOID)((int)pvVar6 + -1);
    } while (-1 < (int)pvVar6);
    iVar13 = unaff_EDI;
    fVar7 = local_c4;
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  piVar12[8] = iVar13;
  if (iVar13 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(iVar13);
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  piVar12[8] = (int)fVar7;
  if (fVar7 == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(fVar7);
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  return;
}

