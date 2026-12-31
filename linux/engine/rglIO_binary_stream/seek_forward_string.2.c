// rglIO_binary_stream::seek_forward_string(int)  Linux 0xe431f0

/* rglIO_binary_stream::seek_forward_string(int) */

void __thiscall rglIO_binary_stream::seek_forward_string(rglIO_binary_stream *this,int param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < param_1) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      (**(code **)(*(long *)this + 0x88))(this,&local_24);
      *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + local_24;
    } while (param_1 != iVar1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

