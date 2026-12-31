// FUN_006c10f0  Windows 0x6c10f0

void __thiscall FUN_006c10f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = hkpCallbackConstraintMotor::vftable;
  param_1[6] = param_2;
  param_1[3] = 0xc9742400;
  *(undefined1 *)(param_1 + 2) = 4;
  param_1[4] = 0x49742400;
  param_1[5] = param_3;
  return;
}

