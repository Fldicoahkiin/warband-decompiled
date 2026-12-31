// _INIT_443  Linux 0xdc2370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_443(void)

{
  _DAT_020acfc0 = hkpSimulationLastProcessingStepEnum;
  hkClass::hkClass((hkClass *)hkpSimulationClass,"hkpSimulation",(hkClass *)hkReferencedObjectClass,
                   0x38,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FindContacts_01966140,3,
                   (hkClassMember *)&hkpSimulation::Members,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   1,0);
  hkpSimulationTypeInfo = "hkpSimulation";
  DAT_0487c8a8 = "!hkpSimulation";
  DAT_0487c8b0 = FUN_01266240;
  DAT_0487c8b8 = FUN_01266250;
  DAT_0487c8c8 = 0x38;
  DAT_0487c8c0 = &PTR__hkpSimulation_019ca590;
  return;
}

