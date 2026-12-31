// CMyD3DApplication::RestoreDeviceObjects()  Linux 0xec8c90

/* CMyD3DApplication::RestoreDeviceObjects() */

undefined8 CMyD3DApplication::RestoreDeviceObjects(void)

{
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [168];
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00ec8cbf to 00ec8cc3 has its CatchHandler @ 00ec8d43 */
  rglString::rglString(local_c0);
  local_c8[0] = 1;
  local_18 = 0;
                    /* try { // try from 00ec8cde to 00ec8ce2 has its CatchHandler @ 00ec8d1f */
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

