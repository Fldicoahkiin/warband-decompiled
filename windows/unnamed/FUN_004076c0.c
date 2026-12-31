// FUN_004076c0  Windows 0x4076c0

undefined4 * __thiscall FUN_004076c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0062423e();
  *param_1 = std::logic_error::vftable;
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00407150(param_2,0,0xffffffff);
  *param_1 = std::out_of_range::vftable;
  return param_1;
}

