// refresh_video_memory_Imp()  Linux 0xec1ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* refresh_video_memory_Imp() */

void refresh_video_memory_Imp(void)

{
  CMyD3DApplication::InvalidateDeviceObjects_Imp();
  CMyD3DApplication::RestoreDeviceObjects_Imp((CMyD3DApplication *)application);
  return;
}

