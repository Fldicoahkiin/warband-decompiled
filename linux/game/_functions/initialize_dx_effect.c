// initialize_dx_effect()  Linux 0xec89f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* initialize_dx_effect() */

undefined8 initialize_dx_effect(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00ec8a1f to 00ec8a23 has its CatchHandler @ 00ec8aa3 */
  rglString::rglString(local_c0);
  local_c8[0] = 3;
  local_18 = 0;
                    /* try { // try from 00ec8a3e to 00ec8a42 has its CatchHandler @ 00ec8a7f */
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
  return 0;
}

