// FUN_00589170  Windows 0x589170

void __thiscall FUN_00589170(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  fVar5 = (*(float *)(param_1 + 0xcc) * (*(float *)(param_1 + 0x4c) - param_3[2]) +
          *(float *)(param_1 + 0xc4) * (*(float *)(param_1 + 0x44) - *param_3) +
          *(float *)(param_1 + 200) * (*(float *)(param_1 + 0x48) - param_3[1])) /
          (*(float *)(param_1 + 0xcc) * (fVar3 - fVar4) +
          *(float *)(param_1 + 0xc4) * (*param_4 - *param_3) +
          *(float *)(param_1 + 200) * (fVar1 - fVar2));
  *param_2 = *param_3 + fVar5 * (*param_4 - *param_3);
  param_2[1] = param_3[1] + (fVar1 - fVar2) * fVar5;
  param_2[2] = param_3[2] + fVar5 * (fVar3 - fVar4);
  return;
}

