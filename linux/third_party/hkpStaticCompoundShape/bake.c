// hkpStaticCompoundShape::bake()  Linux 0x12ea130

/* hkpStaticCompoundShape::bake() */

void __thiscall hkpStaticCompoundShape::bake(hkpStaticCompoundShape *this)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  long lVar13;
  float *pfVar14;
  float *pfVar15;
  Codec3Axis CVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  hkAabb *phVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  long lVar25;
  ulong uVar26;
  int iVar27;
  Codec3Axis *pCVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  uint uVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  hkAabb *local_1c8;
  long local_1c0;
  int local_1ac;
  int local_19c;
  float *local_198;
  undefined8 uStack_190;
  ulong local_188;
  int local_180;
  int local_17c;
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  ulong *local_148;
  undefined8 uStack_140;
  ulong local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  
  iVar27 = *(int *)(this + 0x38);
  if (iVar27 < (int)(*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,0x50,(char *)0x0,
               iVar27);
    iVar27 = *(int *)(this + 0x38);
  }
  local_180 = 0;
  local_188 = 0;
  local_17c = -0x80000000;
  local_178 = (undefined1  [16])0x0;
  *(int *)(this + 0x2c) = (1 << ((byte)this[0x28] & 0x1f)) + -1;
  if (0 < iVar27) {
    lVar25 = 0;
    iVar27 = 0;
    do {
      while( true ) {
        puVar20 = (undefined8 *)(*(long *)(this + 0x30) + lVar25);
        local_148 = (ulong *)*puVar20;
        uStack_140 = puVar20[1];
        local_138 = puVar20[2];
        uStack_130 = puVar20[3];
        local_128 = puVar20[4];
        local_120 = puVar20[5];
        local_198 = (float *)0x3f800000;
        uStack_190 = (float *)0x0;
        auVar36._0_4_ =
             hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                       ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,(hkVector4f *)&local_198
                       );
        local_198 = (float *)0x3f80000000000000;
        uStack_190 = (float *)0x0;
        uVar29 = hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                           ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,
                            (hkVector4f *)&local_198);
        local_198 = (float *)0x0;
        uStack_190 = (float *)0x3f800000;
        uVar30 = hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                           ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,
                            (hkVector4f *)&local_198);
        local_198 = (float *)0xbf800000;
        uStack_190 = (float *)0x0;
        uVar31 = hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                           ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,
                            (hkVector4f *)&local_198);
        local_198 = (float *)0xbf80000000000000;
        uStack_190 = (float *)0x0;
        uVar32 = hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                           ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,
                            (hkVector4f *)&local_198);
        local_198 = (float *)0x0;
        uStack_190 = (float *)0xbf800000;
        uVar33 = hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
                           ((hkpShape *)puVar20[6],(hkQsTransformf *)&local_148,
                            (hkVector4f *)&local_198);
        auVar36._4_4_ = uVar29;
        auVar36._8_4_ = uVar30;
        auVar36._12_4_ = 0;
        local_168._0_8_ = CONCAT44(uVar32,uVar31) ^ 0x8000000080000000;
        local_168._8_4_ = uVar33 ^ 0x80000000;
        local_168._12_4_ = 0;
        local_158 = auVar36;
        cVar8 = hkAabb::isValid(local_168);
        if (cVar8 == '\0') break;
        uVar33 = local_178._0_4_;
        if (local_178._0_4_ == 0) {
          hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                        *)&local_188,1);
          uVar33 = local_178._0_4_;
        }
        auVar36 = local_178;
        uVar23 = *(uint *)(local_188 + (long)(int)uVar33 * 0x30);
        local_178._0_4_ = uVar23;
        auVar35 = local_178;
        lVar13 = (ulong)uVar33 * 0x30;
        puVar20 = (undefined8 *)(local_188 + lVar13);
        *(undefined4 *)((long)puVar20 + 0x24) = 0;
        *(int *)(puVar20 + 5) = iVar27;
        *puVar20 = local_168._0_8_;
        puVar20[1] = local_168._8_8_;
        puVar20[2] = local_158._0_8_;
        puVar20[3] = local_158._8_8_;
        local_178._12_4_ = auVar36._12_4_;
        uVar29 = local_178._12_4_;
        pauVar24 = (undefined1 (*) [16])(local_188 + lVar13);
        auVar36 = *pauVar24;
        pauVar11 = pauVar24 + 1;
        fVar43 = *(float *)*pauVar11;
        fVar44 = *(float *)(pauVar24[1] + 4);
        fVar45 = *(float *)(pauVar24[1] + 8);
        auVar7 = *pauVar11;
        auVar42 = *pauVar11;
        if (local_178._12_4_ == 0) {
          local_178._0_12_ = auVar35._0_12_;
          local_178._12_4_ = uVar33;
          *(undefined4 *)pauVar24[2] = 0;
        }
        else {
          local_178 = auVar35;
          if (uVar23 == 0) {
            iVar9 = hkcdDynamicTree::
                    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                    *)&local_188,1);
            if (iVar9 != 0) goto LAB_012ea44a;
            uVar23 = local_178._0_4_;
          }
          local_178._0_4_ = *(undefined4 *)(local_188 + (long)(int)uVar23 * 0x30);
          pauVar24 = (undefined1 (*) [16])((ulong)uVar23 * 0x30 + local_188);
          pauVar11 = (undefined1 (*) [16])((ulong)(uint)uVar29 * 0x30 + local_188);
          uVar10 = *(uint *)(pauVar11[2] + 4);
          if (uVar10 != 0) {
            fVar46 = auVar36._0_4_ + fVar43;
            fVar47 = auVar36._4_4_ + fVar44;
            fVar48 = auVar36._8_4_ + fVar45;
            fVar43 = fVar43 - auVar36._0_4_;
            fVar44 = fVar44 - auVar36._4_4_;
            fVar45 = fVar45 - auVar36._8_4_;
            while( true ) {
              local_198 = (float *)((ulong)uVar10 * 0x30 + local_188);
              uStack_190 = (float *)(local_188 + (ulong)*(uint *)(pauVar11[2] + 8) * 0x30);
              auVar35 = minps(*pauVar11,auVar36);
              *pauVar11 = auVar35;
              auVar35 = maxps(pauVar11[1],auVar42);
              pauVar11[1] = auVar35;
              fVar39 = (*uStack_190 + uStack_190[4]) - fVar46;
              fVar40 = (uStack_190[1] + uStack_190[5]) - fVar47;
              fVar41 = (uStack_190[2] + uStack_190[6]) - fVar48;
              fVar34 = (*local_198 + local_198[4]) - fVar46;
              fVar37 = (local_198[1] + local_198[5]) - fVar47;
              fVar38 = (local_198[2] + local_198[6]) - fVar48;
              pauVar11 = *(undefined1 (**) [16])
                          (local_178 +
                          (ulong)((fVar41 * fVar41 + fVar40 * fVar40 + fVar39 * fVar39) *
                                  ((uStack_190[6] - uStack_190[2]) + fVar45 +
                                  (uStack_190[5] - uStack_190[1]) + fVar44 +
                                  (uStack_190[4] - *uStack_190) + fVar43) <
                                 (fVar38 * fVar38 + fVar37 * fVar37 + fVar34 * fVar34) *
                                 ((local_198[6] - local_198[2]) + fVar45 +
                                 (local_198[5] - local_198[1]) + fVar44 +
                                 (local_198[4] - *local_198) + fVar43)) * 8 + -0x20);
              if (*(int *)(pauVar11[2] + 4) == 0) break;
              uVar10 = *(uint *)(pauVar11[2] + 4);
            }
          }
          if (*(uint *)pauVar11[2] == 0) {
            local_178._12_4_ = uVar23;
            uVar29 = 0;
          }
          else {
            lVar1 = local_188 + (ulong)*(uint *)pauVar11[2] * 0x30;
            *(uint *)(lVar1 + 4 +
                     ((ulong)(*(int *)(lVar1 + 0x28) ==
                             (int)((long)((long)pauVar11 - local_188) >> 4) * -0x55555555) + 8) * 4)
                 = uVar23;
            uVar29 = *(undefined4 *)pauVar11[2];
          }
          *(undefined4 *)pauVar24[2] = uVar29;
          *(uint *)(pauVar24[2] + 8) = uVar33;
          *(int *)(pauVar24[2] + 4) = (int)((long)((long)pauVar11 - local_188) >> 4) * -0x55555555;
          *(uint *)pauVar11[2] = uVar23;
          *(uint *)(local_188 + 0x20 + lVar13) = uVar23;
          auVar42 = minps(auVar36,*pauVar11);
          auVar36 = maxps(pauVar11[1],auVar7);
          *pauVar24 = auVar42;
          pauVar24[1] = auVar36;
        }
