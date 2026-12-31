// FUN_00693580  Windows 0x693580

void __thiscall FUN_00693580(int param_1,int *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  int *in_EAX;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  int unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar5 = *in_EAX;
  pfVar19 = (float *)in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1c) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar1;
  iVar6 = *param_2;
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar1;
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
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x38);
  do {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar2 * fVar8 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)param_2[2];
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
  pfVar19 = local_40 + 2;
  pfVar20 = (float *)(iVar6 + 0x38);
  while( true ) {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar8 * fVar2 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  FUN_0070c5d0(local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar6 + 0x10));
  return;
}

