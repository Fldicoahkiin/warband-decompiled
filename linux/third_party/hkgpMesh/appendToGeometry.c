// hkgpMesh::appendToGeometry(hkGeometry&, bool) const  Linux 0x13dabb0

/* hkgpMesh::appendToGeometry(hkGeometry&, bool) const */

void __thiscall hkgpMesh::appendToGeometry(hkgpMesh *this,hkGeometry *param_1,bool param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined8 local_48;
  uint local_40;
  undefined4 local_3c;
  
  if (0 < *(int *)(this + 0x38)) {
    iVar1 = *(int *)(param_1 + 0x18);
    puVar6 = (undefined8 *)
             hkArrayBase<hkVector4f>::_expandBy
                       ((hkArrayBase<hkVector4f> *)(param_1 + 0x10),
                        (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                        *(int *)(this + 0x20));
    puVar7 = (undefined4 *)
             hkArrayBase<hkGeometry::Triangle>::_expandBy
                       ((hkArrayBase<hkGeometry::Triangle> *)(param_1 + 0x20),
                        (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                        *(int *)(this + 0x38));
    local_40 = 0;
    local_48 = 0;
    local_3c = 0xffffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x20) + 1);
    for (puVar2 = *(undefined8 **)(this + 0x18); puVar2 != (undefined8 *)0x0;
        puVar2 = (undefined8 *)*puVar2) {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar2,
                 (long)(int)((local_40 & 0x7fffffff) + iVar1));
      uVar3 = puVar2[5];
      *puVar6 = puVar2[4];
      puVar6[1] = uVar3;
      puVar6 = puVar6 + 2;
    }
    plVar8 = *(long **)(this + 0x30);
    if (plVar8 != (long *)0x0) {
      if (param_2) {
        do {
          uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[2],0xffffffffffffffff);
          *puVar7 = uVar4;
          uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[3],0xffffffffffffffff);
          puVar7[1] = uVar4;
          uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[4],0xffffffffffffffff);
          puVar7[2] = uVar5;
          puVar7[3] = (int)plVar8[0xb];
          uVar4 = puVar7[1];
          puVar7[1] = uVar5;
          puVar7[2] = uVar4;
          puVar7 = puVar7 + 4;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[2],0xffffffffffffffff);
          *puVar7 = uVar4;
          uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[3],0xffffffffffffffff);
          puVar7[1] = uVar4;
          uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,plVar8[4],0xffffffffffffffff);
          puVar7[2] = uVar4;
          puVar7[3] = (int)plVar8[0xb];
          puVar7 = puVar7 + 4;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  }
  return;
}

