// FUN_006b0620  Windows 0x6b0620

undefined4 * __thiscall FUN_006b0620(undefined4 *param_1,int param_2)

{
  *param_1 = hkpWorldCinfo::vftable;
  if ((param_2 == 0) || ((float)param_1[9] != 0.0)) {
    return param_1;
  }
  param_1[9] = 0x3f800000;
  return param_1;
}

