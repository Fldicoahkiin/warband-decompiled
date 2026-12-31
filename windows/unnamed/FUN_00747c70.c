// FUN_00747c70  Windows 0x747c70

undefined4 * __fastcall FUN_00747c70(undefined4 *param_1)

{
  FUN_0067bd90(param_1);
  param_1[0xc] = hkpEntityListener::vftable;
  *param_1 = hkpDisableEntityCollisionFilter::vftable;
  param_1[2] = hkpDisableEntityCollisionFilter::vftable;
  param_1[3] = hkpDisableEntityCollisionFilter::vftable;
  param_1[4] = hkpDisableEntityCollisionFilter::vftable;
  param_1[5] = hkpDisableEntityCollisionFilter::vftable;
  param_1[0xc] = hkpDisableEntityCollisionFilter::vftable;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80000000;
  return param_1;
}

