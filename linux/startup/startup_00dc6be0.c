// _INIT_514  Linux 0xdc6be0

void _INIT_514(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0xc,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_019685e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultBrakeWheelBrakingPropertiesTypeInfo =
       "hkpVehicleDefaultBrakeWheelBrakingProperties";
  DAT_0488b928 = "!hkpVehicleDefaultBrake::WheelBrakingProperties";
  DAT_0488b938 = FUN_01334630;
  DAT_0488b930 = 0;
  DAT_0488b940 = 0;
  DAT_0488b948 = 0xc;
  hkClass::hkClass((hkClass *)hkpVehicleDefaultBrakeClass,"hkpVehicleDefaultBrake",
                   (hkClass *)hkpVehicleBrakeClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_019d2360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultBrakeTypeInfo = "hkpVehicleDefaultBrake";
  DAT_0488b888 = "!hkpVehicleDefaultBrake";
  DAT_0488b890 = FUN_01334640;
  DAT_0488b898 = FUN_01334650;
  DAT_0488b8a8 = 0x28;
  DAT_0488b8a0 = &PTR__hkpVehicleDefaultBrake_019d36f0;
  return;
}

