// FUN_004ff2f0  Windows 0x4ff2f0

int * __thiscall FUN_004ff2f0(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar4;
  
  if (*param_3 / *(float *)(&DAT_00f92040 + param_1) <= 0.0) {
    iVar3 = FUN_00624870();
    fVar4 = extraout_ST1_00;
  }
  else {
    iVar3 = FUN_00624870();
    fVar4 = extraout_ST1;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (*(int *)(param_1 + 0x9f8) <= iVar3) {
    iVar3 = *(int *)(param_1 + 0x9f8) + -1;
  }
  fVar1 = param_3[1];
  fVar2 = *(float *)(&DAT_00f92040 + param_1);
  *param_2 = iVar3;
  if ((float10)(fVar1 / fVar2) <= fVar4) {
    iVar3 = FUN_00624870();
  }
  else {
    iVar3 = FUN_00624870();
  }
  if (iVar3 < 0) {
    param_2[1] = 0;
    return param_2;
  }
  if (*(int *)(param_1 + 0x9fc) <= iVar3) {
    iVar3 = *(int *)(param_1 + 0x9fc) + -1;
  }
  param_2[1] = iVar3;
  return param_2;
}

