// FUN_00411630  Windows 0x411630

undefined4 * __fastcall FUN_00411630(undefined4 *param_1)

{
  FUN_00410da0();
  *param_1 = rglQuad::vftable;
  param_1[0x45] = 0;
  param_1[0x46] = 0xffffffff;
  return param_1;
}

