// hkHardwareInfo::calcNumHardwareThreads()  Linux 0x1391020

/* hkHardwareInfo::calcNumHardwareThreads() */

void hkHardwareInfo::calcNumHardwareThreads(void)

{
  sysconf(0x54);
  return;
}

