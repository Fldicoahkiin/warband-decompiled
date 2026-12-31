// hkp3AxisSweep::endOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker*, hkp3AxisSweep::hkpBpNode&, int, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e0660

/* hkp3AxisSweep::endOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker*, hkp3AxisSweep::hkpBpNode&, int,
   hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkp3AxisSweep::endOverlapCheckMarker
               (hkpBpMarker *param_1,hkpBpNode *param_2,int param_3,hkpBpNode *param_4,
               hkArray *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  
  if ((*(ulong *)(param_4 + 0x10) & 1) == 0) {
    uVar5 = *(uint *)(param_5 + 8);
    if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,0x10);
      uVar5 = *(uint *)(param_5 + 8);
    }
    *(uint *)(param_5 + 8) = uVar5 + 1;
    puVar3 = (undefined8 *)((long)(int)uVar5 * 0x10 + *(long *)param_5);
    *puVar3 = *(undefined8 *)(param_2 + 0x10);
    puVar3[1] = *(undefined8 *)(param_4 + 0x10);
  }
  else {
    uVar2 = *(ulong *)(param_4 + 0x10) & 0xfffffffffffffffe;
    iVar1 = -1;
    iVar4 = *(int *)(param_1 + uVar2 + 0x10);
    if (0 < iVar4) {
      psVar6 = *(short **)(param_1 + uVar2 + 8);
      if ((short)param_3 == *psVar6) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        do {
          psVar6 = psVar6 + 1;
          iVar1 = iVar1 + 1;
          if (iVar1 == iVar4) {
            iVar1 = -1;
            break;
          }
        } while ((short)param_3 != *psVar6);
      }
    }
    iVar4 = iVar4 + -1;
    *(int *)(param_1 + uVar2 + 0x10) = iVar4;
    if (iVar1 != iVar4) {
      *(undefined2 *)(*(long *)(param_1 + uVar2 + 8) + (long)iVar1 * 2) =
           *(undefined2 *)(*(long *)(param_1 + uVar2 + 8) + (long)iVar4 * 2);
      return;
    }
  }
  return;
}

