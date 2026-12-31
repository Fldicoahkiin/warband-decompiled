// hkpCapsuleCapsuleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x693db0

void FUN_00693db0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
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
  undefined8 uVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_80 [32];
  int *local_60;
  int *local_5c;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar19 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  iVar21 = *param_1;
  local_60 = param_1;
  pfVar20 = (float *)param_1[2];
  local_5c = param_2;
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  iVar7 = *param_2;
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_20 + 2;
  pfVar22 = (float *)(iVar21 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar20 = (float *)param_2[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_40 + 2;
  pfVar22 = (float *)(iVar7 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  iVar21 = FUN_0070d4e0(local_30,*(undefined4 *)(iVar21 + 0x10),local_50,
                        *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(param_3 + 4),local_80);
  if (iVar21 == 0) {
    (**(code **)(*param_4 + 4))(local_80);
  }
  pvVar19 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  return;
}

