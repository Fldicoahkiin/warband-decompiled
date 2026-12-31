// hkpCapsuleCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x6931b0

void FUN_006931b0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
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
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [7];
  float local_54;
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20;
  
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  pfVar21 = (float *)param_1[2];
  fVar5 = *pfVar21;
  fVar6 = pfVar21[1];
  fVar7 = pfVar21[2];
  fVar8 = pfVar21[4];
  fVar9 = pfVar21[5];
  fVar10 = pfVar21[6];
  iVar11 = *param_1;
  iVar12 = *param_2;
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar11 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar21[-1] = fVar14 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar7 + fVar10 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar5 = *pfVar21;
  fVar6 = pfVar21[1];
  fVar7 = pfVar21[2];
  fVar8 = pfVar21[4];
  fVar9 = pfVar21[5];
  fVar10 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_70 + 2;
  pfVar22 = (float *)(iVar12 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar21[-1] = fVar14 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar7 + fVar10 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  local_a0 = local_50[0] - local_70[4];
  local_9c = local_50[1] - local_70[5];
  local_98 = local_50[2] - local_70[6];
  local_94 = local_50[3] - local_54;
  local_90 = local_70[0] - local_80;
  local_8c = local_70[1] - local_7c;
  local_88 = local_70[2] - local_78;
  local_84 = local_70[3] - local_74;
  FUN_0075b930(local_70 + 4,&local_a0,&local_80,&local_90,local_40);
  fVar5 = *(float *)(iVar12 + 0x10) + *(float *)(iVar11 + 0x10);
  if (local_20 < fVar5 * fVar5) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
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

