// hkgpMesh::appendFromGeometry(hkGeometry const&, hkMatrix4f const&, int, bool, bool)  Linux 0x13dfaf0

/* hkgpMesh::appendFromGeometry(hkGeometry const&, hkMatrix4f const&, int, bool, bool) */

void __thiscall
hkgpMesh::appendFromGeometry
          (hkgpMesh *this,hkGeometry *param_1,hkMatrix4f *param_2,int param_3,bool param_4,
          bool param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined7 extraout_var;
  long *plVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  Triangle *pTVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  hkArrayBase<hkgpMesh::SingleEdge> *this_00;
  byte bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_138;
  long local_120;
  int local_114;
  Vertex *local_d0;
  long local_c8;
  undefined4 local_c0;
  int local_bc;
  long local_b8;
  uint local_b0;
  undefined4 local_ac;
  int local_a8;
  long *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  bVar27 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_bc = -0x80000000;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_a8 = 0;
  local_d0 = (Vertex *)0x0;
  hkArrayBase<hkgpMeshBase::Vertex*>::_setSize
            ((hkArrayBase<hkgpMeshBase::Vertex*> *)&local_c8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(param_1 + 0x18),
             &local_d0);
  hkGeometryProcessing::HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator>::setBucketsCount
            ((HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator> *)&local_b8,0x2011);
  local_68 = 0;
  uStack_60 = 0x8000000000000000;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>::
  setBucketsCount((HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator> *)&local_68,
                  0x2011);
  iVar12 = *(int *)(param_1 + 0x18);
  if (0 < iVar12) {
    lVar22 = 0;
    do {
      pfVar1 = (float *)(*(long *)(param_1 + 0x10) + lVar22 * 2);
      fVar31 = *pfVar1;
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[2];
      fVar28 = fVar31 * *(float *)param_2 + *(float *)(param_2 + 0x30) +
               fVar7 * *(float *)(param_2 + 0x10) + fVar8 * *(float *)(param_2 + 0x20);
      fVar29 = fVar31 * *(float *)(param_2 + 4) + *(float *)(param_2 + 0x34) +
               fVar7 * *(float *)(param_2 + 0x14) + fVar8 * *(float *)(param_2 + 0x24);
      fVar30 = fVar31 * *(float *)(param_2 + 8) + *(float *)(param_2 + 0x38) +
               fVar7 * *(float *)(param_2 + 0x18) + fVar8 * *(float *)(param_2 + 0x28);
      fVar31 = fVar31 * *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x3c) +
               fVar7 * *(float *)(param_2 + 0x1c) + fVar8 * *(float *)(param_2 + 0x2c);
      puVar13 = (undefined8 *)
                ((long)(int)((uint)((int)fVar29 * 0x4037bad5 ^ (int)fVar28 * 0x402e2f4b ^
                                   (int)fVar30 * 0x728eebf3) % (uint)(float)uStack_60) * 0x10 +
                local_68);
      iVar25 = *(int *)(puVar13 + 1);
      if (0 < iVar25) {
        plVar15 = (long *)*puVar13;
        iVar16 = 0;
        do {
          pfVar1 = (float *)*plVar15;
          auVar5._4_4_ = -(uint)(pfVar1[1] == fVar29);
          auVar5._0_4_ = -(uint)(*pfVar1 == fVar28);
          auVar5._8_4_ = -(uint)(pfVar1[2] == fVar30);
          auVar5._12_4_ = -(uint)(pfVar1[3] == fVar31);
          uVar10 = movmskps((int)pfVar1,auVar5);
          if ((uVar10 & 7) == 7) {
            if (plVar15 != (long *)0x0) {
              *(long *)(local_c8 + lVar22) = plVar15[1];
              goto LAB_013dfccd;
            }
            break;
          }
          iVar16 = iVar16 + 1;
          plVar15 = plVar15 + 2;
        } while (iVar16 != iVar25);
      }
      local_90 = (long *)hkgpAbstractMeshDefinitions::
                         List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                         ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                                     *)(this + 0x10));
      plVar15 = (long *)(*(long *)(param_1 + 0x10) + lVar22 * 2);
      lVar26 = plVar15[1];
      local_90[2] = *plVar15;
      local_90[3] = lVar26;
      local_90[8] = 0;
      local_90[9] = 0;
      local_90[4] = CONCAT44(fVar29,fVar28);
      local_90[5] = CONCAT44(fVar31,fVar30);
      *(long **)(local_c8 + lVar22) = local_90;
      local_98 = local_90 + 4;
      hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>::
      insert((HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator> *)&local_68,
             (VertexPointer *)&local_98);
