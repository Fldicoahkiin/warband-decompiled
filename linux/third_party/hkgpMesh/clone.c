// hkgpMesh::clone() const  Linux 0x13dda40

/* hkgpMesh::clone() const */

hkgpMesh * __thiscall hkgpMesh::clone(hkgpMesh *this)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  hkgpMesh *this_00;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  bool bVar9;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  this_00 = (hkgpMesh *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
  hkgpMesh(this_00);
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  *(undefined8 *)(this_00 + 0x40) = *(undefined8 *)(this + 0x40);
  for (puVar2 = *(undefined8 **)(this + 0x18); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    lVar6 = *(long *)(this_00 + 0x10);
    if ((lVar6 == 0) || (puVar8 = *(undefined8 **)(lVar6 + 0xe00), puVar8 == (undefined8 *)0x0)) {
      lVar6 = hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>
              ::allocateNewPool((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)
                                (this_00 + 0x10));
      if (lVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar6 + 0xe00);
        goto LAB_013ddac0;
      }
      puVar8 = (undefined8 *)0x0;
    }
    else {
LAB_013ddac0:
      *(undefined8 *)(lVar6 + 0xe00) = *puVar8;
      puVar8[0xc] = lVar6;
      *(int *)(lVar6 + 0xe18) = *(int *)(lVar6 + 0xe18) + 1;
    }
    uVar4 = puVar2[3];
    puVar8[2] = puVar2[2];
    puVar8[3] = uVar4;
    uVar4 = puVar2[5];
    puVar8[4] = puVar2[4];
    puVar8[5] = uVar4;
    uVar4 = puVar2[7];
    puVar8[6] = puVar2[6];
    puVar8[7] = uVar4;
    uVar4 = puVar2[9];
    puVar8[8] = puVar2[8];
    puVar8[9] = uVar4;
    *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar2 + 10);
    uVar1 = *(undefined4 *)((long)puVar2 + 0x54);
    puVar8[1] = 0;
    *(undefined4 *)((long)puVar8 + 0x54) = uVar1;
    *puVar8 = *(undefined8 *)(this_00 + 0x18);
    if (*(long *)(this_00 + 0x18) != 0) {
      *(undefined8 **)(*(long *)(this_00 + 0x18) + 8) = puVar8;
    }
    *(int *)(this_00 + 0x20) = *(int *)(this_00 + 0x20) + 1;
    *(undefined8 **)(this_00 + 0x18) = puVar8;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar2,(ulong)puVar8);
  }
  puVar2 = *(undefined8 **)(this + 0x30);
  local_40 = 0;
  local_48 = 0;
  local_3c = 0xffffffff;
