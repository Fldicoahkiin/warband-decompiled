// hkpMultiSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x6907c0

void FUN_006907c0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  int local_164;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined1 local_100 [16];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int *local_d0;
  int *local_cc;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtMultiSphereTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar22 = (float *)param_2[2];
  fVar6 = *pfVar22;
  fVar7 = pfVar22[1];
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  iVar24 = 2;
  pfVar22 = (float *)(iVar5 + 0x48);
  pfVar23 = local_a0;
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar24 = iVar24 + -1;
    pfVar21 = pfVar22 + -4;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    *pfVar23 = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar23[1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *(float *)((int)local_c0 + (0x10 - (iVar5 + 0x20)) + (int)pfVar21) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *(undefined4 *)((int)local_c0 + (0x14 - (iVar5 + 0x20)) + (int)pfVar21) = 0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  iVar18 = *param_1;
  local_164 = *(int *)(iVar18 + 0x10);
  iVar24 = iVar18 + 0x20;
  pfVar22 = (float *)param_1[2];
  local_120 = *pfVar22;
  local_11c = pfVar22[1];
  local_118 = pfVar22[2];
  local_114 = pfVar22[3];
  fVar6 = pfVar22[4];
  fVar7 = pfVar22[5];
  fVar8 = pfVar22[6];
  fVar9 = pfVar22[8];
  fVar10 = pfVar22[9];
  fVar11 = pfVar22[10];
  fVar12 = pfVar22[0xc];
  fVar13 = pfVar22[0xd];
  fVar14 = pfVar22[0xe];
  iVar25 = local_164 + -1;
  pfVar22 = (float *)(iVar25 * 0x10 + 8 + iVar24);
  pfVar23 = local_a0 + iVar25 * 4 + 4;
  while( true ) {
    fVar15 = pfVar22[-2];
    iVar25 = iVar25 + -1;
    pfVar21 = pfVar22 + -4;
    fVar16 = pfVar22[-1];
    fVar17 = *pfVar22;
    *pfVar23 = fVar12 + fVar17 * fVar9 + fVar15 * local_120 + fVar16 * fVar6;
    pfVar23[1] = fVar10 * fVar17 + local_11c * fVar15 + fVar7 * fVar16 + fVar13;
    *(float *)((int)local_a0 + (0x20 - iVar24) + (int)pfVar21) =
         fVar17 * fVar11 + fVar15 * local_118 + fVar8 * fVar16 + fVar14;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar24) + (int)pfVar21) = 0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  local_d0 = param_1;
  local_cc = param_2;
  FUN_0070b6f0(iVar5 + 0x20,local_100);
  if (0 < local_164) {
    pfVar23 = local_a0 + 6;
    pfVar22 = (float *)(iVar18 + 0x2c);
    do {
      fVar6 = *pfVar22 + *(float *)(iVar5 + 0x10);
      FUN_0070c0b0(pfVar23 + -2,local_c0,local_100,&local_120);
      if (local_110 < fVar6 + *(float *)(param_3 + 4)) {
        fVar7 = *(float *)(iVar5 + 0x10) - local_110;
        local_f0 = pfVar23[-2] + fVar7 * local_120;
        local_ec = local_11c * fVar7 + pfVar23[-1];
        local_e8 = local_118 * fVar7 + *pfVar23;
        local_e4 = pfVar23[1] + local_114 * fVar7;
        local_e0 = local_120;
        local_dc = local_11c;
        local_d8 = local_118;
        local_d4 = local_110 - fVar6;
        (**(code **)(*param_4 + 4))(&local_f0);
      }
      pfVar23 = pfVar23 + 4;
      pfVar22 = pfVar22 + 4;
      local_164 = local_164 + -1;
    } while (local_164 != 0);
  }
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

