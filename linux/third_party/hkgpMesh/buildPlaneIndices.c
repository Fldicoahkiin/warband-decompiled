// hkgpMesh::buildPlaneIndices(float, float, bool)  Linux 0x13dba30

/* hkgpMesh::buildPlaneIndices(float, float, bool) */

undefined4 __thiscall
hkgpMesh::buildPlaneIndices(hkgpMesh *this,float param_1,float param_2,bool param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  sbyte sVar10;
  uint uVar11;
  long lVar12;
  Triangle *pTVar13;
  Triangle *local_88 [2];
  long local_78;
  int local_70;
  undefined4 local_6c;
  long local_68;
  int local_60;
  undefined4 local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  Triangle *local_48;
  uint local_40;
  
  uVar7 = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  if (*(int *)(this + 0x38) != 0) {
    lVar12 = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0x80000000;
    fetchAreaSortedTriangles(this,(hkArray *)&local_78,true);
    local_68 = 0;
    local_60 = 0;
    local_5c = 0x80000000;
    if (0 < local_70) {
      do {
        local_88[0] = *(Triangle **)(local_78 + lVar12 * 8);
        if (*(int *)(local_88[0] + 0x54) < 0) {
          fVar4 = *(float *)(local_88[0] + 0x40);
          fVar5 = *(float *)(local_88[0] + 0x44);
          fVar6 = *(float *)(local_88[0] + 0x48);
          auVar2._4_4_ = -(uint)!NAN(fVar5);
          auVar2._0_4_ = -(uint)!NAN(fVar4);
          auVar2._8_4_ = -(uint)!NAN(fVar6);
          auVar2._12_4_ = -(uint)!NAN(*(float *)(local_88[0] + 0x4c));
          uVar11 = movmskps(*(int *)(local_88[0] + 0x54),auVar2);
          if (((uVar11 & 7) == 7) &&
             (ABS((fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) - (float)0x3f800000) < 0.0001)) {
            local_60 = 0;
            *(undefined4 *)(local_88[0] + 0x54) = *(undefined4 *)(this + 0x68);
            local_40 = 0;
            local_58 = fVar4;
            fStack_54 = fVar5;
            fStack_50 = fVar6;
            fStack_4c = *(float *)(local_88[0] + 0x4c);
            local_48 = local_88[0];
            hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                      ((hkArrayBase<hkgpMeshBase::Edge> *)&local_68,
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Edge *)&local_48);
            local_40 = 1;
            local_48 = local_88[0];
            hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                      ((hkArrayBase<hkgpMeshBase::Edge> *)&local_68,
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Edge *)&local_48);
            local_40 = 2;
            local_48 = local_88[0];
            hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                      ((hkArrayBase<hkgpMeshBase::Edge> *)&local_68,
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Edge *)&local_48);
            hkArrayBase<hkVector4f>::_pushBack
                      ((hkArrayBase<hkVector4f> *)(this + 0x60),
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (hkVector4f *)&local_58);
            hkArrayBase<hkgpMeshBase::Triangle*>::_pushBack
                      ((hkArrayBase<hkgpMeshBase::Triangle*> *)(this + 0x70),
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_88);
            while (local_60 != 0) {
              lVar8 = (long)local_60;
              local_60 = local_60 + -1;
              plVar9 = (long *)((lVar8 + -1) * 0x10 + local_68);
              uVar1 = *(ulong *)(*plVar9 + 0x28 + (long)(int)plVar9[1] * 8);
              pTVar13 = (Triangle *)(uVar1 & 0xfffffffffffffffc);
              if ((((pTVar13 != (Triangle *)0x0) && (*(int *)(pTVar13 + 0x54) == -1)) &&
                  ((!param_3 || (*(int *)(pTVar13 + 0x58) == *(int *)(local_88[0] + 0x58))))) &&
                 ((param_1 <=
                   fStack_50 * *(float *)(pTVar13 + 0x48) +
                   fStack_54 * *(float *)(pTVar13 + 0x44) + local_58 * *(float *)(pTVar13 + 0x40) &&
                  (ABS(fStack_4c - *(float *)(pTVar13 + 0x4c)) <= param_2)))) {
                sVar10 = ((byte)uVar1 & 3) * '\x02';
                local_40 = 9 >> sVar10 & 3;
                *(undefined4 *)(pTVar13 + 0x54) = *(undefined4 *)(local_88[0] + 0x54);
                local_48 = pTVar13;
                hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                          ((hkArrayBase<hkgpMeshBase::Edge> *)&local_68,
                           (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Edge *)&local_48
                          );
                local_40 = 0x12 >> sVar10 & 3;
                local_48 = pTVar13;
                hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                          ((hkArrayBase<hkgpMeshBase::Edge> *)&local_68,
                           (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(Edge *)&local_48
                          );
              }
            }
          }
        }
        iVar3 = (int)lVar12;
        lVar12 = lVar12 + 1;
      } while (iVar3 + 1 < local_70);
    }
    uVar7 = *(undefined4 *)(this + 0x68);
    hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *)&local_68);
    hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *)&local_78);
  }
  return uVar7;
}

