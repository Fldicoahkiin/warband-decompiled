// FUN_005642b0  Windows 0x5642b0

undefined4 * __thiscall FUN_005642b0(undefined4 *param_1,undefined4 *param_2)

{
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40(param_1 + 0xb4);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_1 + 0xb4,param_2);
  param_1[0xdc] = 0;
  *param_1 = rglNumber_box::vftable;
  param_1[0xe2] = 0;
  param_1[0xe4] = DAT_008b84c8;
  param_1[0xe5] = DAT_008b84cc;
  param_1[0xe6] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  return param_1;
}

