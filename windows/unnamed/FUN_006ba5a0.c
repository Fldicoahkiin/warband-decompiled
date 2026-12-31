// FUN_006ba5a0  Windows 0x6ba5a0

void __thiscall
FUN_006ba5a0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x60);
  fVar2 = param_2[1] - *(float *)(param_1 + 100);
  fVar3 = param_2[2] - *(float *)(param_1 + 0x68);
  fVar4 = fVar3 * param_3[1] - fVar2 * param_3[2];
  fVar3 = fVar1 * param_3[2] - *param_3 * fVar3;
  fVar1 = *param_3 * fVar2 - fVar1 * param_3[1];
  *param_4 = fVar3 * *(float *)(param_1 + 0xe4) + fVar4 * *(float *)(param_1 + 0xe0) +
             fVar1 * *(float *)(param_1 + 0xe8) +
             *(float *)(param_1 + 0xd8) * param_3[2] +
             *param_3 * *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xd4) * param_3[1];
  *param_5 = (fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1) * *(float *)(param_1 + 0xc0) +
             *(float *)(param_1 + 0xcc);
  return;
}

