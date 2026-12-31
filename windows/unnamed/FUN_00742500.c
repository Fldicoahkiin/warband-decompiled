// FUN_00742500  Windows 0x742500

undefined4 * __thiscall FUN_00742500(undefined4 *param_1,undefined4 param_2)

{
  FUN_00749210(param_2);
  param_1[0x10] = hkpConstraintListener::vftable;
  *param_1 = hkpConstraintCollisionFilter::vftable;
  param_1[2] = hkpConstraintCollisionFilter::vftable;
  param_1[3] = hkpConstraintCollisionFilter::vftable;
  param_1[4] = hkpConstraintCollisionFilter::vftable;
  param_1[5] = hkpConstraintCollisionFilter::vftable;
  param_1[0x10] = hkpConstraintCollisionFilter::vftable;
  param_1[8] = 6;
  return param_1;
}

