// _INIT_520  Linux 0xdc71c0

void _INIT_520(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultVelocityDamperClass,"hkpVehicleDefaultVelocityDamper"
                   ,(hkClass *)hkpVehicleVelocityDamperClass,0x18,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01968a20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultVelocityDamperTypeInfo = "hkpVehicleDefaultVelocityDamper";
  DAT_0488bd88 = "!hkpVehicleDefaultVelocityDamper";
  DAT_0488bd90 = FUN_01334a80;
  DAT_0488bd98 = FUN_01334a90;
  DAT_0488bda8 = 0x18;
  DAT_0488bda0 = &PTR__hkpVehicleDefaultVelocityDamper_019d39b0;
  return;
}

