// rgl_get_thread_id()  Linux 0xeb9bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rgl_get_thread_id() */

undefined4 rgl_get_thread_id(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return (int)pVar1;
}

