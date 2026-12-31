// hkMonitorStreamAnalyzer::writeStatistics(hkOstream&, int)  Linux 0x111cb70

/* hkMonitorStreamAnalyzer::writeStatistics(hkOstream&, int) */

void __thiscall
hkMonitorStreamAnalyzer::writeStatistics
          (hkMonitorStreamAnalyzer *this,hkOstream *param_1,int param_2)

{
  Node *this_00;
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *in_FS_OFFSET;
  long local_38;
  uint local_30;
  uint local_2c;
  
  iVar2 = 0;
  checkAllThreadsCapturedSameNumFrames();
  local_30 = 0;
  local_38 = 0;
  local_2c = 0x80000000;
  if (0 < *(int *)(this + 8)) {
    do {
      uVar1 = makeStatisticsTreeForMultipleFrames(this,iVar2,0);
      if (local_30 == (local_2c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,8);
      }
      iVar2 = iVar2 + 1;
      *(undefined8 *)(local_38 + (long)(int)local_30 * 8) = uVar1;
      local_30 = local_30 + 1;
    } while (iVar2 < *(int *)(this + 8));
  }
  lVar3 = 0;
  iVar2 = 0;
  writeStatisticsDetails
            (param_1,(hkArrayBase *)&local_38,*(int *)(this + 0x20),*(int *)(this + 0x24),param_2,
             *(char **)(this + 0x28),true);
  if (0 < (int)local_30) {
    do {
      this_00 = *(Node **)(local_38 + lVar3);
      if (this_00 != (Node *)0x0) {
        Node::~Node(this_00);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x98);
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < (int)local_30);
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  return;
}

