// hkpSphereBoxAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x695130

void FUN_00695130(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  local_20 = param_1;
  local_1c = param_2;
  FUN_006461e0(param_2[2],(float *)(iVar2 + 0x30));
  fVar6 = ABS(local_50[0]);
  iVar3 = *param_2;
  iVar4 = *param_1;
  fVar7 = ABS(local_50[1]);
  fVar8 = ABS(local_50[2]);
  if (*(float *)(iVar3 + 0x20) <= fVar6) {
    local_60 = *(float *)(iVar3 + 0x20);
  }
  else {
    local_60 = fVar6;
  }
  if (*(float *)(iVar3 + 0x24) <= fVar7) {
    local_5c = *(float *)(iVar3 + 0x24);
  }
  else {
    local_5c = fVar7;
  }
  if (*(float *)(iVar3 + 0x28) <= fVar8) {
    local_58 = *(float *)(iVar3 + 0x28);
  }
  else {
    local_58 = fVar8;
  }
  if ((0.0 <= local_58 - fVar8 && 0.0 <= local_5c - fVar7) && 0.0 <= local_60 - fVar6) {
    fVar6 = fVar6 - *(float *)(iVar3 + 0x20);
    fVar7 = fVar7 - *(float *)(iVar3 + 0x24);
    fVar8 = fVar8 - *(float *)(iVar3 + 0x28);
    if (fVar6 <= fVar7) {
      if (fVar7 <= fVar8) goto LAB_0069548e;
      iVar13 = 1;
      pfVar12 = (float *)(param_2[2] + 0x10);
      fVar6 = fVar7;
LAB_0069549b:
      local_30 = *pfVar12;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    else {
      if (fVar6 <= fVar8) {
LAB_0069548e:
        pfVar12 = (float *)(param_2[2] + 0x20);
        iVar13 = 2;
        fVar6 = fVar8;
        goto LAB_0069549b;
      }
      pfVar12 = (float *)param_2[2];
      local_30 = *pfVar12;
      iVar13 = 0;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    if (local_50[iVar13] < 0.0) {
      local_30 = -local_30;
      local_2c = -local_2c;
      local_28 = -local_28;
    }
    fVar9 = (fVar6 - *(float *)(iVar3 + 0x10)) - *(float *)(iVar4 + 0x10);
  }
  else {
    fVar14 = (float10)FUN_00623ff0();
    fVar10 = 1.0 / (float)fVar14;
    fVar9 = (float)fVar14 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10));
    if (*(float *)(param_3 + 4) < fVar9) goto LAB_0069555a;
    fVar6 = -(float)((uint)(fVar10 * (local_60 - fVar6)) ^ (uint)local_50[0] & 0x80000000);
    fVar7 = -(float)((uint)((local_5c - fVar7) * fVar10) ^ (uint)local_50[1] & 0x80000000);
    pfVar12 = (float *)param_2[2];
    fVar8 = -(float)((uint)(fVar10 * (local_58 - fVar8)) ^ (uint)local_50[2] & 0x80000000);
    local_30 = fVar6 * *pfVar12 + fVar7 * pfVar12[4] + fVar8 * pfVar12[8];
    local_2c = pfVar12[9] * fVar8 + pfVar12[1] * fVar6 + pfVar12[5] * fVar7;
    local_28 = fVar6 * pfVar12[2] + pfVar12[6] * fVar7 + pfVar12[10] * fVar8;
  }
  fVar6 = -fVar9 - *(float *)(iVar4 + 0x10);
  local_40 = *(float *)(iVar2 + 0x30) + fVar6 * local_30;
  local_3c = local_2c * fVar6 + *(float *)(iVar2 + 0x34);
  local_38 = fVar6 * local_28 + *(float *)(iVar2 + 0x38);
  local_34 = 0x3f800000;
  local_24 = fVar9;
  (**(code **)(*param_4 + 4))(&local_40);
LAB_0069555a:
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}

