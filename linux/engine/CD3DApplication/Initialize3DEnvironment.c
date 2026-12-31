// CD3DApplication::Initialize3DEnvironment()  Linux 0x10e11f0

/* CD3DApplication::Initialize3DEnvironment() */

undefined8 CD3DApplication::Initialize3DEnvironment(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 010e121f to 010e1223 has its CatchHandler @ 010e12a8 */
  rglString::rglString(local_c0);
  local_c8[0] = 2;
  local_18 = 0;
                    /* try { // try from 010e123e to 010e1242 has its CatchHandler @ 010e1284 */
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
  return 0;
}

