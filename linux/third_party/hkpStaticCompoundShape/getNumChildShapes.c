// hkpStaticCompoundShape::getNumChildShapes() const  Linux 0x12e9ff0

/* hkpStaticCompoundShape::getNumChildShapes() const */

int __thiscall hkpStaticCompoundShape::getNumChildShapes(hkpStaticCompoundShape *this)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_40 = 0;
  local_48 = 0;
  local_3c = 0xffffffff;
  if (*(int *)(this + 0x38) < 1) {
    iVar7 = 0;
  }
  else {
    lVar6 = 0;
    iVar5 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        plVar1 = *(long **)(*(long *)(this + 0x30) + 0x30 + lVar6);
        iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_48,(ulong)plVar1,0xffffffffffffffff);
        if (iVar2 != -1) break;
        plVar3 = (long *)(**(code **)(*plVar1 + 0x80))(plVar1);
        if (plVar3 == (long *)0x0) {
          uVar4 = 1;
          iVar2 = 1;
        }
        else {
          iVar2 = (**(code **)(*plVar3 + 0x10))(plVar3);
          uVar4 = (ulong)iVar2;
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x50;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)plVar1,
                   uVar4);
        iVar7 = iVar7 + iVar2;
        if (*(int *)(this + 0x38) <= iVar5) goto LAB_012ea0c5;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + iVar2;
      lVar6 = lVar6 + 0x50;
    } while (iVar5 < *(int *)(this + 0x38));
  }
LAB_012ea0c5:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  return iVar7;
}

