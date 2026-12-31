// FUN_0067c130  Windows 0x67c130

void __thiscall FUN_0067c130(int param_1,float *param_2,float param_3,float *param_4)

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
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_90 [35];
  
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = param_2[4];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[8];
  fVar11 = param_2[9];
  fVar12 = param_2[10];
  fVar13 = param_2[0xc];
  fVar14 = param_2[0xd];
  fVar15 = param_2[0xe];
  iVar19 = *(int *)(param_1 + 0x10);
  iVar18 = iVar19 + -1;
  pfVar16 = local_90 + iVar18 * 4 + 2;
  pfVar17 = (float *)(iVar18 * 0x10 + 0x28 + param_1);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = fVar13 + fVar3 * fVar10 + fVar1 * fVar4 + fVar2 * fVar7;
    pfVar16[-1] = fVar11 * fVar3 + fVar5 * fVar1 + fVar8 * fVar2 + fVar14;
    *pfVar16 = fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  local_f0 = 3.40282e+38;
  local_ec = 3.40282e+38;
  local_e8 = 3.40282e+38;
  local_e4 = 3.40282e+38;
  local_e0 = -3.40282e+38;
  local_dc = -3.40282e+38;
  local_d8 = -3.40282e+38;
  local_d4 = -3.40282e+38;
  if (0 < iVar19) {
    pfVar16 = local_90 + 2;
    pfVar17 = (float *)(param_1 + 0x2c);
    do {
      fVar4 = *pfVar17;
      if (pfVar16[-2] - fVar4 <= local_f0) {
        local_f0 = pfVar16[-2] - fVar4;
      }
      if (pfVar16[-1] - fVar4 <= local_ec) {
        local_ec = pfVar16[-1] - fVar4;
      }
      if (*pfVar16 - fVar4 <= local_e8) {
        local_e8 = *pfVar16 - fVar4;
      }
      if (pfVar16[1] - fVar4 <= local_e4) {
        local_e4 = pfVar16[1] - fVar4;
      }
      if (local_e0 <= pfVar16[-2] + fVar4) {
        local_e0 = pfVar16[-2] + fVar4;
      }
      if (local_dc <= pfVar16[-1] + fVar4) {
        local_dc = pfVar16[-1] + fVar4;
      }
      if (local_d8 <= *pfVar16 + fVar4) {
        local_d8 = *pfVar16 + fVar4;
      }
      if (local_d4 <= fVar4 + pfVar16[1]) {
        local_d4 = fVar4 + pfVar16[1];
      }
      pfVar17 = pfVar17 + 4;
      pfVar16 = pfVar16 + 4;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  *param_4 = local_f0 - param_3;
  param_4[1] = local_ec - param_3;
  param_4[2] = local_e8 - param_3;
  param_4[3] = local_e4 - param_3;
  param_4[4] = local_e0 + param_3;
  param_4[5] = local_dc + param_3;
  param_4[6] = local_d8 + param_3;
  param_4[7] = param_3 + local_d4;
  return;
}