LAB_013dfccd:
      lVar22 = lVar22 + 8;
    } while (lVar22 != (ulong)(iVar12 - 1) * 8 + 8);
  }
  hkArrayBase<hkArray<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>>::
  _clearAndDeallocate((hkArrayBase<hkArray<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>>
                       *)&local_68,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  local_120 = 0;
  local_114 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      piVar19 = (int *)(local_120 + *(long *)(param_1 + 0x20));
      lVar22 = *(long *)(local_c8 + (long)*piVar19 * 8);
      lVar26 = *(long *)(local_c8 + (long)piVar19[1] * 8);
      lVar18 = *(long *)(local_c8 + (long)piVar19[2] * 8);
      lVar20 = lVar18;
      if (!param_4) {
        lVar20 = lVar26;
        lVar26 = lVar18;
      }
      if (((lVar22 != lVar20) && (lVar26 != lVar20)) && (lVar22 != lVar26)) {
        local_68 = *(long *)(lVar22 + 0x20);
        uStack_60 = *(undefined8 *)(lVar22 + 0x28);
        lVar18 = *(long *)(this + 0x28);
        local_58 = *(long *)(lVar20 + 0x20);
        uStack_50 = *(undefined8 *)(lVar20 + 0x28);
        local_48 = *(undefined8 *)(lVar26 + 0x20);
        uStack_40 = *(undefined8 *)(lVar26 + 0x28);
        if ((lVar18 == 0) ||
           (puVar13 = *(undefined8 **)(lVar18 + 0x1000), puVar13 == (undefined8 *)0x0)) {
          lVar18 = hkGeometryProcessing::
                   PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
                   allocateNewPool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
                                    *)(this + 0x28));
          if (lVar18 != 0) {
            puVar13 = *(undefined8 **)(lVar18 + 0x1000);
            goto LAB_013dfdd7;
          }
          puVar13 = (undefined8 *)0x0;
        }
        else {
LAB_013dfdd7:
          *(undefined8 *)(lVar18 + 0x1000) = *puVar13;
          puVar13[0xe] = lVar18;
          *(int *)(lVar18 + 0x1018) = *(int *)(lVar18 + 0x1018) + 1;
        }
        puVar23 = puVar13;
        for (lVar18 = 0xe; lVar18 != 0; lVar18 = lVar18 + -1) {
          *puVar23 = 0;
          puVar23 = puVar23 + (ulong)bVar27 * -2 + 1;
        }
        *puVar13 = *(undefined8 *)(this + 0x30);
        if (*(long *)(this + 0x30) != 0) {
          *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar13;
        }
        *(undefined8 **)(this + 0x30) = puVar13;
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
        puVar13[5] = 0;
        puVar13[6] = 0;
        *(int *)(puVar13 + 10) = param_3;
        puVar13[7] = 0;
        puVar13[0xc] = 0;
        uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xc + local_120);
        puVar13[2] = lVar22;
        puVar13[3] = lVar20;
        puVar13[4] = lVar26;
        *(undefined4 *)(puVar13 + 0xb) = uVar2;
        cVar9 = setPlane(this,(hkVector4f *)&local_68,(hkVector4f *)&local_58,
                         (hkVector4f *)&local_48,(hkVector4f *)(puVar13 + 8),true);
        if (cVar9 == '\0') {
          puVar13[8] = 0;
          puVar13[9] = 0;
        }
        lVar22 = 0;
        local_138 = 2;
        do {
          lVar26 = (long)local_138;
          iVar16 = (int)lVar22;
          plVar15 = (long *)puVar13[lVar22 + 2];
          plVar3 = (long *)puVar13[lVar26 + 2];
          iVar25 = (int)plVar15;
          iVar12 = (int)plVar3;
          if (iVar25 < iVar12) {
            iVar11 = iVar25;
            iVar17 = iVar12;
          }
          else {
            iVar11 = iVar12;
            iVar17 = iVar25;
          }
          puVar23 = (undefined8 *)
                    (local_b8 +
                    (long)(int)((uint)((iVar17 * 0x5b23451 ^ iVar11 * 0x2b743e5) % 0x54e9d7) %
                               local_b0) * 0x10);
          iVar11 = *(int *)(puVar23 + 1);
          local_98 = plVar3;
          local_90 = plVar15;
          if (0 < iVar11) {
            plVar14 = (long *)*puVar23;
            iVar17 = 0;
LAB_013dff50:
            do {
              if ((plVar3 == (long *)*plVar14) && (plVar15 == (long *)plVar14[1])) {
LAB_013dff64:
                if (plVar14 != (long *)0x0) {
                  iVar12 = (int)plVar14[4] + 1;
                  *(int *)(plVar14 + 4) = iVar12;
                  if (iVar12 == 1) goto LAB_013e03d0;
                  goto LAB_013dff81;
                }
                break;
              }
              if (plVar3 == (long *)plVar14[1]) {
                if (plVar15 == (long *)*plVar14) goto LAB_013dff64;
                iVar17 = iVar17 + 1;
                plVar14 = plVar14 + 5;
                if (iVar17 == iVar11) break;
                goto LAB_013dff50;
              }
              iVar17 = iVar17 + 1;
              plVar14 = plVar14 + 5;
            } while (iVar17 != iVar11);
          }
          iVar11 = iVar25;
          if (iVar12 <= iVar25) {
            iVar11 = iVar12;
            iVar12 = iVar25;
          }
          local_a8 = local_a8 + 1;
          this_00 = (hkArrayBase<hkgpMesh::SingleEdge> *)
                    ((long)(int)((uint)((iVar12 * 0x5b23451 ^ iVar11 * 0x2b743e5) % 0x54e9d7) %
                                local_b0) * 0x10 + local_b8);
          plVar14 = (long *)hkArrayBase<hkgpMesh::SingleEdge>::_expandOne
                                      (this_00,(hkMemoryAllocator *)
                                               &hkContainerHeapAllocator::s_alloc);
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          *plVar14 = (long)local_98;
          plVar14[1] = (long)local_90;
          plVar14[2] = 0;
          plVar14[3] = (ulong)uStack_7c << 0x20;
          *(undefined4 *)(plVar14 + 4) = 0;
          plVar14 = (long *)(*(long *)this_00 + (long)(*(int *)(this_00 + 8) + -1) * 0x28);
          iVar12 = (int)plVar14[4] + 1;
          *(int *)(plVar14 + 4) = iVar12;
          if (iVar12 == 1) {
LAB_013e03d0:
            plVar14[2] = (long)puVar13;
            *(int *)(plVar14 + 3) = local_138;
          }
          else {
LAB_013dff81:
            if (iVar12 == 2) {
              if ((plVar3 == (long *)plVar14[1]) && (plVar15 == (long *)*plVar14)) {
                puVar13[lVar26 + 5] = (ulong)*(uint *)(plVar14 + 3) + plVar14[2];
                if (plVar14[2] != 0) {
                  *(long *)(plVar14[2] + 0x28 + (long)(int)plVar14[3] * 8) = lVar26 + (long)puVar13;
                }
                plVar15 = (long *)hkgpTopology::
                                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                  ::null();
                plVar14[2] = *plVar15;
                *(int *)(plVar14 + 3) = (int)plVar15[1];
              }
              else {
                reportInvalidEdgeWinding((hkVector4f *)this,(hkVector4f *)(plVar3 + 4));
              }
            }
            else {
              reportDuplicatedEdge((hkVector4f *)this,(hkVector4f *)(plVar3 + 4));
            }
          }
          lVar22 = lVar22 + 1;
          local_138 = iVar16;
        } while (lVar22 != 3);
      }
      local_114 = local_114 + 1;
      local_120 = local_120 + 0x10;
    } while (local_114 < *(int *)(param_1 + 0x28));
  }
  if (param_5) {
    pTVar21 = *(Triangle **)(this + 0x30);
    local_98 = (long *)0x0;
    local_90 = (long *)0x8000000000000000;
    if (pTVar21 != (Triangle *)0x0) {
      do {
        while( true ) {
          cVar9 = setPlane(this,pTVar21,(hkVector4f *)&local_68,true);
          if (cVar9 != '\0') break;
LAB_013e0038:
          if ((uint)local_90 == (local_90._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
          }
          local_98[(int)(uint)local_90] = (long)pTVar21;
          local_90 = (long *)CONCAT44(local_90._4_4_,(uint)local_90 + 1);
          pTVar21 = *(Triangle **)pTVar21;
          if (pTVar21 == (Triangle *)0x0) goto LAB_013e00e9;
        }
        auVar6._4_4_ = -(uint)!NAN(local_68._4_4_);
        auVar6._0_4_ = -(uint)!NAN((float)local_68);
        auVar6._8_4_ = -(uint)!NAN((float)uStack_60);
        auVar6._12_4_ = -(uint)!NAN(uStack_60._4_4_);
        uVar10 = movmskps((int)CONCAT71(extraout_var,cVar9),auVar6);
        if (((uVar10 & 7) != 7) ||
           (0.0001 <= ABS(((float)uStack_60 * (float)uStack_60 +
                          local_68._4_4_ * local_68._4_4_ + (float)local_68 * (float)local_68) -
                          (float)0x3f800000))) goto LAB_013e0038;
        pTVar21 = *(Triangle **)pTVar21;
      } while (pTVar21 != (Triangle *)0x0);
LAB_013e00e9:
      if (0 < (int)(uint)local_90) {
        plVar15 = local_98;
        do {
          lVar22 = *plVar15;
          uVar4 = *(ulong *)(lVar22 + 0x28);
          uVar24 = uVar4 & 0xfffffffffffffffc;
          if (uVar24 != 0) {
            *(undefined8 *)(uVar24 + 0x28 + (ulong)((uint)uVar4 & 3) * 8) = 0;
          }
          *(undefined8 *)(lVar22 + 0x28) = 0;
          lVar22 = *plVar15;
          uVar4 = *(ulong *)(lVar22 + 0x30);
          uVar24 = uVar4 & 0xfffffffffffffffc;
          if (uVar24 != 0) {
            *(undefined8 *)(uVar24 + 0x28 + (ulong)((uint)uVar4 & 3) * 8) = 0;
          }
          *(undefined8 *)(lVar22 + 0x30) = 0;
          lVar22 = *plVar15;
          uVar4 = *(ulong *)(lVar22 + 0x38);
          uVar24 = uVar4 & 0xfffffffffffffffc;
          if (uVar24 != 0) {
            *(undefined8 *)(uVar24 + 0x28 + (ulong)((uint)uVar4 & 3) * 8) = 0;
          }
          plVar15 = plVar15 + 1;
          *(undefined8 *)(lVar22 + 0x38) = 0;
        } while (plVar15 != local_98 + (ulong)((uint)local_90 - 1) + 1);
        lVar22 = 0;
        iVar12 = 0;
        do {
          plVar15 = *(long **)((long)local_98 + lVar22);
          lVar26 = *plVar15;
          plVar3 = (long *)plVar15[1];
          if (lVar26 != 0) {
            *(long **)(lVar26 + 8) = plVar3;
          }
          if (plVar3 == (long *)0x0) {
            *(long *)(this + 0x30) = lVar26;
          }
          else {
            *plVar3 = lVar26;
          }
          *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
          lVar26 = plVar15[0xe];
          piVar19 = (int *)(lVar26 + 0x1018);
          *piVar19 = *piVar19 + -1;
          if (*piVar19 == 0) {
            if (*(long *)(lVar26 + 0x1008) == 0) {
              *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar26 + 0x1010);
            }
            else {
              *(undefined8 *)(*(long *)(lVar26 + 0x1008) + 0x1010) =
                   *(undefined8 *)(lVar26 + 0x1010);
            }
            if (*(long *)(lVar26 + 0x1010) != 0) {
              *(undefined8 *)(*(long *)(lVar26 + 0x1010) + 0x1008) =
                   *(undefined8 *)(lVar26 + 0x1008);
            }
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                      (&hkContainerHeapAllocator::s_alloc,lVar26,0x1020);
            if ((int)(uint)local_90 <= iVar12 + 1) break;
          }
          else if ((int)(uint)local_90 <= iVar12 + 1) break;
          iVar12 = iVar12 + 1;
          lVar22 = lVar22 + 8;
        } while( true );
      }
    }
    hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *)&local_98);
    removeOrphanVertices(this);
  }
  invalidateConvexHull(this);
  hkArrayBase<hkArray<hkgpMesh::SingleEdge,hkContainerHeapAllocator>>::_clearAndDeallocate
            ((hkArrayBase<hkArray<hkgpMesh::SingleEdge,hkContainerHeapAllocator>> *)&local_b8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  local_c0 = 0;
  if (-1 < local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 8);
  }
  return;
}

