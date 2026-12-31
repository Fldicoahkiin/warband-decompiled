// _INIT_377  Linux 0xdbd510

void _INIT_377(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_d8 [200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpHingeLimitsDataAtomsClass,"hkpHingeLimitsDataAtoms",(hkClass *)0x0,
                   0xa0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Axis_014e4402_4_019649e0,1,
                   (hkClassMember *)&PTR_s_rotations_019c5900,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpHingeLimitsDataAtomsTypeInfo = "hkpHingeLimitsDataAtoms";
  DAT_04878e68 = "!hkpHingeLimitsData::Atoms";
  DAT_04878e70 = FUN_0123ca80;
  DAT_04878e78 = FUN_0123ca90;
  DAT_04878e80 = 0;
  DAT_04878e88 = 0xa0;
  hkClass::hkClass((hkClass *)hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkpConstraintDataClass,0xc0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c5980,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_d8,0);
  hkpHingeLimitsDataTypeInfo = "hkpHingeLimitsData";
  DAT_04878dc8 = "!hkpHingeLimitsData";
  DAT_04878dd0 = FUN_0123cab0;
  DAT_04878dd8 = FUN_0123caa0;
  DAT_04878de8 = 0xc0;
  DAT_04878de0 = &PTR__hkpHingeLimitsData_019c6f90;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

