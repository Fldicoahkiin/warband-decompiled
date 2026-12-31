// FUN_004404c0  Windows 0x4404c0

undefined4 * __fastcall FUN_004404c0(undefined4 *param_1)

{
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0xffffffff;
  *param_1 = rglSkeleton_anim::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}

