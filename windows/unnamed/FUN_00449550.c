// FUN_00449550  Windows 0x449550

void __thiscall FUN_00449550(int param_1,float *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0xdc);
    do {
      piVar1 = (int *)*piVar2;
      if ((*piVar1 == 2) && ((*(byte *)(piVar1 + 0x1b) & 1) != 0)) {
        local_20 = (float)piVar1[1];
        local_1c = (float)piVar1[2];
        local_18 = (float)piVar1[3];
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
  }
  *param_2 = local_20 * 0.7 + *(float *)(param_1 + 0x68);
  param_2[1] = *(float *)(param_1 + 0x6c) + local_1c * 0.7;
  param_2[2] = *(float *)(param_1 + 0x70) + local_18 * 0.7;
  return;
}

