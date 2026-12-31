// hkMonitorStreamAnalyzer::reverseLookupNodeAtTgaSample(int, int, hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&)  Linux 0x11182f0

/* hkMonitorStreamAnalyzer::reverseLookupNodeAtTgaSample(int, int,
   hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput
   const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>,
   hkContainerHeapAllocator>&) */

undefined8
hkMonitorStreamAnalyzer::reverseLookupNodeAtTgaSample
          (int param_1,int param_2,hkArrayBase *param_3,ThreadDrawInput *param_4,hkArray *param_5)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float local_68 [4];
  long local_58;
  undefined4 local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  if (*(int *)(param_3 + 8) < 1) {
    return 0;
  }
  iVar8 = 0x20;
  if (*(int *)(param_4 + 4) < 2) {
    iVar8 = 0;
  }
  if (param_1 < iVar8) {
    return 0;
  }
  if (*(int *)(param_4 + 0x14) <= param_1) {
    return 0;
  }
  iVar9 = *(int *)(param_3 + 8) * (*(int *)(param_4 + 8) + *(int *)(param_4 + 0xc)) +
          *(int *)(param_4 + 0x10);
  iVar7 = *(int *)(param_4 + 4) * iVar9;
  if (iVar7 <= param_2) {
    return 0;
  }
  if (param_2 < 0) {
    return 0;
  }
  iVar7 = (iVar7 + -1) - param_2;
  uVar6 = (long)iVar7 % (long)iVar9;
  lVar10 = (long)(iVar7 / iVar9);
  iVar7 = (int)((long)((ulong)(uint)((int)uVar6 >> 0x1f) << 0x20 | uVar6 & 0xffffffff) /
               (long)(*(int *)(param_4 + 8) + *(int *)(param_4 + 0xc)));
  if (*(int *)(param_5 + 8) <= iVar7) {
    return 0;
  }
  local_68[0] = -1.0;
  iVar9 = *(int *)(param_4 + 0x14) - iVar8;
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  getTimerLimits(param_3,param_4,param_5,local_68,(hkArray *)&local_58);
  uVar2 = *(undefined4 *)(local_58 + lVar10 * 4);
  fVar12 = local_68[0] / (float)iVar9;
  lVar4 = *(long *)(*(long *)param_3 + (long)iVar7 * 8);
  lVar5 = *(long *)((long)iVar7 * 0x10 + *(long *)param_5);
  local_40 = 0;
  local_48 = 0;
  local_3c = -0x80000000;
  if (0 < iVar9) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar9,8)
    ;
  }
  plVar1 = (long *)(*(long *)(lVar4 + 0x60) + lVar10 * 8);
  if (0 < *(int *)(*plVar1 + 0x68)) {
    local_40 = 0;
    if (*(int *)(lVar5 + 0x10) == 0) {
      uVar3 = *(undefined4 *)(lVar5 + 8);
    }
    else {
      uVar3 = *(undefined4 *)(lVar5 + 0xc);
    }
    FUN_01115bb0(uVar2,fVar12,*plVar1,iVar9,&local_48,uVar3);
    if (param_1 - iVar8 < local_40) {
      uVar11 = *(undefined8 *)(local_48 + (long)(param_1 - iVar8) * 8);
      goto LAB_0111848f;
    }
  }
  uVar11 = 0;
LAB_0111848f:
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 3);
  }
  local_50 = 0;
  if (local_4c < 0) {
    return uVar11;
  }
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
            (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  return uVar11;
}

