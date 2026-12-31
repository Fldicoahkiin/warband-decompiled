// _INIT_394  Linux 0xdbecb0

void _INIT_394(void)

{
  hkClass::hkClass((hkClass *)hkpVelocityConstraintMotorClass,"hkpVelocityConstraintMotor",
                   (hkClass *)hkpLimitedForceConstraintMotorClass,0x28,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019650e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVelocityConstraintMotorTypeInfo = "hkpVelocityConstraintMotor";
  DAT_04879ec8 = "!hkpVelocityConstraintMotor";
  DAT_04879ed0 = FUN_0123de90;
  DAT_04879ed8 = FUN_0123dea0;
  DAT_04879ee8 = 0x28;
  DAT_04879ee0 = &PTR__hkpVelocityConstraintMotor_019c7d70;
  return;
}

