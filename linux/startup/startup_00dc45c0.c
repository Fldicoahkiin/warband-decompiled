// _INIT_485  Linux 0xdc45c0

void _INIT_485(void)

{
  hkClass::hkClass((hkClass *)hkpDisableEntityCollisionFilterClass,"hkpDisableEntityCollisionFilter"
                   ,(hkClass *)hkpCollisionFilterClass,0x60,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_disabledEntities_019d00c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpDisableEntityCollisionFilterTypeInfo = "hkpDisableEntityCollisionFilter";
  DAT_04889ee8 = "!hkpDisableEntityCollisionFilter";
  DAT_04889ef0 = FUN_0131fcb0;
  DAT_04889ef8 = FUN_0131fd00;
  DAT_04889f08 = 0x60;
  DAT_04889f00 = &PTR__hkpDisableEntityCollisionFilter_019d11d0;
  return;
}

