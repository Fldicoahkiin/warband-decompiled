// finish_directx_calls_Imp()  Linux 0x10e0ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* finish_directx_calls_Imp() */

void finish_directx_calls_Imp(void)

{
  long in_FS_OFFSET;
  undefined1 local_11;
  long local_10;
  
  local_11 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  directx_thread_step(&local_11);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

