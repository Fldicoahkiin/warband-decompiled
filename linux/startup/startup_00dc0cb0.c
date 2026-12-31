// _INIT_423  Linux 0xdc0cb0

void _INIT_423(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpGenericConstraintDataClass,"hkpGenericConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpGenericConstraintData::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpGenericConstraintData::hkpGenericConstraintData((hkpGenericConstraintData *)local_a8,0);
  hkpGenericConstraintDataTypeInfo = "hkpGenericConstraintData";
  DAT_0487b6a8 = "!hkpGenericConstraintData";
  DAT_0487b6b0 = FUN_01256a90;
  DAT_0487b6b8 = FUN_01256a80;
  DAT_0487b6c8 = 0x90;
  DAT_0487b6c0 = local_a8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

