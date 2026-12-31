// FUN_00666c20  Windows 0x666c20

void __thiscall FUN_00666c20(int param_1,undefined4 param_2,float *param_3)

{
  (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(param_2,param_3);
  *param_3 = *param_3 + *(float *)(param_1 + 0x20);
  param_3[1] = *(float *)(param_1 + 0x24) + param_3[1];
  param_3[2] = *(float *)(param_1 + 0x28) + param_3[2];
  return;
}

