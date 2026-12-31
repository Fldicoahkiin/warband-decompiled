// Troop::set_age(float)  Windows 0x544dc0

void __thiscall FUN_00544dc0(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int local_58;
  float *local_54;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  iVar2 = param_1[1];
  *param_2 = *param_2 | iVar2 + 1U;
  param_2[1] = param_2[1] | (int)(iVar2 + 1U) >> 0x1f;
  uVar1 = *param_1 + 1;
  param_2[1] = param_2[1] | ((int)uVar1 >> 0x1f) << 6 | uVar1 >> 0x1a;
  *param_2 = *param_2 | uVar1 * 0x40;
  uVar1 = param_1[5];
  param_2[1] = param_2[1] | ((int)uVar1 >> 0x1f) << 0xc | uVar1 >> 0x14;
  *param_2 = *param_2 | uVar1 << 0xc;
  uVar1 = param_1[3];
  param_2[1] = param_2[1] | ((int)uVar1 >> 0x1f) << 0x12 | uVar1 >> 0xe;
  *param_2 = *param_2 | uVar1 << 0x12;
  uVar1 = FUN_00624870();
  param_2[1] = param_2[1] | ((int)uVar1 >> 0x1f) << 0x18 | uVar1 >> 8;
  *param_2 = *param_2 | uVar1 << 0x18;
  uVar1 = FUN_00624870();
  param_2[1] = param_2[1] | ((int)uVar1 >> 0x1f) << 0x1e | uVar1 >> 2;
  *param_2 = *param_2 | uVar1 << 0x1e;
  local_58 = 0;
  if (0 < *(int *)(param_1[2] * 0x2fc + 0x13c + param_1[7])) {
    local_54 = (float *)(param_1 + 0xb);
    do {
      iVar2 = 1;
      if (0x14 < local_58) {
        iVar2 = 2;
      }
      FUN_00626f90((double)(*local_54 * 7.0));
      FUN_00624870();
      uVar3 = __allshl();
      param_2[iVar2 * 2] = param_2[iVar2 * 2] | (uint)uVar3;
      param_2[iVar2 * 2 + 1] = param_2[iVar2 * 2 + 1] | (uint)((ulonglong)uVar3 >> 0x20);
      local_54 = local_54 + 1;
      local_58 = local_58 + 1;
    } while (local_58 < *(int *)(param_1[2] * 0x2fc + 0x13c + param_1[7]));
  }
  return;
}

