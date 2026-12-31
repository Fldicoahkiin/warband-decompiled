// _INIT_389  Linux 0xdbe570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_389(void)

{
  hkClass::hkClass((hkClass *)hkpRagdollConstraintDataAtomsClass,"hkpRagdollConstraintDataAtoms",
                   (hkClass *)0x0,0x180,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01964f40,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c6200,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_048799c8 = "!hkpRagdollConstraintData::Atoms";
  _DAT_048799d8 = FUN_0123dc00;
  hkpRagdollConstraintDataAtomsTypeInfo = "hkpRagdollConstraintDataAtoms";
  DAT_048799d0 = FUN_0123dc20;
  DAT_048799e0 = 0;
  DAT_048799e8 = 0x180;
  hkClass::hkClass((hkClass *)hkpRagdollConstraintDataClass,"hkpRagdollConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x1a0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_01964f00,1,
                   (hkClassMember *)&PTR_s_atoms_019c6340,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  DAT_04879940 = FUN_00dbe500();
  hkpRagdollConstraintDataTypeInfo = "hkpRagdollConstraintData";
  DAT_04879928 = "!hkpRagdollConstraintData";
  DAT_04879930 = FUN_0123dc30;
  DAT_04879938 = FUN_0123dc10;
  DAT_04879948 = 0x1a0;
  return;
}

