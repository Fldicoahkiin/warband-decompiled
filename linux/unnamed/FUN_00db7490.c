// FUN_00db7490  Linux 0xdb7490

undefined8 FUN_00db7490(void)

{
  long in_FS_OFFSET;
  undefined8 local_138 [37];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpCompressedMeshShape::hkpCompressedMeshShape((hkpCompressedMeshShape *)local_138,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_138[0];
}

