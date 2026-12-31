// hkStopwatch::secondsFromTicks(unsigned long)  Linux 0x11245f0

/* hkStopwatch::secondsFromTicks(unsigned long) */

void hkStopwatch::secondsFromTicks(ulong param_1)

{
  ulong uVar1;
  
  uVar1 = hkSystemClock::getTicksPerSecond();
  divide64(param_1,uVar1);
  return;
}

