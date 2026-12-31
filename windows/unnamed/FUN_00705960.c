// FUN_00705960  Windows 0x705960

float10 FUN_00705960(float *param_1,float *param_2)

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
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar14;
  float local_34;
  
  fVar1 = unaff_ESI[8];
  fVar2 = unaff_ESI[4];
  fVar3 = unaff_ESI[9];
  fVar4 = unaff_ESI[5];
  fVar5 = unaff_ESI[10];
  fVar6 = unaff_ESI[6];
  fVar7 = *unaff_ESI;
  fVar8 = unaff_ESI[8];
  fVar9 = unaff_ESI[1];
  fVar10 = unaff_ESI[9];
  fVar11 = unaff_ESI[2];
  fVar12 = unaff_ESI[10];
  fVar13 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *unaff_EDI = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  unaff_EDI[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  unaff_EDI[2] = fVar1;
  unaff_EDI[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)FUN_00623ff0();
    local_34 = 1.0 / (float)fVar14;
  }
  if (param_2[2] * fVar1 + fVar13 * *param_2 + param_2[1] * fVar5 < 0.0) {
    *unaff_EDI = -fVar13;
    unaff_EDI[1] = -fVar5;
    unaff_EDI[2] = -fVar1;
    unaff_EDI[3] = -0.0;
  }
  fVar1 = *unaff_EDI;
  *unaff_EDI = local_34 * fVar1;
  fVar2 = unaff_EDI[1];
  unaff_EDI[1] = fVar2 * local_34;
  fVar3 = unaff_EDI[2];
  unaff_EDI[2] = fVar3 * local_34;
  unaff_EDI[3] = unaff_EDI[3] * local_34;
  return (float10)(fVar2 * local_34 * (param_1[1] - unaff_ESI[1]) +
                   (*param_1 - *unaff_ESI) * local_34 * fVar1 +
                  (param_1[2] - unaff_ESI[2]) * fVar3 * local_34);
}

