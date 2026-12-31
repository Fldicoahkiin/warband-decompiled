// hkpCharacterProxy::checkSupportDeprecated(hkVector4f const&, hkpSurfaceInfoDeprecated&) const  Windows 0x73ffa0

void __thiscall FUN_0073ffa0(int *param_1,float *param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  float10 fVar13;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  char *pcStack_b0;
  int iStack_ac;
  uint uStack_a8;
  char *pcStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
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
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "TtcheckSupport";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  uVar1 = param_1[0x1e] + 10 + param_1[0x19];
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0x80000000;
  piVar7 = TlsGetValue(DAT_02dad240);
  local_b4 = piVar7[8];
  iVar11 = uVar1 * 0x40 + 0x10;
  uVar9 = local_b4 + iVar11;
  if ((uint)piVar7[0xb] < uVar9) {
    local_b4 = (**(code **)(*piVar7 + 0x14))(iVar11);
  }
  else {
    piVar7[8] = uVar9;
  }
  local_bc = param_1[0x1e];
  local_b8 = uVar1 | 0x80000000;
  iVar11 = 0;
  local_c0 = local_b4;
  if (0 < local_bc) {
    local_c8 = 0;
    local_c4 = 0;
    do {
      (**(code **)(*param_1 + 0x10))(param_1[0x1d] + local_c8,local_c4 + local_c0,0);
      FUN_0073d510(param_1[0x29],&local_c0);
      local_c4 = local_c4 + 0x40;
      local_c8 = local_c8 + 0x30;
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1[0x1e]);
  }
  uVar9 = local_b8 & 0x3fffffff;
  if (((int)(uVar9 - local_bc) < param_1[0x19]) &&
     (iVar11 = param_1[0x19] + local_bc, (int)uVar9 < iVar11)) {
    iVar8 = uVar9 * 2;
    if ((int)(uVar9 * 2) <= iVar11) {
      iVar8 = iVar11;
    }
    FUN_00645390(&local_c0,iVar8,0x40);
  }
  uVar9 = param_1[0x19] + local_bc;
  pcStack_b0 = (char *)0x0;
  iStack_ac = 0;
  uStack_a8 = 0x80000000;
  piVar7 = TlsGetValue(DAT_02dad240);
  pcStack_a4 = (char *)piVar7[8];
  iVar11 = (uVar9 + 1) * 0x10;
  if ((char *)piVar7[0xb] < pcStack_a4 + iVar11) {
    pcStack_a4 = (char *)(**(code **)(*piVar7 + 0x14))(iVar11);
  }
  else {
    piVar7[8] = (int)(pcStack_a4 + iVar11);
  }
  uStack_a8 = uVar9 | 0x80000000;
  iVar11 = param_1[0x19] + local_bc;
  pcStack_b0 = pcStack_a4;
  if ((int)(uVar9 & 0x3fffffff) < iVar11) {
    iVar8 = (uVar9 & 0x3fffffff) * 2;
    if (iVar8 <= iVar11) {
      iVar8 = iVar11;
    }
    FUN_00645390(&pcStack_b0,iVar8,0x10);
  }
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  iStack_14 = param_1[0x1e];
  uStack_60 = 0;
  iStack_18 = local_c0;
  fStack_50 = *param_2 + (float)param_1[4];
  pcStack_6c = pcStack_b0;
  fStack_4c = (float)param_1[5] + param_2[1];
  fStack_48 = (float)param_1[6] + param_2[2];
  fStack_44 = (float)param_1[7] + param_2[3];
  uStack_20 = 0x3c888889;
  uStack_1c = 0x3c888889;
  iStack_30 = param_1[0x10];
  iStack_2c = param_1[0x11];
  iStack_28 = param_1[0x12];
  iStack_24 = param_1[0x13];
  iStack_40 = param_1[0x1a];
  iStack_ac = iVar11;
  iStack_3c = iStack_40;
  iStack_38 = iStack_40;
  iStack_34 = iStack_40;
  FUN_0073e040(param_1 + 0x1d,&uStack_60);
  FUN_007ae840(&uStack_60,auStack_90);
  fStack_80 = fStack_80 - (float)param_1[4];
  fStack_7c = fStack_7c - (float)param_1[5];
  fStack_78 = fStack_78 - (float)param_1[6];
  fStack_74 = fStack_74 - (float)param_1[7];
  fVar4 = fStack_78 * param_2[2] + fStack_80 * *param_2 + fStack_7c * param_2[1];
  fVar5 = -fVar4;
  *param_3 = fVar4 < 0.99;
  fStack_a0 = fVar5 * *param_2 + fStack_80;
  fStack_9c = param_2[1] * fVar5 + fStack_7c;
  fStack_98 = fVar5 * param_2[2] + fStack_78;
  fVar4 = 0.0;
  param_3[1] = 0.01 < fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x28) = 0;
  local_c4 = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  if (0 < iStack_14) {
    pfVar10 = (float *)(local_c0 + 0x18);
    pcVar12 = pcStack_b0;
    iVar11 = iStack_14;
    do {
      if ((*pcVar12 != '\0') &&
         (pfVar10[-4] * param_2[2] + pfVar10[-6] * *param_2 + pfVar10[-5] * param_2[1] < -0.08)) {
        local_c4 = local_c4 + 1;
        *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + pfVar10[-6];
        *(float *)(param_3 + 0x14) = pfVar10[-5] + *(float *)(param_3 + 0x14);
        *(float *)(param_3 + 0x18) = pfVar10[-4] + *(float *)(param_3 + 0x18);
        *(float *)(param_3 + 0x1c) = pfVar10[-3] + *(float *)(param_3 + 0x1c);
        *(float *)(param_3 + 0x20) = pfVar10[-2] + *(float *)(param_3 + 0x20);
        *(float *)(param_3 + 0x24) = pfVar10[-1] + *(float *)(param_3 + 0x24);
        *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + *pfVar10;
        *(float *)(param_3 + 0x2c) = pfVar10[1] + *(float *)(param_3 + 0x2c);
      }
      pcVar12 = pcVar12 + 0x10;
      pfVar10 = pfVar10 + 0x10;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    if (0 < local_c4) {
      if (*(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18) +
          *(float *)(param_3 + 0x10) * *(float *)(param_3 + 0x10) +
          *(float *)(param_3 + 0x14) * *(float *)(param_3 + 0x14) != 0.0) {
        fVar13 = (float10)FUN_00623ff0();
        fVar4 = 1.0 / (float)fVar13;
      }
      *(float *)(param_3 + 0x10) = fVar4 * *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 0x14) = fVar4 * *(float *)(param_3 + 0x14);
      *(float *)(param_3 + 0x18) = fVar4 * *(float *)(param_3 + 0x18);
      *(float *)(param_3 + 0x1c) = fVar4 * *(float *)(param_3 + 0x1c);
      fVar4 = 1.0 / (float)local_c4;
      *(float *)(param_3 + 0x20) = fVar4 * *(float *)(param_3 + 0x20);
      *(float *)(param_3 + 0x24) = fVar4 * *(float *)(param_3 + 0x24);
      *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) * fVar4;
      *(float *)(param_3 + 0x2c) = fVar4 * *(float *)(param_3 + 0x2c);
      goto LAB_007404ba;
    }
  }
  *param_3 = 0;
LAB_007404ba:
  pvVar6 = TlsGetValue(DAT_02dad244);
  pcVar12 = pcStack_a4;
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)pcVar12;
  if (pcVar12 == (char *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(pcVar12);
  }
  uVar9 = uStack_a8;
  if (-1 < (int)uStack_a8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pcStack_b0,uVar9 << 4,0x18);
  }
  iVar11 = local_b4;
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iVar11;
  if (iVar11 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar11);
  }
  uVar9 = local_b8;
  if (-1 < (int)local_b8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c0,uVar9 << 6,0x18);
  }
  return;
}

