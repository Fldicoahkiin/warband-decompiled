// _INIT_393  Linux 0xdbeb00

void _INIT_393(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_98 [136];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0x60,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_019c6500,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpStiffSpringConstraintDataAtomsTypeInfo = "hkpStiffSpringConstraintDataAtoms";
  DAT_04879e28 = "!hkpStiffSpringConstraintData::Atoms";
  DAT_04879e30 = FUN_0123de20;
  DAT_04879e38 = FUN_0123de30;
  DAT_04879e40 = 0;
  DAT_04879e48 = 0x60;
  hkClass::hkClass((hkClass *)hkpStiffSpringConstraintDataClass,"hkpStiffSpringConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c6580,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_98,0);
  hkpStiffSpringConstraintDataTypeInfo = "hkpStiffSpringConstraintData";
  DAT_04879d88 = "!hkpStiffSpringConstraintData";
  DAT_04879d90 = FUN_0123de50;
  DAT_04879d98 = FUN_0123de40;
  DAT_04879da8 = 0x80;
  DAT_04879da0 = &PTR__hkpStiffSpringConstraintData_019c7c50;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

