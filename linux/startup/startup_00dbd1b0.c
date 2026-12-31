// _INIT_375  Linux 0xdbd1b0

void _INIT_375(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_f8 [232];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpFixedConstraintDataAtomsClass,"hkpFixedConstraintDataAtoms",
                   (hkClass *)0x0,0xc0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c5740,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpFixedConstraintDataAtomsTypeInfo = "hkpFixedConstraintDataAtoms";
  DAT_04878be8 = "!hkpFixedConstraintData::Atoms";
  DAT_04878bf0 = FUN_0123c9a0;
  DAT_04878bf8 = FUN_0123c9b0;
  DAT_04878c00 = 0;
  DAT_04878c08 = 0xc0;
  hkClass::hkClass((hkClass *)hkpFixedConstraintDataClass,"hkpFixedConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xe0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c57e0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_f8,0);
  hkpFixedConstraintDataTypeInfo = "hkpFixedConstraintData";
  DAT_04878b48 = "!hkpFixedConstraintData";
  DAT_04878b50 = FUN_0123c9d0;
  DAT_04878b58 = FUN_0123c9c0;
  DAT_04878b68 = 0xe0;
  DAT_04878b60 = &PTR__hkpFixedConstraintData_019c6d50;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

