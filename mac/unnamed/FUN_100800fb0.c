// FUN_100800fb0  macOS 0x100800fb0

void FUN_100800fb0(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_100dbb940;
  param_1[1] = &PTR_FUN_100dbba00;
  param_1[2] = 0;
  param_1[0x27] = &PTR_thunk_FUN_1007f4cd0_100dbb8c0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = param_2;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  _memset(param_1 + 7,0,0x100);
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x2e] = 3;
  param_1[0x2d] = 0;
  param_1[5] = param_1 + 0x2d;
  param_1[6] = 0;
  param_1[0x30] = param_1 + 0x2f;
  param_1[0x2f] = param_1 + 0x2f;
  return;
}

