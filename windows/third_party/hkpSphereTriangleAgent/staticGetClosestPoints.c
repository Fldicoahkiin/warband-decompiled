// hkpSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x696100

void FUN_00696100(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_80 [16];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar18 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  FUN_0070b6f0(*param_2 + 0x20,local_80);
  iVar5 = *param_1;
  iVar6 = param_1[2];
  local_50 = param_1;
  pfVar19 = (float *)param_2[2];
  local_4c = param_2;
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  iVar10 = *param_2;
  fVar11 = pfVar19[4];
  fVar12 = pfVar19[5];
  fVar13 = pfVar19[6];
  fVar14 = pfVar19[8];
  fVar15 = pfVar19[9];
  fVar16 = pfVar19[10];
  local_a0 = pfVar19[0xc];
  local_9c = pfVar19[0xd];
  local_98 = pfVar19[0xe];
  local_94 = pfVar19[0xf];
  iVar21 = 2;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar10 + 0x48);
  while( true ) {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = local_a0 + fVar3 * fVar14 + fVar1 * fVar7 + fVar2 * fVar11;
    pfVar19[-1] = fVar15 * fVar3 + fVar8 * fVar1 + fVar12 * fVar2 + local_9c;
    *pfVar19 = fVar3 * fVar16 + fVar1 * fVar9 + fVar13 * fVar2 + local_98;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  FUN_0070c0b0((float *)(iVar6 + 0x30),local_40,local_80,&local_a0);
  fVar7 = *(float *)(iVar5 + 0x10) + *(float *)(iVar10 + 0x10);
  if (local_90 < fVar7 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar10 + 0x10) - local_90;
    local_70 = *(float *)(iVar6 + 0x30) + fVar8 * local_a0;
    local_6c = local_9c * fVar8 + *(float *)(iVar6 + 0x34);
    local_68 = local_98 * fVar8 + *(float *)(iVar6 + 0x38);
    local_64 = *(float *)(iVar6 + 0x3c) + local_94 * fVar8;
    local_60 = local_a0;
    local_5c = local_9c;
    local_58 = local_98;
    local_54 = local_90 - fVar7;
    (**(code **)(*param_4 + 4))(&local_70);
  }
  pvVar18 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  return;
}

