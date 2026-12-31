// FUN_006e8e80  Windows 0x6e8e80

void __thiscall FUN_006e8e80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *unaff_ESI;
  
  fVar1 = 1.0 / (*param_2 - *param_1);
  fVar2 = 1.0 / (param_2[1] - param_1[1]);
  fVar3 = 1.0 / (param_2[2] - param_1[2]);
  fVar4 = 1.0 / (param_2[3] - param_1[3]);
  *unaff_ESI = fVar1 * *param_2;
  unaff_ESI[1] = fVar2 * param_2[1];
  unaff_ESI[2] = fVar3 * param_2[2];
  unaff_ESI[3] = fVar4 * param_2[3];
  *in_EAX = *param_1 * fVar1;
  in_EAX[1] = param_1[1] * fVar2;
  in_EAX[2] = fVar3 * param_1[2];
  in_EAX[3] = fVar4 * param_1[3];
  *in_EAX = -*in_EAX;
  in_EAX[1] = -in_EAX[1];
  in_EAX[2] = -in_EAX[2];
  in_EAX[3] = -in_EAX[3];
  return;
}

