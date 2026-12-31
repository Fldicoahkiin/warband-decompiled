// FUN_00dbd000  Linux 0xdbd000

undefined ** FUN_00dbd000(void)

{
  long in_FS_OFFSET;
  hkpConstraintData ahStack_188 [376];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData(ahStack_188,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &PTR__hkpDeformableFixedConstraintData_019c6c30;
}

