// directx_thread(void*)  Linux 0xec4e00

/* directx_thread(void*) */

undefined8 directx_thread(void *param_1)

{
  directx_thread_id = rgl_get_thread_id();
  while (keep_threads != '\0') {
    neosmart::WaitForEvent(hEvent_directx,0xffffffff);
    neosmart::ResetEvent(hEvent_directx);
    neosmart::ResetEvent(hEvent_directx_end);
    rglCritical_section::enter((rglCritical_section *)directx_cs,true);
                    /* try { // try from 00ec4e52 to 00ec4e56 has its CatchHandler @ 00ec4e7f */
    directx_thread_step((void *)0x0);
    rglCritical_section::leave((rglCritical_section *)directx_cs,true);
    neosmart::SetEvent(hEvent_directx_end);
  }
  return 0;
}

