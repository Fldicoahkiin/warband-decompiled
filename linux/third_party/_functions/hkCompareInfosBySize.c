// hkCompareInfosBySize(hkMonitorStreamAnalyzerPrintByTypeInfo const*, hkMonitorStreamAnalyzerPrintByTypeInfo const*)  Linux 0x111ccc0

/* hkCompareInfosBySize(hkMonitorStreamAnalyzerPrintByTypeInfo const*,
   hkMonitorStreamAnalyzerPrintByTypeInfo const*) */

bool hkCompareInfosBySize
               (hkMonitorStreamAnalyzerPrintByTypeInfo *param_1,
               hkMonitorStreamAnalyzerPrintByTypeInfo *param_2)

{
  return *(float *)(param_1 + 4) <= *(float *)(param_2 + 4) &&
         *(float *)(param_2 + 4) != *(float *)(param_1 + 4);
}

