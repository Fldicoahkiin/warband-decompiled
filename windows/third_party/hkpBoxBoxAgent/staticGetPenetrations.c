// hkpBoxBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x699110

void FUN_00699110(int *param_1,int *param_2,int param_3,int *param_4)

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
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  LPVOID pvVar14;
  int iVar15;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar11 = "TtBoxBox";
    uVar13 = rdtsc();
    puVar11[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar11 + 3;
  }
  iVar15 = *param_1;
  fVar1 = *(float *)(iVar15 + 0x10);
  iVar12 = *param_2;
  fVar2 = *(float *)(iVar15 + 0x20);
  fVar3 = *(float *)(iVar15 + 0x24);
  fVar4 = *(float *)(iVar15 + 0x28);
  fVar5 = *(float *)(iVar15 + 0x2c);
  fVar6 = *(float *)(iVar12 + 0x10);
  fVar7 = *(float *)(iVar12 + 0x20);
  fVar8 = *(float *)(iVar12 + 0x24);
  fVar9 = *(float *)(iVar12 + 0x28);
  fVar10 = *(float *)(iVar12 + 0x2c);
  FUN_006450c0(param_1[2],param_2[2]);
  local_c0 = *(float *)(param_3 + 4);
  local_8c = 0x3c23d70a;
  local_b0 = local_c0 + fVar1 + fVar2;
  local_ac = fVar3 + fVar1 + local_c0;
  local_a8 = fVar4 + fVar1 + local_c0;
  local_a4 = fVar1 + fVar5 + local_c0;
  local_a0 = local_c0 + fVar6 + fVar7;
  local_9c = fVar8 + fVar6 + local_c0;
  local_98 = fVar9 + fVar6 + local_c0;
  local_94 = local_c0 + fVar6 + fVar10;
  local_bc = local_c0;
  local_b8 = local_c0;
  local_b4 = local_c0;
  local_90 = local_c0;
  FUN_00699480();
  iVar15 = FUN_0070f250(&local_c0);
  if (iVar15 == 0) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar11 = &DAT_0083b1d0;
    uVar13 = rdtsc();
    puVar11[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar11 + 3;
  }
  return;
}

