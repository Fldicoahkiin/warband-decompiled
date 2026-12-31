// FUN_00dbd920  Linux 0xdbd920

undefined ** FUN_00dbd920(void)

{
  long in_FS_OFFSET;
  undefined **local_158 [4];
  Atoms local_138 [296];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData((hkpConstraintData *)local_158,0);
  local_158[0] = &PTR__hkpLinearClearanceConstraintData_019c71d0;
  hkpLinearClearanceConstraintData::Atoms::Atoms(local_138,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_158[0];
}

