// FUN_00680e90  Windows 0x680e90

undefined4 * __fastcall FUN_00680e90(undefined4 *param_1)

{
  FUN_0067bd90(param_1);
  *param_1 = hkpCollisionFilterList::vftable;
  param_1[2] = hkpCollisionFilterList::vftable;
  param_1[3] = hkpCollisionFilterList::vftable;
  param_1[4] = hkpCollisionFilterList::vftable;
  param_1[5] = hkpCollisionFilterList::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  return param_1;
}

