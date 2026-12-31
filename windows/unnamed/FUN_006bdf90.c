// FUN_006bdf90  Windows 0x6bdf90

void __thiscall FUN_006bdf90(int param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  if (0.0 <= param_2) {
    iVar2 = FUN_00756820(param_2);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 + 1 < *(int *)(param_1 + 0x24)) {
    param_2 = param_2 - (float)iVar2;
    pfVar4 = (float *)((iVar2 + 1) * 0x10 + *(int *)(param_1 + 0x20));
    pfVar3 = (float *)(iVar2 * 0x10 + *(int *)(param_1 + 0x20));
    fVar1 = 1.0 - param_2;
    *param_3 = *pfVar4 * param_2 + fVar1 * *pfVar3;
    param_3[1] = pfVar4[1] * param_2 + pfVar3[1] * fVar1;
    param_3[2] = pfVar4[2] * param_2 + pfVar3[2] * fVar1;
    param_3[3] = fVar1 * pfVar3[3] + pfVar4[3] * param_2;
    return;
  }
  pfVar3 = (float *)(iVar2 * 0x10 + *(int *)(param_1 + 0x20));
  *param_3 = *pfVar3;
  param_3[1] = pfVar3[1];
  param_3[2] = pfVar3[2];
  param_3[3] = pfVar3[3];
  return;
}

