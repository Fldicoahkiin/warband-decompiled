// FUN_00749210  Windows 0x749210

undefined4 * __thiscall FUN_00749210(undefined4 *param_1,int param_2)

{
  FUN_0067bd90(param_1);
  *param_1 = hkpPairCollisionFilter::vftable;
  param_1[2] = hkpPairCollisionFilter::vftable;
  param_1[3] = hkpPairCollisionFilter::vftable;
  param_1[4] = hkpPairCollisionFilter::vftable;
  param_1[5] = hkpPairCollisionFilter::vftable;
  FUN_00655c30();
  param_1[0xf] = param_2;
  param_1[8] = 5;
  if (param_2 != 0) {
    FUN_00644790(param_2);
  }
  return param_1;
}

