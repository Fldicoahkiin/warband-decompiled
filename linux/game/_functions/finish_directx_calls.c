// finish_directx_calls()  Linux 0x10e0d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* finish_directx_calls() */

void finish_directx_calls(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 010e0daf to 010e0db3 has its CatchHandler @ 010e0e31 */
  rglString::rglString(local_c0);
  local_c8[0] = 0x17;
  local_18 = 0;
                    /* try { // try from 010e0dce to 010e0dd2 has its CatchHandler @ 010e0e0d */
  std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
  emplace_back<directx_thread_call>
            ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
             (directx_thread_call *)local_c8);
  rglString::~rglString(local_c0);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

