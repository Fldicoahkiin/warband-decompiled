// FUN_006c1010  Windows 0x6c1010

void __thiscall
FUN_006c1010(int param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x60);
  fVar2 = param_2[1] - *(float *)(param_1 + 100);
  fVar3 = param_2[2] - *(float *)(param_1 + 0x68);
  *param_4 = *(float *)(param_1 + 0xe8) * (*param_3 * fVar2 - fVar1 * param_3[1]) +
             *(float *)(param_1 + 0xe0) * (fVar3 * param_3[1] - fVar2 * param_3[2]) +
             *(float *)(param_1 + 0xe4) * (fVar1 * param_3[2] - *param_3 * fVar3) +
             *(float *)(param_1 + 0xd8) * param_3[2] +
             *param_3 * *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xd4) * param_3[1];
  *param_5 = *(undefined4 *)(param_1 + 0xcc);
  return;
}

