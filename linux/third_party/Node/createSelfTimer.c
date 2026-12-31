// hkMonitorStreamAnalyzer::Node::createSelfTimer(hkMonitorStreamFrameInfo const&, hkMonitorStreamAnalyzer::Node*)  Linux 0x1115500

/* hkMonitorStreamAnalyzer::Node::createSelfTimer(hkMonitorStreamFrameInfo const&,
   hkMonitorStreamAnalyzer::Node*) */

void hkMonitorStreamAnalyzer::Node::createSelfTimer(hkMonitorStreamFrameInfo *param_1,Node *param_2)

{
  float fVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Node *pNVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  
  lVar9 = (long)(int)*(uint *)(param_2 + 8);
  if (0xb < *(uint *)(param_2 + 8)) {
    return;
  }
  iVar5 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar5 = hkString::strCmp(*(char **)(**(long **)(param_1 + 0x60) + 0x80),"self");
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x68);
      pNVar6 = (Node *)**(undefined8 **)(param_1 + 0x60);
      iVar4 = 1;
      goto LAB_01115537;
    }
    iVar5 = *(int *)(param_1 + 0x68);
  }
  pNVar6 = (Node *)0x0;
  iVar4 = 0;
LAB_01115537:
  fVar10 = 0.0;
  if (iVar4 < iVar5) {
    fVar10 = 0.0;
    plVar8 = (long *)(*(long *)(param_1 + 0x60) + (long)iVar4 * 8);
    do {
      lVar2 = *plVar8;
      plVar8 = plVar8 + 1;
      fVar10 = fVar10 + *(float *)(lVar2 + lVar9 * 4);
    } while (plVar8 != (long *)(*(long *)(param_1 + 0x60) + 8 +
                               ((long)iVar4 + (ulong)(uint)((iVar5 + -1) - iVar4)) * 8));
  }
  fVar1 = *(float *)(param_1 + lVar9 * 4);
  if (pNVar6 == (Node *)0x0) {
    pNVar6 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
    Node(pNVar6,0,&DAT_014467be,0);
    *(hkMonitorStreamFrameInfo **)(pNVar6 + 0x78) = param_1;
    iVar4 = *(int *)(param_1 + 0x68);
    iVar5 = iVar4 + 1;
    if ((int)(*(uint *)(param_1 + 0x6c) & 0x3fffffff) < iVar5) {
      iVar3 = (*(uint *)(param_1 + 0x6c) & 0x3fffffff) * 2;
      iVar7 = iVar5;
      if (iVar5 <= iVar3) {
        iVar7 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,iVar7,8);
    }
    hkMemUtil::memMove((void *)((long)*(void **)(param_1 + 0x60) + 8),*(void **)(param_1 + 0x60),
                       iVar4 * 8);
    **(undefined8 **)(param_1 + 0x60) = pNVar6;
    *(int *)(param_1 + 0x68) = iVar5;
  }
  *(int *)(pNVar6 + lVar9 * 4 + 0x30) = *(int *)(pNVar6 + lVar9 * 4 + 0x30) + 1;
  *(float *)(pNVar6 + lVar9 * 4) = fVar1 - fVar10;
  return;
}