LAB_012ea44a:
        local_178._4_4_ = local_178._4_4_ + 1;
        iVar27 = iVar27 + 1;
        lVar25 = lVar25 + 0x50;
        if (*(int *)(this + 0x38) <= iVar27) goto LAB_012ea469;
      }
      iVar27 = iVar27 + 1;
      lVar25 = lVar25 + 0x50;
    } while (iVar27 < *(int *)(this + 0x38));
  }
LAB_012ea469:
  iVar27 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                     ((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_188,local_178._12_4_,1,0x20)
  ;
  if ((iVar27 == 0) && (local_178._12_4_ != 0)) {
    local_168._8_4_ = 0;
    auVar6._8_4_ = 0;
    auVar6._0_8_ = local_168._8_8_;
    local_168._0_12_ = auVar6 << 0x40;
    local_168._12_4_ = 0x80000000;
    local_158 = ZEXT416(0);
    hkcdDynamicTree::
    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
              ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *
               )local_168,local_178._4_4_ * 2);
    iVar27 = local_180;
    if (local_178._12_4_ != 0) {
      local_198 = (float *)0x0;
      uStack_190 = (float *)0x8000000000000000;
      if (0 < local_180) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_198,local_180,4);
        uVar33 = iVar27 - (int)uStack_190;
        pfVar15 = local_198 + (int)uStack_190;
        if (0 < (int)uVar33) {
          uVar23 = -(((uint)pfVar15 & 0xf) >> 2) & 3;
          if (uVar33 < uVar23) {
            uVar23 = uVar33;
          }
          if (uVar33 < 7) {
            uVar23 = uVar33;
          }
          uVar10 = 0;
          pfVar14 = pfVar15;
          if (uVar23 != 0) {
            do {
              uVar10 = uVar10 + 1;
              *pfVar14 = 0.0;
              pfVar14 = pfVar14 + 1;
            } while (uVar10 < uVar23);
            if (uVar33 == uVar23) goto LAB_012eb071;
          }
          uVar18 = uVar33 - uVar23 >> 2;
          if (uVar18 != 0) {
            pauVar11 = (undefined1 (*) [16])(pfVar15 + uVar23);
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *pauVar11 = (undefined1  [16])0x0;
              pauVar11 = pauVar11 + 1;
            } while (uVar12 < uVar18);
            uVar10 = uVar10 + uVar18 * 4;
            if (uVar33 - uVar23 == uVar18 * 4) goto LAB_012eb071;
          }
          pfVar15 = pfVar15 + (int)uVar10;
          do {
            uVar10 = uVar10 + 1;
            *pfVar15 = 0.0;
            pfVar15 = pfVar15 + 1;
          } while ((int)uVar10 < (int)uVar33);
        }
      }
