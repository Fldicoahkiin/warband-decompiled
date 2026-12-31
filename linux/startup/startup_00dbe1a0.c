// _INIT_387  Linux 0xdbe1a0

void _INIT_387(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPulleyConstraintDataAtomsClass,"hkpPulleyConstraintDataAtoms",
                   (hkClass *)0x0,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translations_019c5fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPulleyConstraintDataAtomsTypeInfo = "hkpPulleyConstraintDataAtoms";
  DAT_04879748 = "!hkpPulleyConstraintData::Atoms";
  DAT_04879750 = FUN_0123ce70;
  DAT_04879758 = FUN_0123ce80;
  DAT_04879760 = 0;
  DAT_04879768 = 0x70;
  hkClass::hkClass((hkClass *)hkpPulleyConstraintDataClass,"hkpPulleyConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c6000,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_a8,0);
  hkpPulleyConstraintDataTypeInfo = "hkpPulleyConstraintData";
  DAT_048796a8 = "!hkpPulleyConstraintData";
  DAT_048796b0 = FUN_0123cea0;
  DAT_048796b8 = FUN_0123ce90;
  DAT_048796c8 = 0x90;
  DAT_048796c0 = &PTR__hkpPulleyConstraintData_019c7770;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

