// FUN_006bcce0  Windows 0x6bcce0

void __fastcall FUN_006bcce0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0xc9742400;
  *param_1 = hkpPositionConstraintMotor::vftable;
  param_1[4] = 0x49742400;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[5] = 0x3f4ccccd;
  param_1[6] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[7] = 0x40000000;
  return;
}

