// FUN_00dbed70  Linux 0xdbed70

undefined ** FUN_00dbed70(void)

{
  long in_FS_OFFSET;
  hkpConstraintData ahStack_1a8 [408];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData(ahStack_1a8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &PTR__hkpWheelConstraintData_019c7dd0;
}

