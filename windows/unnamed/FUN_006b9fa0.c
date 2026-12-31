// FUN_006b9fa0  Windows 0x6b9fa0

void __thiscall
FUN_006b9fa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = -param_4;
  *param_1 = hkpSpringDamperConstraintMotor::vftable;
  param_1[4] = param_4;
  *(undefined1 *)(param_1 + 2) = 3;
  param_1[5] = param_2;
  param_1[6] = param_3;
  return;
}

