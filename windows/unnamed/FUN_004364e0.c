// FUN_004364e0  Windows 0x4364e0

undefined4 * FUN_004364e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int in_stack_00000020;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = *(undefined4 **)(in_stack_00000020 + 4);
    if (puVar1 < *(undefined4 **)(in_stack_00000020 + 8)) {
      *puVar1 = *param_2;
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
      *(undefined4 *)(in_stack_00000020 + 8) = *(undefined4 *)(in_stack_00000020 + 4);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = in_stack_00000020;
  if (param_4 != 0) {
    FUN_00624159(param_4);
  }
  return param_1;
}

