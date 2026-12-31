// _INIT_527  Linux 0xdc7890

void _INIT_527(void)

{
  hkClass::hkClass((hkClass *)hkpVehiclePerWheelSimulationWheelDataClass,
                   "hkpVehiclePerWheelSimulationWheelData",(hkClass *)0x0,0x160,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019d3040,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehiclePerWheelSimulationWheelDataTypeInfo = "hkpVehiclePerWheelSimulationWheelData";
  DAT_0488c3a8 = "!hkpVehiclePerWheelSimulation::WheelData";
  DAT_0488c3b0 = FUN_01334dd0;
  DAT_0488c3b8 = FUN_01334d90;
  DAT_0488c3c0 = 0;
  DAT_0488c3c8 = 0x160;
  hkClass::hkClass((hkClass *)hkpVehiclePerWheelSimulationClass,"hkpVehiclePerWheelSimulation",
                   (hkClass *)hkpVehicleSimulationClass,0x50,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_instance_019d3140,8,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpVehiclePerWheelSimulationTypeInfo = "hkpVehiclePerWheelSimulation";
  DAT_0488c308 = "!hkpVehiclePerWheelSimulation";
  DAT_0488c310 = FUN_01334da0;
  DAT_0488c318 = FUN_01334dc0;
  DAT_0488c328 = 0x50;
  DAT_0488c320 = &PTR__hkpVehiclePerWheelSimulation_019d3cf0;
  return;
}

