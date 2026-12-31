// FUN_00734940  Windows 0x734940

void __fastcall FUN_00734940(float *param_1)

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
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float10 fVar17;
  float local_34;
  
  pfVar13 = (float *)param_1[8];
  pfVar14 = (float *)param_1[0xc];
  pfVar15 = (float *)param_1[4];
  fVar1 = *pfVar15;
  fVar2 = *pfVar13;
  fVar3 = pfVar15[1];
  fVar4 = pfVar13[1];
  fVar5 = pfVar15[2];
  fVar6 = pfVar13[2];
  fVar7 = *pfVar13;
  fVar8 = *pfVar14;
  fVar9 = pfVar13[1];
  fVar10 = pfVar14[1];
  fVar11 = pfVar13[2];
  fVar12 = pfVar14[2];
  fVar16 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *param_1 = fVar16;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  param_1[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  param_1[2] = fVar1;
  param_1[3] = 0.0;
  if (fVar1 * fVar1 + fVar16 * fVar16 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar17 = (float10)FUN_00623ff0();
    local_34 = 1.0 / (float)fVar17;
  }
  *param_1 = local_34 * fVar16;
  param_1[1] = local_34 * fVar5;
  param_1[2] = local_34 * fVar1;
  param_1[3] = local_34 * 0.0;
  param_1[0x10] =
       pfVar15[1] * local_34 * fVar5 + *pfVar15 * local_34 * fVar16 + pfVar15[2] * local_34 * fVar1;
  return;
}

