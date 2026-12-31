// hkMonitorStreamAnalyzer::hkMonitorStreamAnalyzer(int, int, int)  Linux 0x1114fc0

/* hkMonitorStreamAnalyzer::hkMonitorStreamAnalyzer(int, int, int) */

void __thiscall
hkMonitorStreamAnalyzer::hkMonitorStreamAnalyzer
          (hkMonitorStreamAnalyzer *this,int param_1,int param_2,int param_3)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  g_lastFrameTime = 0x46823533;
  if (0 < param_1) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,this + 0x10,param_1,1);
  }
  *(char **)(this + 0x28) = "Physics 2012";
  resetNumThreads(this,param_2,param_3);
  return;
}

