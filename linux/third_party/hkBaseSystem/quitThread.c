// hkBaseSystem::quitThread()  Linux 0x10f35f0

/* hkBaseSystem::quitThread() */

undefined8 hkBaseSystem::quitThread(void)

{
  undefined8 *in_FS_OFFSET;
  
  if (*(long *)*in_FS_OFFSET != 0) {
    hkMonitorStream::quit();
  }
  if (*(long *)*in_FS_OFFSET != 0) {
    hkMemoryRouter::replaceInstance((hkMemoryRouter *)0x0);
  }
  return 0;
}

