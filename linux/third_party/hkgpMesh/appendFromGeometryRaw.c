// hkgpMesh::appendFromGeometryRaw(hkGeometry const&, hkMatrix4f const&, bool)  Linux 0x13df130

/* hkgpMesh::appendFromGeometryRaw(hkGeometry const&, hkMatrix4f const&, bool) */

void __thiscall
hkgpMesh::appendFromGeometryRaw(hkgpMesh *this,hkGeometry *param_1,hkMatrix4f *param_2,bool param_3)

{
  PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *this_00;
  undefined4 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  int *piVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar36;
  undefined1 in_XMM5 [16];
  undefined1 auVar35 [16];
  long local_d8;
  Vertex *local_a0;
  long local_98;
  undefined4 local_90;
  int local_8c;
  long local_88;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_48;
  
  local_68 = 0x3400000034000000;
  lStack_60 = 0x3400000034000000;
  iVar9 = hkMatrix4f::isApproximatelyIdentity(param_2,(hkSimdFloat32 *)&local_68);
  local_98 = 0;
  local_90 = 0;
  local_8c = -0x80000000;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_78 = 0;
  local_a0 = (Vertex *)0x0;
  hkArrayBase<hkgpMeshBase::Vertex*>::_setSize
            ((hkArrayBase<hkgpMeshBase::Vertex*> *)&local_98,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(param_1 + 0x18),
             &local_a0);
  hkGeometryProcessing::HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator>::setBucketsCount
            ((HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator> *)&local_88,0x2011);
  if (0 < *(int *)(param_1 + 0x28)) {
    this_00 = (PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)(this + 0x10);
    local_d8 = 0;
    do {
      piVar20 = (int *)(*(long *)(param_1 + 0x20) + local_d8 * 0x10);
      iVar10 = *piVar20;
      if (param_3) {
        iVar21 = piVar20[2];
        iVar11 = piVar20[1];
      }
      else {
        iVar21 = piVar20[1];
        iVar11 = piVar20[2];
      }
      plVar13 = (long *)(local_98 + (long)iVar10 * 8);
      lVar16 = *plVar13;
      if (lVar16 == 0) {
        lVar16 = *(long *)(this + 0x10);
        if ((lVar16 == 0) ||
           (puVar12 = *(undefined8 **)(lVar16 + 0xe00), puVar12 == (undefined8 *)0x0)) {
          lVar16 = hkGeometryProcessing::
                   PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                             (this_00);
          if (lVar16 != 0) {
            puVar12 = *(undefined8 **)(lVar16 + 0xe00);
            goto LAB_013df92e;
          }
          puVar12 = (undefined8 *)0x0;
        }
        else {
LAB_013df92e:
          *(undefined8 *)(lVar16 + 0xe00) = *puVar12;
          puVar12[0xc] = lVar16;
          *(int *)(lVar16 + 0xe18) = *(int *)(lVar16 + 0xe18) + 1;
        }
        *(undefined4 *)(puVar12 + 10) = 0xffffffff;
        *(undefined4 *)((long)puVar12 + 0x54) = 0xffffffff;
        puVar12[1] = 0;
        *puVar12 = *(undefined8 *)(this + 0x18);
        if (*(long *)(this + 0x18) != 0) {
          *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar12;
        }
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
        *(undefined8 **)(this + 0x18) = puVar12;
        *plVar13 = (long)puVar12;
        puVar19 = (undefined8 *)((long)iVar10 * 0x10 + *(long *)(param_1 + 0x10));
        uVar8 = puVar19[1];
        puVar12[2] = *puVar19;
        puVar12[3] = uVar8;
        lVar16 = *plVar13;
        *(undefined4 *)(lVar16 + 0x40) = 0;
        *(undefined4 *)(lVar16 + 0x44) = 0;
        *(undefined4 *)(lVar16 + 0x48) = 0;
        *(undefined4 *)(lVar16 + 0x4c) = 0;
        if (iVar9 == 0) {
          lVar16 = *plVar13;
          fVar3 = *(float *)(lVar16 + 0x10);
          fVar4 = *(float *)(lVar16 + 0x14);
          fVar5 = *(float *)(lVar16 + 0x18);
          fVar26 = *(float *)(param_2 + 4);
          fVar28 = *(float *)(param_2 + 8);
          fVar27 = *(float *)(param_2 + 0xc);
          fVar29 = *(float *)(param_2 + 0x14);
          fVar30 = *(float *)(param_2 + 0x18);
          fVar31 = *(float *)(param_2 + 0x1c);
          fVar32 = *(float *)(param_2 + 0x24);
          fVar33 = *(float *)(param_2 + 0x28);
          fVar34 = *(float *)(param_2 + 0x2c);
          fVar36 = *(float *)(param_2 + 0x34);
          fVar6 = *(float *)(param_2 + 0x38);
          fVar7 = *(float *)(param_2 + 0x3c);
          *(float *)(lVar16 + 0x20) =
               fVar3 * *(float *)param_2 + *(float *)(param_2 + 0x30) +
               fVar4 * *(float *)(param_2 + 0x10) + fVar5 * *(float *)(param_2 + 0x20);
          *(float *)(lVar16 + 0x24) = fVar3 * fVar26 + fVar36 + fVar4 * fVar29 + fVar5 * fVar32;
          *(float *)(lVar16 + 0x28) = fVar3 * fVar28 + fVar6 + fVar4 * fVar30 + fVar5 * fVar33;
          *(float *)(lVar16 + 0x2c) = fVar3 * fVar27 + fVar7 + fVar4 * fVar31 + fVar5 * fVar34;
        }
        else {
          lVar16 = *plVar13;
          *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(lVar16 + 0x10);
          *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(lVar16 + 0x18);
        }
        lVar16 = *plVar13;
        *(undefined4 *)(lVar16 + 0x20) = *(undefined4 *)(lVar16 + 0x20);
        *(undefined4 *)(lVar16 + 0x24) = *(undefined4 *)(lVar16 + 0x24);
        *(undefined4 *)(lVar16 + 0x28) = *(undefined4 *)(lVar16 + 0x28);
        *(undefined4 *)(lVar16 + 0x2c) = *(undefined4 *)(lVar16 + 0x1c);
        lVar16 = *plVar13;
      }
      plVar13 = (long *)(local_98 + (long)iVar21 * 8);
      lVar15 = *plVar13;
      if (lVar15 == 0) {
        lVar15 = *(long *)(this + 0x10);
        if ((lVar15 == 0) ||
           (puVar12 = *(undefined8 **)(lVar15 + 0xe00), puVar12 == (undefined8 *)0x0)) {
          lVar15 = hkGeometryProcessing::
                   PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                             (this_00);
          if (lVar15 != 0) {
            puVar12 = *(undefined8 **)(lVar15 + 0xe00);
            goto LAB_013df839;
          }
          puVar12 = (undefined8 *)0x0;
        }
        else {
LAB_013df839:
          *(undefined8 *)(lVar15 + 0xe00) = *puVar12;
          puVar12[0xc] = lVar15;
          *(int *)(lVar15 + 0xe18) = *(int *)(lVar15 + 0xe18) + 1;
        }
        *(undefined4 *)(puVar12 + 10) = 0xffffffff;
        *(undefined4 *)((long)puVar12 + 0x54) = 0xffffffff;
        puVar12[1] = 0;
        *puVar12 = *(undefined8 *)(this + 0x18);
        if (*(long *)(this + 0x18) != 0) {
          *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar12;
        }
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
        *(undefined8 **)(this + 0x18) = puVar12;
        *plVar13 = (long)puVar12;
        puVar19 = (undefined8 *)((long)iVar21 * 0x10 + *(long *)(param_1 + 0x10));
        uVar8 = puVar19[1];
        puVar12[2] = *puVar19;
        puVar12[3] = uVar8;
        lVar15 = *plVar13;
        *(undefined4 *)(lVar15 + 0x40) = 0;
        *(undefined4 *)(lVar15 + 0x44) = 0;
        *(undefined4 *)(lVar15 + 0x48) = 0;
        *(undefined4 *)(lVar15 + 0x4c) = 0;
        if (iVar9 == 0) {
          lVar15 = *plVar13;
          fVar3 = *(float *)(lVar15 + 0x10);
          fVar4 = *(float *)(lVar15 + 0x14);
          fVar5 = *(float *)(lVar15 + 0x18);
          fVar26 = *(float *)(param_2 + 4);
          fVar28 = *(float *)(param_2 + 8);
          fVar27 = *(float *)(param_2 + 0xc);
          fVar29 = *(float *)(param_2 + 0x14);
          fVar30 = *(float *)(param_2 + 0x18);
          fVar31 = *(float *)(param_2 + 0x1c);
          fVar32 = *(float *)(param_2 + 0x24);
          fVar33 = *(float *)(param_2 + 0x28);
          fVar34 = *(float *)(param_2 + 0x2c);
          fVar36 = *(float *)(param_2 + 0x34);
          fVar6 = *(float *)(param_2 + 0x38);
          fVar7 = *(float *)(param_2 + 0x3c);
          *(float *)(lVar15 + 0x20) =
               fVar3 * *(float *)param_2 + *(float *)(param_2 + 0x30) +
               fVar4 * *(float *)(param_2 + 0x10) + fVar5 * *(float *)(param_2 + 0x20);
          *(float *)(lVar15 + 0x24) = fVar3 * fVar26 + fVar36 + fVar4 * fVar29 + fVar5 * fVar32;
          *(float *)(lVar15 + 0x28) = fVar3 * fVar28 + fVar6 + fVar4 * fVar30 + fVar5 * fVar33;
          *(float *)(lVar15 + 0x2c) = fVar3 * fVar27 + fVar7 + fVar4 * fVar31 + fVar5 * fVar34;
        }
        else {
          lVar15 = *plVar13;
          *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
          *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(lVar15 + 0x18);
        }
        lVar15 = *plVar13;
        *(undefined4 *)(lVar15 + 0x20) = *(undefined4 *)(lVar15 + 0x20);
        *(undefined4 *)(lVar15 + 0x24) = *(undefined4 *)(lVar15 + 0x24);
        *(undefined4 *)(lVar15 + 0x28) = *(undefined4 *)(lVar15 + 0x28);
        *(undefined4 *)(lVar15 + 0x2c) = *(undefined4 *)(lVar15 + 0x1c);
        lVar15 = *plVar13;
      }
      plVar13 = (long *)(local_98 + (long)iVar11 * 8);
      lVar17 = *plVar13;
      lVar22 = local_98;
      if (lVar17 == 0) {
        lVar17 = *(long *)(this + 0x10);
        if ((lVar17 == 0) ||
           (puVar12 = *(undefined8 **)(lVar17 + 0xe00), puVar12 == (undefined8 *)0x0)) {
          lVar17 = hkGeometryProcessing::
                   PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                             (this_00);
          if (lVar17 != 0) {
            puVar12 = *(undefined8 **)(lVar17 + 0xe00);
            goto LAB_013df749;
          }
          puVar12 = (undefined8 *)0x0;
        }
        else {
LAB_013df749:
          *(undefined8 *)(lVar17 + 0xe00) = *puVar12;
          puVar12[0xc] = lVar17;
          *(int *)(lVar17 + 0xe18) = *(int *)(lVar17 + 0xe18) + 1;
        }
        *(undefined4 *)(puVar12 + 10) = 0xffffffff;
        *(undefined4 *)((long)puVar12 + 0x54) = 0xffffffff;
        puVar12[1] = 0;
        *puVar12 = *(undefined8 *)(this + 0x18);
        if (*(long *)(this + 0x18) != 0) {
          *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar12;
        }
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
        *(undefined8 **)(this + 0x18) = puVar12;
        *plVar13 = (long)puVar12;
        puVar19 = (undefined8 *)((long)iVar11 * 0x10 + *(long *)(param_1 + 0x10));
        uVar8 = puVar19[1];
        puVar12[2] = *puVar19;
        puVar12[3] = uVar8;
        lVar17 = *plVar13;
        *(undefined4 *)(lVar17 + 0x40) = 0;
        *(undefined4 *)(lVar17 + 0x44) = 0;
        *(undefined4 *)(lVar17 + 0x48) = 0;
        *(undefined4 *)(lVar17 + 0x4c) = 0;
        if (iVar9 == 0) {
          lVar17 = *plVar13;
          fVar3 = *(float *)(lVar17 + 0x10);
          fVar4 = *(float *)(lVar17 + 0x14);
          fVar5 = *(float *)(lVar17 + 0x18);
          fVar26 = *(float *)(param_2 + 4);
          fVar28 = *(float *)(param_2 + 8);
          fVar27 = *(float *)(param_2 + 0xc);
          fVar29 = *(float *)(param_2 + 0x14);
          fVar30 = *(float *)(param_2 + 0x18);
          fVar31 = *(float *)(param_2 + 0x1c);
          fVar32 = *(float *)(param_2 + 0x24);
          fVar33 = *(float *)(param_2 + 0x28);
          fVar34 = *(float *)(param_2 + 0x2c);
          fVar36 = *(float *)(param_2 + 0x34);
          fVar6 = *(float *)(param_2 + 0x38);
          fVar7 = *(float *)(param_2 + 0x3c);
          *(float *)(lVar17 + 0x20) =
               fVar3 * *(float *)param_2 + *(float *)(param_2 + 0x30) +
               fVar4 * *(float *)(param_2 + 0x10) + fVar5 * *(float *)(param_2 + 0x20);
          *(float *)(lVar17 + 0x24) = fVar3 * fVar26 + fVar36 + fVar4 * fVar29 + fVar5 * fVar32;
          *(float *)(lVar17 + 0x28) = fVar3 * fVar28 + fVar6 + fVar4 * fVar30 + fVar5 * fVar33;
          *(float *)(lVar17 + 0x2c) = fVar3 * fVar27 + fVar7 + fVar4 * fVar31 + fVar5 * fVar34;
        }
        else {
          lVar17 = *plVar13;
          *(undefined8 *)(lVar17 + 0x20) = *(undefined8 *)(lVar17 + 0x10);
          *(undefined8 *)(lVar17 + 0x28) = *(undefined8 *)(lVar17 + 0x18);
        }
        lVar22 = *plVar13;
        *(undefined4 *)(lVar22 + 0x20) = *(undefined4 *)(lVar22 + 0x20);
        *(undefined4 *)(lVar22 + 0x24) = *(undefined4 *)(lVar22 + 0x24);
        *(undefined4 *)(lVar22 + 0x28) = *(undefined4 *)(lVar22 + 0x28);
        *(undefined4 *)(lVar22 + 0x2c) = *(undefined4 *)(lVar22 + 0x1c);
        lVar17 = *plVar13;
      }
      fVar3 = *(float *)(lVar16 + 0x20);
      fVar4 = *(float *)(lVar16 + 0x24);
      fVar5 = *(float *)(lVar16 + 0x28);
      fVar27 = *(float *)(lVar17 + 0x20) - fVar3;
      fVar28 = *(float *)(lVar17 + 0x24) - fVar4;
      fVar29 = *(float *)(lVar17 + 0x28) - fVar5;
      fVar30 = *(float *)(lVar15 + 0x20) - fVar3;
      fVar31 = *(float *)(lVar15 + 0x24) - fVar4;
      fVar32 = *(float *)(lVar15 + 0x28) - fVar5;
      fVar26 = fVar28 * fVar30 - fVar31 * fVar27;
      fVar28 = fVar29 * fVar31 - fVar32 * fVar28;
      fVar27 = fVar27 * fVar32 - fVar30 * fVar29;
      fVar29 = fVar28 * fVar28;
      fVar31 = fVar27 * fVar27;
      fVar33 = fVar26 * fVar26;
      fVar30 = fVar33 + fVar31 + fVar29;
      fVar32 = fVar33 + fVar31 + fVar29;
      fVar34 = fVar33 + fVar31 + fVar29;
      fVar33 = fVar33 + fVar31 + fVar29;
      auVar35._4_4_ = fVar32;
      auVar35._0_4_ = fVar30;
      auVar35._8_4_ = fVar34;
      auVar35._12_4_ = fVar33;
      auVar35 = rsqrtps(in_XMM5,auVar35);
      fVar29 = auVar35._0_4_;
      fVar31 = auVar35._4_4_;
      fVar36 = auVar35._8_4_;
      uVar23 = -(uint)(0.0 - fVar30 < 0.0);
      uVar24 = -(uint)(0.0 - fVar32 < 0.0);
      uVar25 = -(uint)(0.0 - fVar34 < 0.0);
      auVar2._4_4_ = uVar24;
      auVar2._0_4_ = uVar23;
      auVar2._8_4_ = uVar25;
      auVar2._12_4_ = -(uint)(0.0 - fVar33 < 0.0);
      iVar10 = movmskps((int)lVar22,auVar2);
      in_XMM5._0_4_ = (float)0x40400000 - fVar30 * fVar29 * fVar29;
      in_XMM5._4_4_ = (float)0x40400000 - fVar32 * fVar31 * fVar31;
      in_XMM5._8_4_ = (float)0x40400000 - fVar34 * fVar36 * fVar36;
      in_XMM5._12_4_ = (float)0x40400000 - fVar33 * auVar35._12_4_ * auVar35._12_4_;
      fVar28 = (float)((uint)((float)(~-(uint)(fVar30 <= 0.0) &
                                     (uint)(fVar29 * (float)0x3f000000 * in_XMM5._0_4_)) * fVar28) &
                       uVar23 | ~uVar23 & (uint)fVar28);
      fVar27 = (float)((uint)((float)(~-(uint)(fVar32 <= 0.0) &
                                     (uint)(fVar31 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar27) &
                       uVar24 | ~uVar24 & (uint)fVar27);
      fVar26 = (float)((uint)((float)(~-(uint)(fVar34 <= 0.0) &
                                     (uint)(fVar36 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar26) &
                       uVar25 | ~uVar25 & (uint)fVar26);
      if (iVar10 != 0) {
        puVar12 = (undefined8 *)
                  hkGeometryProcessing::
                  PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocate
                            ((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                             (this + 0x28));
        if (puVar12 != (undefined8 *)0x0) {
          puVar12[1] = 0;
          *puVar12 = *(undefined8 *)(this + 0x30);
          if (*(long *)(this + 0x30) != 0) {
            *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar12;
          }
          *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
          *(undefined8 **)(this + 0x30) = puVar12;
        }
        iVar10 = piVar20[1];
        iVar21 = *piVar20;
        puVar12[5] = 0;
        puVar12[6] = 0;
        puVar12[7] = 0;
        *(uint *)(puVar12 + 10) = (uint)(iVar21 < iVar10);
        uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xc + local_d8 * 0x10);
        puVar12[2] = lVar16;
        lVar22 = 2;
        puVar12[3] = lVar15;
        puVar12[0xc] = 0;
        puVar12[8] = CONCAT44(fVar27,fVar28);
        puVar12[9] = CONCAT44(0.0 - (fVar5 * fVar26 + fVar4 * fVar27 + fVar3 * fVar28),fVar26);
        *(undefined4 *)(puVar12 + 0xb) = uVar1;
        puVar12[4] = lVar17;
        lVar16 = 0;
        do {
          lStack_60 = puVar12[lVar16 + 2];
          local_58 = 0;
          iVar10 = (int)lVar17;
          local_50 = 0;
          local_48 = 0;
          iVar21 = (int)lStack_60;
          if (iVar21 < iVar10) {
            iVar11 = iVar21;
            iVar18 = iVar10;
          }
          else {
            iVar11 = iVar10;
            iVar18 = iVar21;
          }
          puVar19 = (undefined8 *)
                    ((long)(int)((uint)((iVar18 * 0x5b23451 ^ iVar11 * 0x2b743e5) % 0x54e9d7) %
                                local_80) * 0x10 + local_88);
          iVar11 = *(int *)(puVar19 + 1);
          local_68 = lVar17;
          if (0 < iVar11) {
            plVar13 = (long *)*puVar19;
            iVar18 = 0;
LAB_013df510:
            do {
              if ((*plVar13 == lVar17) && (lStack_60 == plVar13[1])) {
LAB_013df524:
                if (plVar13 != (long *)0x0) {
                  iVar10 = (int)plVar13[4] + 1;
                  *(int *)(plVar13 + 4) = iVar10;
                  goto joined_r0x013df60e;
                }
                break;
              }
              if (plVar13[1] == lVar17) {
                if (lStack_60 == *plVar13) goto LAB_013df524;
                iVar18 = iVar18 + 1;
                plVar13 = plVar13 + 5;
                if (iVar18 == iVar11) break;
                goto LAB_013df510;
              }
              iVar18 = iVar18 + 1;
              plVar13 = plVar13 + 5;
            } while (iVar18 != iVar11);
          }
          iVar11 = iVar21;
          if (iVar10 <= iVar21) {
            iVar11 = iVar10;
            iVar10 = iVar21;
          }
          plVar13 = (long *)hkGeometryProcessing::
                            HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator>::insert
                                      ((HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator> *)
                                       &local_88,
                                       (iVar10 * 0x5b23451 ^ iVar11 * 0x2b743e5) % 0x54e9d7,
                                       (SingleEdge *)&local_68);
          iVar10 = (int)plVar13[4] + 1;
          *(int *)(plVar13 + 4) = iVar10;
joined_r0x013df60e:
          if (iVar10 == 1) {
            plVar13[2] = (long)puVar12;
            *(int *)(plVar13 + 3) = (int)lVar22;
          }
          else if (iVar10 == 2) {
            if ((local_68 == plVar13[1]) && (lStack_60 == *plVar13)) {
              puVar12[lVar22 + 5] = (ulong)*(uint *)(plVar13 + 3) + plVar13[2];
              if (plVar13[2] != 0) {
                *(long *)(plVar13[2] + 0x28 + (long)(int)plVar13[3] * 8) = lVar22 + (long)puVar12;
              }
              plVar14 = (long *)hkgpTopology::
                                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                ::null();
              plVar13[2] = *plVar14;
              *(int *)(plVar13 + 3) = (int)plVar14[1];
            }
            else {
              reportInvalidEdgeWinding((hkVector4f *)this,(hkVector4f *)(local_68 + 0x20));
            }
          }
          else {
            reportDuplicatedEdge((hkVector4f *)this,(hkVector4f *)(local_68 + 0x20));
          }
          if (lVar16 + 1 == 3) break;
          lVar17 = puVar12[lVar16 + 2];
          lVar22 = (long)(int)lVar16;
          lVar16 = lVar16 + 1;
        } while( true );
      }
      iVar10 = (int)local_d8 + 1;
      local_d8 = local_d8 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x28));
  }
  invalidateConvexHull(this);
  hkArrayBase<hkArray<hkgpMesh::SingleEdge,hkContainerHeapAllocator>>::_clearAndDeallocate
            ((hkArrayBase<hkArray<hkgpMesh::SingleEdge,hkContainerHeapAllocator>> *)&local_88,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
  }
  return;
}