joined_r0x013ddbb5:
  do {
    if (puVar2 == (undefined8 *)0x0) {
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
      return this_00;
    }
    lVar6 = *(long *)(this_00 + 0x28);
    if ((lVar6 == 0) || (puVar8 = *(undefined8 **)(lVar6 + 0x1000), puVar8 == (undefined8 *)0x0)) {
      lVar6 = hkGeometryProcessing::
              PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocateNewPool
                        ((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                         (this_00 + 0x28));
      if (lVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar6 + 0x1000);
        goto LAB_013ddc70;
      }
      puVar8 = (undefined8 *)0x0;
    }
    else {
LAB_013ddc70:
      *(undefined8 *)(lVar6 + 0x1000) = *puVar8;
      puVar8[0xe] = lVar6;
      *(int *)(lVar6 + 0x1018) = *(int *)(lVar6 + 0x1018) + 1;
    }
    puVar8[2] = puVar2[2];
    puVar8[3] = puVar2[3];
    puVar8[4] = puVar2[4];
    puVar8[5] = puVar2[5];
    puVar8[6] = puVar2[6];
    puVar8[7] = puVar2[7];
    uVar4 = puVar2[9];
    puVar8[8] = puVar2[8];
    puVar8[9] = uVar4;
    *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar2 + 10);
    *(undefined4 *)((long)puVar8 + 0x54) = *(undefined4 *)((long)puVar2 + 0x54);
    *(undefined4 *)(puVar8 + 0xb) = *(undefined4 *)(puVar2 + 0xb);
    puVar8[0xc] = puVar2[0xc];
    uVar4 = puVar2[0xd];
    puVar8[1] = 0;
    puVar8[0xd] = uVar4;
    *puVar8 = *(undefined8 *)(this_00 + 0x30);
    if (*(long *)(this_00 + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this_00 + 0x30) + 8) = puVar8;
    }
    *(int *)(this_00 + 0x38) = *(int *)(this_00 + 0x38) + 1;
    *(undefined8 **)(this_00 + 0x30) = puVar8;
    uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar2[2],0);
    puVar8[2] = uVar4;
    uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar2[3],0);
    puVar8[3] = uVar4;
    uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58,puVar2[4],0);
    puVar8[4] = uVar4;
    if ((puVar2[5] & 0xfffffffffffffffc) == 0) {
      if ((hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e == '\0') && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
        FUN_013d84e0();
      }
      lVar6 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e;
      lVar7 = (long)(int)(uint)DAT_0488f688;
      bVar9 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e != 0;
      puVar8[5] = (ulong)(uint)DAT_0488f688 +
                  hkgpTopology::
                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                  ::null()::e;
      if (bVar9) {
        *(undefined8 **)(lVar6 + 0x28 + lVar7 * 8) = puVar8;
      }
    }
    else {
      uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,puVar2[5],0);
      if ((uVar5 & 0xfffffffffffffffc) == 0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar2,
                   (ulong)puVar8);
      }
      else {
        puVar8[5] = uVar5;
        *(undefined8 **)((uVar5 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar5 & 3) * 8) =
             puVar8;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(ulong)puVar2);
      }
    }
    if ((puVar2[6] & 0xfffffffffffffffc) == 0) {
      if ((hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e == '\0') && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
        FUN_013d84e0();
      }
      lVar6 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e;
      lVar7 = (long)(int)(uint)DAT_0488f688;
      bVar9 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e == 0;
      puVar8[6] = (ulong)(uint)DAT_0488f688 +
                  hkgpTopology::
                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                  ::null()::e;
      if (bVar9) goto LAB_013ddbfa;
      *(long *)(lVar6 + 0x28 + lVar7 * 8) = (long)puVar8 + 1;
      uVar5 = puVar2[7];
      if ((uVar5 & 0xfffffffffffffffc) == 0) goto LAB_013ddde0;
LAB_013ddc0b:
      uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,uVar5,0);
      if ((uVar5 & 0xfffffffffffffffc) == 0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (long)puVar2 + 2,(long)puVar8 + 2);
      }
      else {
        puVar8[7] = uVar5;
        *(long *)((uVar5 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar5 & 3) * 8) =
             (long)puVar8 + 2;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(long)puVar2 + 2);
      }
LAB_013ddc45:
      puVar2 = (undefined8 *)*puVar2;
      goto joined_r0x013ddbb5;
    }
    uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,puVar2[6],0);
    if ((uVar5 & 0xfffffffffffffffc) == 0) {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(long)puVar2 + 1,
                 (long)puVar8 + 1);
    }
    else {
      puVar8[6] = uVar5;
      *(long *)((uVar5 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar5 & 3) * 8) =
           (long)puVar8 + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
                 (long)puVar2 + 1);
    }
LAB_013ddbfa:
    uVar5 = puVar2[7];
    if ((uVar5 & 0xfffffffffffffffc) != 0) goto LAB_013ddc0b;
LAB_013ddde0:
    if ((hkgpTopology::
         Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
         ::null()::e == '\0') && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
      FUN_013d84e0();
    }
    lVar6 = hkgpTopology::
            Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
            ::null()::e;
    lVar7 = (long)(int)(uint)DAT_0488f688;
    bVar9 = hkgpTopology::
            Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
            ::null()::e == 0;
    puVar8[7] = (ulong)(uint)DAT_0488f688 +
                hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::null()::e;
    if (bVar9) goto LAB_013ddc45;
    *(long *)(lVar6 + 0x28 + lVar7 * 8) = (long)puVar8 + 2;
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}

