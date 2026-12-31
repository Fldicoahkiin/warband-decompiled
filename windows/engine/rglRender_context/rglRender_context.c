// rglRender_context::rglRender_context()  Windows 0x4646c0

undefined4 * __thiscall FUN_004646c0(undefined4 *param_1,undefined4 *param_2)

{
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40(param_1 + 0xb4);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_1 + 0xb4,param_2);
  param_1[0xdc] = 0;
  *param_1 = rglScrollable_widget::vftable;
  FUN_004198c0();
  FUN_00419510();
  param_1[0x1d4] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1db] = 0;
  param_1[0x1da] = 0;
  param_1[0x1dc] = 0;
  return param_1;
}

