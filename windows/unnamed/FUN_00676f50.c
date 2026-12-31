// FUN_00676f50  Windows 0x676f50

undefined4 * __thiscall FUN_00676f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00670820(7,2);
  *param_1 = hkpTriSampledHeightFieldCollection::vftable;
  param_1[4] = hkpTriSampledHeightFieldCollection::vftable;
  param_1[0xb] = 0x80000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = param_3;
  param_1[6] = param_2;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  FUN_00644790();
  return param_1;
}

