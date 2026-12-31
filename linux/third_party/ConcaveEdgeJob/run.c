// hkgpMeshInternals::ConcaveEdgeJob::run()  Linux 0x13f6580

/* hkgpMeshInternals::ConcaveEdgeJob::run() */

void __thiscall hkgpMeshInternals::ConcaveEdgeJob::run(ConcaveEdgeJob *this)

{
  undefined1 uVar1;
  char cVar2;
  Segment SVar3;
  uint uVar4;
  long lVar5;
  Segment *pSVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 in_XMM4 [16];
  undefined1 auVar15 [16];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_108 [16];
  float local_f8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  char local_48;
  char local_47;
  int local_44;
  
  bVar11 = 0;
  lVar5 = hkgpMesh::getConvexHull(*(hkgpMesh **)this);
  iVar7 = *(int *)(this + 0x10);
  if (iVar7 != 0) {
    if (0 < iVar7) {
      lVar10 = 0;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        puVar8 = (undefined8 *)(*(long *)(this + 8) + lVar10);
        lVar10 = lVar10 + 0x90;
        puVar8[8] = *puVar8;
        puVar8[9] = puVar8[1];
        uVar1 = hkgpMesh::computeOffsetPoint
                          (*(hkgpMesh **)this,(hkSimdFloat32 *)(puVar8 + 0xc),
                           (hkVector4f *)(puVar8 + 4),(hkVector4f *)(puVar8 + 8),8,true);
        *(undefined1 *)(puVar8 + 0x10) = uVar1;
        puVar8[10] = puVar8[2];
        puVar8[0xb] = puVar8[3];
        uVar1 = hkgpMesh::computeOffsetPoint
                          (*(hkgpMesh **)this,(hkSimdFloat32 *)(puVar8 + 0xe),
                           (hkVector4f *)(puVar8 + 6),(hkVector4f *)(puVar8 + 10),8,true);
        *(undefined1 *)((long)puVar8 + 0x81) = uVar1;
        iVar7 = *(int *)(this + 0x10);
      } while (iVar9 < iVar7);
    }
    do {
      while( true ) {
        puVar8 = (undefined8 *)(((long)iVar7 * 9 + -9) * 0x10 + *(long *)(this + 8));
        pSVar6 = (Segment *)&local_c8;
        for (lVar10 = 0x12; lVar10 != 0; lVar10 = lVar10 + -1) {
          *(undefined8 *)pSVar6 = *puVar8;
          puVar8 = puVar8 + (ulong)bVar11 * -2 + 1;
          pSVar6 = pSVar6 + (ulong)bVar11 * -0x10 + 8;
        }
        *(int *)(this + 0x10) = iVar7 + -1;
        if ((local_48 != '\0') && (local_47 != '\0')) break;
LAB_013f66fd:
        if (4 < local_44) goto LAB_013f66c3;
        local_1e8 = CONCAT44((fStack_b4 - fStack_c4) * (float)0x3f000000 + fStack_c4,
                             (local_b8 - local_c8) * (float)0x3f000000 + local_c8);
        uStack_1e0 = CONCAT44((fStack_ac - fStack_bc) * (float)0x3f000000 + fStack_bc,
                              (fStack_b0 - fStack_c0) * (float)0x3f000000 + fStack_c0);
        local_1a8 = (undefined **)
                    CONCAT44((fStack_94 - fStack_a4) * (float)0x3f000000 + fStack_a4,
                             (local_98 - local_a8) * (float)0x3f000000 + local_a8);
        uStack_1a0 = (undefined8 *)
                     CONCAT44((fStack_8c - fStack_9c) * (float)0x3f000000 + fStack_9c,
                              (fStack_90 - fStack_a0) * (float)0x3f000000 + fStack_a0);
        local_188 = CONCAT44((fStack_64 + fStack_54) * (float)0x3f000000,
                             (local_68 + local_58) * (float)0x3f000000);
        uStack_180 = CONCAT44((fStack_5c + fStack_4c) * (float)0x3f000000,
                              (fStack_60 + fStack_50) * (float)0x3f000000);
        uVar4 = hkVector4f::normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                          ((hkVector4f *)&local_1a8);
        if (uVar4 == 0) goto LAB_013f66c3;
        local_148 = local_1e8;
        uStack_140 = uStack_1e0;
        SVar3 = (Segment)hkgpMesh::computeOffsetPoint
                                   (*(hkgpMesh **)this,(hkSimdFloat32 *)&local_188,
                                    (hkVector4f *)&local_1a8,(hkVector4f *)&local_148,8,true);
        pSVar6 = (Segment *)
                 hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator>::expandOne
                           ((hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator> *)
                            (this + 8));
        Segment::operator=(pSVar6,(Segment *)&local_c8);
        *(undefined8 *)(pSVar6 + 0x10) = local_1e8;
        *(undefined8 *)(pSVar6 + 0x18) = uStack_1e0;
        *(undefined ***)(pSVar6 + 0x30) = local_1a8;
        *(undefined8 **)(pSVar6 + 0x38) = uStack_1a0;
        *(undefined8 *)(pSVar6 + 0x50) = local_148;
        *(undefined8 *)(pSVar6 + 0x58) = uStack_140;
        pSVar6[0x81] = SVar3;
        *(int *)(pSVar6 + 0x84) = *(int *)(pSVar6 + 0x84) + 1;
        *(undefined8 *)(pSVar6 + 0x70) = local_188;
        *(undefined8 *)(pSVar6 + 0x78) = uStack_180;
        pSVar6 = (Segment *)
                 hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator>::expandOne
                           ((hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator> *)
                            (this + 8));
        Segment::operator=(pSVar6,(Segment *)&local_c8);
        *(undefined8 *)pSVar6 = local_1e8;
        *(undefined8 *)(pSVar6 + 8) = uStack_1e0;
        *(undefined ***)(pSVar6 + 0x20) = local_1a8;
        *(undefined8 **)(pSVar6 + 0x28) = uStack_1a0;
        *(undefined8 *)(pSVar6 + 0x40) = local_148;
        *(undefined8 *)(pSVar6 + 0x48) = uStack_140;
        pSVar6[0x80] = SVar3;
        *(int *)(pSVar6 + 0x84) = *(int *)(pSVar6 + 0x84) + 1;
        *(undefined8 *)(pSVar6 + 0x60) = local_188;
        *(undefined8 *)(pSVar6 + 0x68) = uStack_180;
        iVar7 = *(int *)(this + 0x10);
        if (iVar7 == 0) {
          return;
        }
      }
      local_1b8 = (local_78 - local_88) * (float)0x3f000000 + local_88;
      fStack_1b4 = (fStack_74 - fStack_84) * (float)0x3f000000 + fStack_84;
      fStack_1b0 = (fStack_70 - fStack_80) * (float)0x3f000000 + fStack_80;
      fStack_1ac = (fStack_6c - fStack_7c) * (float)0x3f000000 + fStack_7c;
      if ((lVar5 == 0) ||
         (cVar2 = hkgpConvexHull::isPointInside((hkgpConvexHull *)0x0,lVar5,&local_1b8,1),
         cVar2 != '\0')) {
        fVar12 = (local_68 + local_58) * (float)0x3f000000;
        hkgpMesh::Location::Location((Location *)&local_148);
        hkgpMesh::locate(*(hkgpMesh **)this,&local_1b8,&local_148,1);
        fVar13 = local_108._0_4_;
        auVar15 = rsqrtps(in_XMM4,local_108);
        fVar14 = auVar15._0_4_;
        in_XMM4._0_4_ = (float)0x40400000 - fVar13 * fVar14 * fVar14;
        in_XMM4._4_4_ = (float)0x40400000 - local_108._4_4_ * auVar15._4_4_ * auVar15._4_4_;
        in_XMM4._8_4_ = (float)0x40400000 - local_108._8_4_ * auVar15._8_4_ * auVar15._8_4_;
        in_XMM4._12_4_ = (float)0x40400000 - local_108._12_4_ * auVar15._12_4_ * auVar15._12_4_;
        fVar13 = (float)(~-(uint)(fVar13 <= 0.0) &
                        (uint)(fVar14 * (float)0x3f000000 * in_XMM4._0_4_ * fVar13)) * local_f8;
        if ((fVar12 * 0.99 < fVar13) && (fVar13 < fVar12 + fVar12)) {
          local_188 = CONCAT44(fStack_c4,local_c8);
          uStack_180 = CONCAT44(fStack_bc,fStack_c0);
          local_198 = 4;
          local_1a8 = &PTR__ExternShape_019da3d0;
          uStack_1a0 = &local_188;
          cVar2 = hkgpMesh::checkOverlap
                            (*(IConvexShape **)this,(0.0 - fVar12) * 0.01,SUB81(&local_1a8,0));
          if (cVar2 == '\0') {
            hkArrayBase<hkVector4f>::_append
                      ((hkArrayBase<hkVector4f> *)(this + 0x18),
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (hkVector4f *)&local_88,2);
            goto LAB_013f66c3;
          }
        }
        goto LAB_013f66fd;
      }
LAB_013f66c3:
      iVar7 = *(int *)(this + 0x10);
    } while (iVar7 != 0);
  }
  return;
}

