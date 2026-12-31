// wait_directx_operations()  Linux 0x10e1070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wait_directx_operations() */

void wait_directx_operations(void)

{
  char cVar1;
  long in_FS_OFFSET;
  timespec local_e8;
  undefined4 local_d8 [2];
  rglString local_d0 [168];
  undefined4 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 010e10a0 to 010e10a4 has its CatchHandler @ 010e11dd */
  rglString::rglString(local_d0);
  local_d8[0] = 0x1a;
  local_28 = 0;
                    /* try { // try from 010e10c2 to 010e10c6 has its CatchHandler @ 010e11b9 */
  std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
  emplace_back<directx_thread_call>
            ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
             (directx_thread_call *)local_d8);
  rglString::~rglString(local_d0);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  neosmart::SetEvent(hEvent_directx);
  cVar1 = rglCritical_section::is_hold();
  if (cVar1 != '\0') {
    rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  }
  while( true ) {
    rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
    if ((int)(DAT_020fd408 - directx_calls >> 3) * -0x1642c859 == 0) break;
    rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
    local_e8.tv_sec = 0;
    local_e8.tv_nsec = 10000000;
    nanosleep(&local_e8,(timespec *)0x0);
  }
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  if (cVar1 != '\0') {
    rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

