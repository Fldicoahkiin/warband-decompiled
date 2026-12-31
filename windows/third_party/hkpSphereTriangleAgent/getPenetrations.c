// hkpSphereTriangleAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x695e70

void __thiscall FUN_00695e70(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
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
  undefined8 uVar17;
  LPVOID pvVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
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
  iVar5 = *param_3;
  iVar6 = param_2[2];
  iVar7 = *param_2;
  local_50 = param_2;
  pfVar19 = (float *)param_3[2];
  local_4c = param_3;
  fVar8 = *pfVar19;
  fVar9 = pfVar19[1];
  fVar10 = pfVar19[2];
  fVar11 = pfVar19[4];
  fVar12 = pfVar19[5];
  fVar13 = pfVar19[6];
  fVar14 = pfVar19[8];
  fVar15 = pfVar19[9];
  fVar16 = pfVar19[10];
  local_90 = pfVar19[0xc];
  local_8c = pfVar19[0xd];
  local_88 = pfVar19[0xe];
  local_84 = pfVar19[0xf];
  iVar21 = 2;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x48);
  while( true ) {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = local_90 + fVar3 * fVar14 + fVar1 * fVar8 + fVar2 * fVar11;
    pfVar19[-1] = fVar15 * fVar3 + fVar9 * fVar1 + fVar12 * fVar2 + local_8c;
    *pfVar19 = fVar3 * fVar16 + fVar1 * fVar10 + fVar13 * fVar2 + local_88;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  FUN_0070c0b0((float *)(iVar6 + 0x30),local_40,param_1 + 0x10,&local_90);
  fVar8 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_80 < fVar8 + *(float *)(param_4 + 4)) {
    fVar9 = *(float *)(iVar5 + 0x10) - local_80;
    local_70 = *(float *)(iVar6 + 0x30) + fVar9 * local_90;
    local_6c = local_8c * fVar9 + *(float *)(iVar6 + 0x34);
    local_68 = local_88 * fVar9 + *(float *)(iVar6 + 0x38);
    local_64 = *(float *)(iVar6 + 0x3c) + local_84 * fVar9;
    local_60 = local_90;
    local_5c = local_8c;
    local_58 = local_88;
    local_54 = local_80 - fVar8;
    (**(code **)(*param_5 + 4))(&local_70);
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

