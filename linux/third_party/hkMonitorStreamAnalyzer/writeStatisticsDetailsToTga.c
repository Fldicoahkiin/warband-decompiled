// hkMonitorStreamAnalyzer::writeStatisticsDetailsToTga(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, hkOstream&, hkMonitorStreamAnalyzer::SampleInfo*)  Linux 0x1118280

/* hkMonitorStreamAnalyzer::writeStatisticsDetailsToTga(hkArrayBase<hkMonitorStreamAnalyzer::Node*>
   const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&,
   hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&,
   hkOstream&, hkMonitorStreamAnalyzer::SampleInfo*) */

void hkMonitorStreamAnalyzer::writeStatisticsDetailsToTga
               (hkArrayBase *param_1,ThreadDrawInput *param_2,hkArray *param_3,hkOstream *param_4,
               SampleInfo *param_5)

{
  undefined8 *in_FS_OFFSET;
  int local_38 [4];
  int *local_28 [3];
  
  local_38[0] = 0;
  local_28[0] = (int *)0x0;
  writeStatisticsDetailsToTexture(param_1,param_2,param_3,local_28,local_38,param_5);
  if (local_28[0] != (int *)0x0) {
    saveToTGA(local_28[0],param_4,*(int *)(param_2 + 0x14),local_38[0]);
    hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),local_28[0]);
  }
  return;
}

