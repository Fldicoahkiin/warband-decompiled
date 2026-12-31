// FUN_00db83f0  Linux 0xdb83f0

undefined8 FUN_00db83f0(void)

{
  long in_FS_OFFSET;
  undefined8 local_178 [45];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
            ((hkpStorageExtendedMeshShape *)local_178,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_178[0];
}

