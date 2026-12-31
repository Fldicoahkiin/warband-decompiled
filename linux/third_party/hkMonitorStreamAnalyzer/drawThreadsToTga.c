// hkMonitorStreamAnalyzer::drawThreadsToTga(hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkOstream&)  Linux 0x111abc0

/* hkMonitorStreamAnalyzer::drawThreadsToTga(hkMonitorStreamAnalyzer::ThreadDrawInput const&,
   hkOstream&) */

void __thiscall
hkMonitorStreamAnalyzer::drawThreadsToTga
          (hkMonitorStreamAnalyzer *this,ThreadDrawInput *param_1,hkOstream *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  Node *this_00;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *in_FS_OFFSET;
  undefined1 *local_78;
  int local_70;
  int local_6c;
  undefined1 local_68 [56];
  
  checkAllThreadsCapturedSameNumFrames();
  iVar2 = *(int *)(this + 8);
  local_78 = local_68;
  local_70 = 0;
  local_6c = -0x7ffffffa;
  if (iVar2 < 7) {
    if (iVar2 < 1) {
      local_70 = iVar2;
      writeStatisticsDetailsToTga
                ((hkArrayBase *)&local_78,param_1,(hkArray *)this,param_2,(SampleInfo *)0x0);
      goto LAB_0111acbb;
    }
  }
  else {
    iVar4 = 0xc;
    if (0xb < iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar4,8)
    ;
  }
  uVar5 = 0;
  local_70 = iVar2;
  do {
    uVar7 = uVar5 & 0xffffffff;
    puVar1 = (undefined8 *)(local_78 + uVar5 * 8);
    uVar5 = uVar5 + 1;
    uVar3 = makeStatisticsTreeForMultipleFrames(this,uVar7,0);
    *puVar1 = uVar3;
  } while ((int)uVar5 < iVar2);
  writeStatisticsDetailsToTga
            ((hkArrayBase *)&local_78,param_1,(hkArray *)this,param_2,(SampleInfo *)0x0);
  lVar6 = 0;
  do {
    this_00 = *(Node **)(local_78 + lVar6);
    if (this_00 != (Node *)0x0) {
      Node::~Node(this_00);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x98);
    }
    lVar6 = lVar6 + 8;
  } while (lVar6 != (ulong)(iVar2 - 1) * 8 + 8);
LAB_0111acbb:
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 3);
  }
  return;
}

