// _INIT_427  Linux 0xdc1180

void _INIT_427(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpMalleableConstraintDataClass,"hkpMalleableConstraintData",
                   (hkClass *)hkpWrappedConstraintDataClass,0x50,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_019c97c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpMalleableConstraintData::hkpMalleableConstraintData((hkpMalleableConstraintData *)local_68,0);
  hkpMalleableConstraintDataTypeInfo = "hkpMalleableConstraintData";
  DAT_0487ba68 = "!hkpMalleableConstraintData";
  DAT_0487ba70 = FUN_01257060;
  DAT_0487ba78 = FUN_01257050;
  DAT_0487ba88 = 0x50;
  DAT_0487ba80 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

