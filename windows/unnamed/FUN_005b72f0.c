// FUN_005b72f0  Windows 0x5b72f0

undefined4 * __thiscall FUN_005b72f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_00452e40(param_1);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x36] = 0;
  FUN_00452fb0(param_1,param_2);
  uVar1 = *param_3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x24] = uVar1;
  return param_1;
}

