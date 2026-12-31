// FUN_00705b40  Windows 0x705b40

float10 __thiscall FUN_00705b40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float *unaff_ESI;
  
  fVar1 = *unaff_ESI;
  fVar2 = *param_2;
  fVar3 = unaff_ESI[1];
  fVar4 = param_2[1];
  fVar5 = unaff_ESI[2];
  fVar6 = param_2[2];
  *in_EAX = *param_1;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  return (float10)(in_EAX[2] * (fVar5 - fVar6) +
                  (fVar3 - fVar4) * in_EAX[1] + *in_EAX * (fVar1 - fVar2));
}

