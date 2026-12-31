// rglQuad::skip_reading(rglIO_Stream&)  Linux 0xe59780

/* rglQuad::skip_reading(rglIO_Stream&) */

void rglQuad::skip_reading(rglIO_Stream *param_1)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_14);
  (**(code **)(*(long *)param_1 + 0xe0))(param_1,local_14 * 0xc + 4);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