LAB_012eb071:
      uVar26 = (ulong)(uint)local_178._12_4_;
      iVar9 = 0;
      uStack_190 = (float *)CONCAT44(uStack_190._4_4_,iVar27);
      local_138 = local_138 & 0xffffffff00000000;
      local_148 = &local_138;
      uStack_140 = -0x7fffffbfffffffff;
      lVar25 = (long)(int)local_178._12_4_;
      while( true ) {
        while( true ) {
          puVar22 = (undefined4 *)(uVar26 * 0x30 + local_188);
          fVar43 = local_198[lVar25];
          uVar29 = *puVar22;
          uVar30 = puVar22[1];
          uVar31 = puVar22[2];
          uVar32 = puVar22[3];
          uVar3 = *(undefined8 *)(puVar22 + 4);
          uVar4 = *(undefined8 *)(puVar22 + 6);
          fVar44 = (float)local_158._0_4_;
          if ((float)local_158._0_4_ == 0.0) {
            hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
            reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                          *)local_168,1);
            fVar44 = (float)local_158._0_4_;
          }
          lVar25 = uStack_140;
          local_158._0_4_ = *(undefined4 *)(local_168._0_8_ + (long)(int)fVar44 * 0x30);
          puVar19 = (undefined4 *)((ulong)(uint)fVar44 * 0x30 + local_168._0_8_);
          puVar19[8] = fVar43;
          *puVar19 = uVar29;
          puVar19[1] = uVar30;
          puVar19[2] = uVar31;
          puVar19[3] = uVar32;
          *(undefined8 *)(puVar19 + 4) = uVar3;
          *(undefined8 *)(puVar19 + 6) = uVar4;
          if (fVar43 == 0.0) {
            local_158._12_4_ = fVar44;
          }
          else {
            *(float *)((ulong)(uint)fVar43 * 0x30 + local_168._0_8_ + 4 + ((long)iVar9 + 8) * 4) =
                 fVar44;
          }
          uVar33 = puVar22[9];
          uVar26 = (ulong)uVar33;
          iVar27 = puVar22[10];
          uVar23 = uStack_140._4_4_;
          if (uVar33 == 0) break;
          lVar25 = (long)(int)uVar33;
          local_198[lVar25] = fVar44;
          local_198[iVar27] = fVar44;
          if ((uint)uStack_140 == (uStack_140._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,4);
          }
          iVar9 = 0;
          *(int *)((long)local_148 + (long)(int)(uint)uStack_140 * 4) = iVar27;
          uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 + 1);
        }
        puVar19[9] = 0;
        puVar19[10] = iVar27;
        uVar33 = *(uint *)((long)local_148 + (long)(int)(uint)uStack_140 * 4 + -4);
        uVar26 = (ulong)uVar33;
        if (uVar33 == 0) break;
        uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 - 1);
        iVar9 = 1;
        lVar25 = (long)(int)uVar33;
      }
      uStack_140 = (ulong)uStack_140._4_4_ << 0x20;
      if (-1 < lVar25) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_148,uVar23 * 4);
      }
      lVar25 = (long)uStack_190;
      uVar33 = uStack_190._4_4_;
      local_148 = (ulong *)0x0;
      uStack_140 = CONCAT44(0x80000000,(uint)uStack_140);
      uStack_190 = (float *)((ulong)uStack_190._4_4_ << 0x20);
      if (-1 < lVar25) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_198,uVar33 * 4);
      }
    }
    auVar42 = local_158;
    iVar27 = local_17c;
    uVar26 = local_188;
    uVar29 = local_178._8_4_;
    local_178._12_4_ = 1;
    auVar36 = local_178;
    local_158._8_4_ = uVar29;
    iVar9 = local_178._4_4_;
    local_188 = local_168._0_8_;
    local_180 = local_168._8_4_;
    local_158._0_4_ = auVar42._0_4_;
    uVar29 = local_158._0_4_;
    local_158._4_4_ = local_178._4_4_;
    local_168._8_4_ = 0;
    local_168._0_8_ = uVar26;
    local_17c = local_168._12_4_;
    local_158._0_4_ = local_178._0_4_;
    local_168._12_4_ = iVar27;
    local_178._4_12_ = auVar36._4_12_;
    local_178._0_4_ = uVar29;
    if (-1 < iVar27) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar26,iVar27 * 0x30);
      goto LAB_012ea498;
    }
  }
  else {
LAB_012ea498:
    iVar9 = local_178._4_4_;
  }
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x7f7fffee;
  *(undefined4 *)(this + 0x74) = 0x7f7fffee;
  *(undefined4 *)(this + 0x78) = 0x7f7fffee;
  *(undefined4 *)(this + 0x7c) = 0x7f7fffee;
  *(undefined4 *)(this + 0x80) = 0xff7fffee;
  *(undefined4 *)(this + 0x84) = 0xff7fffee;
  *(undefined4 *)(this + 0x88) = 0xff7fffee;
  *(undefined4 *)(this + 0x8c) = 0xff7fffee;
  if (iVar9 == 0) goto LAB_012ea4e0;
  local_168._8_4_ = 0;
  auVar5._8_4_ = 0;
  auVar5._0_8_ = local_168._8_8_;
  local_168._0_12_ = auVar5 << 0x40;
  local_168._12_4_ = 0x80000000;
  local_158 = ZEXT416(0);
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)
             local_168,iVar9 * 2);
  iVar27 = local_180;
  if (local_178._12_4_ != 0) {
    local_198 = (float *)0x0;
    uStack_190 = (float *)0x8000000000000000;
    if (0 < local_180) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_198,local_180,4);
      uVar33 = iVar27 - (int)uStack_190;
      pfVar15 = local_198 + (int)uStack_190;
      if (0 < (int)uVar33) {
        uVar23 = -(((uint)pfVar15 & 0xf) >> 2) & 3;
        if (uVar33 < uVar23) {
          uVar23 = uVar33;
        }
        if (uVar33 < 7) {
          uVar23 = uVar33;
        }
        uVar10 = 0;
        pfVar14 = pfVar15;
        if (uVar23 != 0) {
          do {
            uVar10 = uVar10 + 1;
            *pfVar14 = 0.0;
            pfVar14 = pfVar14 + 1;
          } while (uVar10 < uVar23);
          if (uVar23 == uVar33) goto LAB_012eacc1;
        }
        uVar18 = uVar33 - uVar23 >> 2;
        if (uVar18 != 0) {
          pauVar11 = (undefined1 (*) [16])(pfVar15 + uVar23);
          uVar12 = 0;
          do {
            uVar12 = uVar12 + 1;
            *pauVar11 = (undefined1  [16])0x0;
            pauVar11 = pauVar11 + 1;
          } while (uVar12 < uVar18);
          uVar10 = uVar10 + uVar18 * 4;
          if (uVar18 * 4 == uVar33 - uVar23) goto LAB_012eacc1;
        }
        pfVar15 = pfVar15 + (int)uVar10;
        do {
          uVar10 = uVar10 + 1;
          *pfVar15 = 0.0;
          pfVar15 = pfVar15 + 1;
        } while ((int)uVar10 < (int)uVar33);
      }
    }
