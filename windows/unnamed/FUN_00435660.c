// FUN_00435660  Windows 0x435660

undefined4 * __thiscall
FUN_00435660(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  FUN_00410da0();
  param_1[0x21] = param_2;
  *param_1 = rglCapsule::vftable;
  param_1[0x19] = *param_3;
  param_1[0x1a] = param_3[1];
  param_1[0x1b] = param_3[2];
  param_1[0x1c] = param_3[3];
  param_1[0x1d] = *param_4;
  param_1[0x1e] = param_4[1];
  param_1[0x1f] = param_4[2];
  param_1[0x20] = param_4[3];
  param_1[0x11] = param_1[0x19];
  param_1[0x12] = param_1[0x1a];
  param_1[0x13] = param_1[0x1b];
  param_1[0x15] = param_1[0x1d];
  param_1[0x14] = param_1[0x1c];
  param_1[0x16] = param_1[0x1e];
  param_1[0x17] = param_1[0x1f];
  param_1[0x18] = param_1[0x20];
  return param_1;
}

