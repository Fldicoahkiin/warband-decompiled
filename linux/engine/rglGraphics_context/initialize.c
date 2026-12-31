// rglGraphics_context::initialize()  Linux 0xe4f770

/* rglGraphics_context::initialize() */

void rglGraphics_context::initialize(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00e4f79f to 00e4f7a3 has its CatchHandler @ 00e4f826 */
  rglString::rglString(local_c0);
  local_c8[0] = 0xf;
  local_18 = 0;
                    /* try { // try from 00e4f7be to 00e4f7c2 has its CatchHandler @ 00e4f802 */
  std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
  emplace_back<directx_thread_call>
            ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
             (directx_thread_call *)local_c8);
  rglString::~rglString(local_c0);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  wait_directx_operations();
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

