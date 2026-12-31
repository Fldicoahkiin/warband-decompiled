// _INIT_105  Linux 0x9e3790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_105(void)

{
  hkClass::hkClass((hkClass *)hkClassEnumItemClass,"hkClassEnumItem",(hkClass *)0x0,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkClassEnum::Item::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClassEnumItemTypeInfo = "hkClassEnumItem";
  DAT_044e0408 = "!hkClassEnum::Item";
  DAT_044e0418 = FUN_010f4ce0;
  DAT_044e0410 = 0;
  DAT_044e0420 = 0;
  DAT_044e0428 = 0x10;
  _DAT_019dd628 = hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0x28,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_017c4fc0,1,
                   (hkClassMember *)&hkClassEnum::Members,4,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClassEnumTypeInfo = "hkClassEnum";
  DAT_044e0368 = "!hkClassEnum";
  DAT_044e0370 = 0;
  DAT_044e0378 = FUN_010f4cf0;
  DAT_044e0380 = 0;
  DAT_044e0388 = 0x28;
  return;
}

