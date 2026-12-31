// _INIT_525  Linux 0xdc7660

void _INIT_525(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0x60,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_019d2e60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleLinearCastWheelCollideWheelStateTypeInfo = "hkpVehicleLinearCastWheelCollideWheelState";
  DAT_0488c1c8 = "!hkpVehicleLinearCastWheelCollide::WheelState";
  DAT_0488c1d8 = FUN_01334c60;
  DAT_0488c1d0 = 0;
  DAT_0488c1e0 = 0;
  DAT_0488c1e8 = 0x60;
  hkClass::hkClass((hkClass *)hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",(hkClass *)hkpVehicleWheelCollideClass,0x58,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelCollisionFilterInfo_019d2f00,6,&DAT_014f1f20,
                   (hkCustomAttributes *)0x0,0,1);
  hkpVehicleLinearCastWheelCollideTypeInfo = "hkpVehicleLinearCastWheelCollide";
  DAT_0488c128 = "!hkpVehicleLinearCastWheelCollide";
  DAT_0488c130 = FUN_01334c70;
  DAT_0488c138 = FUN_01334cc0;
  DAT_0488c148 = 0x58;
  DAT_0488c140 = &PTR__hkpVehicleLinearCastWheelCollide_019d3b70;
  return;
}

