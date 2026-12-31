// rglTexture::init(int, rglString const&)  Linux 0xdffe20

/* rglTexture::init(int, rglString const&) */

undefined8 rglTexture::init(int param_1,rglString *param_2)

{
  undefined4 in_register_0000003c;
  long in_FS_OFFSET;
  undefined4 local_d8 [2];
  rglString local_d0 [160];
  long local_30;
  undefined4 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00dffe55 to 00dffe59 has its CatchHandler @ 00dffee3 */
  rglString::rglString(local_d0);
  local_d8[0] = 5;
  if (CONCAT44(in_register_0000003c,param_1) != 0) {
    local_30 = CONCAT44(in_register_0000003c,param_1);
  }
  local_28 = SUB84(param_2,0);
                    /* try { // try from 00dffe7d to 00dffe81 has its CatchHandler @ 00dffebf */
  std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
  emplace_back<directx_thread_call>
            ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
             (directx_thread_call *)local_d8);
  rglString::~rglString(local_d0);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

