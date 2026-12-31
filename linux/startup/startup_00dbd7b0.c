// _INIT_379  Linux 0xdbd7b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_379(void)

{
  hkClass::hkClass((hkClass *)hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0x110,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01964ac0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c59c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_04879008 = "!hkpLimitedHingeConstraintData::Atoms";
  _DAT_04879018 = FUN_0123cb00;
  hkpLimitedHingeConstraintDataAtomsTypeInfo = "hkpLimitedHingeConstraintDataAtoms";
  DAT_04879010 = FUN_0123cb20;
  DAT_04879020 = 0;
  DAT_04879028 = 0x110;
  hkClass::hkClass((hkClass *)hkpLimitedHingeConstraintDataClass,"hkpLimitedHingeConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x130,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c5ae0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  DAT_04878f80 = FUN_00dbd740();
  hkpLimitedHingeConstraintDataTypeInfo = "hkpLimitedHingeConstraintData";
  DAT_04878f68 = "!hkpLimitedHingeConstraintData";
  DAT_04878f70 = FUN_0123cb30;
  DAT_04878f78 = FUN_0123cb10;
  DAT_04878f88 = 0x130;
  return;
}

