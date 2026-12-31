// FUN_004fe0c0  Windows 0x4fe0c0

void __thiscall FUN_004fe0c0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (0.99 <= *param_2) {
    fVar1 = 0.99;
  }
  else {
    fVar1 = *param_2;
  }
  fVar1 = (float)(*(int *)(param_1 + 300) + -1) * fVar1;
  fVar3 = (float10)FUN_00626f90((double)fVar1);
  fVar4 = (float)fVar3;
  iVar2 = FUN_00624870();
  param_1 = iVar2 * 0x10 + param_1;
  local_8 = (float)((float10)fVar1 - extraout_ST0);
  local_18 = 1.0 - local_8;
  local_10 = *(float *)(param_1 + 0xbc) * local_8;
  local_c = *(float *)(param_1 + 0xc0) * local_8;
  local_8 = local_8 * *(float *)(param_1 + 0xc4);
  local_20 = local_18 * *(float *)(param_1 + 0xac);
  local_1c = *(float *)(param_1 + 0xb0) * local_18;
  local_18 = local_18 * *(float *)(param_1 + 0xb4);
  local_30 = local_20 + local_10;
  local_2c = local_1c + local_c;
  local_28 = local_18 + local_8;
  if (DAT_008b8270 == 0) {
    fVar3 = (float10)FUN_006271c0(fVar4);
    local_30 = (float)fVar3;
    fVar3 = (float10)FUN_006271c0();
    local_2c = (float)fVar3;
    fVar3 = (float10)FUN_006271c0();
    local_28 = (float)fVar3;
  }
  local_24 = 0x3f800000;
  FUN_0041ea90(&local_30);
  return;
}

