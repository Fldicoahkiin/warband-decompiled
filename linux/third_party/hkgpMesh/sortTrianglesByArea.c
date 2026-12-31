// hkgpMesh::sortTrianglesByArea(float)  Linux 0x13da890

/* hkgpMesh::sortTrianglesByArea(float) */

void __thiscall hkgpMesh::sortTrianglesByArea(hkgpMesh *this,float param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  Triangle *pTVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 in_XMM5 [16];
  
  do {
    pTVar6 = *(Triangle **)(this + 0x30);
    bVar5 = false;
    lVar1 = *(long *)(pTVar6 + 0x10);
    lVar2 = *(long *)(pTVar6 + 0x18);
    lVar3 = *(long *)(pTVar6 + 0x20);
    fVar11 = *(float *)(lVar2 + 0x20) - *(float *)(lVar1 + 0x20);
    fVar12 = *(float *)(lVar2 + 0x24) - *(float *)(lVar1 + 0x24);
    fVar13 = *(float *)(lVar2 + 0x28) - *(float *)(lVar1 + 0x28);
    fVar8 = *(float *)(lVar3 + 0x20) - *(float *)(lVar1 + 0x20);
    fVar9 = *(float *)(lVar3 + 0x24) - *(float *)(lVar1 + 0x24);
    fVar10 = *(float *)(lVar3 + 0x28) - *(float *)(lVar1 + 0x28);
    fVar7 = fVar9 * fVar11 - fVar12 * fVar8;
    fVar9 = fVar10 * fVar12 - fVar13 * fVar9;
    fVar10 = fVar8 * fVar13 - fVar11 * fVar10;
    fVar9 = fVar9 * fVar9;
    fVar10 = fVar10 * fVar10;
    fVar7 = fVar7 * fVar7;
    fVar8 = fVar7 + fVar10 + fVar9;
    auVar4._4_4_ = fVar7 + fVar10 + fVar9;
    auVar4._0_4_ = fVar8;
    auVar4._8_4_ = fVar7 + fVar10 + fVar9;
    auVar4._12_4_ = fVar7 + fVar10 + fVar9;
    in_XMM5 = rsqrtps(in_XMM5,auVar4);
    fVar7 = in_XMM5._0_4_;
    fVar7 = (float)(~-(uint)(fVar8 <= 0.0) &
                   (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7) *
                         fVar8)) * param_1;
    while (pTVar6 = *(Triangle **)pTVar6, pTVar6 != (Triangle *)0x0) {
      fVar9 = (float)getTwiceArea(pTVar6);
      if (fVar7 < fVar9 * param_1) {
        hkgpAbstractMeshDefinitions::
        List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
        ::moveUp((List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
                  *)(this + 0x28),pTVar6);
        bVar5 = true;
      }
      fVar7 = fVar9 * param_1;
    }
  } while (bVar5);
  return;
}

