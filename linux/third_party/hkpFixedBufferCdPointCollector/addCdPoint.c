// hkpFixedBufferCdPointCollector::addCdPoint(hkpCdPoint const&)  Linux 0x10d56b0

/* hkpFixedBufferCdPointCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall
hkpFixedBufferCdPointCollector::addCdPoint(hkpFixedBufferCdPointCollector *this,hkpCdPoint *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x010d56b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_FixedBufferCdPointCollectorAddCdPointCallbackFunc)(param_1,this);
  return;
}

