// hkpHeightFieldAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x68aaf0

void FUN_0068aaf0(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int *piStack_a4;
  float local_a0;
  float fStack_9c;
  int iStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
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
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtHeightField";
    puVar1[3] = "StGetSpheres";
    uVar2 = rdtsc();
    local_b8 = (int)uVar2;
    puVar1[1] = local_b8;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  piVar8 = (int *)*param_1;
  local_a0 = (float)*param_2;
  FUN_006450c0(param_2[2],param_1[2]);
  fVar4 = (float)(**(code **)(*piVar8 + 0x2c))();
  fStack_b4 = fVar4;
  piVar5 = TlsGetValue(DAT_02dad240);
  fVar6 = (float)piVar5[8];
  iVar12 = ((int)fVar4 + 1) * 0x10;
  if ((uint)piVar5[0xb] < (uint)((int)fVar6 + iVar12)) {
    fVar6 = (float)(**(code **)(*piVar5 + 0x14))(iVar12);
  }
  else {
    piVar5[8] = (int)fVar6 + iVar12;
  }
  iVar7 = (**(code **)(*piVar8 + 0x30))(fVar6);
  fStack_94 = fStack_54;
  iStack_98 = local_b8 + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  fStack_7c = fStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar9 = (float *)(iStack_98 * 0x10 + 8 + iVar7);
  pfVar10 = (float *)(iStack_98 * 0x10 + 0xc + (int)fVar6);
  iVar11 = iStack_98;
  do {
    fStack_9c = pfVar9[-2];
    iVar11 = iVar11 + -1;
    fVar4 = pfVar9[-1];
    local_a0 = *pfVar9;
    fStack_b4 = fVar4 * fStack_44 + fStack_9c * fStack_54 + local_a0 * fStack_34 + fStack_24;
    fStack_b0 = fStack_30 * local_a0 + local_50 * fStack_9c + fStack_40 * fVar4 + fStack_20;
    fStack_ac = local_a0 * fStack_2c + fStack_3c * fVar4 + fStack_4c * fStack_9c + fStack_1c;
    fStack_a8 = pfVar9[1];
    pfVar10[-3] = fStack_b4;
    pfVar10[-2] = fStack_b0;
    *(float *)(((int)fVar6 - iVar7) + 0x10 + (int)(pfVar9 + -4)) = fStack_ac;
    *pfVar10 = fStack_a8;
    pfVar9 = pfVar9 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar11);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StCollide";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar8 = TlsGetValue(DAT_02dad240);
  iVar11 = piVar8[8];
  if ((uint)piVar8[0xb] < (uint)(iVar11 + iVar12)) {
    iVar11 = (**(code **)(*piVar8 + 0x14))(iVar12);
  }
  else {
    piVar8[8] = iVar11 + iVar12;
  }
  fStack_ac = *(float *)(param_3 + 4);
  fStack_b0 = (float)local_b8;
  fStack_b4 = fVar6;
  (**(code **)(*piStack_a4 + 0x2c))(&fStack_b4,iVar11);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StExamine";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_a0) {
    pfVar9 = (float *)(iVar11 + 0xc);
    fVar4 = local_a0;
    do {
      if (*pfVar9 < 0.0) {
        (**(code **)(*param_4 + 4))(param_1,param_2);
        break;
      }
      pfVar9 = pfVar9 + 4;
      fVar4 = (float)((int)fVar4 + -1);
    } while (-1 < (int)fVar4);
  }
  piVar8 = TlsGetValue(DAT_02dad240);
  piVar8[8] = iVar11;
  if (iVar11 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iVar11);
  }
  piVar8 = TlsGetValue(DAT_02dad240);
  piVar8[8] = (int)fVar6;
  if (fVar6 == (float)piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(fVar6);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

