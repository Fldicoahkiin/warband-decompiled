// rgl_begin_thread(void* (*)(void*), unsigned int, void*)  Linux 0xeb9bd0

/* rgl_begin_thread(void* (*)(void*), unsigned int, void*) */

pthread_t rgl_begin_thread(_func_void_ptr_void_ptr *param_1,uint param_2,void *param_3)

{
  long in_FS_OFFSET;
  pthread_t local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pthread_create(&local_18,(pthread_attr_t *)0x0,(__start_routine *)param_1,param_3);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_18;
}

