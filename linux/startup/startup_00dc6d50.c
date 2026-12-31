// _INIT_515  Linux 0xdc6d50

void _INIT_515(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultEngineClass,"hkpVehicleDefaultEngine",
                   (hkClass *)hkpVehicleEngineClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRPM_01968660,10,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkpVehicleDefaultEngineTypeInfo = "hkpVehicleDefaultEngine";
  DAT_0488b9c8 = "!hkpVehicleDefaultEngine";
  DAT_0488b9d0 = FUN_013346e0;
  DAT_0488b9d8 = FUN_013346f0;
  DAT_0488b9e8 = 0x38;
  DAT_0488b9e0 = &PTR__hkpVehicleDefaultEngine_019d3750;
  return;
}

