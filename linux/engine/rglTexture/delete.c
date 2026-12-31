// rglTexture::_delete()  Linux 0xdfffc0

/* rglTexture::_delete() */

undefined8 __thiscall rglTexture::_delete(rglTexture *this)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [160];
  rglTexture *local_20;
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00dffff2 to 00dffff6 has its CatchHandler @ 00e00083 */
  rglString::rglString(local_c0);
  local_c8[0] = 7;
  if (this != (rglTexture *)0x0) {
    local_20 = this;
  }
  local_18 = 0;
                    /* try { // try from 00e0001e to 00e00022 has its CatchHandler @ 00e0005f */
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

