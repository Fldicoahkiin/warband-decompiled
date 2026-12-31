// FUN_00667770  Windows 0x667770

void __thiscall FUN_00667770(float *param_1,float *param_2)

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
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar14;
  float local_34;
  
  fVar1 = *in_EAX;
  fVar2 = *param_2;
  fVar3 = in_EAX[1];
  fVar4 = param_2[1];
  fVar5 = in_EAX[2];
  fVar6 = param_2[2];
  fVar7 = *param_1;
  fVar8 = *in_EAX;
  fVar9 = param_1[1];
  fVar10 = in_EAX[1];
  fVar11 = param_1[2];
  fVar12 = in_EAX[2];
  fVar13 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *unaff_ESI = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  unaff_ESI[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  unaff_ESI[2] = fVar1;
  unaff_ESI[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)FUN_00623ff0();
    local_34 = 1.0 / (float)fVar14;
  }
  *unaff_ESI = local_34 * fVar13;
  unaff_ESI[1] = local_34 * fVar5;
  unaff_ESI[2] = local_34 * fVar1;
  unaff_ESI[3] = local_34 * 0.0;
  return;
}

