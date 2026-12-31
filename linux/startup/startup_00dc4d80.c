// _INIT_489  Linux 0xdc4d80

void _INIT_489(void)

{
  hkClass::hkClass((hkClass *)hkpGroupCollisionFilterClass,"hkpGroupCollisionFilter",
                   (hkClass *)hkpCollisionFilterClass,0xd0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01967860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpGroupCollisionFilterTypeInfo = "hkpGroupCollisionFilter";
  DAT_0488a348 = "!hkpGroupCollisionFilter";
  DAT_0488a350 = FUN_01320cf0;
  DAT_0488a358 = FUN_01320d30;
  DAT_0488a368 = 0xd0;
  DAT_0488a360 = &PTR__hkpGroupCollisionFilter_019d1410;
  return;
}

