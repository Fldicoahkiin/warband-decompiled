// _INIT_517  Linux 0xdc6ed0

void _INIT_517(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultSteeringClass,"hkpVehicleDefaultSteering",
                   (hkClass *)hkpVehicleSteeringClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01968800,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultSteeringTypeInfo = "hkpVehicleDefaultSteering";
  DAT_0488bb08 = "!hkpVehicleDefaultSteering";
  DAT_0488bb10 = FUN_01334820;
  DAT_0488bb18 = FUN_01334830;
  DAT_0488bb28 = 0x28;
  DAT_0488bb20 = &PTR__hkpVehicleDefaultSteering_019d3830;
  return;
}

