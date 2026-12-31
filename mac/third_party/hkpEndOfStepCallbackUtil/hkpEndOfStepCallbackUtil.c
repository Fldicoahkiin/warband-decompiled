// hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil()  macOS 0x1007eb6c0

void FUN_1007eb6c0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dba000;
  param_1[2] = &PTR_FUN_100dba040;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  param_1[8] = 0;
  param_1[9] = 0x8000000000000000;
  return;
}

