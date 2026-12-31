// FUN_00748220  Windows 0x748220

undefined4 * __thiscall FUN_00748220(undefined4 *param_1,int param_2)

{
  FUN_0067bd90(param_1);
  param_1[0xc] = hkpConstraintListener::vftable;
  *param_1 = hkpConstrainedSystemFilter::vftable;
  param_1[2] = hkpConstrainedSystemFilter::vftable;
  param_1[3] = hkpConstrainedSystemFilter::vftable;
  param_1[4] = hkpConstrainedSystemFilter::vftable;
  param_1[5] = hkpConstrainedSystemFilter::vftable;
  param_1[0xc] = hkpConstrainedSystemFilter::vftable;
  param_1[0xd] = param_2;
  if (param_2 != 0) {
    FUN_00644790(param_2);
  }
  return param_1;
}

