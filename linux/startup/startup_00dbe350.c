// _INIT_388  Linux 0xdbe350

void _INIT_388(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_d8 [200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpRackAndPinionConstraintDataAtomsClass,
                   "hkpRackAndPinionConstraintDataAtoms",(hkClass *)0x0,0xa0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_019c6040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpRackAndPinionConstraintDataAtomsTypeInfo = "hkpRackAndPinionConstraintDataAtoms";
  DAT_04879888 = "!hkpRackAndPinionConstraintData::Atoms";
  DAT_04879890 = FUN_0123cee0;
  DAT_04879898 = FUN_0123cef0;
  DAT_048798a0 = 0;
  DAT_048798a8 = 0xa0;
  hkClass::hkClass((hkClass *)hkpRackAndPinionConstraintDataClass,"hkpRackAndPinionConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xc0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01964ea0,1,
                   (hkClassMember *)&PTR_s_atoms_019c60a0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_d8,0);
  hkpRackAndPinionConstraintDataTypeInfo = "hkpRackAndPinionConstraintData";
  DAT_048797e8 = "!hkpRackAndPinionConstraintData";
  DAT_048797f0 = FUN_0123cf10;
  DAT_048797f8 = FUN_0123cf00;
  DAT_04879808 = 0xc0;
  DAT_04879800 = &PTR__hkpRackAndPinionConstraintData_019c7890;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

