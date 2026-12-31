// hkpConstraintInstance::hkpConstraintInstance(hkpConstraintInstance::ConstraintPriority)  Windows 0x6aec00

void __thiscall FUN_006aec00(undefined4 *param_1,undefined1 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpConstraintInstance::vftable;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = param_2;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0x8000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xfffffff0;
  return;
}

