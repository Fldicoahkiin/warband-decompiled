// void hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>()  Linux 0x13c71a0

/* WARNING: Removing unreachable block (ram,0x013c7d2d) */
/* WARNING: Removing unreachable block (ram,0x013c7a46) */
/* WARNING: Removing unreachable block (ram,0x013c79f4) */
/* WARNING: Removing unreachable block (ram,0x013c7479) */
/* WARNING: Removing unreachable block (ram,0x013c74a6) */
/* WARNING: Removing unreachable block (ram,0x013c74d4) */
/* WARNING: Removing unreachable block (ram,0x013c7d10) */
/* void hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>() */

void __thiscall
hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl *this)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [12];
  uint uVar9;
  float *pfVar10;
  ulong *puVar11;
  long *plVar12;
  float *pfVar13;
  hkVector4f *phVar14;
  uint *puVar15;
  long *plVar16;
  long lVar17;
  byte bVar18;
  int iVar19;
  long lVar20;
  undefined4 *puVar21;
  int iVar22;
  Triangle *pTVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  float fVar27;
  undefined4 extraout_XMM0_Da;
  float fVar28;
  float fVar30;
  undefined4 extraout_XMM0_Db;
  float fVar31;
  float fVar32;
  undefined4 extraout_XMM0_Dc;
  float fVar33;
  undefined1 auVar29 [16];
  undefined4 extraout_XMM0_Dd;
  float fVar34;
  float fVar35;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar41;
  float fVar42;
  undefined1 auVar40 [16];
  undefined1 in_XMM11 [16];
  undefined1 auVar43 [16];
  long local_78;
  uint local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  int local_50;
  uint local_4c;
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  
  if (this[0x1ee] != (hkgpConvexHullImpl)0x0) {
    return;
  }
  local_78 = 0;
  iVar19 = *(int *)(this + 0x50);
  local_70 = 0;
  local_6c = -0x80000000;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0xffffffff;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (iVar19 == 0) {
  }
  else {
    if (iVar19 < 1) {
      uVar24 = 0;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar19,0x10);
      uVar24 = (ulong)(int)local_70;
    }
    plVar12 = *(long **)(this + 0x48);
    if (plVar12 != (long *)0x0) {
      while( true ) {
        local_70 = (int)uVar24 + 1;
        puVar5 = (undefined8 *)(local_78 + uVar24 * 0x10);
        *puVar5 = plVar12;
        auVar43 = *(undefined1 (*) [16])(this + 0x130);
        fVar28 = auVar43._0_4_;
        fVar27 = auVar43._4_4_;
        fVar30 = auVar43._8_4_;
        fVar32 = *(float *)(this + 0x110);
        fVar31 = *(float *)(this + 0x114);
        fVar33 = *(float *)(this + 0x118);
        pauVar1 = (undefined1 (*) [12])(plVar12[4] + 0x20);
        pauVar2 = (undefined1 (*) [12])(plVar12[3] + 0x20);
        pauVar3 = (undefined1 (*) [12])(plVar12[2] + 0x20);
        fVar34 = (float)*(int *)*pauVar3 * fVar28 + fVar32;
        fVar38 = (float)(int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) * fVar27 + fVar31;
        fVar39 = (float)SUB124(*pauVar3,8) * fVar30 + fVar33;
        fVar35 = ((float)*(int *)*pauVar1 * fVar28 + fVar32) - fVar34;
        fVar41 = ((float)SUB124(*pauVar1,4) * fVar27 + fVar31) - fVar38;
        fVar42 = ((float)*(int *)(plVar12[4] + 0x28) * fVar30 + fVar33) - fVar39;
        fVar34 = ((float)*(int *)*pauVar2 * fVar28 + fVar32) - fVar34;
        fVar38 = ((float)SUB124(*pauVar2,4) * fVar27 + fVar31) - fVar38;
        fVar39 = ((float)*(int *)(plVar12[3] + 0x28) * fVar30 + fVar33) - fVar39;
        fVar28 = fVar41 * fVar34 - fVar38 * fVar35;
        fVar27 = fVar42 * fVar38 - fVar39 * fVar41;
        fVar30 = fVar35 * fVar39 - fVar34 * fVar42;
        fVar27 = fVar27 * fVar27;
        fVar30 = fVar30 * fVar30;
        fVar28 = fVar28 * fVar28;
        auVar29._0_4_ = fVar28 + fVar30 + fVar27;
        auVar29._4_4_ = fVar28 + fVar30 + fVar27;
        auVar29._8_4_ = fVar28 + fVar30 + fVar27;
        auVar29._12_4_ = fVar28 + fVar30 + fVar27;
        auVar43 = rsqrtps(auVar43,auVar29);
        fVar28 = auVar43._0_4_;
        *(uint *)(puVar5 + 1) =
             ~-(uint)(auVar29._0_4_ <= 0.0) &
             (uint)(fVar28 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar29._0_4_ * fVar28 * fVar28) * auVar29._0_4_);
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) break;
        uVar24 = (ulong)(int)local_70;
      }
      uVar24 = (ulong)local_70;
    }
    if (1 < (int)uVar24) {
      hkAlgorithm::
      quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
                (local_78,0,(int)uVar24 + -1);
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_68,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x50));
    iVar19 = *(int *)(this + 0x50);
    if ((int)(local_4c & 0x3fffffff) < iVar19) {
      iVar22 = (local_4c & 0x3fffffff) * 2;
      if (iVar22 <= iVar19) {
        iVar22 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar22,0x10);
    }
    pTVar23 = *(Triangle **)(this + 0x48);
    local_50 = iVar19;
    if (pTVar23 != (Triangle *)0x0) {
      uVar24 = 0;
      do {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_68,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pTVar23,
                   uVar24);
        planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(this,pTVar23,true);
        puVar21 = (undefined4 *)(uVar24 * 0x10 + local_58);
        *puVar21 = extraout_XMM0_Da;
        puVar21[1] = extraout_XMM0_Db;
        puVar21[2] = extraout_XMM0_Dc;
        puVar21[3] = extraout_XMM0_Dd;
        *(int *)(pTVar23 + 100) = (int)uVar24;
        uVar24 = uVar24 + 1;
        *(undefined4 *)(pTVar23 + 0x58) = 0xffffffff;
        pTVar23 = *(Triangle **)pTVar23;
      } while (pTVar23 != (Triangle *)0x0);
    }
  }
  iVar19 = 0;
  for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)*puVar5) {
    *(int *)((long)puVar5 + 0x34) = iVar19;
    iVar19 = iVar19 + 1;
  }
  iVar19 = *(int *)(this + 0x1e0);
  *(undefined4 *)(this + 0x70) = 0;
  if (iVar19 == 3) {
    _local_48 = ZEXT812(0);
    fStack_3c = -0.0;
    if (0 < (int)local_70) {
      lVar20 = 0;
      iVar19 = 0;
      do {
        uVar24 = *(ulong *)(local_78 + lVar20);
        if (*(int *)(uVar24 + 0x58) == -1) {
          iVar22 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)&local_68,uVar24,0xffffffffffffffff);
          pfVar13 = (float *)((long)iVar22 * 0x10 + local_58);
          *(undefined4 *)(uVar24 + 0x58) = *(undefined4 *)(this + 0x70);
          uVar9 = *(uint *)(this + 0x70);
          if (uVar9 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,0x10);
            uVar9 = *(uint *)(this + 0x70);
          }
          fVar28 = pfVar13[1];
          fVar27 = pfVar13[2];
          fVar30 = pfVar13[3];
          pfVar10 = (float *)((long)(int)uVar9 * 0x10 + *(long *)(this + 0x68));
          *pfVar10 = *pfVar13;
          pfVar10[1] = fVar28;
          pfVar10[2] = fVar27;
          pfVar10[3] = fVar30;
          *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
          fStack_40 = 0.0;
          uVar6 = *(ulong *)(uVar24 + 0x28);
          lVar17 = 0;
          if (((uint)fStack_3c & 0x3fffffff) == 0) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,0x10);
            lVar17 = (long)(int)fStack_40 << 4;
          }
          *(ulong *)(lVar17 + (long)local_48) = uVar6 & 0xfffffffffffffffc;
          *(uint *)((ulong *)(lVar17 + (long)local_48) + 1) = (uint)uVar6 & 3;
          fVar28 = (float)((int)fStack_40 + 1);
          fStack_40 = fVar28;
          uVar6 = *(ulong *)(uVar24 + 0x30);
          if (fVar28 == (float)((uint)fStack_3c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,0x10);
            fVar28 = fStack_40;
          }
          puVar11 = (ulong *)((long)(int)fVar28 * 0x10 + (long)local_48);
          *puVar11 = uVar6 & 0xfffffffffffffffc;
          *(uint *)(puVar11 + 1) = (uint)uVar6 & 3;
          fVar28 = (float)((int)fStack_40 + 1);
          fStack_40 = fVar28;
          uVar6 = *(ulong *)(uVar24 + 0x38);
          if (fVar28 == (float)((uint)fStack_3c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,0x10);
            fVar28 = fStack_40;
          }
          puVar11 = (ulong *)((long)(int)fVar28 * 0x10 + (long)local_48);
          *puVar11 = uVar6 & 0xfffffffffffffffc;
          *(uint *)(puVar11 + 1) = (uint)uVar6 & 3;
          fVar28 = (float)((int)fStack_40 + 1);
          fStack_40 = fVar28;
          do {
            puVar21 = (undefined4 *)(((long)(int)fVar28 + -1) * 0x10 + (long)local_48 + 8);
            do {
              if (fVar28 == 0.0) goto LAB_013c7670;
              uVar6 = *(ulong *)(puVar21 + -2);
              fVar28 = (float)((int)fVar28 - 1);
              uVar4 = *puVar21;
              fStack_40 = fVar28;
              puVar21 = puVar21 + -4;
            } while (*(int *)(uVar6 + 0x58) != -1);
            iVar22 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_68,uVar6,0xffffffffffffffff);
            pfVar10 = (float *)((long)iVar22 * 0x10 + local_58);
            fVar28 = *pfVar10;
            fVar27 = pfVar10[1];
            fVar30 = pfVar10[2];
            auVar43._4_4_ = -(uint)(!NAN(fVar27) && !NAN(fVar27));
            auVar43._0_4_ = -(uint)(!NAN(fVar28) && !NAN(fVar28));
            auVar43._8_4_ = -(uint)(!NAN(fVar30) && !NAN(fVar30));
            auVar43._12_4_ = -(uint)(!NAN(pfVar10[3]) && !NAN(pfVar10[3]));
            uVar9 = movmskps((int)pfVar10,auVar43);
            if ((((uVar9 & 7) != 7) ||
                (0.0001 <= ABS((fVar30 * fVar30 + fVar27 * fVar27 + fVar28 * fVar28) -
                               (float)0x3f800000))) ||
               (*(float *)(this + 4) <=
                fVar30 * pfVar13[2] + fVar27 * pfVar13[1] + fVar28 * *pfVar13)) {
              bVar18 = (char)uVar4 * '\x02';
              *(undefined4 *)(uVar6 + 0x58) = *(undefined4 *)(uVar24 + 0x58);
              uVar7 = *(ulong *)(uVar6 + 0x28 + (ulong)(9 >> (bVar18 & 0x1f) & 3) * 8);
              if (fStack_40 == (float)((uint)fStack_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,0x10);
              }
              puVar11 = (ulong *)((long)(int)fStack_40 * 0x10 + (long)local_48);
              *puVar11 = uVar7 & 0xfffffffffffffffc;
              *(uint *)(puVar11 + 1) = (uint)uVar7 & 3;
              fVar28 = (float)((int)fStack_40 + 1);
              fStack_40 = fVar28;
              uVar6 = *(ulong *)(uVar6 + 0x28 + (ulong)(0x12 >> (bVar18 & 0x1f) & 3) * 8);
              if (fVar28 == (float)((uint)fStack_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,0x10);
                fVar28 = fStack_40;
              }
              puVar11 = (ulong *)((long)(int)fVar28 * 0x10 + (long)local_48);
              *puVar11 = uVar6 & 0xfffffffffffffffc;
              *(uint *)(puVar11 + 1) = (uint)uVar6 & 3;
              fVar28 = (float)((int)fStack_40 + 1);
              fStack_40 = fVar28;
            }
            else {
              fVar28 = fStack_40;
            }
          } while( true );
        }
