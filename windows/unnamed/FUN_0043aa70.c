// FUN_0043aa70  Windows 0x43aa70

undefined4 * __fastcall FUN_0043aa70(undefined4 *param_1)

{
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x26] = 0xffffffff;
  *param_1 = rglBody::vftable;
  return param_1;
}

