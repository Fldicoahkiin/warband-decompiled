// FUN_00736fc0  Windows 0x736fc0

void __thiscall FUN_00736fc0(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  float *local_48;
  int local_28;
  int local_24;
  
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  local_48 = (float *)(param_2 + param_1[1] * 4);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  local_28 = 1;
  param_1[3] = 0;
  pfVar23 = (float *)(param_2 + *param_1 * 4);
  local_24 = 3;
  do {
    fVar1 = *pfVar23;
    fVar2 = *local_48;
    iVar5 = (local_28 % 3) * 4;
    fVar3 = *(float *)(param_2 + (*param_1 + iVar5) * 4);
    fVar4 = *(float *)(param_2 + (param_1[1] + iVar5) * 4);
    fVar11 = fVar3 - fVar1;
    fVar19 = fVar4 - fVar2;
    fVar10 = fVar1 * fVar1;
    fVar8 = fVar10 * fVar1;
    fVar21 = fVar2 * fVar2;
    fVar20 = fVar21 * fVar2;
    fVar22 = fVar3 * fVar3;
    fVar18 = fVar4 * fVar4;
    fVar9 = (fVar3 + fVar1) * fVar3 + fVar10;
    fVar16 = fVar9 * fVar3 + fVar8;
    fVar15 = (fVar4 + fVar2) * fVar4 + fVar21;
    fVar17 = fVar15 * fVar4 + fVar20;
    fVar6 = (fVar3 + fVar3) * fVar1;
    fVar7 = fVar22 * 3.0 + fVar6 + fVar10;
    fVar6 = fVar22 + fVar6 + fVar10 * 3.0;
    fVar14 = (float)param_1[3] + fVar19 * (fVar3 + fVar1);
    param_1[3] = (int)fVar14;
    fVar13 = fVar9 * fVar19 + (float)param_1[4];
    param_1[4] = (int)fVar13;
    fVar12 = fVar16 * fVar19 + (float)param_1[6];
    param_1[6] = (int)fVar12;
    fVar10 = (fVar3 * fVar16 + fVar8 * fVar1) * fVar19 + (float)param_1[9];
    param_1[9] = (int)fVar10;
    fVar16 = (float)param_1[5] + fVar11 * fVar15;
    param_1[5] = (int)fVar16;
    fVar15 = (float)param_1[8] + fVar17 * fVar11;
    param_1[8] = (int)fVar15;
    fVar17 = (fVar4 * fVar17 + fVar20 * fVar2) * fVar11 + (float)param_1[0xc];
    param_1[0xc] = (int)fVar17;
    local_48 = local_48 + 4;
    local_28 = local_28 + 1;
    pfVar23 = pfVar23 + 4;
    local_24 = local_24 + -1;
    fVar9 = (fVar6 * fVar2 + fVar7 * fVar4) * fVar19 + (float)param_1[7];
    param_1[7] = (int)fVar9;
    fVar6 = ((fVar8 * 4.0 + fVar6 * fVar3) * fVar2 + (fVar7 * fVar1 + fVar22 * fVar3 * 4.0) * fVar4)
            * fVar19 + (float)param_1[10];
    param_1[10] = (int)fVar6;
    fVar1 = (fVar1 * (fVar20 * 4.0 +
                     fVar18 * fVar4 + (fVar18 + fVar18) * fVar2 + fVar21 * fVar4 * 3.0) +
            (fVar20 + (fVar4 + fVar4) * fVar21 + fVar2 * fVar18 * 3.0 + fVar18 * fVar4 * 4.0) *
            fVar3) * fVar11 + (float)param_1[0xb];
    param_1[0xb] = (int)fVar1;
  } while (local_24 != 0);
  param_1[3] = (int)(fVar14 * 0.5);
  param_1[4] = (int)(fVar13 / 6.0);
  param_1[6] = (int)(fVar12 / 12.0);
  param_1[9] = (int)(fVar10 / 20.0);
  param_1[5] = (int)(fVar16 / -6.0);
  param_1[8] = (int)(fVar15 / -12.0);
  param_1[0xc] = (int)(fVar17 / -20.0);
  param_1[7] = (int)(fVar9 / 24.0);
  param_1[10] = (int)(fVar6 / 60.0);
  param_1[0xb] = (int)(fVar1 / -60.0);
  return;
}

