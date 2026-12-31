// _INIT_369  Linux 0xdbb830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_369(void)

{
  _DAT_020ac4d8 = hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkpCallbackConstraintMotorClass,"hkpCallbackConstraintMotor",
                   (hkClass *)hkpLimitedForceConstraintMotorClass,0x40,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01962fe0,1,
                   (hkClassMember *)&PTR_s_callbackFunc_020ac4a0,5,&DAT_014e7550,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCallbackConstraintMotorTypeInfo = "hkpCallbackConstraintMotor";
  DAT_048774a8 = "!hkpCallbackConstraintMotor";
  DAT_048774b0 = FUN_0123bdd0;
  DAT_048774b8 = FUN_0123bde0;
  DAT_048774c8 = 0x40;
  DAT_048774c0 = &PTR__hkpCallbackConstraintMotor_019c6ab0;
  return;
}

