// hkgpConvexHull::getPlaneEquation(hkgpConvexHull::Triangle const*) const  Windows 0x762510

float * FUN_00762510(float *param_1,undefined4 param_2)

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
  undefined4 uVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float local_34;
  
  uVar14 = FUN_00761900(param_2,0);
  pfVar15 = (float *)FUN_00761510(uVar14);
  uVar14 = FUN_00761900(param_2,1);
  pfVar16 = (float *)FUN_00761510(uVar14);
  uVar14 = FUN_00761900(param_2,2);
  pfVar17 = (float *)FUN_00761510(uVar14);
  fVar1 = *pfVar16;
  fVar2 = *pfVar15;
  fVar3 = pfVar16[1];
  fVar4 = pfVar15[1];
  fVar5 = pfVar16[2];
  fVar6 = pfVar15[2];
  fVar7 = *pfVar17;
  fVar8 = *pfVar15;
  fVar9 = pfVar17[1];
  fVar10 = pfVar15[1];
  fVar11 = pfVar17[2];
  fVar12 = pfVar15[2];
  fVar13 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *param_1 = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  param_1[1] = fVar5;
  fVar1 = (fVar1 - fVar2) * (fVar9 - fVar10) - (fVar7 - fVar8) * (fVar3 - fVar4);
  param_1[2] = fVar1;
  param_1[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar18 = (float10)FUN_00623ff0();
    local_34 = 1.0 / (float)fVar18;
  }
  *param_1 = local_34 * fVar13;
  param_1[1] = local_34 * fVar5;
  param_1[2] = local_34 * fVar1;
  param_1[3] = local_34 * 0.0;
  param_1[3] = -(pfVar15[1] * local_34 * fVar5 + *pfVar15 * local_34 * fVar13 +
                pfVar15[2] * local_34 * fVar1);
  return param_1;
}

