// CMyD3DApplication::InvalidateDeviceObjects()  Linux 0xec8870

/* CMyD3DApplication::InvalidateDeviceObjects() */

undefined8 CMyD3DApplication::InvalidateDeviceObjects(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00ec889f to 00ec88a3 has its CatchHandler @ 00ec8923 */
  rglString::rglString(local_c0);
  local_c8[0] = 0;
  local_18 = 0;
                    /* try { // try from 00ec88be to 00ec88c2 has its CatchHandler @ 00ec88ff */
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

