// FUN_0043a3f0  Windows 0x43a3f0

undefined4 * __fastcall FUN_0043a3f0(undefined4 *param_1)

{
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x26] = 0xffffffff;
  *param_1 = rglHLSLTechnique::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x29] = 0;
  return param_1;
}

