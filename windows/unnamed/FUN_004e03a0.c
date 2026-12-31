// FUN_004e03a0  Windows 0x4e03a0

undefined4 * __fastcall FUN_004e03a0(undefined4 *param_1)

{
  FUN_00452e40(param_1);
  FUN_00452e40(param_1 + 0x24);
  FUN_00452e40(param_1 + 0x4d);
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  FUN_00452e40(param_1 + 0x74);
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  FUN_00452e40(param_1 + 0x98);
  return param_1;
}

