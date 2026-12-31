// FUN_006be060  Windows 0x6be060

float10 __thiscall FUN_006be060(int *param_1,float param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  int local_78;
  float local_6c;
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  iVar12 = FUN_00756820(param_2);
  iVar1 = param_1[9];
  iVar16 = iVar12 + 1;
  if (iVar1 <= iVar16) {
    iVar16 = iVar1 + -1;
    iVar12 = iVar1 + -2;
  }
  iVar2 = param_1[8];
  iVar14 = iVar16 << 4;
  pfVar15 = (float *)(iVar12 * 0x10 + iVar2);
  local_78 = iVar16;
  while( true ) {
    local_78 = local_78 + 1;
    while( true ) {
      fVar20 = (float10)0;
      fVar3 = *(float *)(iVar2 + iVar14) - *pfVar15;
      fVar4 = *(float *)(iVar2 + 4 + iVar14) - pfVar15[1];
      fVar5 = *(float *)(iVar2 + 8 + iVar14) - pfVar15[2];
      fVar6 = ((param_3[2] - pfVar15[2]) * fVar5 +
              (*param_3 - *pfVar15) * fVar3 + (param_3[1] - pfVar15[1]) * fVar4) /
              (fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
      fVar18 = (float10)fVar6;
      if (fVar20 <= fVar18) break;
      if (iVar12 == 0) goto LAB_006be404;
      local_78 = local_78 + -1;
      iVar12 = iVar12 + -1;
      pfVar15 = pfVar15 + -4;
      iVar16 = iVar16 + -1;
      iVar14 = iVar14 + -0x10;
    }
    fVar7 = *param_3 - *(float *)(param_1[8] + iVar14);
    iVar13 = param_1[8] + iVar14;
    fVar8 = param_3[1] - *(float *)(iVar13 + 4);
    fVar9 = param_3[2] - *(float *)(iVar13 + 8);
    fVar18 = (float10)(fVar9 * fVar5 + fVar7 * fVar3 + fVar8 * fVar4);
    if (((!NAN(fVar18) && !NAN(fVar20)) && fVar18 < fVar20 != (fVar18 == fVar20)) ||
       (iVar1 <= local_78)) break;
    iVar13 = param_1[8];
    fVar6 = *(float *)(iVar13 + 0x10 + iVar14) - *(float *)(iVar13 + iVar14);
    fVar10 = *(float *)(iVar13 + 0x14 + iVar14) - *(float *)(iVar13 + 4 + iVar14);
    fVar11 = *(float *)(iVar13 + 0x18 + iVar14) - *(float *)(iVar13 + 8 + iVar14);
    if ((float10)(fVar11 * fVar9 + fVar6 * fVar7 + fVar10 * fVar8) <= fVar20) {
      if ((float10)(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) == fVar20) {
        local_6c = (float)fVar20;
      }
      else {
        fVar20 = (float10)FUN_00623ff0();
        local_6c = 1.0 / (float)fVar20;
      }
      fVar3 = local_6c * fVar3;
      fVar4 = local_6c * fVar4;
      fVar5 = local_6c * fVar5;
      if (fVar11 * fVar11 + fVar6 * fVar6 + fVar10 * fVar10 == 0.0) {
        local_6c = 0.0;
      }
      else {
        fVar20 = (float10)FUN_00623ff0();
        local_6c = 1.0 / (float)fVar20;
      }
      if (-(local_6c * fVar10 * fVar8 + fVar7 * local_6c * fVar6 + fVar9 * local_6c * fVar11) <=
          fVar9 * fVar5 + fVar4 * fVar8 + fVar3 * fVar7) {
        iVar12 = iVar12 + 1;
        iVar16 = iVar16 + 1;
        fVar18 = (float10)0.01;
LAB_006be404:
        local_78 = iVar12;
      }
      else {
        fVar18 = (float10)0.99;
        local_78 = iVar12;
      }
      pfVar15 = (float *)(iVar16 * 0x10 + param_1[8]);
      pfVar17 = (float *)(local_78 * 0x10 + param_1[8]);
      fVar20 = (float10)1;
      fVar19 = (float10)(float)(fVar20 - fVar18);
      *param_4 = (float)(fVar19 * (float10)*pfVar17 + (float10)*pfVar15 * fVar18);
      param_4[1] = (float)((float10)pfVar15[1] * fVar18 + (float10)pfVar17[1] * fVar19);
      param_4[2] = (float)((float10)pfVar15[2] * fVar18 + (float10)pfVar17[2] * fVar19);
      param_4[3] = (float)(fVar19 * (float10)pfVar17[3] + (float10)pfVar15[3] * fVar18);
      if ((char)param_1[3] == '\0') {
        return (float10)(float)((float10)local_78 + fVar18);
      }
      fVar18 = (float10)(float)((float10)local_78 + fVar18);
      if (fVar18 < (float10)0.25) {
        fVar20 = (float10)(**(code **)(*param_1 + 0x10))
                                    ((float)((float10)(param_1[9] + -1) - (fVar20 - fVar18)),param_3
                                     ,param_4);
        return (float10)(float)fVar20;
      }
      fVar19 = (float10)(param_1[9] + -1);
      if (fVar19 - (float10)0.25 < fVar18) {
        fVar20 = (float10)(**(code **)(*param_1 + 0x10))
                                    ((float)(fVar20 - (fVar19 - fVar18)),param_3,param_4);
        return (float10)(float)fVar20;
      }
      return fVar18;
    }
    iVar12 = iVar12 + 1;
    pfVar15 = pfVar15 + 4;
    iVar16 = iVar16 + 1;
    iVar14 = iVar14 + 0x10;
  }
  fVar18 = (float10)fVar6;
  goto LAB_006be404;
}

