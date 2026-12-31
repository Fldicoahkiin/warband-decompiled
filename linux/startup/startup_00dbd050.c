// _INIT_374  Linux 0xdbd050

void _INIT_374(void)

{
  hkClass::hkClass((hkClass *)hkpDeformableFixedConstraintDataAtomsClass,
                   "hkpDeformableFixedConstraintDataAtoms",(hkClass *)0x0,0x150,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_019c5680,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpDeformableFixedConstraintDataAtomsTypeInfo = "hkpDeformableFixedConstraintDataAtoms";
  DAT_04878ab0 = FUN_0123c930;
  DAT_04878aa8 = "!hkpDeformableFixedConstraintData::Atoms";
  DAT_04878ab8 = FUN_0123c940;
  DAT_04878ac0 = 0;
  DAT_04878ac8 = 0x150;
  hkClass::hkClass((hkClass *)hkpDeformableFixedConstraintDataClass,
                   "hkpDeformableFixedConstraintData",(hkClass *)hkpConstraintDataClass,0x170,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_019c5700,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  DAT_04878a20 = FUN_00dbd000();
  hkpDeformableFixedConstraintDataTypeInfo = "hkpDeformableFixedConstraintData";
  DAT_04878a08 = "!hkpDeformableFixedConstraintData";
  DAT_04878a10 = FUN_0123c960;
  DAT_04878a18 = FUN_0123c950;
  DAT_04878a28 = 0x170;
  return;
}

