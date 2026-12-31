// rgl_wait_for_thread_exit(unsigned long)  Linux 0xeb9c20

/* rgl_wait_for_thread_exit(unsigned long) */

void rgl_wait_for_thread_exit(ulong param_1)

{
  long in_FS_OFFSET;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pthread_join(param_1,(void **)0x0);
  local_28.tv_sec = 0;
  local_28.tv_nsec = 10000000;
  nanosleep(&local_28,(timespec *)0x0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

