// FUN_00714550  Windows 0x714550

void FUN_00714550(int *param_1,float param_2,float *param_3)

{
  float *pfVar1;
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
  undefined4 *puVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  
  puVar14 = (undefined4 *)param_1[0x10];
  fVar2 = (float)puVar14[2];
  FUN_00757580(*param_1 + 0x40,*puVar14,fVar2 * param_2,param_3);
  FUN_00757580(param_1[1] + 0x40,*puVar14,fVar2 * param_2,param_3 + 0x10);
  pfVar1 = param_3 + 0x20;
  FUN_006450c0(param_3,param_3 + 0x10);
  FUN_00646270(pfVar1,param_1 + 8);
  FUN_00646150(pfVar1,param_1 + 0xc);
  iVar18 = 1;
  param_3[0x33] = -(float)param_1[5];
  iVar15 = *param_1;
  param_3[0x44] = *(float *)(iVar15 + 0x80);
  param_3[0x45] = *(float *)(iVar15 + 0x84);
  param_3[0x46] = *(float *)(iVar15 + 0x88);
  param_3[0x47] = *(float *)(iVar15 + 0x8c);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_3[4];
  fVar6 = param_3[5];
  fVar7 = param_3[6];
  fVar8 = param_3[8];
  fVar9 = param_3[9];
  fVar10 = param_3[10];
  pfVar16 = param_3 + 0x42;
  pfVar17 = (float *)(param_1 + 0x1e);
  do {
    fVar11 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar12 = pfVar17[-1];
    fVar13 = *pfVar17;
    pfVar16[-2] = fVar13 * fVar4 + fVar12 * fVar3 + fVar11 * fVar2;
    pfVar16[-1] = fVar7 * fVar13 + fVar5 * fVar11 + fVar6 * fVar12;
    *pfVar16 = fVar12 * fVar9 + fVar8 * fVar11 + fVar10 * fVar13;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  FUN_00646150(pfVar1,param_1[1] + 0x80);
  FUN_00686110(param_3,param_1 + 0x14);
  return;
}

