// hkMonitorStreamAnalyzer::writeStatisticsDetailsToTga(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, hkOstream&, hkMonitorStreamAnalyzer::SampleInfo*)  Windows 0x64b9f0

void FUN_0064b9f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_0064b650(param_1,param_2,param_3,&local_8,&local_4,param_5);
  iVar1 = local_8;
  if (local_8 != 0) {
    FUN_00649690(local_8,param_4,*(undefined4 *)(param_2 + 0x14),local_4);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  return;
}

