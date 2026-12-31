// FUN_00db62e0  Linux 0xdb62e0

undefined8 FUN_00db62e0(void)

{
  long in_FS_OFFSET;
  undefined8 local_178 [45];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkMultipleVertexBuffer::hkMultipleVertexBuffer((hkMultipleVertexBuffer *)local_178,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_178[0];
}

