// hkpConstraintInstance::hkpConstraintInstance(hkpConstraintInstance::ConstraintPriority)  macOS 0x1007b9a90

void FUN_1007b9a90(undefined8 *param_1,undefined1 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_1007b9da0_100db6fe0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = param_2;
  *(undefined1 *)((long)param_1 + 0x39) = 1;
  *(undefined1 *)((long)param_1 + 0x3a) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0x80000000;
  FUN_100816ac0(param_1 + 10);
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0xfffffff0;
  return;
}

