// FUN_0043a800  Windows 0x43a800

undefined4 * __fastcall FUN_0043a800(undefined4 *param_1)

{
  undefined4 local_4;
  
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  *param_1 = rglMaterial::vftable;
  FUN_00452e40(param_1 + 0x2a);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x5b] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x53] = 0;
  param_1[0x5c] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = local_4;
  return param_1;
}

