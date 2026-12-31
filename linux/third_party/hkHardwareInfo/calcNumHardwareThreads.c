// hkHardwareInfo::calcNumHardwareThreads()  Linux 0x1391020

/* hkHardwareInfo::calcNumHardwareThreads() */

undefined4 hkHardwareInfo::calcNumHardwareThreads(void)

{
  long lVar1;
  
  lVar1 = sysconf(0x54);
  return (int)lVar1;
}