LAB_013c7670:
        iVar19 = iVar19 + 1;
        lVar20 = lVar20 + 0x10;
      } while (iVar19 < (int)local_70);
      fStack_40 = 0.0;
      if (-1 < (int)fStack_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,(int)fStack_3c << 4);
      }
    }
  }
  else {
    if (iVar19 != 2) {
      iVar22 = 0;
      if (iVar19 == 1) {
        pauVar1 = (undefined1 (*) [12])(*(long **)(this + 0x30) + 4);
        fVar28 = (float)(int)*(long *)*pauVar1 * *(float *)(this + 0x130) + *(float *)(this + 0x110)
        ;
        fVar27 = (float)(int)((ulong)*(long *)*pauVar1 >> 0x20) * *(float *)(this + 0x134) +
                 *(float *)(this + 0x114);
        fVar30 = (float)SUB124(*pauVar1,8) * *(float *)(this + 0x138) + *(float *)(this + 0x118);
        plVar12 = *(long **)(this + 0x30);
        while ((long *)*plVar12 != (long *)0x0) {
          plVar12 = (long *)*plVar12;
        }
        pauVar1 = (undefined1 (*) [12])(plVar12 + 4);
        fVar34 = (float)(int)*(long *)*pauVar1 * *(float *)(this + 0x130) + *(float *)(this + 0x110)
        ;
        fVar38 = (float)(int)((ulong)*(long *)*pauVar1 >> 0x20) * *(float *)(this + 0x134) +
                 *(float *)(this + 0x114);
        fVar39 = (float)SUB124(*pauVar1,8) * *(float *)(this + 0x138) + *(float *)(this + 0x118);
        local_48._4_4_ = fVar38 - fVar27;
        local_48._0_4_ = fVar34 - fVar28;
        fStack_40 = fVar39 - fVar30;
        fStack_3c = (*(float *)(this + 0x13c) * 0.0 + *(float *)(this + 0x11c)) -
                    (*(float *)(this + 0x13c) * 0.0 + *(float *)(this + 0x11c));
        hkVector4f::normalize<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>((hkVector4f *)local_48);
        fVar32 = (float)local_48._0_4_;
        fVar31 = (float)local_48._4_4_;
        fVar33 = fStack_40;
        uVar9 = *(uint *)(this + 0x70);
        fVar34 = 0.0 - (fVar39 * fStack_40 +
                       fVar38 * (float)local_48._4_4_ + fVar34 * (float)local_48._0_4_);
        fStack_3c = fVar34;
        auVar8 = _local_48;
        if (uVar9 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,0x10);
          auVar8 = _local_48;
          uVar9 = *(uint *)(this + 0x70);
          fVar32 = (float)local_48._0_4_;
          fVar31 = (float)local_48._4_4_;
          fVar33 = fStack_40;
          fVar34 = fStack_3c;
        }
        _local_48 = auVar8;
        pfVar13 = (float *)((long)(int)uVar9 * 0x10 + *(long *)(this + 0x68));
        *pfVar13 = fVar32;
        pfVar13[1] = fVar31;
        pfVar13[2] = fVar33;
        pfVar13[3] = fVar34;
        auVar37._0_8_ = local_48 ^ 0x8000000080000000;
        auVar37._8_4_ = -local_48._8_4_;
        uVar9 = *(int *)(this + 0x70) + 1;
        *(uint *)(this + 0x70) = uVar9;
        auVar37._12_4_ =
             0.0 - (fVar30 * auVar37._8_4_ + fVar27 * -local_48._4_4_ + fVar28 * -local_48._0_4_);
        _local_48 = auVar37;
        if (uVar9 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,0x10);
          uVar9 = *(uint *)(this + 0x70);
        }
        *(undefined1 (*) [16])((long)(int)uVar9 * 0x10 + *(long *)(this + 0x68)) = _local_48;
        iVar22 = *(int *)(this + 0x70) + 1;
        *(int *)(this + 0x70) = iVar22;
      }
      goto LAB_013c7299;
    }
    phVar14 = getCentroid<hkgpConvexHullImpl::PositionAsTransform>(this);
    plVar12 = *(long **)(this + 0x30);
    fVar28 = *(float *)phVar14;
    fVar27 = *(float *)(phVar14 + 4);
    fVar30 = *(float *)(phVar14 + 8);
    plVar16 = plVar12;
    if (plVar12 != (long *)0x0) {
      while ((long *)*plVar16 != (long *)0x0) {
        plVar16 = (long *)*plVar16;
      }
      while( true ) {
        pauVar1 = (undefined1 (*) [12])(plVar12 + 4);
        uVar9 = *(uint *)(this + 0x70);
        fVar34 = (float)(int)*(long *)*(undefined1 (*) [12])(plVar16 + 4) * *(float *)(this + 0x130)
                 + *(float *)(this + 0x110);
        fVar38 = (float)SUB124(*(undefined1 (*) [12])(plVar16 + 4),4) * *(float *)(this + 0x134) +
                 *(float *)(this + 0x114);
        fVar39 = (float)(int)plVar16[5] * *(float *)(this + 0x138) + *(float *)(this + 0x118);
        fVar32 = ((float)(int)*(long *)*pauVar1 * *(float *)(this + 0x130) +
                 *(float *)(this + 0x110)) - fVar34;
        fVar31 = ((float)(int)((ulong)*(long *)*pauVar1 >> 0x20) * *(float *)(this + 0x134) +
                 *(float *)(this + 0x114)) - fVar38;
        fVar33 = ((float)SUB124(*pauVar1,8) * *(float *)(this + 0x138) + *(float *)(this + 0x118)) -
                 fVar39;
        if (uVar9 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,0x10);
          uVar9 = *(uint *)(this + 0x70);
        }
        puVar15 = (uint *)((long)(int)uVar9 * 0x10 + *(long *)(this + 0x68));
        *(uint *)(this + 0x70) = uVar9 + 1;
        fVar35 = fVar31 * *(float *)(this + 0x100) - *(float *)(this + 0x104) * fVar32;
        fVar31 = fVar33 * *(float *)(this + 0x104) - *(float *)(this + 0x108) * fVar31;
        fVar33 = fVar32 * *(float *)(this + 0x108) - *(float *)(this + 0x100) * fVar33;
        fVar32 = fVar31 * fVar31;
        fVar41 = fVar33 * fVar33;
        fVar42 = fVar35 * fVar35;
        auVar40._0_4_ = fVar42 + fVar41 + fVar32;
        auVar40._4_4_ = fVar42 + fVar41 + fVar32;
        auVar40._8_4_ = fVar42 + fVar41 + fVar32;
        auVar40._12_4_ = fVar42 + fVar41 + fVar32;
        auVar43 = rsqrtps(in_XMM11,auVar40);
        fVar32 = auVar43._0_4_;
        fVar41 = auVar43._4_4_;
        fVar42 = auVar43._8_4_;
        uVar9 = -(uint)(0.0 - auVar40._0_4_ < 0.0);
        uVar25 = -(uint)(0.0 - auVar40._4_4_ < 0.0);
        uVar26 = -(uint)(0.0 - auVar40._8_4_ < 0.0);
        in_XMM11._0_4_ = (float)0x40400000 - auVar40._0_4_ * fVar32 * fVar32;
        in_XMM11._4_4_ = (float)0x40400000 - auVar40._4_4_ * fVar41 * fVar41;
        in_XMM11._8_4_ = (float)0x40400000 - auVar40._8_4_ * fVar42 * fVar42;
        in_XMM11._12_4_ = (float)0x40400000 - auVar40._12_4_ * auVar43._12_4_ * auVar43._12_4_;
        fVar32 = (float)((uint)((float)(~-(uint)(auVar40._0_4_ <= 0.0) &
                                       (uint)(fVar32 * (float)0x3f000000 * in_XMM11._0_4_)) * fVar31
                               ) & uVar9 | ~uVar9 & (uint)fVar31);
        fVar31 = (float)((uint)((float)(~-(uint)(auVar40._4_4_ <= 0.0) &
                                       (uint)(fVar41 * (float)0x3f000000 * in_XMM11._4_4_)) * fVar33
                               ) & uVar25 | ~uVar25 & (uint)fVar33);
        fVar33 = (float)((uint)((float)(~-(uint)(auVar40._8_4_ <= 0.0) &
                                       (uint)(fVar42 * (float)0x3f000000 * in_XMM11._8_4_)) * fVar35
                               ) & uVar26 | ~uVar26 & (uint)fVar35);
        fVar41 = 0.0 - (fVar33 * fVar39 + fVar31 * fVar38 + fVar32 * fVar34);
        fVar34 = fVar33 * fVar30 + fVar32 * fVar28;
        fVar38 = fVar41 + fVar31 * fVar27;
        fVar39 = fVar32 * fVar28 + fVar33 * fVar30;
        fVar35 = fVar31 * fVar27 + fVar41;
        *puVar15 = (uint)fVar32 ^ -(uint)(-1 < (int)(fVar38 + fVar34)) & 0x80000000;
        puVar15[1] = (uint)fVar31 ^ -(uint)(-1 < (int)(fVar34 + fVar38)) & 0x80000000;
        puVar15[2] = (uint)fVar33 ^ -(uint)(-1 < (int)(fVar35 + fVar39)) & 0x80000000;
        puVar15[3] = (uint)fVar41 ^ -(uint)(-1 < (int)(fVar39 + fVar35)) & 0x80000000;
        if ((long *)*plVar12 == (long *)0x0) break;
        plVar16 = plVar12;
        plVar12 = (long *)*plVar12;
      }
    }
  }
  iVar22 = *(int *)(this + 0x70);
