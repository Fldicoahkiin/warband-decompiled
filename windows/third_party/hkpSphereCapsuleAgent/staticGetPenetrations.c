// hkpSphereCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x697570

void FUN_00697570(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  bool bVar15;
  float10 fVar16;
  float local_c0;
  float local_bc;
  float local_b0 [7];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  int *local_70;
  int *local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  iVar6 = param_1[2];
  iVar7 = *param_1;
  local_70 = param_1;
  pfVar10 = (float *)param_2[2];
  local_6c = param_2;
  local_b0[0] = *pfVar10;
  local_b0[1] = pfVar10[1];
  local_b0[2] = pfVar10[2];
  local_b0[3] = pfVar10[3];
  local_40 = pfVar10[4];
  local_3c = pfVar10[5];
  local_38 = pfVar10[6];
  local_34 = pfVar10[7];
  local_50 = pfVar10[8];
  local_4c = pfVar10[9];
  local_48 = pfVar10[10];
  local_44 = pfVar10[0xb];
  local_60 = pfVar10[0xc];
  local_5c = pfVar10[0xd];
  local_58 = pfVar10[0xe];
  local_54 = pfVar10[0xf];
  pfVar14 = (float *)(iVar6 + 0x30);
  iVar12 = 1;
  pfVar10 = local_20 + 2;
  pfVar11 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_60 + fVar3 * local_50 + fVar1 * local_b0[0] + fVar2 * local_40;
    pfVar10[-1] = local_4c * fVar3 + local_b0[1] * fVar1 + local_3c * fVar2 + local_5c;
    *pfVar10 = fVar3 * local_48 + fVar1 * local_b0[2] + local_38 * fVar2 + local_58;
    pfVar10[1] = 0.0;
    if (iVar12 < 0) break;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  }
  FUN_0075bc10(pfVar14,&local_30,local_20,&local_60);
  local_b0[0] = *pfVar14 - local_60;
  local_b0[1] = *(float *)(iVar6 + 0x34) - local_5c;
  local_b0[2] = *(float *)(iVar6 + 0x38) - local_58;
  local_b0[3] = *(float *)(iVar6 + 0x3c) - local_54;
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_bc = 0.0;
      local_b0[0] = local_20[0] - local_30;
      local_b0[1] = local_20[1] - local_2c;
      local_b0[2] = local_20[2] - local_28;
      local_b0[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      local_94 = ABS(local_20[2] - local_28);
      bVar15 = fVar2 <= fVar3;
      local_c0 = fVar2;
      if (!bVar15) {
        local_c0 = fVar3;
      }
      uVar13 = 2;
      if (local_94 < local_c0) {
        uVar13 = (uint)(fVar3 < fVar2);
      }
      local_80[3] = 0.0;
      local_80[2] = 0.0;
      local_80[1] = 0.0;
      local_80[0] = 0.0;
      local_80[bVar15] = local_b0[uVar13];
      local_80[uVar13] = -local_b0[bVar15];
    }
    else {
      fVar16 = (float10)FUN_00623ff0();
      local_bc = (float)fVar16;
      local_80[0] = local_b0[0];
      local_80[1] = local_b0[1];
      local_80[2] = local_b0[2];
      local_80[3] = local_b0[3];
    }
    if (local_80[2] * local_80[2] + local_80[0] * local_80[0] + local_80[1] * local_80[1] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar16 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_80[0] = fVar2 * local_80[0];
    local_80[1] = local_80[1] * fVar2;
    local_80[2] = local_80[2] * fVar2;
    fVar3 = *(float *)(iVar5 + 0x10) - local_bc;
    local_90 = *pfVar14 + fVar3 * local_80[0];
    local_8c = local_80[1] * fVar3 + *(float *)(iVar6 + 0x34);
    local_88 = local_80[2] * fVar3 + *(float *)(iVar6 + 0x38);
    local_84 = fVar3 * fVar2 * local_80[3] + *(float *)(iVar6 + 0x3c);
    local_80[3] = local_bc - fVar1;
    (**(code **)(*param_4 + 4))(&local_90);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}

