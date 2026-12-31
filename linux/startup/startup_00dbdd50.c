// _INIT_384  Linux 0xdbdd50

void _INIT_384(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_d8 [200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0xa0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_019c5da0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpPointToPlaneConstraintDataAtomsTypeInfo = "hkpPointToPlaneConstraintDataAtoms";
  DAT_04879428 = "!hkpPointToPlaneConstraintData::Atoms";
  DAT_04879430 = FUN_0123cd40;
  DAT_04879438 = FUN_0123cd50;
  DAT_04879440 = 0;
  DAT_04879448 = 0xa0;
  hkClass::hkClass((hkClass *)hkpPointToPlaneConstraintDataClass,"hkpPointToPlaneConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xc0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c5e00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_d8,0);
  hkpPointToPlaneConstraintDataTypeInfo = "hkpPointToPlaneConstraintData";
  DAT_04879388 = "!hkpPointToPlaneConstraintData";
  DAT_04879390 = FUN_0123cd70;
  DAT_04879398 = FUN_0123cd60;
  DAT_048793a8 = 0xc0;
  DAT_048793a0 = &PTR__hkpPointToPlaneConstraintData_019c74d0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

