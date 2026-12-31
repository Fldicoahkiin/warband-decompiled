// hkp3AxisSweep::endOverlap(hkp3AxisSweep::hkpBpNode&, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e0510

/* hkp3AxisSweep::endOverlap(hkp3AxisSweep::hkpBpNode&, hkp3AxisSweep::hkpBpNode&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkp3AxisSweep::endOverlap(hkpBpNode *param_1,hkpBpNode *param_2,hkArray *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_3 + 8);
  if (uVar2 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
    uVar2 = *(uint *)(param_3 + 8);
  }
  *(uint *)(param_3 + 8) = uVar2 + 1;
  puVar1 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)param_3);
  *puVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = *(undefined8 *)(param_2 + 0x10);
  return;
}

