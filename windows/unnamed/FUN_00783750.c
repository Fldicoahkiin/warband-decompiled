// FUN_00783750  Windows 0x783750

void __thiscall FUN_00783750(float *param_1,int param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float *unaff_ESI;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  param_5 = (1.0 / param_4) * param_5;
  *unaff_ESI = *in_EAX - *param_1;
  unaff_ESI[1] = in_EAX[1] - param_1[1];
  unaff_ESI[2] = in_EAX[2] - param_1[2];
  unaff_ESI[3] = in_EAX[3] - param_1[3];
  fVar1 = *param_1 - *(float *)(param_2 + 0x40);
  fVar2 = param_1[1] - *(float *)(param_2 + 0x44);
  fVar3 = param_1[2] - *(float *)(param_2 + 0x48);
  fVar4 = *in_EAX - *(float *)(param_3 + 0x40);
  fVar5 = in_EAX[1] - *(float *)(param_3 + 0x44);
  fVar6 = in_EAX[2] - *(float *)(param_3 + 0x48);
  FUN_00686110(param_2 + 0x50,param_2 + 0x20);
  FUN_00686110(param_3 + 0x50,param_3 + 0x20);
  *unaff_ESI = ((fVar5 * local_18 - fVar6 * local_1c) * param_5 + *unaff_ESI) -
               (fVar2 * local_28 - fVar3 * local_2c) * param_5;
  unaff_ESI[1] = ((local_20 * fVar6 - fVar4 * local_18) * param_5 + unaff_ESI[1]) -
                 (local_30 * fVar3 - fVar1 * local_28) * param_5;
  unaff_ESI[2] = ((local_1c * fVar4 - fVar5 * local_20) * param_5 + unaff_ESI[2]) -
                 (local_2c * fVar1 - fVar2 * local_30) * param_5;
  unaff_ESI[3] = (unaff_ESI[3] + param_5 * 0.0) - param_5 * 0.0;
  return;
}

