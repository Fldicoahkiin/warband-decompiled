// hkSystemClock::getTickCounter()  Linux 0x1124610

/* hkSystemClock::getTickCounter() */

undefined8 hkSystemClock::getTickCounter(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return uVar1;
}

