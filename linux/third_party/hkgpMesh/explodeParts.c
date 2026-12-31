// hkgpMesh::explodeParts(hkArray<hkgpMesh*, hkContainerHeapAllocator>&, bool, bool, bool, hkgpMesh::eHollows) const  Linux 0x13e4520

/* hkgpMesh::explodeParts(hkArray<hkgpMesh*, hkContainerHeapAllocator>&, bool, bool, bool,
   hkgpMesh::eHollows) const */

int __thiscall
hkgpMesh::explodeParts
          (hkgpMesh *this,hkArrayBase<hkgpMesh*> *param_1,char param_2,char param_3,char param_4,
          int param_6)

{
  long *plVar1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *phVar2;
  Vertex *pVVar3;
  hkgpMesh *this_00;
  long lVar4;
  Tree *pTVar5;
  Tree *pTVar6;
  hkLifoAllocator *this_01;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  hkgpMesh *phVar17;
  long extraout_RAX;
  long lVar18;
  long lVar19;
  long *plVar20;
  undefined8 *in_FS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  int local_140;
  int local_13c;
  long *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  long local_f8;
  int local_f0;
  int local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_140 = countParts(this);
  if (local_140 != 0) {
    puVar12 = (undefined8 *)
              hkArrayBase<hkgpMesh*>::_expandBy
                        (param_1,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_140);
    local_108 = (long *)0x0;
    local_100 = 0;
    local_fc = 0x80000000;
    local_f8 = 0;
    local_f0 = 0;
    local_ec = -1;
    local_e8 = (long **)0x0;
    uStack_e0 = 0x8000000000000000;
    local_b8 = 0;
    uStack_b0 = 0x8000000000000000;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x38) * 3);
    hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
    ::setSize((hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
               *)&local_108,local_140);
    if (0 < local_140) {
      lVar18 = 0;
      do {
        *(undefined8 *)((long)puVar12 + lVar18) = 0;
        puVar13 = (undefined8 *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
        *puVar13 = 0;
        *(undefined4 *)(puVar13 + 1) = 0;
        *(undefined4 *)((long)puVar13 + 0xc) = 0xffffffff;
        *(undefined8 **)((long)local_108 + lVar18) = puVar13;
        lVar18 = lVar18 + 8;
      } while (lVar18 != (ulong)(local_140 - 1) * 8 + 8);
    }
    plVar20 = *(long **)(this + 0x30);
    if (plVar20 != (long *)0x0) {
      do {
        while (iVar10 = (int)plVar20[10], iVar10 == -1) {
LAB_013e4714:
          plVar20 = (long *)*plVar20;
          if (plVar20 == (long *)0x0) goto LAB_013e497e;
        }
        lVar14 = (long)iVar10 * 8;
        plVar1 = puVar12 + iVar10;
        lVar18 = *plVar1;
        if (lVar18 == 0) {
          phVar17 = (hkgpMesh *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
          hkgpMesh(phVar17);
          *plVar1 = (long)phVar17;
          *(undefined8 *)(phVar17 + 0x40) = *(undefined8 *)(this + 0x40);
          lVar18 = *plVar1;
          lVar14 = (long)(int)plVar20[10] << 3;
        }
        phVar2 = *(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)
                  ((long)local_108 + lVar14);
        lVar14 = *(long *)(lVar18 + 0x28);
        if ((lVar14 == 0) ||
           (puVar13 = *(undefined8 **)(lVar14 + 0x1000), puVar13 == (undefined8 *)0x0)) {
          lVar14 = hkGeometryProcessing::
                   PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
                   allocateNewPool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
                                    *)(lVar18 + 0x28));
          if (lVar14 != 0) {
            puVar13 = *(undefined8 **)(lVar14 + 0x1000);
            goto LAB_013e4768;
          }
          puVar13 = (undefined8 *)0x0;
        }
        else {
LAB_013e4768:
          *(undefined8 *)(lVar14 + 0x1000) = *puVar13;
          puVar13[0xe] = lVar14;
          *(int *)(lVar14 + 0x1018) = *(int *)(lVar14 + 0x1018) + 1;
        }
        puVar13[2] = plVar20[2];
        puVar13[3] = plVar20[3];
        puVar13[4] = plVar20[4];
        puVar13[5] = plVar20[5];
        puVar13[6] = plVar20[6];
        puVar13[7] = plVar20[7];
        lVar14 = plVar20[9];
        puVar13[8] = plVar20[8];
        puVar13[9] = lVar14;
        *(int *)(puVar13 + 10) = (int)plVar20[10];
        *(undefined4 *)((long)puVar13 + 0x54) = *(undefined4 *)((long)plVar20 + 0x54);
        *(int *)(puVar13 + 0xb) = (int)plVar20[0xb];
        puVar13[0xc] = plVar20[0xc];
        lVar14 = plVar20[0xd];
        puVar13[1] = 0;
        puVar13[0xd] = lVar14;
        *puVar13 = *(undefined8 *)(lVar18 + 0x30);
        if (*(long *)(lVar18 + 0x30) != 0) {
          *(undefined8 **)(*(long *)(lVar18 + 0x30) + 8) = puVar13;
        }
        *(int *)(lVar18 + 0x38) = *(int *)(lVar18 + 0x38) + 1;
        *(undefined8 **)(lVar18 + 0x30) = puVar13;
        pVVar3 = (Vertex *)plVar20[2];
        uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                 getWithDefault(phVar2,(ulong)pVVar3,0);
        if (uVar15 == 0) {
          uVar15 = hkgpAbstractMeshDefinitions::
                   List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                   ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                               *)(*plVar1 + 0x10),pVVar3);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (phVar2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pVVar3,
                     uVar15);
        }
        puVar13[2] = uVar15;
        puVar13[5] = 0;
        pVVar3 = (Vertex *)plVar20[3];
        uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                 getWithDefault(phVar2,(ulong)pVVar3,0);
        if (uVar15 == 0) {
          uVar15 = hkgpAbstractMeshDefinitions::
                   List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                   ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                               *)(*plVar1 + 0x10),pVVar3);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (phVar2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pVVar3,
                     uVar15);
        }
        puVar13[3] = uVar15;
        puVar13[6] = 0;
        pVVar3 = (Vertex *)plVar20[4];
        uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                 getWithDefault(phVar2,(ulong)pVVar3,0);
        if (uVar15 == 0) {
          uVar15 = hkgpAbstractMeshDefinitions::
                   List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                   ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                               *)(*plVar1 + 0x10),pVVar3);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (phVar2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pVVar3,
                     uVar15);
        }
        puVar13[4] = uVar15;
        puVar13[7] = 0;
        uVar15 = plVar20[5];
        if (((uVar15 & 0xfffffffffffffffc) != 0) &&
           (*(int *)((uVar15 & 0xfffffffffffffffc) + 0x50) == (int)plVar20[10])) {
          uVar16 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)&local_f8,uVar15,0);
          if ((uVar16 & 0xfffffffffffffffc) == 0) {
            hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator>::insert
                      ((hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator> *)
                       &local_f8,(ulong)plVar20,(ulong)puVar13);
            puVar13[5] = uVar15;
          }
          else {
            puVar13[5] = uVar16;
            *(undefined8 **)((uVar16 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar16 & 3) * 8) =
                 puVar13;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_f8,uVar15);
          }
        }
        uVar15 = plVar20[6];
        if (((uVar15 & 0xfffffffffffffffc) != 0) &&
           (*(int *)((uVar15 & 0xfffffffffffffffc) + 0x50) == (int)plVar20[10])) {
          uVar16 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)&local_f8,uVar15,0);
          if ((uVar16 & 0xfffffffffffffffc) == 0) {
            hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator>::insert
                      ((hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator> *)
                       &local_f8,(long)plVar20 + 1,(long)puVar13 + 1);
            puVar13[6] = uVar15;
          }
          else {
            puVar13[6] = uVar16;
            *(long *)((uVar16 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar16 & 3) * 8) =
                 (long)puVar13 + 1;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_f8,uVar15);
          }
        }
        uVar15 = plVar20[7];
        if (((uVar15 & 0xfffffffffffffffc) == 0) ||
           (*(int *)((uVar15 & 0xfffffffffffffffc) + 0x50) != (int)plVar20[10])) goto LAB_013e4714;
        uVar16 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                 getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                 *)&local_f8,uVar15,0);
        if ((uVar16 & 0xfffffffffffffffc) == 0) {
          hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator>::insert
                    ((hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator> *)&local_f8
                     ,(long)plVar20 + 2,(long)puVar13 + 2);
          puVar13[7] = uVar15;
          goto LAB_013e4714;
        }
        puVar13[7] = uVar16;
        *(long *)((uVar16 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar16 & 3) * 8) =
             (long)puVar13 + 2;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_f8,uVar15);
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
    }
