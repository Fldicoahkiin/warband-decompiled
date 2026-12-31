// FUN_00dbb360  Linux 0xdbb360

undefined8 FUN_00dbb360(void)

{
  long in_FS_OFFSET;
  undefined8 local_2c8 [87];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkp6DofConstraintData::hkp6DofConstraintData((hkp6DofConstraintData *)local_2c8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2c8[0];
}

