// FUN_004a5330  Windows 0x4a5330

void __thiscall FUN_004a5330(int param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar4;
  
  if (param_3[1] / *(float *)(param_1 + 0x10) <= 0.0) {
    uVar2 = FUN_00624870();
    fVar4 = extraout_ST1_00;
  }
  else {
    uVar2 = FUN_00624870();
    fVar4 = extraout_ST1;
  }
  uVar2 = *(uint *)(param_1 + 0x24) & uVar2;
  if (fVar4 < (float10)(*param_3 / *(float *)(param_1 + 0x10))) {
    uVar3 = FUN_00624870();
    uVar1 = *(uint *)(param_1 + 0x20);
    param_2[1] = uVar2;
    *param_2 = uVar1 & uVar3;
    return;
  }
  uVar3 = FUN_00624870();
  uVar1 = *(uint *)(param_1 + 0x20);
  param_2[1] = uVar2;
  *param_2 = uVar1 & uVar3;
  return;
}

