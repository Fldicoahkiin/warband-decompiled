// _INIT_516  Linux 0xdc6e10

void _INIT_516(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultSimulationClass,"hkpVehicleDefaultSimulation",
                   (hkClass *)hkpVehicleSimulationClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpVehicleDefaultSimulation::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultSimulationTypeInfo = "hkpVehicleDefaultSimulation";
  DAT_0488ba68 = "!hkpVehicleDefaultSimulation";
  DAT_0488ba70 = FUN_01334770;
  DAT_0488ba78 = FUN_01334780;
  DAT_0488ba88 = 0x60;
  DAT_0488ba80 = &PTR__hkpVehicleDefaultSimulation_019d37b0;
  return;
}

