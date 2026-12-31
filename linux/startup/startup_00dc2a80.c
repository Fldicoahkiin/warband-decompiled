// _INIT_452  Linux 0xdc2a80

void _INIT_452(void)

{
  hkClass::hkClass((hkClass *)hkpWorldClass,"hkpWorld",(hkClass *)hkReferencedObjectClass,0x440,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ReintegrationRecollideMode_019666c0,3,
                   (hkClassMember *)&PTR_s_simulation_019cacc0,0x56,(void *)0x0,
                   (hkCustomAttributes *)0x0,1,0);
  DAT_0487cdc0 = FUN_00dc2a30();
  hkpWorldTypeInfo = "hkpWorld";
  DAT_0487cda8 = &DAT_014ea247;
  DAT_0487cdb0 = FUN_0127ea00;
  DAT_0487cdb8 = FUN_0127e9f0;
  DAT_0487cdc8 = 0x440;
  return;
}

