// FUN_00dbf4e0  Linux 0xdbf4e0

undefined ** FUN_00dbf4e0(void)

{
  long in_FS_OFFSET;
  hkpWorldObject ahStack_148 [312];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpWorldObject::hkpWorldObject(ahStack_148,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &PTR__hkpAabbPhantom_019cba70;
}

