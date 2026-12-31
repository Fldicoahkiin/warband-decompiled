// FUN_0068fd60  Windows 0x68fd60

void __thiscall FUN_0068fd60(int param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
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
  float fVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c0 [8];
  float local_a0 [39];
  
  iVar4 = *param_3;
  pfVar20 = (float *)param_3[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar7 = pfVar20[2];
  fVar8 = pfVar20[4];
  fVar9 = pfVar20[5];
  fVar10 = pfVar20[6];
  fVar11 = pfVar20[8];
  fVar12 = pfVar20[9];
  fVar13 = pfVar20[10];
  fVar14 = pfVar20[0xc];
  fVar15 = pfVar20[0xd];
  fVar16 = pfVar20[0xe];
  iVar22 = 2;
  pfVar20 = (float *)(iVar4 + 0x48);
  pfVar23 = local_a0;
  do {
    fVar1 = pfVar20[-2];
    iVar22 = iVar22 + -1;
    pfVar19 = pfVar20 + -4;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    *pfVar23 = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar23[1] = fVar12 * fVar3 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    *(float *)((int)local_c0 + (0x10 - (iVar4 + 0x20)) + (int)pfVar19) =
         fVar3 * fVar13 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *(undefined4 *)((int)local_c0 + (0x14 - (iVar4 + 0x20)) + (int)pfVar19) = 0;
    pfVar20 = pfVar19;
    pfVar23 = pfVar23 + -4;
  } while (-1 < iVar22);
  iVar17 = *param_2;
  iVar18 = *(int *)(iVar17 + 0x10);
  iVar22 = iVar17 + 0x20;
  pfVar20 = (float *)param_2[2];
  local_e0 = *pfVar20;
  local_dc = pfVar20[1];
  local_d8 = pfVar20[2];
  local_d4 = pfVar20[3];
  fVar5 = pfVar20[4];
  fVar6 = pfVar20[5];
  fVar7 = pfVar20[6];
  fVar8 = pfVar20[8];
  fVar9 = pfVar20[9];
  fVar10 = pfVar20[10];
  fVar11 = pfVar20[0xc];
  fVar12 = pfVar20[0xd];
  fVar13 = pfVar20[0xe];
  iVar21 = iVar18 + -1;
  pfVar20 = (float *)(iVar21 * 0x10 + 8 + iVar22);
  pfVar23 = local_a0 + iVar21 * 4 + 4;
  while( true ) {
    fVar14 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    pfVar19 = pfVar20 + -4;
    fVar15 = pfVar20[-1];
    fVar16 = *pfVar20;
    *pfVar23 = fVar11 + fVar16 * fVar8 + fVar14 * local_e0 + fVar15 * fVar5;
    pfVar23[1] = fVar9 * fVar16 + local_dc * fVar14 + fVar6 * fVar15 + fVar12;
    *(float *)((int)local_a0 + (0x20 - iVar22) + (int)pfVar19) =
         fVar16 * fVar10 + fVar14 * local_d8 + fVar7 * fVar15 + fVar13;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar22) + (int)pfVar19) = 0;
    if (iVar21 < 0) break;
    pfVar20 = pfVar19;
    pfVar23 = pfVar23 + -4;
  }
  iVar22 = 0;
  if (0 < iVar18) {
    pfVar20 = local_a0;
    pfVar23 = (float *)(iVar17 + 0x2c);
    while( true ) {
      pfVar20 = pfVar20 + 4;
      fVar5 = *pfVar23;
      fVar6 = *(float *)(iVar4 + 0x10);
      FUN_0070c0b0(pfVar20,local_c0,param_1 + 0xc,&local_e0);
      if (local_d0 < fVar5 + fVar6) break;
      iVar22 = iVar22 + 1;
      pfVar23 = pfVar23 + 4;
      if (iVar18 <= iVar22) {
        return;
      }
    }
    (**(code **)(*param_5 + 4))(param_2,param_3);
  }
  return;
}

