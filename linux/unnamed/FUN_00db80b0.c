// FUN_00db80b0  Linux 0xdb80b0

undefined8 FUN_00db80b0(void)

{
  long in_FS_OFFSET;
  undefined8 local_158 [41];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpExtendedMeshShape::hkpExtendedMeshShape((hkpExtendedMeshShape *)local_158,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_158[0];
}

