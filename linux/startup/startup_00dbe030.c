// _INIT_386  Linux 0xdbe030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_386(void)

{
  hkClass::hkClass((hkClass *)hkpPrismaticConstraintDataAtomsClass,"hkpPrismaticConstraintDataAtoms"
                   ,(hkClass *)0x0,0x100,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01964e40,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c5e40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_04879608 = "!hkpPrismaticConstraintData::Atoms";
  _DAT_04879618 = FUN_0123cde0;
  hkpPrismaticConstraintDataAtomsTypeInfo = "hkpPrismaticConstraintDataAtoms";
  DAT_04879610 = FUN_0123ce00;
  DAT_04879620 = 0;
  DAT_04879628 = 0x100;
  hkClass::hkClass((hkClass *)hkpPrismaticConstraintDataClass,"hkpPrismaticConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x120,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c5f60,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  DAT_04879580 = FUN_00dbdfc0();
  hkpPrismaticConstraintDataTypeInfo = "hkpPrismaticConstraintData";
  DAT_04879568 = "!hkpPrismaticConstraintData";
  DAT_04879570 = FUN_0123ce10;
  DAT_04879578 = FUN_0123cdf0;
  DAT_04879588 = 0x120;
  return;
}

