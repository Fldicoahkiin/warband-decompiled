// hkCapsuleTriangleAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Windows 0x6f3d30

void FUN_006f3d30(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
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
  float fVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  piVar4 = (int *)param_1[1];
  iVar5 = *piVar4;
  iVar6 = *(int *)*param_1;
  pfVar19 = (float *)((int *)*param_1)[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_50 + 2;
  pfVar20 = (float *)(iVar6 + 0x38);
  do {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar19[-1] = fVar14 * fVar3 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *pfVar19 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)piVar4[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 2;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x48);
  while( true ) {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar19[-1] = fVar14 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar19 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  FUN_0070d860(local_60,*(undefined4 *)(iVar6 + 0x10),local_40,*(undefined4 *)(iVar5 + 0x10),
               param_3 + 8,0x7f7fffee,0,local_c0);
  if (local_a4 < local_84) {
    *param_4 = local_b0;
    param_4[1] = local_ac;
    param_4[2] = local_a8;
    param_4[3] = local_a4;
    return;
  }
  *param_4 = local_90;
  param_4[1] = local_8c;
  param_4[2] = local_88;
  param_4[3] = local_84;
  return;
}

