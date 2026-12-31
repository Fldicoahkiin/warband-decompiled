// FUN_00771d90  Windows 0x771d90

float * __fastcall FUN_00771d90(float *param_1,float *param_2,float *param_3,float param_4)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar19;
  
  fVar4 = *unaff_EDI - *param_3;
  fVar5 = unaff_EDI[1] - param_3[1];
  fVar6 = unaff_EDI[2] - param_3[2];
  fVar7 = *param_2 - *param_3;
  fVar8 = param_2[1] - param_3[1];
  fVar9 = param_2[2] - param_3[2];
  fVar10 = *param_1 - *param_3;
  fVar11 = param_1[1] - param_3[1];
  fVar12 = param_1[2] - param_3[2];
  fVar13 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11;
  fVar16 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar18 = fVar12 * fVar8 - fVar11 * fVar9;
  fVar14 = fVar7 * fVar11 - fVar8 * fVar10;
  fVar17 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar15 = 0.5 / (fVar6 * fVar14 + (fVar4 * fVar18 - (fVar7 * fVar12 - fVar10 * fVar9) * fVar5));
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *unaff_ESI = fVar15 * (fVar17 * fVar18 +
                        fVar16 * (fVar11 * fVar6 - fVar12 * fVar5) +
                        fVar13 * (fVar5 * fVar9 - fVar6 * fVar8) + 0.0) + *param_3;
  unaff_ESI[1] = ((fVar10 * fVar9 - fVar7 * fVar12) * fVar17 +
                 (fVar12 * fVar4 - fVar6 * fVar10) * fVar16 +
                 (fVar6 * fVar7 - fVar4 * fVar9) * fVar13 + 0.0) * fVar15 + fVar1;
  unaff_ESI[2] = (fVar14 * fVar17 +
                 (fVar10 * fVar5 - fVar11 * fVar4) * fVar16 +
                 (fVar4 * fVar8 - fVar7 * fVar5) * fVar13 + 0.0) * fVar15 + fVar2;
  unaff_ESI[3] = fVar3 + fVar15 * (fVar17 * 0.0 + fVar16 * 0.0 + fVar13 * 0.0 + 0.0);
  fVar19 = (float10)FUN_00623ff0();
  unaff_ESI[3] = (float)fVar19 + param_4;
  return unaff_ESI;
}

