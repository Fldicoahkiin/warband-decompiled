// FUN_00db5bc0  Linux 0xdb5bc0

undefined8 FUN_00db5bc0(void)

{
  long in_FS_OFFSET;
  undefined8 local_1c8 [55];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer((hkMemoryMeshVertexBuffer *)local_1c8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1c8[0];
}

