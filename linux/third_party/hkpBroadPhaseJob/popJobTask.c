// hkpBroadPhaseJob::popJobTask(hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkpBroadPhaseJob&)  Linux 0x128e3a0

/* hkpBroadPhaseJob::popJobTask(hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&,
   hkpBroadPhaseJob&) */

undefined8 __thiscall
hkpBroadPhaseJob::popJobTask(hkpBroadPhaseJob *this,hkArray *param_1,hkpBroadPhaseJob *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  lVar4 = *(long *)(this + 0x18);
  if ((lVar4 == 0) || (iVar1 = *(int *)(lVar4 + 0x90), iVar1 == 0)) {
    if (*(ushort *)(this + 0x28) < 2) {
      return 0;
    }
    *(short *)(this + 8) = *(short *)(this + 8) + 1;
    *(ushort *)(this + 0x28) = *(ushort *)(this + 0x28) - 1;
    *(undefined2 *)(param_2 + 0x28) = 1;
    return 1;
  }
  *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + iVar1;
  *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + (long)iVar1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(short *)(this + 0x28) = (short)iVar1;
  *(short *)(this + 8) = (short)uVar2;
  lVar5 = *(long *)(*(long *)(param_2 + 0x10) + 0x20);
  if (0 < iVar1) {
    iVar7 = *(int *)(lVar5 + 0x48);
    lVar8 = 0;
    do {
      lVar6 = *(long *)(*(long *)(lVar4 + 0x88) + lVar8);
      *(short *)(lVar6 + 0x2c) = (short)iVar7;
      uVar3 = *(uint *)(lVar5 + 0x48);
      if (uVar3 == (*(uint *)(lVar5 + 0x4c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(long *)(lVar5 + 0x40),8)
        ;
        uVar3 = *(uint *)(lVar5 + 0x48);
      }
      lVar8 = lVar8 + 8;
      *(long *)(*(long *)(lVar5 + 0x40) + (long)(int)uVar3 * 8) = lVar6;
      iVar7 = *(int *)(lVar5 + 0x48) + 1;
      *(int *)(lVar5 + 0x48) = iVar7;
    } while (lVar8 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  *(undefined4 *)(lVar4 + 0x90) = 0;
  if (-1 < *(int *)(lVar4 + 0x94)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar4 + 0x88),
               *(int *)(lVar4 + 0x94) << 3);
  }
  *(undefined8 *)(lVar4 + 0x88) = 0;
  *(undefined4 *)(lVar4 + 0x94) = 0x80000000;
  return 1;
}

