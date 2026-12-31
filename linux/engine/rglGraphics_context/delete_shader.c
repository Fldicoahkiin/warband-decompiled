// rglGraphics_context::delete_shader(unsigned int)  Linux 0xe4fb30

/* rglGraphics_context::delete_shader(unsigned int) */

void __thiscall rglGraphics_context::delete_shader(rglGraphics_context *this,uint param_1)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  uint local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00e4fb61 to 00e4fb65 has its CatchHandler @ 00e4fbdf */
  rglString::rglString(local_c0);
  local_c8[0] = 0x14;
  local_18 = param_1;
                    /* try { // try from 00e4fb7c to 00e4fb80 has its CatchHandler @ 00e4fbbb */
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

