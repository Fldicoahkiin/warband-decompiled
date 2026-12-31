// _INIT_519  Linux 0xdc7100

void _INIT_519(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultTransmissionClass,"hkpVehicleDefaultTransmission",
                   (hkClass *)hkpVehicleTransmissionClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_downshiftRPM_01968900,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultTransmissionTypeInfo = "hkpVehicleDefaultTransmission";
  DAT_0488bce8 = "!hkpVehicleDefaultTransmission";
  DAT_0488bcf0 = FUN_013349f0;
  DAT_0488bcf8 = FUN_01334a00;
  DAT_0488bd08 = 0x40;
  DAT_0488bd00 = &PTR__hkpVehicleDefaultTransmission_019d3910;
  return;
}

