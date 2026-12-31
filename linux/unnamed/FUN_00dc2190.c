// FUN_00dc2190  Linux 0xdc2190

undefined ** FUN_00dc2190(void)

{
  long in_FS_OFFSET;
  hkpWorldObject ahStack_1d8 [456];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpWorldObject::hkpWorldObject(ahStack_1d8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &PTR__hkpSimpleShapePhantom_019ca410;
}

