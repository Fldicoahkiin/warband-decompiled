// hkpMultiSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x690070

void FUN_00690070(int *param_1,int *param_2,undefined4 param_3,int *param_4)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *local_130;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c0 [8];
  float local_a0 [39];
  
  local_e8 = *param_2;
  pfVar23 = (float *)param_2[2];
  fVar4 = pfVar23[1];
  iVar22 = local_e8 + 0x20;
  fVar5 = *pfVar23;
  fVar6 = pfVar23[2];
  fVar7 = pfVar23[4];
  fVar8 = pfVar23[5];
  fVar9 = pfVar23[6];
  fVar10 = pfVar23[8];
  fVar11 = pfVar23[9];
  fVar12 = pfVar23[10];
  fVar13 = pfVar23[0xc];
  fVar14 = pfVar23[0xd];
  fVar15 = pfVar23[0xe];
  iVar20 = 2;
  pfVar23 = (float *)(local_e8 + 0x48);
  pfVar19 = local_a0;
  do {
    fVar1 = pfVar23[-2];
    iVar20 = iVar20 + -1;
    pfVar18 = pfVar23 + -4;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    *pfVar19 = fVar13 + fVar3 * fVar10 + fVar1 * fVar5 + fVar2 * fVar7;
    pfVar19[1] = fVar11 * fVar3 + fVar1 * fVar4 + fVar8 * fVar2 + fVar14;
    *(float *)((int)local_c0 + (0x10 - iVar22) + (int)pfVar18) =
         fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    *(undefined4 *)((int)local_c0 + (0x14 - iVar22) + (int)pfVar18) = 0;
    pfVar23 = pfVar18;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  iVar16 = *param_1;
  iVar17 = *(int *)(iVar16 + 0x10);
  iVar20 = iVar16 + 0x20;
  pfVar23 = (float *)param_1[2];
  local_120 = *pfVar23;
  local_11c = pfVar23[1];
  local_118 = pfVar23[2];
  local_114 = pfVar23[3];
  local_dc = pfVar23[5];
  local_e0 = pfVar23[4];
  local_d4 = pfVar23[7];
  local_d8 = pfVar23[6];
  local_fc = pfVar23[9];
  local_100 = pfVar23[8];
  local_f4 = pfVar23[0xb];
  local_f8 = pfVar23[10];
  local_10c = pfVar23[0xd];
  local_110 = pfVar23[0xc];
  local_104 = pfVar23[0xf];
  local_108 = pfVar23[0xe];
  iVar21 = iVar17 + -1;
  pfVar23 = (float *)(iVar21 * 0x10 + 8 + iVar20);
  pfVar19 = local_a0 + iVar21 * 4 + 4;
  while( true ) {
    fVar4 = pfVar23[-2];
    iVar21 = iVar21 + -1;
    pfVar18 = pfVar23 + -4;
    fVar5 = pfVar23[-1];
    local_e4 = *pfVar23;
    *pfVar19 = local_110 + local_e4 * local_100 + fVar4 * local_120 + fVar5 * local_e0;
    pfVar19[1] = local_fc * local_e4 + local_11c * fVar4 + local_dc * fVar5 + local_10c;
    *(float *)((int)local_a0 + (0x20 - iVar20) + (int)pfVar18) =
         local_e4 * local_f8 + fVar4 * local_118 + local_d8 * fVar5 + local_108;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar20) + (int)pfVar18) = 0;
    if (iVar21 < 0) break;
    pfVar23 = pfVar18;
    pfVar19 = pfVar19 + -4;
  }
  FUN_0070b6f0(iVar22,&local_120);
  iVar22 = 0;
  if (0 < iVar17) {
    local_130 = local_a0;
    pfVar23 = (float *)(iVar16 + 0x2c);
    while( true ) {
      local_130 = local_130 + 4;
      fVar4 = *pfVar23;
      fVar5 = *(float *)(local_e8 + 0x10);
      FUN_0070c0b0(local_130,local_c0,&local_120,&local_e0);
      if (local_d0 < fVar4 + fVar5) break;
      iVar22 = iVar22 + 1;
      pfVar23 = pfVar23 + 4;
      if (iVar17 <= iVar22) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}

