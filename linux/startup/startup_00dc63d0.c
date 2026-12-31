// _INIT_506  Linux 0xdc63d0

void _INIT_506(void)

{
  hkClass::hkClass((hkClass *)hkpRejectChassisListenerClass,"hkpRejectChassisListener",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_chassis_01968140,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkpRejectChassisListenerTypeInfo = "hkpRejectChassisListener";
  DAT_0488b1c8 = "!hkpRejectChassisListener";
  DAT_0488b1d0 = FUN_01334240;
  DAT_0488b1d8 = FUN_01334260;
  DAT_0488b1e8 = 0x20;
  DAT_0488b1e0 = &PTR__hkpRejectChassisListener_019d3410;
  return;
}

