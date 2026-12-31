// FUN_007719e0  Windows 0x7719e0

void __thiscall FUN_007719e0(float *param_1,float param_2)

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
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar10;
  
  fVar1 = param_1[1];
  fVar2 = in_EAX[1];
  fVar3 = param_1[2];
  fVar4 = in_EAX[2];
  fVar5 = param_1[3];
  fVar6 = in_EAX[3];
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[2];
  fVar9 = in_EAX[3];
  *unaff_ESI = (*param_1 - *in_EAX) * 0.5 + *in_EAX;
  unaff_ESI[1] = (fVar1 - fVar2) * 0.5 + fVar7;
  unaff_ESI[2] = (fVar3 - fVar4) * 0.5 + fVar8;
  unaff_ESI[3] = (fVar5 - fVar6) * 0.5 + fVar9;
  fVar10 = (float10)FUN_00623ff0();
  unaff_ESI[3] = (float)fVar10 + param_2;
  return;
}