LAB_012eacc1:
    uVar26 = (ulong)(uint)local_178._12_4_;
    lVar25 = 0;
    uStack_190 = (float *)CONCAT44(uStack_190._4_4_,iVar27);
    local_138 = local_138 & 0xffffffff00000000;
    local_148 = &local_138;
    uStack_140 = -0x7fffffbfffffffff;
    lVar13 = (long)(int)local_178._12_4_;
    do {
      while( true ) {
        puVar22 = (undefined4 *)(uVar26 * 0x30 + local_188);
        fVar43 = local_198[lVar13];
        uVar29 = *puVar22;
        uVar30 = puVar22[1];
        uVar31 = puVar22[2];
        uVar32 = puVar22[3];
        uVar3 = *(undefined8 *)(puVar22 + 4);
        uVar4 = *(undefined8 *)(puVar22 + 6);
        fVar44 = (float)local_158._0_4_;
        if ((float)local_158._0_4_ == 0.0) {
          hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                        *)local_168,1);
          lVar25 = (long)(int)lVar25;
          fVar44 = (float)local_158._0_4_;
        }
        lVar13 = uStack_140;
        local_158._0_4_ = *(undefined4 *)(local_168._0_8_ + (long)(int)fVar44 * 0x30);
        puVar19 = (undefined4 *)((ulong)(uint)fVar44 * 0x30 + local_168._0_8_);
        puVar19[8] = fVar43;
        *puVar19 = uVar29;
        puVar19[1] = uVar30;
        puVar19[2] = uVar31;
        puVar19[3] = uVar32;
        *(undefined8 *)(puVar19 + 4) = uVar3;
        *(undefined8 *)(puVar19 + 6) = uVar4;
        uVar33 = uStack_140._4_4_;
        if (fVar43 != 0.0) break;
        local_158._12_4_ = fVar44;
        uVar23 = puVar22[9];
        iVar27 = puVar22[10];
        if (uVar23 == 0) goto LAB_012eadd3;
