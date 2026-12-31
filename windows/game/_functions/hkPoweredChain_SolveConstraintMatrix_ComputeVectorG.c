// _hkPoweredChain_SolveConstraintMatrix_ComputeVectorG  Windows 0x78e3c0

void FUN_0078e3c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  iVar1 = 0;
  param_2[5] = 0;
  local_34 = 0;
  param_2[4] = 0;
  if (0 < *(int *)(param_1 + 4)) {
    local_3c = 0;
    do {
      local_38 = param_2 + 8;
      pfVar2 = (float *)(*(int *)(param_1 + 0x2c) + local_3c);
      FUN_007b2a70(&local_30,*(int *)(param_1 + 0x20) + iVar1,param_2);
      local_30 = *pfVar2 - local_30;
      local_2c = pfVar2[1] - local_2c;
      local_28 = pfVar2[2] - local_28;
      local_24 = pfVar2[3] - local_24;
      local_20 = pfVar2[4] - local_20;
      local_1c = pfVar2[5] - local_1c;
      local_18 = pfVar2[6] - local_18;
      local_14 = pfVar2[7] - local_14;
      FUN_007b2a70(local_38,iVar1 + 0xc0 + *(int *)(param_1 + 0x20),&local_30);
      local_3c = local_3c + 0x20;
      local_34 = local_34 + 1;
      iVar1 = iVar1 + 0x3c0;
      param_2 = local_38;
    } while (local_34 < *(int *)(param_1 + 4));
  }
  return;
}

