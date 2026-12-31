// rglIO_binary_stream::seek_forward_string()  Linux 0xe431a0

/* rglIO_binary_stream::seek_forward_string() */

void __thiscall rglIO_binary_stream::seek_forward_string(rglIO_binary_stream *this)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x88))(this,&local_14);
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + local_14;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

