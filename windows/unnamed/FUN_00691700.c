// FUN_00691700  Windows 0x691700

undefined4
FUN_00691700(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 2;
  pfVar18 = local_20 + 2;
  pfVar19 = (float *)(iVar4 + 0x48);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  FUN_0070d860(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar4 + 0x10),param_4
               ,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (local_84 < *(float *)(param_3 + 4)) {
      *param_5 = local_a0;
      param_5[1] = local_9c;
      param_5[2] = local_98;
      param_5[3] = local_94;
      param_5[4] = local_90;
      param_5[5] = local_8c;
      param_5[6] = local_88;
      param_5[7] = local_84;
      return 1;
    }
  }
  else if (local_a4 < *(float *)(param_3 + 4)) {
    *param_5 = local_c0;
    param_5[1] = local_bc;
    param_5[2] = local_b8;
    param_5[3] = local_b4;
    param_5[4] = local_b0;
    param_5[5] = local_ac;
    param_5[6] = local_a8;
    param_5[7] = local_a4;
    return 1;
  }
  return 0;
}

