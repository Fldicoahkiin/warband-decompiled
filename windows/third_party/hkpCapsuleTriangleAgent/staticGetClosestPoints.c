// hkpCapsuleTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x691e60

void FUN_00691e60(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int *local_f0;
  int *local_ec;
  undefined1 local_d4 [20];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  FUN_0070b860(*param_2 + 0x20,local_d4);
  iVar5 = *param_1;
  local_f0 = param_1;
  pfVar21 = (float *)param_1[2];
  local_ec = param_2;
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  iVar8 = *param_2;
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_0070d860(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar8 + 0x10),
               local_d4,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (*(float *)(param_3 + 4) <= local_84) goto LAB_00692222;
    local_110 = local_a0;
    local_10c = local_9c;
    local_108 = local_98;
    local_104 = local_94;
    local_100 = local_90;
    local_fc = local_8c;
  }
  else {
    if (*(float *)(param_3 + 4) <= local_a4) goto LAB_00692222;
    local_110 = local_c0;
    local_10c = local_bc;
    local_108 = local_b8;
    local_104 = local_b4;
    local_100 = local_b0;
    local_fc = local_ac;
  }
  (**(code **)(*param_4 + 4))(&local_110);
LAB_00692222:
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}

