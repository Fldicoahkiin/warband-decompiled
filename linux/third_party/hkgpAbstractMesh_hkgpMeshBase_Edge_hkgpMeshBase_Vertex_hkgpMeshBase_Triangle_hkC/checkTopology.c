// hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::checkTopology(bool) const  Linux 0x13ed3d0

/* hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkContainerHeapAllocator>::checkTopology(bool) const */

undefined1 __thiscall
hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
::checkTopology(hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
                *this,bool param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  byte bVar6;
  sbyte sVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  undefined8 local_58;
  uint local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  puVar1 = *(undefined8 **)(this + 0x30);
  local_58 = 0;
  local_50 = 0;
  local_4c = -1;
  local_48 = 0;
  local_40 = 0;
  local_3c = -1;
  do {
    if (puVar1 == (undefined8 *)0x0) {
      uVar13 = 0;
      if (param_1) {
        uVar13 = *(uint *)(this + 0x20) != (local_50 & 0x7fffffff);
      }
LAB_013ed557:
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
      return uVar13;
    }
    iVar10 = 0;
    puVar12 = puVar1;
    do {
      uVar9 = (uint)puVar12[5] & 3;
      puVar11 = (undefined8 *)(puVar12[5] & 0xfffffffffffffffc);
      iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_58,puVar12[2]);
      if (local_4c < iVar5) {
        puVar2 = (ulong *)puVar12[2];
        puVar3 = *(ulong **)(this + 0x18);
        while( true ) {
          if (puVar3 == (ulong *)0x0) {
            uVar13 = 2;
            goto LAB_013ed557;
          }
          if (puVar2 == puVar3) break;
          puVar3 = (ulong *)*puVar3;
        }
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_58,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar2,
                   (ulong)puVar2);
      }
      bVar6 = (char)iVar10 * '\x02';
      uVar8 = (ulong)(9 >> (bVar6 & 0x1f) & 3);
      if (puVar12[2] == puVar1[uVar8 + 2]) {
        uVar13 = 7;
        goto LAB_013ed557;
      }
      if (puVar11 != (undefined8 *)0x0) {
        if (puVar1 == puVar11) {
          uVar13 = 6;
          goto LAB_013ed557;
        }
        iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_48,(ulong)puVar11);
        if (local_3c < iVar5) {
          puVar4 = *(undefined8 **)(this + 0x30);
          while( true ) {
            if (puVar4 == (undefined8 *)0x0) {
              uVar13 = 3;
              goto LAB_013ed557;
            }
            if (puVar4 == puVar11) break;
            puVar4 = (undefined8 *)*puVar4;
          }
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong)puVar11,(ulong)puVar11);
        }
        sVar7 = (char)uVar9 * '\x02';
        if ((puVar12[2] != puVar11[(ulong)(9 >> sVar7 & 3) + 2]) ||
           (puVar11[(ulong)uVar9 + 2] != puVar1[uVar8 + 2])) {
          uVar13 = 5;
          goto LAB_013ed557;
        }
        if (puVar1[(ulong)(0x12 >> (bVar6 & 0x1f) & 3) + 2] ==
            puVar11[(ulong)(0x12 >> sVar7 & 3) + 2]) {
          uVar13 = 4;
          goto LAB_013ed557;
        }
      }
      iVar10 = iVar10 + 1;
      puVar12 = puVar12 + 1;
    } while (iVar10 != 3);
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}

