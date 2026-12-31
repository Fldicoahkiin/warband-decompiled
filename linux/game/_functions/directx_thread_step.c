// directx_thread_step(void*)  Linux 0xec4da0

/* directx_thread_step(void*) */

void directx_thread_step(void *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  bool local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = directx_thread_step_inner(param_1);
  if (cVar1 == '\0') {
    neosmart::SetEvent(hEvent_directxcopy_end);
  }
  local_11 = false;
  process_all_directx_calls(&local_11);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

