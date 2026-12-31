// FUN_0049e490  Windows 0x49e490

undefined4 * __thiscall FUN_0049e490(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_00452fb0(param_1 + 1,param_2 + 1);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((int)param_1 + 0x95) = *(undefined1 *)((int)param_2 + 0x95);
  param_1[0x26] = param_2[0x26];
  FUN_00438bf0(param_2 + 0x27);
  return param_1;
}

