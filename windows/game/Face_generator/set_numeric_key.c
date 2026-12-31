// Face_generator::set_numeric_key(unsigned long long const*)  Windows 0x5037b0

void __thiscall FUN_005037b0(int *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 extraout_ST0;
  
  param_1[1] = (DAT_0085f3d8 - 1U & (uint)*param_2) - 1;
  *param_1 = (((uint)*param_2 >> 6 | (int)param_2[1] << 0x1a) & DAT_0085f3d8 - 1U) - 1;
  param_1[5] = ((uint)*param_2 >> 0xc | (int)param_2[1] << 0x14) & DAT_0085f3d8 - 1U;
  param_1[3] = ((uint)*param_2 >> 0x12 | (int)param_2[1] << 0xe) & DAT_0085f3d8 - 1U;
  iVar1 = param_1[2] * 0x2fc + param_1[7];
  if (*(int *)(iVar1 + 0x28c) <= param_1[1]) {
    param_1[1] = -1;
  }
  if (*(int *)(iVar1 + 0x188) <= *param_1) {
    *param_1 = -1;
  }
  iVar3 = 0;
  if (*(int *)(iVar1 + 0x290) <= param_1[5]) {
    param_1[5] = 0;
  }
  if (*(int *)(iVar1 + 0x294) <= param_1[3]) {
    param_1[3] = 0;
  }
  param_1[0x4b] =
       (int)((float)(int)(((uint)*param_2 >> 0x18 | (int)param_2[1] << 8) & DAT_0085f3d8 - 1U) /
            63.0);
  param_1[0x4a] =
       (int)((float)(int)(((uint)*param_2 >> 0x1e | (int)param_2[1] << 2) & DAT_0085f3d8 - 1U) /
            63.0);
  if (0 < *(int *)(iVar1 + 0x13c)) {
    param_2 = (float *)(param_1 + 0xb);
    do {
      uVar2 = __aullshr();
      iVar3 = iVar3 + 1;
      *param_2 = (float)((float10)(int)(uVar2 & DAT_0085f3c0 - 1U) / extraout_ST0);
      param_2 = param_2 + 1;
    } while (iVar3 < *(int *)(param_1[2] * 0x2fc + 0x13c + param_1[7]));
  }
  return;
}

