// hkgpIndexedMesh::getSetVertices(int, hkArray<hkgpIndexedMeshDefinitions::Vertex*, hkContainerHeapAllocator>&) const  Linux 0x13d6e00

/* hkgpIndexedMesh::getSetVertices(int, hkArray<hkgpIndexedMeshDefinitions::Vertex*,
   hkContainerHeapAllocator>&) const */

void __thiscall hkgpIndexedMesh::getSetVertices(hkgpIndexedMesh *this,int param_1,hkArray *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int iVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = 0xffffffff;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x400);
  puVar2 = *(undefined8 **)(this + 0x30);
  do {
    while( true ) {
      if (puVar2 == (undefined8 *)0x0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_38,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_38);
        return;
      }
      if (*(int *)(puVar2 + 9) == param_1) break;
LAB_013d6e58:
      puVar2 = (undefined8 *)*puVar2;
    }
    uVar3 = puVar2[2];
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_38,uVar3,0);
    if (iVar4 == 0) {
      uVar1 = *(uint *)(param_2 + 8);
      if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8)
        ;
        uVar1 = *(uint *)(param_2 + 8);
      }
      *(ulong *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar3;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar3,1);
    }
    uVar3 = puVar2[3];
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_38,uVar3,0);
    if (iVar4 == 0) {
      uVar1 = *(uint *)(param_2 + 8);
      if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8)
        ;
        uVar1 = *(uint *)(param_2 + 8);
      }
      *(ulong *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar3;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar3,1);
    }
    uVar3 = puVar2[4];
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_38,uVar3,0);
    if (iVar4 != 0) goto LAB_013d6e58;
    uVar1 = *(uint *)(param_2 + 8);
    if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
      uVar1 = *(uint *)(param_2 + 8);
    }
    *(ulong *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar3;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar3,1);
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}

