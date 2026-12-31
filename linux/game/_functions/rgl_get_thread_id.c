// rgl_get_thread_id()  Linux 0xeb9bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rgl_get_thread_id() */

void rgl_get_thread_id(void)

{
  pthread_self();
  return;
}