LAB_012eae2b:
        uVar26 = (ulong)uVar23;
        lVar13 = (long)(int)uVar23;
        local_198[lVar13] = fVar44;
        local_198[iVar27] = fVar44;
        if ((uint)uStack_140 == (uStack_140._4_4_ & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,4);
        }
        lVar25 = 0;
        *(int *)((long)local_148 + (long)(int)(uint)uStack_140 * 4) = iVar27;
        uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 + 1);
      }
      *(float *)((ulong)(uint)fVar43 * 0x30 + local_168._0_8_ + 4 + (lVar25 + 8) * 4) = fVar44;
      uVar23 = puVar22[9];
      iVar27 = puVar22[10];
      if (uVar23 != 0) goto LAB_012eae2b;
LAB_012eadd3:
      puVar19[9] = 0;
      puVar19[10] = iVar27;
      uVar23 = *(uint *)((long)local_148 + (long)(int)(uint)uStack_140 * 4 + -4);
      uVar26 = (ulong)uVar23;
      if (uVar23 == 0) goto LAB_012eae80;
      uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 - 1);
      lVar25 = 1;
      lVar13 = (long)(int)uVar23;
    } while( true );
  }
LAB_012ea7b0:
  auVar36 = local_158;
  local_1c8 = (hkAabb *)0x0;
  local_158._4_4_ = local_178._4_4_;
  local_158._12_4_ = auVar36._12_4_;
  local_158._8_4_ = local_178._8_4_;
  iVar27 = local_178._4_4_ * 2 + -1;
  if (local_178._4_4_ * 2 == 0) {
LAB_012ea7ea:
    local_1ac = -0x80000000;
  }
  else {
    local_19c = local_178._4_4_ << 6;
    local_1c8 = (hkAabb *)
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                          (&hkContainerHeapAllocator::s_alloc,&local_19c);
    local_1ac = local_19c;
    if (local_19c < 0) {
      local_1ac = local_19c + 0x1f;
    }
    local_1ac = local_1ac >> 5;
    if (local_1ac == 0) goto LAB_012ea7ea;
  }
  uVar3 = *(undefined8 *)(local_168._0_8_ + 0x38);
  *(undefined8 *)local_1c8 = *(undefined8 *)(local_168._0_8_ + 0x30);
  *(undefined8 *)(local_1c8 + 8) = uVar3;
  uVar3 = *(undefined8 *)(local_168._0_8_ + 0x48);
  *(undefined8 *)(local_1c8 + 0x10) = *(undefined8 *)(local_168._0_8_ + 0x40);
  *(undefined8 *)(local_1c8 + 0x18) = uVar3;
  if ((int)(*(uint *)(this + 0x6c) & 0x3fffffff) < iVar27) {
    iVar9 = (*(uint *)(this + 0x6c) & 0x3fffffff) * 2;
    iVar17 = iVar27;
    if (iVar27 <= iVar9) {
      iVar17 = iVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,iVar17,6);
    *(int *)(this + 0x68) = iVar27;
    uVar3 = *(undefined8 *)(local_1c8 + 8);
    local_1c0 = local_168._0_8_;
    pCVar28 = *(Codec3Axis **)(this + 0x60);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)local_1c8;
    *(undefined8 *)(this + 0x78) = uVar3;
    uVar3 = *(undefined8 *)(local_1c8 + 0x18);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(local_1c8 + 0x10);
    *(undefined8 *)(this + 0x88) = uVar3;
