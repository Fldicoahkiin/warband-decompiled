// hkMemoryInitUtil::refreshDebugSymbols()  Linux 0x10f91c0

/* hkMemoryInitUtil::refreshDebugSymbols() */

void hkMemoryInitUtil::refreshDebugSymbols(void)

{
  hkStackTracer ahStack_18 [24];
  
  hkStackTracer::hkStackTracer(ahStack_18);
  hkStackTracer::refreshSymbols();
  hkStackTracer::~hkStackTracer(ahStack_18);
  return;
}

