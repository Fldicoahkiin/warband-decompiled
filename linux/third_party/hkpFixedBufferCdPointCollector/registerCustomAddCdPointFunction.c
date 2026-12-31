// hkpFixedBufferCdPointCollector::registerCustomAddCdPointFunction(void (*)(hkpCdPoint const&, hkpFixedBufferCdPointCollector*))  Linux 0x1416a90

/* hkpFixedBufferCdPointCollector::registerCustomAddCdPointFunction(void (*)(hkpCdPoint const&,
   hkpFixedBufferCdPointCollector*)) */

void hkpFixedBufferCdPointCollector::registerCustomAddCdPointFunction
               (_func_void_hkpCdPoint_ptr_hkpFixedBufferCdPointCollector_ptr *param_1)

{
  g_FixedBufferCdPointCollectorAddCdPointCallbackFunc = param_1;
  return;
}

