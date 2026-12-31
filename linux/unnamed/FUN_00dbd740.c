// FUN_00dbd740  Linux 0xdbd740

undefined ** FUN_00dbd740(void)

{
  long in_FS_OFFSET;
  undefined **local_148 [4];
  Atoms local_128 [280];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData((hkpConstraintData *)local_148,0);
  local_148[0] = &PTR__hkpLimitedHingeConstraintData_019c70b0;
  hkpLimitedHingeConstraintData::Atoms::Atoms(local_128,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_148[0];
}

