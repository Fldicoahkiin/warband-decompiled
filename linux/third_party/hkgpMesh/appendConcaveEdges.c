// hkgpMesh::appendConcaveEdges(float, float, hkgpMesh const*)  Linux 0x13de3e0

/* hkgpMesh::appendConcaveEdges(float, float, hkgpMesh const*) */

void __thiscall
hkgpMesh::appendConcaveEdges(hkgpMesh *this,float param_1,float param_2,hkgpMesh *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  Triangle *pTVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  hkgpMesh *phVar12;
  char cVar13;
  int iVar14;
  undefined8 *puVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar27;
  undefined1 auVar25 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 local_a8 [16];
  long local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  uint local_4c;
  hkgpMesh *local_48;
  undefined4 local_40;
  
  local_60 = 0;
  local_68 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (0 < *(int *)(param_3 + 0x38) * 3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,
               *(int *)(param_3 + 0x38) * 3,0x10);
  }
  phVar12 = *(hkgpMesh **)(param_3 + 0x30);
joined_r0x013de45a:
  if (phVar12 != (hkgpMesh *)0x0) {
    do {
      lVar11 = *(long *)(phVar12 + 0x18);
      lVar7 = *(long *)(phVar12 + 0x10);
      fVar22 = *(float *)(lVar11 + 0x20);
      if (*(float *)(lVar7 + 0x20) < fVar22) {
LAB_013de55a:
        if ((*(ulong *)(phVar12 + 0x28) & 0xfffffffffffffffc) == 0) goto LAB_013de468;
        local_40 = 0;
        local_48 = phVar12;
        fVar22 = (float)tetrahedronVolume6(phVar12);
        if (0.0 < fVar22) {
          if (local_60 == (local_5c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
          }
          puVar6 = (undefined8 *)((long)(int)local_60 * 0x10 + local_68);
          *puVar6 = phVar12;
          *(undefined4 *)(puVar6 + 1) = 0;
          local_60 = local_60 + 1;
        }
        lVar11 = *(long *)(phVar12 + 0x18);
        lVar7 = *(long *)(phVar12 + 0x20);
        fVar22 = *(float *)(lVar11 + 0x20);
        fVar21 = *(float *)(lVar7 + 0x20);
        if (fVar21 <= fVar22) goto LAB_013de47a;
LAB_013de5b8:
        if ((*(ulong *)(phVar12 + 0x30) & 0xfffffffffffffffc) == 0) goto LAB_013de4b3;
        local_40 = 1;
        local_48 = phVar12;
        fVar22 = (float)tetrahedronVolume6(phVar12);
        if (0.0 < fVar22) {
          if (local_60 == (local_5c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
          }
          puVar6 = (undefined8 *)((long)(int)local_60 * 0x10 + local_68);
          *puVar6 = phVar12;
          *(undefined4 *)(puVar6 + 1) = 1;
          local_60 = local_60 + 1;
        }
        lVar7 = *(long *)(phVar12 + 0x20);
        lVar11 = *(long *)(phVar12 + 0x10);
        fVar21 = *(float *)(lVar7 + 0x20);
        fVar22 = *(float *)(lVar11 + 0x20);
        if (fVar22 <= fVar21) goto LAB_013de4c5;
LAB_013de618:
        if ((*(ulong *)(phVar12 + 0x38) & 0xfffffffffffffffc) != 0) {
          local_40 = 2;
          local_48 = phVar12;
          fVar22 = (float)tetrahedronVolume6(phVar12);
          if (0.0 < fVar22) goto code_r0x013de658;
        }
      }
      else {
        if (*(float *)(lVar7 + 0x20) <= fVar22) {
          if (*(float *)(lVar7 + 0x24) < *(float *)(lVar11 + 0x24)) goto LAB_013de55a;
          if (*(float *)(lVar7 + 0x24) <= *(float *)(lVar11 + 0x24)) {
            if ((*(float *)(lVar7 + 0x28) < *(float *)(lVar11 + 0x28)) ||
               (*(float *)(lVar7 + 0x28) <= *(float *)(lVar11 + 0x28))) goto LAB_013de55a;
          }
        }
LAB_013de468:
        lVar7 = *(long *)(phVar12 + 0x20);
        fVar21 = *(float *)(lVar7 + 0x20);
        if (fVar22 < fVar21) goto LAB_013de5b8;
LAB_013de47a:
        if (fVar22 <= fVar21) {
          if (*(float *)(lVar11 + 0x24) < *(float *)(lVar7 + 0x24)) goto LAB_013de5b8;
          if (*(float *)(lVar11 + 0x24) <= *(float *)(lVar7 + 0x24)) {
            if ((*(float *)(lVar11 + 0x28) < *(float *)(lVar7 + 0x28)) ||
               (*(float *)(lVar11 + 0x28) <= *(float *)(lVar7 + 0x28))) goto LAB_013de5b8;
          }
        }
LAB_013de4b3:
        lVar11 = *(long *)(phVar12 + 0x10);
        fVar22 = *(float *)(lVar11 + 0x20);
        if (fVar21 < fVar22) goto LAB_013de618;
LAB_013de4c5:
        if (fVar21 <= fVar22) {
          if (*(float *)(lVar7 + 0x24) < *(float *)(lVar11 + 0x24)) goto LAB_013de618;
          if (*(float *)(lVar7 + 0x24) <= *(float *)(lVar11 + 0x24)) {
            if ((*(float *)(lVar7 + 0x28) < *(float *)(lVar11 + 0x28)) ||
               (*(float *)(lVar7 + 0x28) <= *(float *)(lVar11 + 0x28))) goto LAB_013de618;
          }
        }
      }
      phVar12 = *(hkgpMesh **)phVar12;
      if (phVar12 == (hkgpMesh *)0x0) break;
    } while( true );
  }
  uVar17 = local_60;
  if ((int)(local_4c & 0x3fffffff) < (int)local_60) {
    uVar18 = (local_4c & 0x3fffffff) * 2;
    uVar19 = local_60;
    if ((int)local_60 <= (int)uVar18) {
      uVar19 = uVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar19,0x10);
  }
  auVar25 = hkMath::hkSse_floatOne;
  local_50 = uVar17;
  if ((int)local_60 < 1) goto LAB_013dea96;
  auVar36 = ZEXT816(0);
  iVar14 = 0;
  fVar22 = hkMath::hkSse_floatOne._0_4_;
  fVar21 = hkMath::hkSse_floatOne._4_4_;
  fVar2 = hkMath::hkSse_floatOne._8_4_;
  fVar3 = hkMath::hkSse_floatOne._12_4_;
  lVar7 = 0;
  local_a8 = auVar36;
  do {
    iVar14 = iVar14 + 1;
    lVar11 = *(long *)(local_68 + lVar7);
    uVar10 = *(ulong *)(lVar11 + 0x28 + (long)(int)((long *)(local_68 + lVar7))[1] * 8) &
             0xfffffffffffffffc;
    fVar37 = *(float *)(lVar11 + 0x40) * *(float *)(uVar10 + 0x40);
    fVar39 = *(float *)(lVar11 + 0x44) * *(float *)(uVar10 + 0x44);
    fVar41 = *(float *)(lVar11 + 0x48) * *(float *)(uVar10 + 0x48);
    fVar38 = fVar41 + fVar39 + fVar37;
    fVar40 = fVar41 + fVar39 + fVar37;
    fVar42 = fVar41 + fVar39 + fVar37;
    fVar41 = fVar41 + fVar39 + fVar37;
    auVar23._0_8_ = CONCAT44(fVar40,fVar38) & 0x7fffffff7fffffff;
    auVar23._8_4_ = ABS(fVar42);
    auVar23._12_4_ = ABS(fVar41);
    auVar24 = minps(auVar23,auVar25);
    fVar37 = auVar24._0_4_;
    fVar39 = auVar24._4_4_;
    fVar26 = auVar24._8_4_;
    fVar27 = auVar24._12_4_;
    uVar17 = -(uint)((float)0x3f000000 < fVar37);
    uVar18 = -(uint)((float)0x3f000000 < fVar39);
    uVar19 = -(uint)((float)0x3f000000 < fVar26);
    uVar20 = -(uint)((float)0x3f000000 < fVar27);
    fVar28 = (fVar22 - fVar37) * (float)0x3f000000;
    fVar30 = (fVar21 - fVar39) * (float)0x3f000000;
    fVar32 = (fVar2 - fVar26) * (float)0x3f000000;
    fVar34 = (fVar3 - fVar27) * (float)0x3f000000;
    auVar24._4_4_ = fVar30;
    auVar24._0_4_ = fVar28;
    auVar24._8_4_ = fVar32;
    auVar24._12_4_ = fVar34;
    auVar36 = sqrtps(auVar36,auVar24);
    fVar29 = (float)(~uVar17 & (uint)fVar37 | auVar36._0_4_ & uVar17);
    fVar31 = (float)(~uVar18 & (uint)fVar39 | auVar36._4_4_ & uVar18);
    fVar33 = (float)(~uVar19 & (uint)fVar26 | auVar36._8_4_ & uVar19);
    fVar35 = (float)(~uVar20 & (uint)fVar27 | auVar36._12_4_ & uVar20);
    fVar28 = (float)(~uVar17 & (uint)(fVar37 * fVar37) | (uint)fVar28 & uVar17);
    fVar30 = (float)(~uVar18 & (uint)(fVar39 * fVar39) | (uint)fVar30 & uVar18);
    fVar32 = (float)(~uVar19 & (uint)(fVar26 * fVar26) | (uint)fVar32 & uVar19);
    fVar34 = (float)(~uVar20 & (uint)(fVar27 * fVar27) | (uint)fVar34 & uVar20);
    fVar29 = ((((fVar28 * 0.0421632 + 0.024181312) * fVar28 + 0.045470025) * fVar28 + 0.074953005) *
              fVar28 + 0.16666752) * fVar28 * fVar29 + fVar29;
    fVar31 = ((((fVar30 * 0.0421632 + 0.024181312) * fVar30 + 0.045470025) * fVar30 + 0.074953005) *
              fVar30 + 0.16666752) * fVar30 * fVar31 + fVar31;
    fVar33 = ((((fVar32 * 0.0421632 + 0.024181312) * fVar32 + 0.045470025) * fVar32 + 0.074953005) *
              fVar32 + 0.16666752) * fVar32 * fVar33 + fVar33;
    fVar35 = ((((fVar34 * 0.0421632 + 0.024181312) * fVar34 + 0.045470025) * fVar34 + 0.074953005) *
              fVar34 + 0.16666752) * fVar34 * fVar35 + fVar35;
    auVar36._0_4_ = (float)0x3fc90fdb - (fVar29 + fVar29);
    auVar36._4_4_ = (float)0x3fc90fdb - (fVar31 + fVar31);
    auVar36._8_4_ = (float)0x3fc90fdb - (fVar33 + fVar33);
    auVar36._12_4_ = (float)0x3fc90fdb - (fVar35 + fVar35);
    pfVar1 = (float *)(local_58 + lVar7);
    *pfVar1 = (float)0x3fc90fdb -
              (float)((~-(uint)(fVar37 < 0.0001) &
                       (~uVar17 & (uint)fVar29 | (uint)auVar36._0_4_ & uVar17) |
                      (uint)fVar37 & -(uint)(fVar37 < 0.0001)) ^ (uint)fVar38 & 0x80000000);
    pfVar1[1] = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar39 < 0.0001) &
                         (~uVar18 & (uint)fVar31 | (uint)auVar36._4_4_ & uVar18) |
                        (uint)fVar39 & -(uint)(fVar39 < 0.0001)) ^ (uint)fVar40 & 0x80000000);
    pfVar1[2] = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar26 < 0.0001) &
                         (~uVar19 & (uint)fVar33 | (uint)auVar36._8_4_ & uVar19) |
                        (uint)fVar26 & -(uint)(fVar26 < 0.0001)) ^ (uint)fVar42 & 0x80000000);
    pfVar1[3] = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar27 < 0.0001) &
                         (~uVar20 & (uint)fVar35 | (uint)auVar36._12_4_ & uVar20) |
                        (uint)fVar27 & -(uint)(fVar27 < 0.0001)) ^ (uint)fVar41 & 0x80000000);
    local_a8 = maxps(local_a8,*(undefined1 (*) [16])(local_58 + lVar7));
    lVar7 = lVar7 + 0x10;
  } while (iVar14 < (int)local_60);
  if ((int)local_60 < 1) goto LAB_013dea96;
  lVar7 = 0;
  iVar14 = 0;
  do {
    auVar25 = divps(*(undefined1 (*) [16])(local_58 + lVar7),local_a8);
    if (auVar25._0_4_ <= param_1) {
LAB_013de870:
      if ((int)local_60 <= iVar14 + 1) {
LAB_013dea96:
        local_50 = 0;
        if (-1 < (int)local_4c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
        }
        local_4c = 0x80000000;
        local_58 = 0;
        local_60 = 0;
        if (-1 < (int)local_5c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
        }
        return;
      }
    }
    else {
      lVar4 = ((long *)(local_68 + lVar7))[1];
      lVar11 = *(long *)(local_68 + lVar7);
      lVar9 = *(long *)(lVar11 + 0x10 + (long)(int)lVar4 * 8);
      lVar11 = *(long *)(lVar11 + 0x10 + (ulong)(9 >> ((char)lVar4 * '\x02' & 0x1fU) & 3) * 8);
      fVar22 = *(float *)(lVar9 + 0x30);
      fVar21 = *(float *)(lVar9 + 0x34);
      fVar2 = *(float *)(lVar9 + 0x38);
      fVar3 = *(float *)(lVar9 + 0x3c);
      fVar37 = *(float *)(lVar9 + 0x20);
      fVar39 = *(float *)(lVar9 + 0x24);
      fVar26 = *(float *)(lVar9 + 0x28);
      fVar27 = *(float *)(lVar9 + 0x2c);
      lVar9 = *(long *)(this + 0x10);
      fVar29 = *(float *)(lVar11 + 0x30);
      fVar31 = *(float *)(lVar11 + 0x34);
      fVar33 = *(float *)(lVar11 + 0x38);
      fVar35 = *(float *)(lVar11 + 0x3c);
      fVar28 = *(float *)(lVar11 + 0x20);
      fVar30 = *(float *)(lVar11 + 0x24);
      fVar32 = *(float *)(lVar11 + 0x28);
      fVar34 = *(float *)(lVar11 + 0x2c);
      if ((lVar9 == 0) || (puVar6 = *(undefined8 **)(lVar9 + 0xe00), puVar6 == (undefined8 *)0x0)) {
        lVar9 = hkGeometryProcessing::
                PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                          ((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)
                           (this + 0x10));
        if (lVar9 != 0) {
          puVar6 = *(undefined8 **)(lVar9 + 0xe00);
          goto LAB_013de8ff;
        }
        puVar6 = (undefined8 *)0x0;
      }
      else {
LAB_013de8ff:
        *(undefined8 *)(lVar9 + 0xe00) = *puVar6;
        puVar6[0xc] = lVar9;
        *(int *)(lVar9 + 0xe18) = *(int *)(lVar9 + 0xe18) + 1;
      }
      *(undefined4 *)(puVar6 + 10) = 0xffffffff;
      *(undefined4 *)((long)puVar6 + 0x54) = 0xffffffff;
      puVar6[1] = 0;
      *puVar6 = *(undefined8 *)(this + 0x18);
      if (*(long *)(this + 0x18) != 0) {
        *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar6;
      }
      lVar11 = *(long *)(this + 0x10);
      *(undefined8 **)(this + 0x18) = puVar6;
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      if ((lVar11 == 0) ||
         (puVar15 = *(undefined8 **)(lVar11 + 0xe00), puVar15 == (undefined8 *)0x0)) {
        lVar11 = hkGeometryProcessing::
                 PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool
                           ((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)
                            (this + 0x10));
        if (lVar11 != 0) {
          puVar15 = *(undefined8 **)(lVar11 + 0xe00);
          goto LAB_013de965;
        }
        puVar15 = (undefined8 *)0x0;
      }
      else {
LAB_013de965:
        *(undefined8 *)(lVar11 + 0xe00) = *puVar15;
        puVar15[0xc] = lVar11;
        *(int *)(lVar11 + 0xe18) = *(int *)(lVar11 + 0xe18) + 1;
      }
      *(undefined4 *)(puVar15 + 10) = 0xffffffff;
      *(undefined4 *)((long)puVar15 + 0x54) = 0xffffffff;
      puVar15[1] = 0;
      *puVar15 = *(undefined8 *)(this + 0x18);
      if (*(long *)(this + 0x18) != 0) {
        *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar15;
      }
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      *(undefined8 **)(this + 0x18) = puVar15;
      *(float *)(puVar6 + 4) = fVar37 + param_2 * fVar22;
      *(float *)((long)puVar6 + 0x24) = fVar39 + param_2 * fVar21;
      *(float *)(puVar6 + 5) = fVar26 + param_2 * fVar2;
      *(float *)((long)puVar6 + 0x2c) = fVar27 + param_2 * fVar3;
      *(float *)(puVar15 + 4) = fVar28 + param_2 * fVar29;
      *(float *)((long)puVar15 + 0x24) = fVar30 + param_2 * fVar31;
      *(float *)(puVar15 + 5) = fVar32 + param_2 * fVar33;
      *(float *)((long)puVar15 + 0x2c) = fVar34 + param_2 * fVar35;
      pTVar8 = (Triangle *)
               hkGeometryProcessing::
               PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocate
                         ((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                          (this + 0x28));
      if (pTVar8 != (Triangle *)0x0) {
        *(undefined8 *)(pTVar8 + 8) = 0;
        *(undefined8 *)pTVar8 = *(undefined8 *)(this + 0x30);
        if (*(long *)(this + 0x30) != 0) {
          *(Triangle **)(*(long *)(this + 0x30) + 8) = pTVar8;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
        *(Triangle **)(this + 0x30) = pTVar8;
      }
      *(undefined8 **)(pTVar8 + 0x10) = puVar6;
      *(undefined8 **)(pTVar8 + 0x20) = puVar6;
      *(undefined8 **)(pTVar8 + 0x18) = puVar15;
      updatePlane(this,pTVar8);
      if ((hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e == '\0') &&
         (iVar5 = __cxa_guard_acquire(&hkgpTopology::
                                       Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                       ::null()::e), iVar5 != 0)) {
        FUN_013d84e0();
      }
      uVar17 = (uint)DAT_0488f688;
      lVar9 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e;
      cVar13 = hkgpTopology::
               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
               ::null()::e;
      lVar11 = (ulong)(uint)DAT_0488f688 +
               hkgpTopology::
               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
               ::null()::e;
      bVar16 = hkgpTopology::
               Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
               ::null()::e != 0;
      *(long *)(pTVar8 + 0x28) = lVar11;
      if (bVar16) {
        *(Triangle **)(lVar9 + 0x28 + (long)(int)uVar17 * 8) = pTVar8;
      }
      if (cVar13 == '\0') {
        iVar5 = __cxa_guard_acquire(&hkgpTopology::
                                     Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                     ::null()::e);
        if (iVar5 != 0) {
          FUN_013d84e0();
        }
        lVar11 = hkgpTopology::
                 Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                 ::null()::e + (ulong)(uint)DAT_0488f688;
        lVar9 = hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::null()::e;
        cVar13 = hkgpTopology::
                 Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                 ::null()::e;
        uVar17 = (uint)DAT_0488f688;
      }
      *(long *)(pTVar8 + 0x30) = lVar11;
      if (lVar9 != 0) {
        *(Triangle **)(lVar9 + 0x28 + (long)(int)uVar17 * 8) = pTVar8 + 1;
      }
      if (cVar13 == '\0') {
        iVar5 = __cxa_guard_acquire(&hkgpTopology::
                                     Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                     ::null()::e);
        if (iVar5 != 0) {
          FUN_013d84e0();
        }
        lVar11 = hkgpTopology::
                 Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                 ::null()::e + (ulong)(uint)DAT_0488f688;
        lVar9 = hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::null()::e;
        uVar17 = (uint)DAT_0488f688;
      }
      *(long *)(pTVar8 + 0x38) = lVar11;
      if (lVar9 == 0) goto LAB_013de870;
      *(Triangle **)(lVar9 + 0x28 + (long)(int)uVar17 * 8) = pTVar8 + 2;
      if ((int)local_60 <= iVar14 + 1) goto LAB_013dea96;
    }
    iVar14 = iVar14 + 1;
    lVar7 = lVar7 + 0x10;
  } while( true );
code_r0x013de658:
  if (local_60 == (local_5c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
  }
  puVar6 = (undefined8 *)((long)(int)local_60 * 0x10 + local_68);
  *puVar6 = phVar12;
  *(undefined4 *)(puVar6 + 1) = 2;
  local_60 = local_60 + 1;
  phVar12 = *(hkgpMesh **)phVar12;
  goto joined_r0x013de45a;
}

