// _INIT_390  Linux 0xdbe6e0

void _INIT_390(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_108 [248];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpRagdollLimitsDataAtomsClass,"hkpRagdollLimitsDataAtoms",
                   (hkClass *)0x0,0xd0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01965000,1,
                   (hkClassMember *)&PTR_s_rotations_019c6380,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpRagdollLimitsDataAtomsTypeInfo = "hkpRagdollLimitsDataAtoms";
  DAT_04879b08 = "!hkpRagdollLimitsData::Atoms";
  DAT_04879b10 = FUN_0123dcc0;
  DAT_04879b18 = FUN_0123dcd0;
  DAT_04879b20 = 0;
  DAT_04879b28 = 0xd0;
  hkClass::hkClass((hkClass *)hkpRagdollLimitsDataClass,"hkpRagdollLimitsData",
                   (hkClass *)hkpConstraintDataClass,0xf0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c6420,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_108,0);
  hkpRagdollLimitsDataTypeInfo = "hkpRagdollLimitsData";
  DAT_04879a68 = "!hkpRagdollLimitsData";
  DAT_04879a70 = FUN_0123dcf0;
  DAT_04879a78 = FUN_0123dce0;
  DAT_04879a88 = 0xf0;
  DAT_04879a80 = &PTR__hkpRagdollLimitsData_019c79b0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

