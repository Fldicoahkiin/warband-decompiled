// rglSound::rglSound()  Windows 0x4504f0

undefined4 * __fastcall FUN_004504f0(undefined4 *param_1)

{
  FUN_00452e40(param_1 + 3);
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0x28] = 0;
  *param_1 = 0xffffffff;
  return param_1;
}

