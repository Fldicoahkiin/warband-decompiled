// FUN_006b9f60  Windows 0x6b9f60

void __fastcall FUN_006b9f60(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0xc9742400;
  *param_1 = hkpSpringDamperConstraintMotor::vftable;
  param_1[4] = 0x49742400;
  *(undefined1 *)(param_1 + 2) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