LAB_013c7299:
  if (this[0xe] != (hkgpConvexHullImpl)0x0) {
    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      lVar20 = 0;
      iVar19 = 0;
      if (0 < iVar22) {
        do {
          auVar43 = *(undefined1 (*) [16])(*(long *)(this + 0x68) + lVar20);
          fVar28 = auVar43._12_4_;
          fVar27 = *(float *)(puVar5 + 2) * auVar43._0_4_;
          fVar30 = *(float *)((long)puVar5 + 0x14) * auVar43._4_4_;
          fVar32 = *(float *)(puVar5 + 3) * auVar43._8_4_;
          if (0.0 < fVar32 + fVar30 + fVar27 + fVar28) {
            auVar36._0_12_ = auVar43._0_12_;
            auVar36._12_4_ = fVar28 - (fVar32 + fVar30 + fVar27 + fVar28);
            *(undefined1 (*) [16])(*(long *)(this + 0x68) + lVar20) = auVar36;
          }
          iVar22 = *(int *)(this + 0x70);
          iVar19 = iVar19 + 1;
          lVar20 = lVar20 + 0x10;
        } while (iVar19 < iVar22);
      }
    }
  }
  if ((iVar22 != 0) && (iVar22 < (int)(*(uint *)(this + 0x74) & 0x3fffffff))) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,0x10,(char *)0x0,
               iVar22);
  }
  this[0x1ee] = (hkgpConvexHullImpl)0x1;
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  local_58 = 0;
  local_4c = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_68,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_68);
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
  }
  return;
}

