// FUN_00dc2a30  Linux 0xdc2a30

undefined8 FUN_00dc2a30(void)

{
  long in_FS_OFFSET;
  undefined8 local_458 [137];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpWorld::hkpWorld((hkpWorld *)local_458,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_458[0];
}

