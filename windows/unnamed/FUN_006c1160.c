// FUN_006c1160  Windows 0x6c1160

void __thiscall FUN_006c1160(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  *param_1 = hkpConstraintMotor::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  uVar2 = *(undefined1 *)(param_2 + 8);
  *param_1 = hkpLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(param_1 + 2) = uVar2;
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *param_1 = hkpCallbackConstraintMotor::vftable;
  param_1[4] = uVar1;
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  return;
}

