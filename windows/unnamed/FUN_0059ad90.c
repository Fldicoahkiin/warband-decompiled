// FUN_0059ad90  Windows 0x59ad90

undefined4 * __thiscall FUN_0059ad90(undefined4 *param_1,undefined4 *param_2)

{
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40(param_1 + 0xb4);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_1 + 0xb4,param_2);
  param_1[0xdc] = 0;
  *param_1 = rglBoard_widget::vftable;
  return param_1;
}

