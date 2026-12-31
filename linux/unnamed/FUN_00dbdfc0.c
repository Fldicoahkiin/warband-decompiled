// FUN_00dbdfc0  Linux 0xdbdfc0

undefined ** FUN_00dbdfc0(void)

{
  long in_FS_OFFSET;
  undefined **local_138 [4];
  Atoms local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConstraintData::hkpConstraintData((hkpConstraintData *)local_138,0);
  local_138[0] = &PTR__hkpPrismaticConstraintData_019c7650;
  hkpPrismaticConstraintData::Atoms::Atoms(local_118,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_138[0];
}

