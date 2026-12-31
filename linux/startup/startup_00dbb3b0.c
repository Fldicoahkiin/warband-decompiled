// _INIT_366  Linux 0xdbb3b0

void _INIT_366(void)

{
  hkClass::hkClass((hkClass *)hkp6DofConstraintDataBlueprintsClass,"hkp6DofConstraintDataBlueprints"
                   ,(hkClass *)0x0,0x200,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_linearIsFixed_019c4ac0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkp6DofConstraintDataBlueprintsTypeInfo = "hkp6DofConstraintDataBlueprints";
  DAT_04877188 = "!hkp6DofConstraintData::Blueprints";
  DAT_04877190 = FUN_0123bcb0;
  DAT_04877198 = FUN_0123bc80;
  DAT_048771a0 = 0;
  DAT_048771a8 = 0x200;
  hkClass::hkClass((hkClass *)hkp6DofConstraintDataClass,"hkp6DofConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x2b0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_01962f00,2,
                   (hkClassMember *)&PTR_s_blueprints_019c4ca0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  DAT_04877100 = FUN_00dbb360();
  hkp6DofConstraintDataTypeInfo = "hkp6DofConstraintData";
  DAT_048770e8 = "!hkp6DofConstraintData";
  DAT_048770f0 = FUN_0123bca0;
  DAT_048770f8 = FUN_0123bc90;
  DAT_04877108 = 0x2b0;
  return;
}

