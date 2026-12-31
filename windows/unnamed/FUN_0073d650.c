// FUN_0073d650  Windows 0x73d650

float10 __thiscall
FUN_0073d650(int param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar4 = (float10)FUN_00623ff0();
  iVar1 = *(int *)(param_3 + 0x10);
  fVar2 = *(float *)(iVar1 + 0xc) -
          (*(float *)(param_1 + 0x58) /
          -((*(float *)(iVar1 + 0x18) * param_2[2] +
            *param_2 * *(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 0x14) * param_2[1]) /
           (float)fVar4)) / (float)fVar4;
  fVar3 = 1.0;
  if (fVar2 < 1.0) {
    fVar3 = fVar2;
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar2 = 1.0 - fVar3;
  *param_5 = *param_4 * fVar3 + fVar2 * *param_5;
  param_5[1] = fVar2 * param_5[1] + param_4[1] * fVar3;
  param_5[2] = param_5[2] * fVar2 + param_4[2] * fVar3;
  param_5[3] = param_4[3] * fVar3 + param_5[3] * fVar2;
  return (float10)(fVar3 * param_2[8]);
}

