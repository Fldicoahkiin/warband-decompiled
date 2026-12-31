// _INIT_407  Linux 0xdbfb70

void _INIT_407(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBreakableConstraintDataClass,"hkpBreakableConstraintData",
                   (hkClass *)hkpWrappedConstraintDataClass,0x50,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_019c8540,6,(void *)0x0,
                   (hkCustomAttributes *)&PTR_PTR_01965690,0,2);
  hkpBreakableConstraintData::hkpBreakableConstraintData((hkpBreakableConstraintData *)local_68,0);
  hkpBreakableConstraintDataTypeInfo = "hkpBreakableConstraintData";
  DAT_0487aa08 = "!hkpBreakableConstraintData";
  DAT_0487aa10 = FUN_0124abd0;
  DAT_0487aa18 = FUN_0124abc0;
  DAT_0487aa28 = 0x50;
  DAT_0487aa20 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

