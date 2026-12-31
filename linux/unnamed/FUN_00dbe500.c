// FUN_00dbe500  Linux 0xdbe500

undefined ** FUN_00dbe500(void)

{
  long in_FS_OFFSET;
  undefined **local_1b8 [4];
  Atoms local_198 [392];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData((hkpConstraintData *)local_1b8,0);
  local_1b8[0] = &PTR__hkpRagdollConstraintData_019c6110;
  hkpRagdollConstraintData::Atoms::Atoms(local_198,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1b8[0];
}

