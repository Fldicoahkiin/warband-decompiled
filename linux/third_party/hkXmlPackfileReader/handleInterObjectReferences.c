// hkXmlPackfileReader::handleInterObjectReferences(char const*, void*, hkRelocationInfo const&, hkStringMap<void*, hkContainerHeapAllocator> const&, hkStringMap<int, hkContainerHeapAllocator>&)  Linux 0x11b2aa0

/* hkXmlPackfileReader::handleInterObjectReferences(char const*, void*, hkRelocationInfo const&,
   hkStringMap<void*, hkContainerHeapAllocator> const&, hkStringMap<int, hkContainerHeapAllocator>&)
    */

void __thiscall
hkXmlPackfileReader::handleInterObjectReferences
          (hkXmlPackfileReader *this,char *param_1,void *param_2,hkRelocationInfo *param_3,
          hkStringMap *param_4,hkStringMap *param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  Dummy *pDVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  ulong local_40 [2];
  
  pDVar6 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_5,(ulong)param_1);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_5,
                     pDVar6);
  if (cVar2 == '\0') {
    iVar5 = *(int *)(param_3 + 0x28);
  }
  else {
    iVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_5,
                       pDVar6);
    lVar8 = *(long *)(this + 0x68);
    if (iVar5 != -1) {
      lVar11 = *(long *)(lVar8 + 0x18);
      iVar4 = iVar5;
      do {
        **(undefined8 **)(lVar11 + (long)iVar4 * 0x10) = param_2;
        lVar11 = *(long *)(lVar8 + 0x18);
        iVar4 = *(int *)(lVar11 + 8 + (long)iVar4 * 0x10);
      } while (iVar4 != -1);
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (lVar8 + 0x28),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_2
               ,(long)iVar5);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_5,pDVar6);
    iVar5 = *(int *)(param_3 + 0x28);
  }
  if (iVar5 != 0) {
    (**(code **)(**(long **)(this + 0x68) + 0x48))
              (*(long **)(this + 0x68),(long)**(int **)(param_3 + 0x20) + (long)param_2,
               *(undefined8 *)(*(int **)(param_3 + 0x20) + 2));
  }
  lVar8 = 0;
  if (0 < *(int *)(param_3 + 0x38)) {
    do {
      while( true ) {
        piVar12 = (int *)(lVar8 * 0x10 + *(long *)(param_3 + 0x30));
        iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                          ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                           param_4,*(ulong *)(piVar12 + 2),local_40);
        iVar5 = (int)lVar8;
        if (iVar4 != 0) break;
        (**(code **)(**(long **)(this + 0x68) + 0x38))
                  (*(long **)(this + 0x68),local_40[0],(long)*piVar12 + (long)param_2);
        lVar8 = lVar8 + 1;
        if (*(int *)(param_3 + 0x38) <= iVar5 + 1) {
          return;
        }
      }
      uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_5,
                         *(ulong *)(piVar12 + 2),0xffffffffffffffff);
      lVar11 = *(long *)(this + 0x68);
      iVar4 = *piVar12;
      uVar7 = (ulong)*(int *)(lVar11 + 0x38);
      if (*(int *)(lVar11 + 0x38) == -1) {
        uVar1 = *(uint *)(lVar11 + 0x20);
        uVar9 = uVar1;
        if (uVar1 == (*(uint *)(lVar11 + 0x24) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar11 + 0x18)
                     ,0x10);
          uVar9 = *(uint *)(lVar11 + 0x20);
        }
        uVar7 = (ulong)(int)uVar1;
        *(uint *)(lVar11 + 0x20) = uVar9 + 1;
        plVar10 = (long *)(uVar7 * 0x10 + *(long *)(lVar11 + 0x18));
      }
      else {
        plVar10 = (long *)(uVar7 * 0x10 + *(long *)(lVar11 + 0x18));
        *(int *)(lVar11 + 0x38) = (int)plVar10[1];
      }
      *(undefined4 *)(plVar10 + 1) = uVar3;
      *plVar10 = (long)iVar4 + (long)param_2;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_5,
                 *(ulong *)(piVar12 + 2),uVar7);
      lVar8 = lVar8 + 1;
    } while (iVar5 + 1 < *(int *)(param_3 + 0x38));
  }
  return;
}

