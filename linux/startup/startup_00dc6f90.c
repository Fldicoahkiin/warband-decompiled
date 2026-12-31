// _INIT_518  Linux 0xdc6f90

void _INIT_518(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0xc,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01968880,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersTypeInfo =
       "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters";
  DAT_0488bc48 = "!hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters";
  DAT_0488bc58 = FUN_013348b0;
  DAT_0488bc50 = 0;
  DAT_0488bc60 = 0;
  DAT_0488bc68 = 0xc;
  hkClass::hkClass((hkClass *)hkpVehicleDefaultSuspensionClass,"hkpVehicleDefaultSuspension",
                   (hkClass *)hkpVehicleSuspensionClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelSpringParams_019d25c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultSuspensionTypeInfo = "hkpVehicleDefaultSuspension";
  DAT_0488bba8 = "!hkpVehicleDefaultSuspension";
  DAT_0488bbb0 = FUN_013348c0;
  DAT_0488bbb8 = FUN_013348d0;
  DAT_0488bbc8 = 0x30;
  DAT_0488bbc0 = &PTR__hkpVehicleDefaultSuspension_019d38b0;
  return;
}

