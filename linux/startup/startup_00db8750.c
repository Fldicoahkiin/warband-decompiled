// _INIT_323  Linux 0xdb8750

void _INIT_323(void)

{
  hkClass::hkClass((hkClass *)hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkpCollisionFilterClass,0x110,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_nextFreeSystemGroup_019623c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpGroupFilterTypeInfo = "hkpGroupFilter";
  DAT_04874108 = "!hkpGroupFilter";
  DAT_04874110 = FUN_01204c50;
  DAT_04874118 = FUN_01204ca0;
  DAT_04874128 = 0x110;
  DAT_04874120 = &PTR__hkpGroupFilter_019bfcb0;
  return;
}

