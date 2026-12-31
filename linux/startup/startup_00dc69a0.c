// _INIT_512  Linux 0xdc69a0

void _INIT_512(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultAerodynamicsClass,"hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkpVehicleAerodynamicsClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_airDensity_019683c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultAerodynamicsTypeInfo = "hkpVehicleDefaultAerodynamics";
  DAT_0488b6a8 = "!hkpVehicleDefaultAerodynamics";
  DAT_0488b6b0 = FUN_01334480;
  DAT_0488b6b8 = FUN_01334490;
  DAT_0488b6c8 = 0x30;
  DAT_0488b6c0 = &PTR__hkpVehicleDefaultAerodynamics_019d3590;
  return;
}

