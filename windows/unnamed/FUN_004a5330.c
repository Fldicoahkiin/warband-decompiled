// FUN_004a5330  Windows 0x4a5330

uint * __thiscall FUN_004a5330(void *this,uint *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar4;
  
  if (param_2[1] / *(float *)((int)this + 0x10) <= 0.0) {
    uVar2 = FUN_00624870();
    fVar4 = extraout_ST1_00;
  }
  else {
    uVar2 = FUN_00624870();
    fVar4 = extraout_ST1;
  }
  uVar2 = *(uint *)((int)this + 0x24) & uVar2;
  if (fVar4 < (float10)(*param_2 / *(float *)((int)this + 0x10))) {
    uVar3 = FUN_00624870();
    uVar1 = *(uint *)((int)this + 0x20);
    param_1[1] = uVar2;
    *param_1 = uVar1 & uVar3;
    return param_1;
  }
  uVar3 = FUN_00624870();
  uVar1 = *(uint *)((int)this + 0x20);
  param_1[1] = uVar2;
  *param_1 = uVar1 & uVar3;
  return param_1;
}

