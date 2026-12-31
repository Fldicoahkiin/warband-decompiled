// hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator>>::_clearAndDeallocate(hkMemoryAllocator&)  Linux 0x12a91e0

/* hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator>
   >::_clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>>::_clearAndDeallocate
          (hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>> *this,
          hkMemoryAllocator *param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 8) + -1;
  if (-1 < iVar5) {
    piVar4 = (int *)(*(long *)this + 0xc + (long)iVar5 * 0x10);
    do {
      iVar2 = *piVar4;
      if (-1 < iVar2) {
        lVar3 = 0;
        do {
          *(undefined8 *)(*(long *)(piVar4 + -3) + lVar3) = 0xffffffffffffffff;
          lVar3 = lVar3 + 0x10;
        } while (lVar3 != ((long)iVar2 + 1) * 0x10);
      }
      puVar1 = (uint *)(piVar4 + -1);
      *puVar1 = *puVar1 & 0x80000000;
      if (-1 < (int)*puVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar4 + -3),
                   (*piVar4 + 1) * 0x10);
      }
      iVar5 = iVar5 + -1;
      piVar4[-3] = 0;
      piVar4[-2] = 0;
      piVar4[-1] = 0;
      *piVar4 = -1;
      piVar4 = piVar4 + -4;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(*(long *)param_1 + 0x28))(param_1,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

