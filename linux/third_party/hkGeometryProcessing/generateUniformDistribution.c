// hkGeometryProcessing::generateUniformDistribution(hkGeometry const&, int, hkArray<hkVector4f, hkContainerHeapAllocator>&, int, int, hkGeometryProcessing::IFunction<hkVector4f, float> const*)  Linux 0x13b4e00

/* WARNING: Removing unreachable block (ram,0x013b57da) */
/* WARNING: Removing unreachable block (ram,0x013b5081) */
/* WARNING: Removing unreachable block (ram,0x013b5079) */
/* WARNING: Removing unreachable block (ram,0x013b57e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkGeometryProcessing::generateUniformDistribution(hkGeometry const&, int, hkArray<hkVector4f,
   hkContainerHeapAllocator>&, int, int, hkGeometryProcessing::IFunction<hkVector4f, float> const*)
    */

undefined8
hkGeometryProcessing::generateUniformDistribution
          (hkGeometry *param_1,int param_2,hkArray *param_3,int param_4,int param_5,
          IFunction *param_6)

{
  float *pfVar1;
  float *pfVar2;
  hkLifoAllocator *phVar3;
  long lVar4;
  undefined1 auVar5 [16];
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  void *extraout_RAX;
  void *pvVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  long *plVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 *in_FS_OFFSET;
  float fVar22;
  float fVar27;
  float fVar29;
  undefined1 auVar23 [16];
  float fVar28;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar30;
  float fVar34;
  float fVar36;
  undefined1 auVar31 [16];
  float fVar35;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint local_1e8;
  int local_1c8;
  int local_1b0;
  int local_1a8;
  int local_1a4;
  long local_198 [2];
  long local_188;
  int local_180;
  int local_17c;
  long local_178;
  int local_170;
  int local_16c;
  void *local_168;
  undefined4 local_160;
  int local_15c;
  void *local_158;
  int local_150;
  long local_148;
  undefined4 local_140;
  int local_13c;
  long local_138;
  int local_130;
  undefined4 local_12c;
  long local_128;
  float *local_118 [4];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  hkgpMesh local_d8 [168];
  
  if ((DAT_0488f5f0 == '\0') && (iVar7 = __cxa_guard_acquire(&DAT_0488f5f0), iVar7 != 0)) {
    _DAT_0488f608 = 0x3f800000;
    DAT_0488f600 = &PTR__ConstFunction_019d9db0;
    __cxa_guard_release(&DAT_0488f5f0);
    __cxa_atexit(ConstFunction<hkGeometryProcessing::IFunction<hkVector4f,float>>::~ConstFunction,
                 &DAT_0488f600,&DAT_019dba08);
  }
  if (param_6 == (IFunction *)0x0) {
    param_6 = (IFunction *)&DAT_0488f600;
  }
  uVar21 = 0;
  local_1a8 = param_5;
  local_1a4 = param_5;
  hkgpMesh::hkgpMesh(local_d8);
  hkgpMesh::appendFromGeometry
            (local_d8,param_1,(hkTransformf *)(g_vectorfConstants + 0x1d0),-1,false,true);
  hkgpMesh::assignVertexNormals(local_d8);
  hkgpMesh::rebuildTrianglesTree(local_d8,0.0);
  iVar7 = *(int *)(param_3 + 8);
  cVar6 = hkGeometryProcessingInternals::generateRandomDistribution
                    (local_d8,param_2,param_3,(hkPseudoRandomGenerator *)&local_1a8);
  if ((cVar6 != '\0') && (uVar21 = 1, 0 < param_4)) {
    local_188 = 0;
    local_180 = 0;
    local_17c = -0x80000000;
    pfVar1 = (float *)((long)iVar7 * 0x10 + *(long *)param_3);
    local_140 = 0;
    local_148 = 0;
    local_13c = -0x80000000;
    local_138 = 0;
    local_128 = 0;
    local_130 = 0;
    local_12c = 0;
    if (param_2 < 1) {
      local_180 = param_2;
    }
    else {
      lVar20 = 0;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_188,param_2,8);
      pfVar14 = pfVar1;
      local_180 = param_2;
      do {
        fVar34 = pfVar14[1] - 0.0;
        auVar31._0_8_ = CONCAT44(fVar34,*pfVar14 - 0.0);
        auVar31._8_4_ = pfVar14[2] - 0.0;
        auVar31._12_4_ = pfVar14[3] - 0.0;
        fVar27 = pfVar14[1] + 0.0;
        auVar24._0_8_ = CONCAT44(fVar27,*pfVar14 + 0.0);
        auVar24._8_4_ = pfVar14[2] + 0.0;
        auVar24._12_4_ = pfVar14[3] + 0.0;
        plVar16 = (long *)(local_188 + lVar20);
        auVar23._0_8_ = auVar31._0_8_ << 0x20;
        auVar23._8_8_ = auVar31._8_8_ << 0x20 | (ulong)(uint)fVar34;
        auVar40._0_8_ = auVar24._0_8_ << 0x20;
        auVar40._8_8_ = auVar24._8_8_ << 0x20 | (ulong)(uint)fVar27;
        lVar13 = local_138;
        if (local_138 == 0) {
          hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                        *)&local_148,1);
          lVar13 = local_138;
        }
        lVar12 = local_128;
        lVar19 = lVar13 * 0x40;
        local_138 = *(long *)(local_148 + (long)(int)lVar13 * 0x40);
        pauVar10 = (undefined1 (*) [16])(local_148 + lVar19);
        *(undefined8 *)(pauVar10[2] + 8) = 0;
        *(float **)pauVar10[3] = pfVar14;
        *pauVar10 = auVar23 >> 0x20;
        pauVar10[1] = auVar40 >> 0x20;
        pauVar17 = (undefined1 (*) [16])(local_148 + lVar19);
        auVar24 = *pauVar17;
        pauVar10 = pauVar17 + 1;
        fVar27 = *(float *)*pauVar10;
        fVar34 = *(float *)(pauVar17[1] + 4);
        fVar41 = *(float *)(pauVar17[1] + 8);
        auVar31 = *pauVar10;
        auVar40 = *pauVar10;
        if (local_128 == 0) {
          *(undefined8 *)pauVar17[2] = 0;
          local_128 = lVar13;
        }
        else {
          if (local_138 == 0) {
            iVar7 = hkcdDynamicTree::
                    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                    ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                                    *)&local_148,1);
            if (iVar7 != 0) goto LAB_013b5010;
          }
          lVar18 = *(long *)(local_148 + (long)(int)local_138 * 0x40);
          pauVar17 = (undefined1 (*) [16])(local_138 * 0x40 + local_148);
          pauVar10 = (undefined1 (*) [16])(lVar12 * 0x40 + local_148);
          lVar12 = *(long *)(pauVar10[2] + 8);
          if ((int)lVar12 != 0) {
            fVar42 = auVar24._0_4_ + fVar27;
            fVar43 = auVar24._4_4_ + fVar34;
            fVar44 = auVar24._8_4_ + fVar41;
            fVar27 = fVar27 - auVar24._0_4_;
            fVar34 = fVar34 - auVar24._4_4_;
            fVar41 = fVar41 - auVar24._8_4_;
            do {
              local_118[0] = (float *)(lVar12 * 0x40 + local_148);
              local_118[1] = (float *)(local_148 + *(long *)pauVar10[3] * 0x40);
              auVar23 = minps(*pauVar10,auVar24);
              *pauVar10 = auVar23;
              auVar23 = maxps(pauVar10[1],auVar40);
              pauVar10[1] = auVar23;
              fVar30 = (*local_118[1] + local_118[1][4]) - fVar42;
              fVar35 = (local_118[1][1] + local_118[1][5]) - fVar43;
              fVar36 = (local_118[1][2] + local_118[1][6]) - fVar44;
              fVar22 = (*local_118[0] + local_118[0][4]) - fVar42;
              fVar28 = (local_118[0][1] + local_118[0][5]) - fVar43;
              fVar29 = (local_118[0][2] + local_118[0][6]) - fVar44;
              pauVar10 = (undefined1 (*) [16])
                         local_118[(fVar36 * fVar36 + fVar35 * fVar35 + fVar30 * fVar30) *
                                   ((local_118[1][6] - local_118[1][2]) + fVar41 +
                                   (local_118[1][5] - local_118[1][1]) + fVar34 +
                                   (local_118[1][4] - *local_118[1]) + fVar27) <
                                   (fVar29 * fVar29 + fVar28 * fVar28 + fVar22 * fVar22) *
                                   ((local_118[0][6] - local_118[0][2]) + fVar41 +
                                   (local_118[0][5] - local_118[0][1]) + fVar34 +
                                   (local_118[0][4] - *local_118[0]) + fVar27)];
              lVar12 = *(long *)(pauVar10[2] + 8);
            } while ((int)lVar12 != 0);
          }
          if (*(long *)pauVar10[2] == 0) {
            local_128 = local_138;
          }
          else {
            lVar12 = local_148 + *(long *)pauVar10[2] * 0x40;
            *(long *)(lVar12 + 8 +
                     ((ulong)((long)pauVar10 - local_148 >> 6 == *(long *)(lVar12 + 0x30)) + 4) * 8)
                 = local_138;
          }
          uVar21 = *(undefined8 *)pauVar10[2];
          *(long *)pauVar17[3] = lVar13;
          *(undefined8 *)pauVar17[2] = uVar21;
          *(long *)(pauVar17[2] + 8) = (long)pauVar10 - local_148 >> 6;
          *(long *)pauVar10[2] = local_138;
          *(long *)(local_148 + 0x20 + lVar19) = local_138;
          auVar40 = minps(auVar24,*pauVar10);
          auVar24 = maxps(pauVar10[1],auVar31);
          *pauVar17 = auVar40;
          pauVar17[1] = auVar24;
          local_138 = lVar18;
        }
