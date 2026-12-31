// _INIT_128  Linux 0x9e52a0

void _INIT_128(void)

{
  hkClass::hkClass((hkClass *)hkRefCountedPropertiesEntryClass,"hkRefCountedPropertiesEntry",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_object_014e03e5_4_0196c580,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkRefCountedPropertiesEntryTypeInfo = "hkRefCountedPropertiesEntry";
  DAT_044eaa88 = "!hkRefCountedProperties::Entry";
  DAT_044eaa90 = FUN_010fd090;
  DAT_044eaa98 = FUN_010fd0c0;
  DAT_044eaaa0 = 0;
  DAT_044eaaa8 = 0x10;
  hkClass::hkClass((hkClass *)hkRefCountedPropertiesClass,"hkRefCountedProperties",(hkClass *)0x0,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ReferenceCountHandling_017c5a80,1,
                   (hkClassMember *)&hkRefCountedProperties::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkRefCountedPropertiesTypeInfo = "hkRefCountedProperties";
  DAT_044ea9e8 = "!hkRefCountedProperties";
  DAT_044ea9f0 = FUN_010fd0b0;
  DAT_044ea9f8 = hkRefCountedProperties::~hkRefCountedProperties;
  DAT_044eaa00 = 0;
  DAT_044eaa08 = 0x10;
  return;
}

