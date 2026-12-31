// _INIT_370  Linux 0xdbb910

void _INIT_370(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_d8 [200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpCogWheelConstraintDataAtomsClass,"hkpCogWheelConstraintDataAtoms",
                   (hkClass *)0x0,0xa0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c4fe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCogWheelConstraintDataAtomsTypeInfo = "hkpCogWheelConstraintDataAtoms";
  DAT_048775e8 = "!hkpCogWheelConstraintData::Atoms";
  DAT_048775f0 = FUN_0123bec0;
  DAT_048775f8 = FUN_0123bed0;
  DAT_04877600 = 0;
  DAT_04877608 = 0xa0;
  hkClass::hkClass((hkClass *)hkpCogWheelConstraintDataClass,"hkpCogWheelConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xc0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c5040,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_d8,0);
  hkpCogWheelConstraintDataTypeInfo = "hkpCogWheelConstraintData";
  DAT_04877548 = "!hkpCogWheelConstraintData";
  DAT_04877550 = FUN_0123bef0;
  DAT_04877558 = FUN_0123bee0;
  DAT_04877568 = 0xc0;
  DAT_04877560 = &PTR__hkpCogWheelConstraintData_019c6b10;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

