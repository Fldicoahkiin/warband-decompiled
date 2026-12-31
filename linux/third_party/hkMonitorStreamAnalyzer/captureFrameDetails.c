// hkMonitorStreamAnalyzer::captureFrameDetails(char const*, char const*, hkMonitorStreamFrameInfo&)  Linux 0x11152a0

/* hkMonitorStreamAnalyzer::captureFrameDetails(char const*, char const*, hkMonitorStreamFrameInfo&)
    */

undefined8 __thiscall
hkMonitorStreamAnalyzer::captureFrameDetails
          (hkMonitorStreamAnalyzer *this,char *param_1,char *param_2,
          hkMonitorStreamFrameInfo *param_3)

{
  hkStringPtr *this_00;
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  
  iVar5 = (int)param_2 - (int)param_1;
  if ((int)((*(uint *)(this + 0x1c) & 0x3fffffff) - *(int *)(this + 0x18)) < iVar5) {
    uVar4 = 0;
  }
  else {
    plVar6 = (long *)((long)*(int *)(param_3 + 0x1c) * 0x10 + *(long *)this);
    uVar1 = *(uint *)(plVar6 + 1);
    if (uVar1 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,0x28)
      ;
      uVar1 = *(uint *)(plVar6 + 1);
    }
    hkMonitorStreamFrameInfo::hkMonitorStreamFrameInfo
              ((hkMonitorStreamFrameInfo *)(*plVar6 + (long)(int)uVar1 * 0x28));
    lVar3 = plVar6[1];
    *(int *)(plVar6 + 1) = (int)lVar3 + 1;
    this_00 = (hkStringPtr *)(*plVar6 + (long)(int)lVar3 * 0x28);
    hkStringPtr::operator=(this_00,(hkStringPtr *)param_3);
    *(undefined4 *)(this_00 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(this_00 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(param_3 + 0x24);
    iVar2 = *(int *)(this + 0x18);
    *(int *)(this_00 + 0x20) = iVar2;
    *(int *)(this_00 + 0x24) = iVar2 + iVar5;
    iVar2 = *(int *)(this + 0x18);
    *(int *)(this + 0x18) = iVar2 + iVar5;
    hkString::memCpy((void *)((long)iVar2 + *(long *)(this + 0x10)),param_1,iVar5);
    uVar4 = 1;
  }
  return uVar4;
}

