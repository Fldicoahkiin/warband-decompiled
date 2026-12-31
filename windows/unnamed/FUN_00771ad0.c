// FUN_00771ad0  Windows 0x771ad0

float * __fastcall FUN_00771ad0(float *param_1,float *param_2,float *param_3,float param_4)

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
  float *unaff_ESI;
  float10 fVar16;
  
  fVar4 = *param_2 - *param_3;
  fVar5 = param_2[1] - param_3[1];
  fVar6 = param_2[2] - param_3[2];
  fVar7 = *param_1 - *param_3;
  fVar8 = param_1[1] - param_3[1];
  fVar9 = param_1[2] - param_3[2];
  fVar14 = fVar5 * fVar9 - fVar6 * fVar8;
  fVar13 = fVar6 * fVar7 - fVar4 * fVar9;
  fVar11 = fVar8 * fVar4 - fVar5 * fVar7;
  fVar10 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar1 = param_3[1];
  fVar12 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  fVar15 = 0.5 / (fVar14 * fVar14 + fVar13 * fVar13 + fVar11 * fVar11);
  *unaff_ESI = fVar15 * (fVar12 * (fVar11 * fVar8 - fVar13 * fVar9) +
                        fVar10 * (fVar13 * fVar6 - fVar11 * fVar5) + 0.0) + *param_3;
  unaff_ESI[1] = ((fVar14 * fVar9 - fVar11 * fVar7) * fVar12 +
                 (fVar11 * fVar4 - fVar6 * fVar14) * fVar10 + 0.0) * fVar15 + fVar1;
  unaff_ESI[2] = ((fVar13 * fVar7 - fVar14 * fVar8) * fVar12 +
                 (fVar5 * fVar14 - fVar13 * fVar4) * fVar10 + 0.0) * fVar15 + fVar2;
  unaff_ESI[3] = fVar3 + fVar15 * (fVar12 * 0.0 + fVar10 * 0.0 + 0.0);
  fVar16 = (float10)FUN_00623ff0();
  unaff_ESI[3] = (float)fVar16 + param_4;
  return unaff_ESI;
}

