// FUN_00572860  Windows 0x572860

undefined4 * __fastcall FUN_00572860(undefined4 *param_1)

{
  FUN_00452e40(param_1);
  FUN_00452e40(param_1 + 0x24);
  FUN_00452e40(param_1 + 0x48);
  FUN_00452e40(param_1 + 0x6f);
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  FUN_00452e40(param_1 + 0x96);
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  return param_1;
}

