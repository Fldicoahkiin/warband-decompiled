// hkpFixedBufferCdPointCollector::registerDefaultAddCdPointFunction()  Linux 0x1416a70

/* hkpFixedBufferCdPointCollector::registerDefaultAddCdPointFunction() */

void hkpFixedBufferCdPointCollector::registerDefaultAddCdPointFunction(void)

{
  g_FixedBufferCdPointCollectorAddCdPointCallbackFunc = addCdPointImplementation;
  return;
}

