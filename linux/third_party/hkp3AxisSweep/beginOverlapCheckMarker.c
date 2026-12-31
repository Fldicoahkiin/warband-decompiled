// hkp3AxisSweep::beginOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker*, hkp3AxisSweep::hkpBpNode&, int, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e0590

/* hkp3AxisSweep::beginOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker*, hkp3AxisSweep::hkpBpNode&,
   int, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkp3AxisSweep::beginOverlapCheckMarker
               (hkpBpMarker *param_1,hkpBpNode *param_2,int param_3,hkpBpNode *param_4,
               hkArray *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  
  if ((*(ulong *)(param_4 + 0x10) & 1) == 0) {
    uVar2 = *(uint *)(param_5 + 8);
    if (uVar2 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,0x10);
      uVar2 = *(uint *)(param_5 + 8);
    }
    *(uint *)(param_5 + 8) = uVar2 + 1;
    puVar1 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)param_5);
    *puVar1 = *(undefined8 *)(param_2 + 0x10);
    puVar1[1] = *(undefined8 *)(param_4 + 0x10);
    return;
  }
  uVar3 = *(ulong *)(param_4 + 0x10) & 0xfffffffffffffffe;
  uVar2 = *(uint *)(param_1 + uVar3 + 0x10);
  if (uVar2 == (*(uint *)(param_1 + uVar3 + 0x14) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + uVar3 + 8,2);
    uVar2 = *(uint *)(param_1 + uVar3 + 0x10);
  }
  *(short *)(*(long *)(param_1 + uVar3 + 8) + (long)(int)uVar2 * 2) = (short)param_3;
  *(int *)(param_1 + uVar3 + 0x10) = *(int *)(param_1 + uVar3 + 0x10) + 1;
  return;
}

