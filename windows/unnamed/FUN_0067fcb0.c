// FUN_0067fcb0  Windows 0x67fcb0

void __thiscall FUN_0067fcb0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_2c;
  int local_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_2c = -3.40282e+38;
  iVar3 = 0;
  local_28 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 0x38))(param_2,&local_20);
      fVar1 = fStack_1c * param_2[1] + local_20 * *param_2 + fStack_18 * param_2[2];
      if (local_2c < fVar1) {
        *param_3 = local_20;
        param_3[1] = fStack_1c;
        param_3[2] = fStack_18;
        param_3[3] = fStack_14;
        local_2c = fVar1;
        local_28 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x48));
    iVar2 = local_28;
  }
  param_3[3] = (float)(((uint)param_3[3] & 0xc0ffffff) + iVar2 * 0x100 | 0x3f000000);
  return;
}