LAB_013e497e:
    if (local_140 < 1) {
      hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_b8);
      hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_e8);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8)
      ;
      hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
      ::clearAndDeallocate
                ((hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
                  *)&local_108);
    }
    else {
      lVar18 = 0;
      do {
        phVar2 = *(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)
                  ((long)local_108 + lVar18);
        if (phVar2 != (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0)
        {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                    (phVar2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(phVar2);
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x10);
        }
        lVar18 = lVar18 + 8;
      } while (lVar18 != (ulong)(local_140 - 1) * 8 + 8);
      hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_b8);
      hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_e8);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8)
      ;
      hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
      ::clearAndDeallocate
                ((hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
                  *)&local_108);
      if (param_6 != 0) {
        puVar13 = puVar12;
        do {
          assignVertexNormals((hkgpMesh *)*puVar13);
          phVar17 = (hkgpMesh *)*puVar13;
          puVar13 = puVar13 + 1;
          rebuildTrianglesTree(phVar17,0.0);
        } while (puVar13 != puVar12 + (ulong)(local_140 - 1) + 1);
        local_13c = 0;
        do {
          puVar13 = puVar12 + local_13c;
          phVar17 = (hkgpMesh *)*puVar13;
          cVar9 = isClosedManifold(phVar17);
          if (cVar9 != '\0') {
            lVar18 = 0;
            do {
              this_00 = (hkgpMesh *)puVar12[lVar18];
              if ((local_13c != (int)lVar18) && (cVar9 = isClosedManifold(this_00), cVar9 != '\0'))
              {
                plVar20 = *(long **)(phVar17 + 0x18);
                if (plVar20 != (long *)0x0) {
                  do {
                    local_58 = 0;
                    if ((hkgpTopology::
                         Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                         ::null()::e == '\0') &&
                       (iVar10 = __cxa_guard_acquire(&hkgpTopology::
                                                                                                            
                                                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                                  ::null()::e), iVar10 != 0)) {
                      hkgpTopology::
                      Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                      ::null()::e = 0;
                      DAT_0488f688._0_4_ = 0;
                      __cxa_guard_release(&hkgpTopology::
                                           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                           ::null()::e);
                    }
                    local_b8 = 0;
                    uStack_b0 = 0;
                    local_a8 = 0;
                    uStack_a0 = 0;
                    local_98 = 0;
                    uStack_90 = 0;
                    local_78 = 0x7f7fffee;
                    uStack_74 = 0x7f7fffee;
                    uStack_70 = 0x7f7fffee;
                    uStack_6c = 0x7f7fffee;
                    local_50 = hkgpTopology::
                               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                               ::null()::e;
                    local_48 = CONCAT44(DAT_0488f688._4_4_,(undefined4)DAT_0488f688);
                    local_68 = (float)0xbf800000;
                    uStack_64 = 0xbf800000;
                    uStack_60 = 0xbf800000;
                    uStack_5c = 0xbf800000;
                    locate(this_00,plVar20 + 4,
                           (hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_b8,1);
                    if (0.0 < local_68) goto LAB_013e4d68;
                    plVar20 = (long *)*plVar20;
                  } while (plVar20 != (long *)0x0);
                }
                plVar20 = *(long **)(this_00 + 0x18);
                if (plVar20 != (long *)0x0) {
                  do {
                    local_58 = 0;
                    if ((hkgpTopology::
                         Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                         ::null()::e == '\0') &&
                       (iVar10 = __cxa_guard_acquire(&hkgpTopology::
                                                                                                            
                                                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                                  ::null()::e), iVar10 != 0)) {
                      FUN_013d84e0();
                    }
                    local_b8 = 0;
                    uStack_b0 = 0;
                    local_a8 = 0;
                    uStack_a0 = 0;
                    local_98 = 0;
                    uStack_90 = 0;
                    local_78 = 0x7f7fffee;
                    uStack_74 = 0x7f7fffee;
                    uStack_70 = 0x7f7fffee;
                    uStack_6c = 0x7f7fffee;
                    local_50 = hkgpTopology::
                               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                               ::null()::e;
                    local_48 = CONCAT44(DAT_0488f688._4_4_,(undefined4)DAT_0488f688);
                    local_68 = -1.0;
                    uStack_64 = 0xbf800000;
                    uStack_60 = 0xbf800000;
                    uStack_5c = 0xbf800000;
                    locate(phVar17,plVar20 + 4,
                           (hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_b8,1);
                    if (0.0 < local_68) goto LAB_013e4d68;
                    plVar20 = (long *)*plVar20;
                  } while (plVar20 != (long *)0x0);
                }
                plVar20 = *(long **)(phVar17 + 0x30);
                if (plVar20 != (long *)0x0) {
                  do {
                    lVar14 = plVar20[2];
                    lVar19 = plVar20[3];
                    lVar4 = plVar20[4];
                    local_58 = 0;
                    local_e8 = (long **)CONCAT44((*(float *)(lVar14 + 0x24) +
                                                  *(float *)(lVar19 + 0x24) +
                                                 *(float *)(lVar4 + 0x24)) * 0.33333334,
                                                 (*(float *)(lVar14 + 0x20) +
                                                  *(float *)(lVar19 + 0x20) +
                                                 *(float *)(lVar4 + 0x20)) * 0.33333334);
                    uStack_e0 = CONCAT44((*(float *)(lVar14 + 0x2c) + *(float *)(lVar19 + 0x2c) +
                                         *(float *)(lVar4 + 0x2c)) * 0.33333334,
                                         (*(float *)(lVar14 + 0x28) + *(float *)(lVar19 + 0x28) +
                                         *(float *)(lVar4 + 0x28)) * 0.33333334);
                    if ((hkgpTopology::
                         Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                         ::null()::e == '\0') &&
                       (iVar10 = __cxa_guard_acquire(&hkgpTopology::
                                                                                                            
                                                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                                  ::null()::e), iVar10 != 0)) {
                      FUN_013d84e0();
                    }
                    local_b8 = 0;
                    uStack_b0 = 0;
                    local_a8 = 0;
                    uStack_a0 = 0;
                    local_98 = 0;
                    uStack_90 = 0;
                    local_78 = 0x7f7fffee;
                    uStack_74 = 0x7f7fffee;
                    uStack_70 = 0x7f7fffee;
                    uStack_6c = 0x7f7fffee;
                    local_50 = hkgpTopology::
                               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                               ::null()::e;
                    local_48 = CONCAT44(DAT_0488f688._4_4_,(undefined4)DAT_0488f688);
                    local_68 = -1.0;
                    uStack_64 = 0xbf800000;
                    uStack_60 = 0xbf800000;
                    uStack_5c = 0xbf800000;
                    locate(this_00,&local_e8,
                           (hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_b8,1);
                    if (0.0 < local_68) goto LAB_013e4d68;
                    plVar20 = (long *)*plVar20;
                  } while (plVar20 != (long *)0x0);
                }
                local_108 = &local_f8;
                local_f8 = 0;
                local_e8 = &local_108;
                local_f0 = 0;
                local_ec = -0x80000000;
                pTVar5 = *(Tree **)(phVar17 + 0x48);
                pTVar6 = *(Tree **)(this_00 + 0x48);
                local_b8 = 0;
                uStack_b0 = 0x8000000000000000;
                uStack_a0 = CONCAT44(uStack_a0._4_4_,0x40);
                this_01 = *(hkLifoAllocator **)*in_FS_OFFSET;
                lVar14 = *(long *)(this_01 + 0x18);
                if ((*(int *)(this_01 + 0x10) < 0x400) ||
                   (*(ulong *)(this_01 + 0x20) < lVar14 + 0x400U)) {
                  hkLifoAllocator::allocateFromNewSlab(this_01,0x400);
                  lVar14 = extraout_RAX;
                }
                else {
                  *(ulong *)(this_01 + 0x18) = lVar14 + 0x400U;
                }
                lVar19 = 0;
                iVar10 = 0;
                uStack_b0 = CONCAT44(0x80000040,(undefined4)uStack_b0);
                local_b8 = lVar14;
                local_a8 = lVar14;
                hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
                binary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<TrianglePairCollector>>
                          (false,pTVar5,pTVar6,(Dynamic *)&local_b8,(AllPairsWrapper *)&local_e8,
                           (NodeContext *)0x0,(NodeContext *)0x0);
                hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                ::~hkLocalArray((hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                 *)&local_b8);
                if (0 < local_f0) {
                  do {
                    lVar14 = *(long *)(local_f8 + lVar19);
                    lVar4 = ((long *)(local_f8 + lVar19))[1];
                    local_e8 = *(long ***)(*(long *)(lVar14 + 0x10) + 0x20);
                    uStack_e0 = *(undefined8 *)(*(long *)(lVar14 + 0x10) + 0x28);
                    local_d8 = *(undefined8 *)(*(long *)(lVar14 + 0x18) + 0x20);
                    uStack_d0 = *(undefined8 *)(*(long *)(lVar14 + 0x18) + 0x28);
                    local_c8 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x20);
                    uStack_c0 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x28);
                    local_b8 = *(long *)(*(long *)(lVar4 + 0x10) + 0x20);
                    uStack_b0 = *(undefined8 *)(*(long *)(lVar4 + 0x10) + 0x28);
                    local_a8 = *(long *)(*(long *)(lVar4 + 0x18) + 0x20);
                    uStack_a0 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + 0x28);
                    local_98 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
                    uStack_90 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x28);
                    iVar11 = hkcdIntersectTriangleTriangle
                                       ((hkVector4f *)&local_e8,(hkVector4f *)&local_b8);
                    if (iVar11 != 0) {
                      bVar21 = false;
                      bVar8 = false;
                      goto LAB_013e51de;
                    }
                    iVar10 = iVar10 + 1;
                    lVar19 = lVar19 + 0x10;
                  } while (iVar10 < local_f0);
                }
                bVar21 = param_6 == 2;
                bVar8 = true;
LAB_013e51de:
                local_f0 = 0;
                if (-1 < local_ec) {
                  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                            (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec << 4);
                }
                if (bVar21) {
                  rebuildConvexHull(this_00);
                  rebuildConvexHull(phVar17);
                  fVar22 = getConvexHullVolume(this_00);
                  fVar23 = getConvexHullVolume(phVar17);
                  if (fVar23 <= fVar22) goto LAB_013e5250;
                }
                else if (bVar8) {
LAB_013e5250:
                  if (param_6 == 1) {
                    append(this_00,phVar17);
                    assignVertexNormals(this_00);
                    rebuildTrianglesTree(this_00,0.0);
                  }
                  (**(code **)(*(long *)phVar17 + 8))(phVar17);
                  local_13c = 1;
                  local_140 = local_140 + -1;
                  uVar7 = *puVar13;
                  *puVar13 = puVar12[local_140];
                  puVar12[local_140] = uVar7;
                  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
                  goto LAB_013e4d7b;
                }
              }
LAB_013e4d68:
              lVar18 = lVar18 + 1;
            } while ((int)lVar18 < local_140);
          }
          local_13c = local_13c + 1;
LAB_013e4d7b:
        } while (local_13c < local_140);
      }
    }
    if ((local_140 < 2) || (param_4 == '\0')) {
      if (local_140 < 1) {
        return local_140;
      }
    }
    else {
      hkAlgorithm::quickSort<hkgpMesh*,hkgpMeshInternals::CompareSetSize>(puVar12,local_140);
    }
    if (param_2 == '\0') {
      if (param_3 != '\0') {
        lVar18 = 0;
        do {
          puVar13 = puVar12 + lVar18;
          lVar18 = lVar18 + 1;
          rebuildConvexHull((hkgpMesh *)*puVar13);
        } while ((int)lVar18 < local_140);
      }
    }
    else {
      lVar18 = 0;
      if (param_3 == '\0') {
        do {
          local_a8 = 0x38d1b71738d1b717;
          uStack_a0 = 0x38d1b71738d1b717;
          local_b8 = 0x3f7ff9723f7ff972;
          uStack_b0 = 0x3f7ff9723f7ff972;
          puVar13 = puVar12 + lVar18;
          lVar18 = lVar18 + 1;
          simplify((hkgpMesh *)*puVar13,(SimplifyConfig *)&local_b8);
        } while ((int)lVar18 < local_140);
      }
      else {
        do {
          local_a8 = 0x38d1b71738d1b717;
          uStack_a0 = 0x38d1b71738d1b717;
          local_b8 = 0x3f7ff9723f7ff972;
          uStack_b0 = 0x3f7ff9723f7ff972;
          simplify((hkgpMesh *)puVar12[lVar18],(SimplifyConfig *)&local_b8);
          puVar13 = puVar12 + lVar18;
          lVar18 = lVar18 + 1;
          rebuildConvexHull((hkgpMesh *)*puVar13);
        } while ((int)lVar18 < local_140);
      }
    }
  }
  return local_140;
}