LAB_012ea862:
    iVar9 = 0;
    phVar21 = local_1c8;
    do {
      phVar21 = phVar21 + 0x20;
      iVar2 = *(int *)(local_1c0 + 0x50);
      iVar17 = iVar9 + 1;
      local_148 = *(ulong **)(local_1c0 + 0x30);
      uStack_140 = *(undefined8 *)(local_1c0 + 0x38);
      uVar33 = *(uint *)(local_1c0 + 0x58);
      local_138 = *(ulong *)(local_1c0 + 0x40);
      uStack_130 = *(undefined8 *)(local_1c0 + 0x48);
      hkcdStaticTree::Codec3Axis::pack(local_1c8 + (long)iVar2 * 0x20,(hkAabb *)&local_148,pCVar28);
      hkcdStaticTree::Codec3Axis::unpack(local_1c8 + (long)iVar2 * 0x20,pCVar28,phVar21);
      if (*(int *)(local_1c0 + 0x54) == 0) {
        CVar16 = (Codec3Axis)((byte)(uVar33 >> 0x10) & 0x7f);
      }
      else {
        uVar23 = (uVar33 - 1) - iVar9;
        uVar33 = uVar23 >> 1;
        CVar16 = (Codec3Axis)((byte)((int)uVar23 >> 0x11) | 0x80);
      }
      *(short *)(pCVar28 + 4) = (short)uVar33;
      local_1c0 = local_1c0 + 0x30;
      pCVar28[3] = CVar16;
      pCVar28 = pCVar28 + 6;
      iVar9 = iVar17;
    } while (iVar17 != iVar27);
  }
  else {
    *(int *)(this + 0x68) = iVar27;
    uVar3 = *(undefined8 *)(local_1c8 + 8);
    local_1c0 = local_168._0_8_;
    pCVar28 = *(Codec3Axis **)(this + 0x60);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)local_1c8;
    *(undefined8 *)(this + 0x78) = uVar3;
    uVar3 = *(undefined8 *)(local_1c8 + 0x18);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(local_1c8 + 0x10);
    *(undefined8 *)(this + 0x88) = uVar3;
    if (0 < iVar27) goto LAB_012ea862;
  }
  if (-1 < local_1ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_1c8,local_1ac << 5);
  }
  local_168._8_4_ = 0;
  if (-1 < (int)local_168._12_4_) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_168._0_8_,local_168._12_4_ * 0x30);
  }
LAB_012ea4e0:
  local_180 = 0;
  if (-1 < local_17c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_188,local_17c * 0x30);
  }
  return;
LAB_012eae80:
  uStack_140 = (ulong)uStack_140._4_4_ << 0x20;
  if (-1 < lVar13) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,uVar33 * 4);
  }
  lVar25 = (long)uStack_190;
  uVar33 = uStack_190._4_4_;
  local_148 = (ulong *)0x0;
  uStack_140 = CONCAT44(0x80000000,(uint)uStack_140);
  uStack_190 = (float *)((ulong)uStack_190._4_4_ << 0x20);
  if (-1 < lVar25) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_198,uVar33 * 4);
  }
  goto LAB_012ea7b0;
}

