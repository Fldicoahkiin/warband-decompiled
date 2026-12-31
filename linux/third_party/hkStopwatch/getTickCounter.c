// hkStopwatch::getTickCounter()  Linux 0x11245d0

/* hkStopwatch::getTickCounter() */

undefined8 hkStopwatch::getTickCounter(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return uVar1;
}

