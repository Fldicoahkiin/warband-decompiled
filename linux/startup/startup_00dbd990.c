// _INIT_380  Linux 0xdbd990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_380(void)

{
  hkClass::hkClass((hkClass *)hkpLinearClearanceConstraintDataAtomsClass,
                   "hkpLinearClearanceConstraintDataAtoms",(hkClass *)0x0,0x120,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01964b80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c5b20,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_04879148 = "!hkpLinearClearanceConstraintData::Atoms";
  _DAT_04879158 = FUN_0123cb90;
  hkpLinearClearanceConstraintDataAtomsTypeInfo = "hkpLinearClearanceConstraintDataAtoms";
  DAT_04879150 = FUN_0123cbb0;
  DAT_04879160 = 0;
  DAT_04879168 = 0x120;
  hkClass::hkClass((hkClass *)hkpLinearClearanceConstraintDataClass,
                   "hkpLinearClearanceConstraintData",(hkClass *)hkpConstraintDataClass,0x140,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_01964b40,1,
                   (hkClassMember *)&PTR_s_atoms_019c5ca0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  DAT_048790c0 = FUN_00dbd920();
  hkpLinearClearanceConstraintDataTypeInfo = "hkpLinearClearanceConstraintData";
  DAT_048790a8 = "!hkpLinearClearanceConstraintData";
  DAT_048790b0 = FUN_0123cbc0;
  DAT_048790b8 = FUN_0123cba0;
  DAT_048790c8 = 0x140;
  return;
}

