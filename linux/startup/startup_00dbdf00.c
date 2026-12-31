// _INIT_385  Linux 0xdbdf00

void _INIT_385(void)

{
  hkClass::hkClass((hkClass *)hkpPositionConstraintMotorClass,"hkpPositionConstraintMotor",
                   (hkClass *)hkpLimitedForceConstraintMotorClass,0x28,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01964da0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPositionConstraintMotorTypeInfo = "hkpPositionConstraintMotor";
  DAT_048794c8 = "!hkpPositionConstraintMotor";
  DAT_048794d0 = FUN_0123cdb0;
  DAT_048794d8 = FUN_0123cdc0;
  DAT_048794e8 = 0x28;
  DAT_048794e0 = &PTR__hkpPositionConstraintMotor_019c75f0;
  return;
}

