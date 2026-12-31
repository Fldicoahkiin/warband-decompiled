// _INIT_529  Linux 0xdc7ac0

void _INIT_529(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleRayCastWheelCollideClass,"hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkpVehicleWheelCollideClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_019d3280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpVehicleRayCastWheelCollideTypeInfo = "hkpVehicleRayCastWheelCollide";
  DAT_0488c4e8 = "!hkpVehicleRayCastWheelCollide";
  DAT_0488c4f0 = FUN_01334e70;
  DAT_0488c4f8 = FUN_01334ec0;
  DAT_0488c508 = 0x40;
  DAT_0488c500 = &PTR__hkpVehicleRayCastWheelCollide_019d3e50;
  return;
}

