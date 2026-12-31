// _INIT_391  Linux 0xdbe890

void _INIT_391(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_b8 [168];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0x80,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_019c6460,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpRotationalConstraintDataAtomsTypeInfo = "hkpRotationalConstraintDataAtoms";
  DAT_04879c48 = "!hkpRotationalConstraintData::Atoms";
  DAT_04879c50 = FUN_0123dd80;
  DAT_04879c58 = FUN_0123dd90;
  DAT_04879c60 = 0;
  DAT_04879c68 = 0x80;
  hkClass::hkClass((hkClass *)hkpRotationalConstraintDataClass,"hkpRotationalConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xa0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c64c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_b8,0);
  hkpRotationalConstraintDataTypeInfo = "hkpRotationalConstraintData";
  DAT_04879ba8 = "!hkpRotationalConstraintData";
  DAT_04879bb0 = FUN_0123ddb0;
  DAT_04879bb8 = FUN_0123dda0;
  DAT_04879bc8 = 0xa0;
  DAT_04879bc0 = &PTR__hkpRotationalConstraintData_019c7ad0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

