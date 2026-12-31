// hkgpMesh::append(hkgpMesh*)  Linux 0x13ddfa0

/* hkgpMesh::append(hkgpMesh*) */

void __thiscall hkgpMesh::append(hkgpMesh *this,hkgpMesh *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  plVar7 = *(long **)(param_1 + 0x18);
  local_50 = 0;
  local_58 = 0;
  local_4c = 0xffffffff;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  if (plVar7 != (long *)0x0) {
    do {
      lVar2 = *(long *)(this + 0x10);
      if ((lVar2 == 0) || (puVar6 = *(undefined8 **)(lVar2 + 0xe00), puVar6 == (undefined8 *)0x0)) {
        lVar2 = hkGeometryProcessing::
                PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                          ((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)
                           (this + 0x10));
        if (lVar2 != 0) {
          puVar6 = *(undefined8 **)(lVar2 + 0xe00);
          goto LAB_013de010;
        }
        puVar6 = (undefined8 *)0x0;
      }
      else {
LAB_013de010:
        *(undefined8 *)(lVar2 + 0xe00) = *puVar6;
        puVar6[0xc] = lVar2;
        *(int *)(lVar2 + 0xe18) = *(int *)(lVar2 + 0xe18) + 1;
      }
      lVar2 = plVar7[3];
      puVar6[2] = plVar7[2];
      puVar6[3] = lVar2;
      lVar2 = plVar7[5];
      puVar6[4] = plVar7[4];
      puVar6[5] = lVar2;
      lVar2 = plVar7[7];
      puVar6[6] = plVar7[6];
      puVar6[7] = lVar2;
      lVar2 = plVar7[9];
      puVar6[8] = plVar7[8];
      puVar6[9] = lVar2;
      *(int *)(puVar6 + 10) = (int)plVar7[10];
      uVar1 = *(undefined4 *)((long)plVar7 + 0x54);
      puVar6[1] = 0;
      *(undefined4 *)((long)puVar6 + 0x54) = uVar1;
      *puVar6 = *(undefined8 *)(this + 0x18);
      if (*(long *)(this + 0x18) != 0) {
        *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar6;
      }
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      *(undefined8 **)(this + 0x18) = puVar6;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)plVar7,(ulong)puVar6
                );
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x30);
joined_r0x013de0f0:
  do {
    if (puVar6 == (undefined8 *)0x0) {
      invalidateConvexHull(this);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48)
      ;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58)
      ;
      return;
    }
    lVar2 = *(long *)(this + 0x28);
    if ((lVar2 == 0) || (puVar5 = *(undefined8 **)(lVar2 + 0x1000), puVar5 == (undefined8 *)0x0)) {
      lVar2 = hkGeometryProcessing::
              PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocateNewPool
                        ((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                         (this + 0x28));
      if (lVar2 != 0) {
        puVar5 = *(undefined8 **)(lVar2 + 0x1000);
        goto LAB_013de100;
      }
      puVar5 = (undefined8 *)0x0;
    }
    else {
LAB_013de100:
      *(undefined8 *)(lVar2 + 0x1000) = *puVar5;
      puVar5[0xe] = lVar2;
      *(int *)(lVar2 + 0x1018) = *(int *)(lVar2 + 0x1018) + 1;
    }
    puVar5[2] = puVar6[2];
    puVar5[3] = puVar6[3];
    puVar5[4] = puVar6[4];
    puVar5[5] = puVar6[5];
    puVar5[6] = puVar6[6];
    puVar5[7] = puVar6[7];
    uVar3 = puVar6[9];
    puVar5[8] = puVar6[8];
    puVar5[9] = uVar3;
    *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(puVar6 + 10);
    *(undefined4 *)((long)puVar5 + 0x54) = *(undefined4 *)((long)puVar6 + 0x54);
    *(undefined4 *)(puVar5 + 0xb) = *(undefined4 *)(puVar6 + 0xb);
    puVar5[0xc] = puVar6[0xc];
    uVar3 = puVar6[0xd];
    puVar5[1] = 0;
    puVar5[0xd] = uVar3;
    *puVar5 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar5;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    *(undefined8 **)(this + 0x30) = puVar5;
    uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar5[2],0);
    puVar5[2] = uVar3;
    uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar5[3],0);
    puVar5[3] = uVar3;
    uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar5[4],0);
    puVar5[4] = uVar3;
    if ((puVar5[5] & 0xfffffffffffffffc) != 0) {
      uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,puVar5[5],0);
      if ((uVar4 & 0xfffffffffffffffc) == 0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar6,
                   (ulong)puVar5);
      }
      else {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(ulong)puVar6);
        puVar5[5] = uVar4;
        *(undefined8 **)((uVar4 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar4 & 3) * 8) =
             puVar5;
      }
    }
    if ((puVar5[6] & 0xfffffffffffffffc) != 0) {
      uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,puVar5[6],0);
      if ((uVar4 & 0xfffffffffffffffc) == 0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (long)puVar6 + 1,(long)puVar5 + 1);
      }
      else {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(long)puVar6 + 1);
        puVar5[6] = uVar4;
        *(long *)((uVar4 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar4 & 3) * 8) =
             (long)puVar5 + 1;
      }
    }
    if ((puVar5[7] & 0xfffffffffffffffc) != 0) {
      uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,puVar5[7],0);
      if ((uVar4 & 0xfffffffffffffffc) == 0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (long)puVar6 + 2,(long)puVar5 + 2);
        puVar6 = (undefined8 *)*puVar6;
        goto joined_r0x013de0f0;
      }
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
                 (long)puVar6 + 2);
      puVar5[7] = uVar4;
      *(long *)((uVar4 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar4 & 3) * 8) =
           (long)puVar5 + 2;
    }
    puVar6 = (undefined8 *)*puVar6;
  } while( true );
}

