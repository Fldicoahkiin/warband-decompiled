// hkMonitorStreamAnalyzer::makeStatisticsTreeForMultipleFrames(int, hkBool)  Linux 0x111aa90

/* hkMonitorStreamAnalyzer::makeStatisticsTreeForMultipleFrames(int, hkBool) */

Node * __thiscall
hkMonitorStreamAnalyzer::makeStatisticsTreeForMultipleFrames
          (hkMonitorStreamAnalyzer *this,int param_1,char param_3)

{
  hkMonitorStreamFrameInfo *phVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  Node *pNVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 *in_FS_OFFSET;
  CommandStreamConfig local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined8 local_40;
  
  lVar10 = (long)param_1 * 0x10;
  pNVar5 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
  Node::Node(pNVar5,0,"/",1);
  iVar2 = *(int *)(*(long *)this + 8 + lVar10);
  if ((int)(*(uint *)(pNVar5 + 0x6c) & 0x3fffffff) < iVar2) {
    iVar4 = (*(uint *)(pNVar5 + 0x6c) & 0x3fffffff) * 2;
    iVar8 = iVar2;
    if (iVar2 <= iVar4) {
      iVar8 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pNVar5 + 0x60,iVar8,8);
  }
  *(int *)(pNVar5 + 0x68) = iVar2;
  plVar7 = (long *)(*(long *)this + lVar10);
  if (0 < (int)plVar7[1]) {
    lVar9 = 0;
    do {
      local_48 = (CommandStreamConfig)0x1;
      local_47 = 0;
      local_46 = 0;
      local_40 = 0;
      phVar1 = (hkMonitorStreamFrameInfo *)(*plVar7 + lVar9 * 0x28);
      lVar3 = *(long *)(pNVar5 + 0x60);
      uVar6 = makeStatisticsTreeForSingleFrame
                        (&local_48,(char *)((long)*(int *)(phVar1 + 0x20) + *(long *)(this + 0x10)),
                         (char *)(*(long *)(this + 0x10) + (long)*(int *)(phVar1 + 0x24)),phVar1,
                         (char *)(*(ulong *)phVar1 & 0xfffffffffffffffe),param_3 != '\0');
      *(undefined8 *)(lVar3 + lVar9 * 8) = uVar6;
      iVar2 = (int)lVar9;
      lVar9 = lVar9 + 1;
      plVar7 = (long *)(*(long *)this + lVar10);
    } while (iVar2 + 1 < (int)plVar7[1]);
  }
  return pNVar5;
}

