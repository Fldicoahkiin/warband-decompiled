// FUN_1009b912a  macOS 0x1009b912a

void FUN_1009b912a(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_1012c26e0;
  *(undefined4 *)(param_1 + 0x2f) = 2;
  uVar1 = DAT_101843da0;
  param_1[0x30] = DAT_101843da0;
  *(undefined4 *)(param_1 + 0x34) = 2;
  param_1[0x35] = uVar1;
  param_1[0x39] = param_1 + 0x3b;
  param_1[0x3a] = 0x80;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x51) = 2;
  param_1[0x52] = uVar1;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  FUN_1009b91fc();
  return;
}

