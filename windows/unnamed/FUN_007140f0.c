// FUN_007140f0  Windows 0x7140f0

float10 __thiscall FUN_007140f0(int param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = (param_4 - *(float *)(param_2 + 0x4c)) * *(float *)(param_2 + 0x5c);
  fVar2 = 1.0 - fVar1;
  fVar3 = *unaff_ESI - (*(float *)(param_2 + 0x50) * fVar1 + fVar2 * *(float *)(param_2 + 0x40));
  fVar4 = unaff_ESI[1] - (*(float *)(param_2 + 0x54) * fVar1 + *(float *)(param_2 + 0x44) * fVar2);
  fVar5 = unaff_ESI[2] - (fVar2 * *(float *)(param_2 + 0x48) + *(float *)(param_2 + 0x58) * fVar1);
  fVar1 = *(float *)(param_1 + 0x5c) * (param_4 - *(float *)(param_1 + 0x4c));
  fVar2 = 1.0 - fVar1;
  fVar6 = *unaff_ESI - (fVar1 * *(float *)(param_1 + 0x50) + fVar2 * *(float *)(param_1 + 0x40));
  fVar7 = unaff_ESI[1] - (*(float *)(param_1 + 0x44) * fVar2 + *(float *)(param_1 + 0x54) * fVar1);
  fVar1 = unaff_ESI[2] - (fVar2 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58) * fVar1);
  return (float10)(param_3[2] *
                   (((*in_EAX * fVar4 - fVar3 * in_EAX[1]) + -unaff_EDI[2]) -
                   (in_EAX[4] * fVar7 - fVar6 * in_EAX[5])) +
                  *param_3 *
                  (((fVar5 * in_EAX[1] - fVar4 * in_EAX[2]) + -*unaff_EDI) -
                  (fVar1 * in_EAX[5] - fVar7 * in_EAX[6])) +
                  param_3[1] *
                  (((fVar3 * in_EAX[2] - *in_EAX * fVar5) + -unaff_EDI[1]) -
                  (fVar6 * in_EAX[6] - in_EAX[4] * fVar1)));
}

