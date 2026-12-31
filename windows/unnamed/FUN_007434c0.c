// FUN_007434c0  Windows 0x7434c0

undefined4 * __thiscall
FUN_007434c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_007b0f50(param_2,param_3,param_4);
  param_1[0x14] = 0x3f800000;
  *param_1 = hkpSpringAction::vftable;
  param_1[0x15] = 0x447a0000;
  param_1[0x16] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x17) = 1;
  *(undefined1 *)((int)param_1 + 0x5d) = 1;
  return param_1;
}

