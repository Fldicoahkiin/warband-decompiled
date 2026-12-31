// FUN_00dc08f0  Linux 0xdc08f0

undefined8 FUN_00dc08f0(void)

{
  long in_FS_OFFSET;
  undefined8 local_2e8 [91];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpEntity::hkpEntity((hkpEntity *)local_2e8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2e8[0];
}

