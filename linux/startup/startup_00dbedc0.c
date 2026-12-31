// _INIT_395  Linux 0xdbedc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_395(void)

{
  hkClass::hkClass((hkClass *)hkpWheelConstraintDataAtomsClass,"hkpWheelConstraintDataAtoms",
                   (hkClass *)0x0,0x150,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01965160,1,
                   (hkClassMember *)&PTR_s_suspensionBase_019c65c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0487a008 = "!hkpWheelConstraintData::Atoms";
  _DAT_0487a018 = FUN_0123ded0;
  hkpWheelConstraintDataAtomsTypeInfo = "hkpWheelConstraintDataAtoms";
  DAT_0487a010 = FUN_0123dec0;
  DAT_0487a020 = 0;
  DAT_0487a028 = 0x150;
  hkClass::hkClass((hkClass *)hkpWheelConstraintDataClass,"hkpWheelConstraintData",
                   (hkClass *)hkpConstraintDataClass,400,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c66e0,3,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  DAT_04879f80 = FUN_00dbed70();
  hkpWheelConstraintDataTypeInfo = "hkpWheelConstraintData";
  DAT_04879f68 = "!hkpWheelConstraintData";
  DAT_04879f70 = FUN_0123def0;
  DAT_04879f78 = FUN_0123dee0;
  DAT_04879f88 = 400;
  return;
}