LAB_013b5010:
        local_130 = local_130 + 1;
        *plVar16 = lVar13;
        lVar20 = lVar20 + 8;
        fVar27 = (float)(**(code **)(*(long *)param_6 + 0x10))(param_6,pfVar14);
        *pfVar14 = *pfVar14 * fVar27;
        pfVar14[1] = pfVar14[1] * fVar27;
        pfVar14[2] = pfVar14[2] * fVar27;
        pfVar14[3] = fVar27;
        pfVar14 = pfVar14 + 4;
      } while (pfVar14 != pfVar1 + (ulong)(param_2 - 1) * 4 + 4);
    }
    local_1e8 = param_2 - 1;
    iVar7 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH
                      ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)&local_148,local_128,1,0x20,0x10)
    ;
    if (iVar7 == 0) {
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::compactIndices
                ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)&local_148);
    }
    local_178 = 0;
    local_170 = 0;
    local_16c = -0x80000000;
    iVar7 = param_2 * 2;
    if (iVar7 < 0x100) {
      local_1b0 = 0x100;
    }
    else {
      local_1b0 = 0x2000;
      if (iVar7 < 0x2001) {
        local_1b0 = iVar7;
      }
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_178,local_1b0,0x10);
    local_1c8 = 0;
    do {
      local_170 = 0;
      cVar6 = hkGeometryProcessingInternals::generateRandomDistribution
                        (local_d8,local_1b0,(hkArray *)&local_178,
                         (hkPseudoRandomGenerator *)&local_1a8);
      if (cVar6 == '\0') {
        local_170 = 0;
        if (-1 < local_16c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_178,local_16c << 4);
        }
        local_178 = 0;
        local_16c = 0x80000000;
        local_140 = 0;
        if (-1 < local_13c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_148,local_13c << 6);
        }
        local_148 = 0;
        local_13c = 0x80000000;
        local_180 = 0;
        if (-1 < local_17c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_188,local_17c * 8);
        }
        uVar21 = 0;
        goto LAB_013b53b0;
      }
      if (0 < local_170) {
        lVar20 = 0;
        iVar7 = 0;
        do {
          local_198[0] = 0;
          local_118[2] = *(float **)(local_178 + lVar20);
          local_118[3] = (float *)((undefined8 *)(local_178 + lVar20))[1];
          local_f8 = 0x7f7fffee;
          uStack_f4 = 0x7f7fffee;
          uStack_f0 = 0x7f7fffee;
          uStack_ec = 0x7f7fffee;
          local_e8 = 0;
          local_168 = (void *)0x0;
          local_160 = 0;
          local_15c = 0x80000000;
          local_150 = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          pvVar11 = *(void **)(phVar3 + 0x18);
          local_118[0] = (float *)local_198;
          if ((*(int *)(phVar3 + 0x10) < 0x200) ||
             (*(ulong *)(phVar3 + 0x20) < (long)pvVar11 + 0x200U)) {
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x200);
            pvVar11 = extraout_RAX;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = (long)pvVar11 + 0x200U;
          }
          local_15c = -0x7fffffc0;
          local_168 = pvVar11;
          local_158 = pvVar11;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>>
                    ((Tree *)&local_148,(Dynamic *)&local_168,(ClosestFromPointWrapper *)local_118);
          uVar8 = 0;
          if (local_168 != local_158) {
            uVar8 = local_160;
          }
          uVar9 = local_150 * 8 + 0x7fU & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
              (*(long *)(phVar3 + 0x18) != (long)(int)uVar9 + (long)local_158)) ||
             (local_158 == *(void **)(phVar3 + 0x28))) {
            local_160 = uVar8;
            hkLifoAllocator::slowBlockFree(phVar3,local_158,uVar9);
          }
          else {
            *(void **)(phVar3 + 0x18) = local_158;
          }
          local_160 = 0;
          if (-1 < local_15c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_168,local_15c << 3);
          }
          if (local_198[0] != 0) {
            pfVar2 = *(float **)(local_198[0] + 0x30);
            fVar27 = (float)(**(code **)(*(long *)param_6 + 0x10))(param_6,local_178 + lVar20);
            pfVar14 = (float *)(local_178 + lVar20);
            *pfVar14 = *pfVar14 * fVar27;
            pfVar14[1] = pfVar14[1] * fVar27;
            pfVar14[2] = pfVar14[2] * fVar27;
            pfVar14[3] = pfVar14[3] * fVar27;
            auVar32._0_12_ = SUB1612(*(undefined1 (*) [16])(local_178 + lVar20),0);
            auVar32._12_4_ = fVar27;
            *(undefined1 (*) [16])(local_178 + lVar20) = auVar32;
            pfVar14 = (float *)(local_178 + lVar20);
            fVar27 = pfVar14[1];
            fVar34 = pfVar14[2];
            fVar41 = pfVar14[3];
            *pfVar2 = *pfVar2 + *pfVar14;
            pfVar2[1] = pfVar2[1] + fVar27;
            pfVar2[2] = pfVar2[2] + fVar34;
            pfVar2[3] = pfVar2[3] + fVar41;
          }
          iVar7 = iVar7 + 1;
          lVar20 = lVar20 + 0x10;
        } while (iVar7 < local_170);
      }
      if (0 < param_2) {
        lVar20 = 0;
        pfVar14 = pfVar1;
        do {
          fVar27 = pfVar14[3];
          auVar5._8_8_ = 0x3f8000003f800000;
          auVar5._0_8_ = 0x3f8000003f800000;
          auVar25._4_4_ = fVar27;
          auVar25._0_4_ = fVar27;
          auVar25._8_4_ = fVar27;
          auVar25._12_4_ = fVar27;
          auVar24 = divps(auVar5,auVar25);
          fVar34 = auVar24._0_4_ * *pfVar14;
          fVar41 = auVar24._4_4_ * pfVar14[1];
          fVar42 = auVar24._8_4_ * pfVar14[2];
          fVar27 = auVar24._12_4_ * fVar27;
          *pfVar14 = fVar34;
          pfVar14[1] = fVar41;
          pfVar14[2] = fVar42;
          pfVar14[3] = fVar27;
          auVar26._0_8_ = CONCAT44(fVar41 + 0.0,fVar34 + 0.0);
          auVar26._8_4_ = fVar42 + 0.0;
          auVar26._12_4_ = fVar27 + 0.0;
          auVar38._0_8_ = CONCAT44(fVar41 - 0.0,fVar34 - 0.0);
          auVar38._8_4_ = fVar42 - 0.0;
          auVar38._12_4_ = fVar27 - 0.0;
          lVar13 = *(long *)(local_188 + lVar20);
          auVar37._0_8_ = auVar26._0_8_ << 0x20;
          auVar37._8_8_ = auVar26._8_8_ << 0x20 | (ulong)(uint)(fVar41 + 0.0);
          auVar39._0_8_ = auVar38._0_8_ << 0x20;
          auVar39._8_8_ = auVar38._8_8_ << 0x20 | (ulong)(uint)(fVar41 - 0.0);
          lVar12 = lVar13 * 0x40;
          pfVar2 = (float *)(local_148 + lVar12);
          fVar27 = *pfVar2;
          fVar34 = pfVar2[1];
          fVar41 = pfVar2[2];
          fVar42 = pfVar2[3];
          fVar43 = pfVar2[4];
          fVar44 = pfVar2[5];
          fVar22 = pfVar2[6];
          fVar28 = pfVar2[7];
          if (lVar13 == local_128) {
            local_128 = 0;
          }
          else {
            lVar19 = *(long *)(pfVar2 + 8) * 0x40 + local_148;
            lVar18 = *(long *)(lVar19 + 0x28 +
                              (long)(int)(uint)(lVar13 != *(long *)(lVar19 + 0x30)) * 8) * 0x40 +
                     local_148;
            if (*(long *)(lVar19 + 0x20) == 0) {
              *(long *)(local_148 + (long)(int)local_128 * 0x40) = local_138;
              local_138 = local_128;
              local_128 = lVar18 - local_148 >> 6;
              *(undefined8 *)(lVar18 + 0x20) = 0;
            }
            else {
              *(long *)(lVar18 + 0x20) = *(long *)(lVar19 + 0x20);
              lVar19 = local_148 + *(long *)(lVar19 + 0x20) * 0x40;
              *(long *)(lVar19 + 8 +
                       ((ulong)(*(long *)(pfVar2 + 8) == *(long *)(lVar19 + 0x30)) + 4) * 8) =
                   lVar18 - local_148 >> 6;
              lVar19 = *(long *)(pfVar2 + 8);
              *(long *)(local_148 + (long)(int)lVar19 * 0x40) = local_138;
              lVar18 = *(long *)(lVar18 + 0x20) * 0x40 + local_148;
              do {
                lVar4 = *(long *)(lVar18 + 0x20);
                pauVar15 = (undefined1 (*) [16])
                           ((lVar18 - local_148 & 0xffffffffffffffc0U) + local_148);
                pauVar10 = (undefined1 (*) [16])(local_148 + *(long *)(pauVar15[2] + 8) * 0x40);
                pauVar17 = (undefined1 (*) [16])(local_148 + *(long *)pauVar15[3] * 0x40);
                auVar40 = minps(*pauVar10,*pauVar17);
                auVar24 = maxps(pauVar10[1],pauVar17[1]);
                *pauVar15 = auVar40;
                pauVar15[1] = auVar24;
                auVar33._0_4_ = -(uint)(auVar40._0_4_ <= fVar27 && fVar43 <= auVar24._0_4_);
                auVar33._4_4_ = -(uint)(auVar40._4_4_ <= fVar34 && fVar44 <= auVar24._4_4_);
                auVar33._8_4_ = -(uint)(auVar40._8_4_ <= fVar41 && fVar22 <= auVar24._8_4_);
                auVar33._12_4_ = -(uint)(auVar40._12_4_ <= fVar42 && fVar28 <= auVar24._12_4_);
                uVar9 = movmskps((int)pauVar17,auVar33);
                local_138 = lVar19;
                if (((uVar9 & 7) == 7) || (lVar4 == 0)) break;
                lVar18 = lVar4 * 0x40 + local_148;
              } while (lVar18 != 0);
            }
          }
          lVar19 = local_128;
          *(undefined1 (*) [16])(local_148 + lVar12) = auVar39 >> 0x20;
          ((undefined1 (*) [16])(local_148 + lVar12))[1] = auVar37 >> 0x20;
          pauVar17 = (undefined1 (*) [16])(local_148 + lVar12);
          auVar24 = *pauVar17;
          pauVar10 = pauVar17 + 1;
          fVar27 = *(float *)*pauVar10;
          fVar34 = *(float *)(pauVar17[1] + 4);
          fVar41 = *(float *)(pauVar17[1] + 8);
          auVar31 = *pauVar10;
          auVar40 = *pauVar10;
          if (local_128 == 0) {
            *(undefined8 *)pauVar17[2] = 0;
            local_128 = lVar13;
          }
          else if ((local_138 != 0) ||
                  (iVar7 = hkcdDynamicTree::
                           DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                           ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                                           *)&local_148,1), iVar7 == 0)) {
            lVar18 = *(long *)(local_148 + (long)(int)local_138 * 0x40);
            pauVar17 = (undefined1 (*) [16])(local_138 * 0x40 + local_148);
            pauVar10 = (undefined1 (*) [16])(lVar19 * 0x40 + local_148);
            lVar19 = *(long *)(pauVar10[2] + 8);
            if ((int)lVar19 != 0) {
              fVar42 = auVar24._0_4_ + fVar27;
              fVar43 = auVar24._4_4_ + fVar34;
              fVar44 = auVar24._8_4_ + fVar41;
              fVar27 = fVar27 - auVar24._0_4_;
              fVar34 = fVar34 - auVar24._4_4_;
              fVar41 = fVar41 - auVar24._8_4_;
              do {
                local_118[0] = (float *)(lVar19 * 0x40 + local_148);
                local_118[1] = (float *)(local_148 + *(long *)pauVar10[3] * 0x40);
                auVar23 = minps(*pauVar10,auVar24);
                *pauVar10 = auVar23;
                auVar23 = maxps(pauVar10[1],auVar40);
                pauVar10[1] = auVar23;
                fVar30 = (*local_118[1] + local_118[1][4]) - fVar42;
                fVar35 = (local_118[1][1] + local_118[1][5]) - fVar43;
                fVar36 = (local_118[1][2] + local_118[1][6]) - fVar44;
                fVar22 = (*local_118[0] + local_118[0][4]) - fVar42;
                fVar28 = (local_118[0][1] + local_118[0][5]) - fVar43;
                fVar29 = (local_118[0][2] + local_118[0][6]) - fVar44;
                pauVar10 = (undefined1 (*) [16])
                           local_118[(fVar36 * fVar36 + fVar35 * fVar35 + fVar30 * fVar30) *
                                     ((local_118[1][6] - local_118[1][2]) + fVar41 +
                                     (local_118[1][5] - local_118[1][1]) + fVar34 +
                                     (local_118[1][4] - *local_118[1]) + fVar27) <
                                     (fVar29 * fVar29 + fVar28 * fVar28 + fVar22 * fVar22) *
                                     ((local_118[0][6] - local_118[0][2]) + fVar41 +
                                     (local_118[0][5] - local_118[0][1]) + fVar34 +
                                     (local_118[0][4] - *local_118[0]) + fVar27)];
                lVar19 = *(long *)(pauVar10[2] + 8);
              } while ((int)lVar19 != 0);
            }
            if (*(long *)pauVar10[2] == 0) {
              local_128 = local_138;
            }
            else {
              lVar19 = *(long *)pauVar10[2] * 0x40 + local_148;
              *(long *)(lVar19 + 8 +
                       ((ulong)((long)pauVar10 - local_148 >> 6 == *(long *)(lVar19 + 0x30)) + 4) *
                       8) = local_138;
            }
            uVar21 = *(undefined8 *)pauVar10[2];
            *(long *)pauVar17[3] = lVar13;
            *(undefined8 *)pauVar17[2] = uVar21;
            *(long *)(pauVar17[2] + 8) = (long)pauVar10 - local_148 >> 6;
            *(long *)pauVar10[2] = local_138;
            *(long *)(local_148 + 0x20 + lVar12) = local_138;
            auVar40 = minps(auVar24,*pauVar10);
            auVar24 = maxps(pauVar10[1],auVar31);
            *pauVar17 = auVar40;
            pauVar17[1] = auVar24;
            local_138 = lVar18;
          }
          lVar20 = lVar20 + 8;
          fVar27 = (float)(**(code **)(*(long *)param_6 + 0x10))(param_6,pfVar14);
          *pfVar14 = *pfVar14 * fVar27;
          pfVar14[1] = pfVar14[1] * fVar27;
          pfVar14[2] = pfVar14[2] * fVar27;
          pfVar14[3] = fVar27;
          pfVar14 = pfVar14 + 4;
        } while (pfVar14 != pfVar1 + (ulong)local_1e8 * 4 + 4);
      }
      local_1c8 = local_1c8 + 1;
    } while (local_1c8 != param_4);
    local_170 = 0;
    if (-1 < local_16c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_178,local_16c << 4);
    }
    local_178 = 0;
    local_16c = 0x80000000;
    local_140 = 0;
    if (-1 < local_13c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_148,local_13c << 6);
    }
    local_148 = 0;
    local_13c = 0x80000000;
    local_180 = 0;
    if (-1 < local_17c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_188,local_17c * 8);
    }
    uVar21 = 1;
  }
LAB_013b53b0:
  hkgpMesh::~hkgpMesh(local_d8);
  return uVar21;
}

