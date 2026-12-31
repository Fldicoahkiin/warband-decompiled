// hkpSphereSphereAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x698750

void FUN_00698750(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  float10 fVar15;
  float local_60;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  iVar5 = param_2[2];
  local_20 = param_1;
  iVar6 = param_1[2];
  local_1c = param_2;
  fVar9 = *(float *)(iVar6 + 0x30) - *(float *)(iVar5 + 0x30);
  iVar7 = *param_2;
  fVar10 = *(float *)(iVar6 + 0x34) - *(float *)(iVar5 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x38) - *(float *)(iVar5 + 0x38);
  fVar1 = *(float *)(iVar6 + 0x3c);
  fVar2 = *(float *)(iVar5 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_3 + 4);
  if (fVar12 < fVar13 * fVar13) {
    if (fVar12 <= 0.0) {
      local_60 = 0.0;
      local_30 = DAT_02dad200;
      local_2c = DAT_02dad204;
      local_28 = DAT_02dad208;
    }
    else {
      fVar15 = (float10)FUN_00623ff0();
      local_60 = 1.0 / (float)fVar15;
      local_30 = local_60 * fVar9;
      local_2c = fVar10 * local_60;
      local_28 = fVar11 * local_60;
      local_24 = (fVar1 - fVar2) * local_60;
      local_60 = local_60 * fVar12;
    }
    fVar1 = *(float *)(iVar7 + 0x10);
    local_40 = *(float *)(iVar5 + 0x30) + fVar1 * local_30;
    local_3c = local_2c * fVar1 + *(float *)(iVar5 + 0x34);
    local_38 = local_28 * fVar1 + *(float *)(iVar5 + 0x38);
    local_34 = fVar1 * local_24 + *(float *)(iVar5 + 0x3c);
    local_24 = local_60 - (*(float *)(iVar7 + 0x10) + *(float *)(iVar4 + 0x10));
    (**(code **)(*param_4 + 4))(&local_40);
  }
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  return;
}

