// hkpCharacterProxy::checkSupportWithCollector(hkVector4f const&, hkpSurfaceInfo&, hkpAllCdPointCollector&)  Windows 0x73f6e0

void __thiscall FUN_0073f6e0(int *param_1,float *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  char *pcVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  float local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  int iStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int iStack_b4;
  char *pcStack_b0;
  int iStack_ac;
  uint uStack_a8;
  char *pcStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  char *pcStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TtcheckSupport";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  if ((char)param_1[0x2c] != '\0') {
    FUN_0073f610(param_4);
  }
  local_d0 = 0;
  local_cc = 0;
  uVar17 = param_1[0x1e] + 10 + param_1[0x19];
  local_c8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_02dad240);
  local_c4 = piVar6[8];
  iVar11 = uVar17 * 0x40 + 0x10;
  uVar8 = local_c4 + iVar11;
  if ((uint)piVar6[0xb] < uVar8) {
    local_c4 = (**(code **)(*piVar6 + 0x14))(iVar11);
  }
  else {
    piVar6[8] = uVar8;
  }
  local_cc = param_1[0x1e];
  local_c8 = uVar17 | 0x80000000;
  iVar11 = 0;
  local_d0 = local_c4;
  if (0 < local_cc) {
    local_d8 = 0.0;
    local_d4 = 0;
    do {
      (**(code **)(*param_1 + 0x10))(param_1[0x1d] + (int)local_d8,local_d4 + local_d0,0);
      FUN_0073d510(param_1[0x29],&local_d0);
      local_d4 = local_d4 + 0x40;
      local_d8 = (float)((int)local_d8 + 0x30);
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1[0x1e]);
  }
  uVar8 = local_c8 & 0x3fffffff;
  if (((int)(uVar8 - local_cc) < param_1[0x19]) &&
     (iVar11 = param_1[0x19] + local_cc, (int)uVar8 < iVar11)) {
    iVar18 = uVar8 * 2;
    if ((int)(uVar8 * 2) <= iVar11) {
      iVar18 = iVar11;
    }
    FUN_00645390(&local_d0,iVar18,0x40);
  }
  uVar8 = param_1[0x19] + local_cc;
  pcStack_b0 = (char *)0x0;
  iStack_ac = 0;
  uStack_a8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_02dad240);
  pcStack_a4 = (char *)piVar6[8];
  iVar11 = (uVar8 + 1) * 0x10;
  if ((char *)piVar6[0xb] < pcStack_a4 + iVar11) {
    pcStack_a4 = (char *)(**(code **)(*piVar6 + 0x14))(iVar11);
  }
  else {
    piVar6[8] = (int)(pcStack_a4 + iVar11);
  }
  uStack_a8 = uVar8 | 0x80000000;
  uVar17 = param_1[0x19] + local_cc;
  iStack_c0 = 0;
  iStack_bc = 0;
  uStack_b8 = 0x80000000;
  pcStack_b0 = pcStack_a4;
  piVar6 = TlsGetValue(DAT_02dad240);
  iStack_b4 = piVar6[8];
  iVar11 = (uVar17 + 1) * 0x10;
  uVar8 = iStack_b4 + iVar11;
  if ((uint)piVar6[0xb] < uVar8) {
    iStack_b4 = (**(code **)(*piVar6 + 0x14))(iVar11);
  }
  else {
    piVar6[8] = uVar8;
  }
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  iStack_18 = local_d0;
  uStack_60 = 0;
  fStack_50 = *param_2;
  fStack_4c = param_2[1];
  iStack_14 = local_cc;
  fStack_48 = param_2[2];
  uStack_b8 = uVar17 | 0x80000000;
  fStack_44 = param_2[3];
  pcStack_6c = pcStack_b0;
  uStack_20 = 0x3c888889;
  uStack_1c = 0x3c888889;
  iStack_30 = param_1[0x10];
  iStack_2c = param_1[0x11];
  iStack_28 = param_1[0x12];
  iStack_24 = param_1[0x13];
  iStack_40 = param_1[0x1a];
  iStack_c0 = iStack_b4;
  iStack_3c = iStack_40;
  iStack_38 = iStack_40;
  iStack_34 = iStack_40;
  FUN_0073e040(param_1 + 0x1d,&uStack_60);
  iVar11 = iStack_14;
  if ((int)(uStack_b8 & 0x3fffffff) < iStack_14) {
    iVar18 = (uStack_b8 & 0x3fffffff) * 2;
    iVar12 = iStack_14;
    if (iStack_14 < iVar18) {
      iVar12 = iVar18;
    }
    FUN_00645390(&iStack_c0,iVar12,0x10);
  }
  iVar18 = iStack_14;
  iStack_bc = iVar11;
  if ((int)(uStack_a8 & 0x3fffffff) < iStack_14) {
    iVar11 = (uStack_a8 & 0x3fffffff) * 2;
    iVar12 = iStack_14;
    if (iStack_14 < iVar11) {
      iVar12 = iVar11;
    }
    FUN_00645390(&pcStack_b0,iVar12,0x10);
  }
  iVar11 = iStack_14;
  iStack_ac = iVar18;
  if ((int)(local_c8 & 0x3fffffff) < iStack_14) {
    iVar18 = (local_c8 & 0x3fffffff) * 2;
    iVar12 = iStack_14;
    if (iStack_14 < iVar18) {
      iVar12 = iVar18;
    }
    FUN_00645390(&local_d0,iVar12,0x40);
  }
  iVar18 = 0;
  if (0 < iStack_14) {
    iVar12 = 0;
    iVar15 = 0;
    do {
      *(undefined4 *)(iStack_c0 + iVar15) = *(undefined4 *)(iVar12 + 0x10 + local_d0);
      iVar1 = iVar12 + 0x10 + local_d0;
      iVar9 = iStack_c0 + iVar15;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar1 + 4);
      iVar18 = iVar18 + 1;
      iVar15 = iVar15 + 0x10;
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      puVar2 = (undefined4 *)(iVar12 + 0x10 + local_d0);
      puVar2[3] = 0;
      iVar12 = iVar12 + 0x40;
      puVar2[2] = 0;
      puVar2[1] = 0;
      *puVar2 = 0;
    } while (iVar18 < iStack_14);
  }
  local_cc = iVar11;
  FUN_007ae840(&uStack_60,auStack_90);
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  fStack_a0 = ABS(fStack_80 - *param_2);
  fStack_9c = ABS(fStack_7c - param_2[1]);
  fStack_98 = ABS(fStack_78 - param_2[2]);
  fStack_94 = ABS(fStack_74 - param_2[3]);
  local_d8._0_1_ = 8;
  if (0.001 < fStack_a0) {
    local_d8._0_1_ = 0;
  }
  if (0.001 < fStack_9c) {
    bVar16 = 0;
  }
  else {
    bVar16 = 4;
  }
  if (0.001 < fStack_98) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if ((byte)(bVar7 | bVar16 | local_d8._0_1_) != 0xe) {
    fVar4 = fStack_7c * fStack_7c + fStack_80 * fStack_80 + fStack_78 * fStack_78;
    if (0.001 <= fVar4) {
      if (fVar4 == 0.0) {
        local_d8 = 0.0;
      }
      else {
        fVar19 = (float10)FUN_00623ff0();
        local_d8 = 1.0 / (float)fVar19;
      }
      fStack_80 = local_d8 * fStack_80;
      fStack_7c = local_d8 * fStack_7c;
      fStack_78 = local_d8 * fStack_78;
      fStack_74 = fStack_74 * local_d8;
      fVar4 = param_2[2] * fStack_78 + *param_2 * fStack_80 + fStack_7c * param_2[1];
      if ((float)param_1[0x29] * (float)param_1[0x29] <= 1.0 - fVar4 * fVar4) {
        *param_3 = 2;
      }
      else {
        *param_3 = 1;
      }
    }
    else {
      *param_3 = 2;
    }
    local_d4 = 0;
    if (0 < iStack_14) {
      pfVar13 = (float *)(iStack_c0 + 8);
      pfVar10 = (float *)(local_d0 + 8);
      pcVar14 = pcStack_b0;
      iVar11 = iStack_14;
      do {
        if ((*pcVar14 != '\0') &&
           (param_2[2] * *pfVar10 + *param_2 * pfVar10[-2] + pfVar10[-1] * param_2[1] < -0.08)) {
          local_d4 = local_d4 + 1;
          param_3[4] = (float)param_3[4] + pfVar10[-2];
          param_3[5] = (float)param_3[5] + pfVar10[-1];
          param_3[6] = *pfVar10 + (float)param_3[6];
          param_3[7] = pfVar10[1] + (float)param_3[7];
          param_3[8] = pfVar13[-2] + (float)param_3[8];
          param_3[9] = pfVar13[-1] + (float)param_3[9];
          param_3[10] = (float)param_3[10] + *pfVar13;
          param_3[0xb] = pfVar13[1] + (float)param_3[0xb];
        }
        pfVar10 = pfVar10 + 0x10;
        pcVar14 = pcVar14 + 0x10;
        pfVar13 = pfVar13 + 4;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (0 < local_d4) {
        if ((float)param_3[6] * (float)param_3[6] +
            (float)param_3[4] * (float)param_3[4] + (float)param_3[5] * (float)param_3[5] == 0.0) {
          local_d8 = 0.0;
        }
        else {
          fVar19 = (float10)FUN_00623ff0();
          local_d8 = 1.0 / (float)fVar19;
        }
        param_3[4] = local_d8 * (float)param_3[4];
        param_3[5] = local_d8 * (float)param_3[5];
        param_3[6] = local_d8 * (float)param_3[6];
        param_3[7] = local_d8 * (float)param_3[7];
        fVar4 = 1.0 / (float)local_d4;
        param_3[8] = fVar4 * (float)param_3[8];
        param_3[9] = (float)param_3[9] * fVar4;
        param_3[10] = fVar4 * (float)param_3[10];
        param_3[0xb] = fVar4 * (float)param_3[0xb];
        goto LAB_0073fbeb;
      }
    }
  }
  *param_3 = 0;
LAB_0073fbeb:
  param_3[0xc] = 0;
  pvVar5 = TlsGetValue(DAT_02dad244);
  iVar11 = iStack_b4;
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = iVar11;
  if (iVar11 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar11);
  }
  uVar8 = uStack_b8;
  if (-1 < (int)uStack_b8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_c0,uVar8 << 4,0x18);
  }
  pcVar14 = pcStack_a4;
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = (int)pcVar14;
  if (pcVar14 == (char *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(pcVar14);
  }
  uVar8 = uStack_a8;
  if (-1 < (int)uStack_a8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pcStack_b0,uVar8 << 4,0x18);
  }
  iVar11 = local_c4;
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = iVar11;
  if (iVar11 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar11);
  }
  uVar8 = local_c8;
  if (-1 < (int)local_c8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_d0,uVar8 << 6,0x18);
  }
  return;
}

