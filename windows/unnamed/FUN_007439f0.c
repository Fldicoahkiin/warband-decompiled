// FUN_007439f0  Windows 0x7439f0

undefined4 * __thiscall
FUN_007439f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_007b10b0(param_2,0);
  *param_1 = hkpReorientAction::vftable;
  param_1[8] = *param_3;
  param_1[9] = param_3[1];
  param_1[10] = param_3[2];
  param_1[0xb] = param_3[3];
  param_1[0xc] = *param_4;
  param_1[0xd] = param_4[1];
  param_1[0xe] = param_4[2];
  param_1[0xf] = param_4[3];
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  return param_1;
}

