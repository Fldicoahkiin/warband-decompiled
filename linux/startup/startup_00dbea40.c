// _INIT_392  Linux 0xdbea40

void _INIT_392(void)

{
  hkClass::hkClass((hkClass *)hkpSpringDamperConstraintMotorClass,"hkpSpringDamperConstraintMotor",
                   (hkClass *)hkpLimitedForceConstraintMotorClass,0x20,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_springConstant_01965080,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpSpringDamperConstraintMotorTypeInfo = "hkpSpringDamperConstraintMotor";
  DAT_04879ce8 = "!hkpSpringDamperConstraintMotor";
  DAT_04879cf0 = FUN_0123ddf0;
  DAT_04879cf8 = FUN_0123de00;
  DAT_04879d08 = 0x20;
  DAT_04879d00 = &PTR__hkpSpringDamperConstraintMotor_019c7bf0;
  return;
}

