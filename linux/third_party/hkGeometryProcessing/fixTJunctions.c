// hkGeometryProcessing::fixTJunctions(hkGeometry&, float)  Linux 0x13b3070

/* hkGeometryProcessing::fixTJunctions(hkGeometry&, float) */

void hkGeometryProcessing::fixTJunctions(hkGeometry *param_1,float param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  hkLifoAllocator *phVar3;
  bool bVar4;
  ulong **ppuVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  ulong **ppuVar11;
  long lVar12;
  void *extraout_RAX;
  void *pvVar13;
  uint *puVar14;
  undefined1 (*pauVar15) [16];
  sbyte sVar16;
  float fVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  undefined4 *puVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  long *plVar27;
  int *piVar28;
  uint uVar29;
  undefined1 (*pauVar30) [16];
  undefined4 *puVar31;
  uint uVar32;
  undefined8 *in_FS_OFFSET;
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar47;
  float fVar48;
  undefined1 auVar45 [16];
  float fVar49;
  undefined1 auVar46 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uStack_290;
  int local_278;
  uint *local_268;
  int local_260;
  int local_25c;
  int local_258;
  ulong **local_248;
  int local_240;
  uint local_23c;
  float local_238;
  int local_234;
  undefined4 local_230;
  float local_22c;
  void *local_228;
  int local_220;
  int local_21c;
  void *local_218;
  int local_210;
  ulong **local_208;
  undefined8 local_200;
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined **local_1d8 [2];
  long local_1c8;
  long local_1b0;
  long *local_1a8;
  undefined4 local_1a0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> local_198 [16];
  long local_188;
  int local_180;
  int local_17c;
  undefined8 local_170;
  undefined4 local_168;
  int local_164;
  long local_158;
  int local_150;
  int local_14c;
  ulong *local_148;
  uint local_140;
  uint local_13c;
  ulong local_138;
  undefined8 uStack_130;
  hkGeometry *local_128;
  long *local_120;
  uint local_118;
  int local_110;
  int local_10c;
  int local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  
  auVar45._4_4_ = param_2;
  auVar45._0_4_ = param_2;
  auVar45._8_4_ = param_2;
  auVar45._12_4_ = param_2;
  auVar45 = maxps(auVar45,(undefined1  [16])g_vectorfConstants._560_16_);
  fVar44 = auVar45._0_4_;
  fVar47 = auVar45._4_4_;
  auVar46._0_8_ = CONCAT44(fVar47 * fVar47,fVar44 * fVar44);
  fVar48 = auVar45._8_4_;
  fVar49 = auVar45._12_4_;
  auVar46._8_4_ = fVar48 * fVar48;
  auVar46._12_4_ = fVar49 * fVar49;
  if (*(int *)(param_1 + 0x18) < 1) {
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
    return;
  }
  local_278 = 0;
LAB_013b30e2:
  hkGeometryUtils::weldVertices(param_1,param_2);
  hkgpIndexedMesh::hkgpIndexedMesh((hkgpIndexedMesh *)local_1d8);
  hkgpIndexedMesh::appendFromGeometry((hkgpIndexedMesh *)local_1d8,param_1);
  local_240 = 0;
  local_248 = (ulong **)0x0;
  local_23c = 0x80000000;
  local_238 = 0.0;
  local_22c = 0.0;
  local_234 = 0;
  local_230 = 0;
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)
             &local_248,*(int *)(param_1 + 0x18));
  iVar7 = *(int *)(param_1 + 0x18);
  local_148 = (ulong *)0x0;
  local_140 = 0;
  local_13c = -0x80000000;
  local_138 = CONCAT44(local_138._4_4_,iVar7);
  iVar26 = iVar7 + 0x1f >> 5;
  if (0 < iVar26) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,iVar26,4);
  }
  local_140 = iVar26;
  if (iVar7 < 1) {
    if (iVar7 != 0) goto LAB_013b3f74;
  }
  else {
    iVar26 = iVar7 >> 5;
    uVar24 = -1 << ((byte)iVar7 & 0x1f);
    if (iVar26 == 0) {
      if (uVar24 != 0xffffffff) {
        *(uint *)local_148 = (uint)*local_148 & uVar24;
      }
    }
    else {
      *(uint *)local_148 = 0;
      if (uVar24 != 0xffffffff) {
        puVar14 = (uint *)((long)local_148 + (long)iVar26 * 4);
        *puVar14 = *puVar14 & uVar24;
      }
      uVar25 = (ulong)(iVar26 - 2U);
      puVar14 = (uint *)((long)local_148 + 4);
      if (iVar26 - 2U != 0xffffffff) {
        uVar32 = iVar26 - 1;
        uVar24 = -(((uint)puVar14 & 0xf) >> 2) & 3;
        if (uVar32 < uVar24) {
          uVar24 = uVar32;
        }
        if (uVar32 < 7) {
          uVar24 = uVar32;
        }
        if (uVar24 != 0) {
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1;
            *puVar14 = 0;
            uVar25 = (ulong)((int)uVar25 - 1);
            puVar14 = puVar14 + 1;
          } while (uVar20 < uVar24);
          if (uVar32 == uVar24) goto LAB_013b3f74;
        }
        uVar20 = uVar32 - uVar24 >> 2;
        if (uVar20 != 0) {
          pauVar15 = (undefined1 (*) [16])((long)local_148 + ((ulong)uVar24 + 1) * 4);
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1;
            *pauVar15 = (undefined1  [16])0x0;
            pauVar15 = pauVar15 + 1;
          } while (uVar21 < uVar20);
          uVar25 = (ulong)((int)uVar25 + uVar20 * -4);
          puVar14 = puVar14 + uVar20 * 4;
          if (uVar32 - uVar24 == uVar20 * 4) goto LAB_013b3f74;
        }
        puVar2 = puVar14 + uVar25 + 1;
        do {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        } while (puVar14 != puVar2);
      }
    }
LAB_013b3f74:
    iVar7 = (int)local_138 + -1 >> 5;
    iVar26 = (int)local_138 + iVar7 * -0x20;
    if (iVar26 < 0x20) {
      puVar14 = (uint *)((long)local_148 + (long)iVar7 * 4);
      *puVar14 = *puVar14 & ~(-1 << ((byte)iVar26 & 0x1f));
    }
  }
  plVar27 = local_1a8;
  if (local_1a8 == (long *)0x0) {
LAB_013b328f:
    uVar24 = 0;
  }
  else {
    uVar24 = 0;
    if (((*(ulong *)(local_1a8[3] + 0x10) <= *(ulong *)(local_1a8[2] + 0x10)) &&
        (*(ulong *)(local_1a8[3] + 0x10) < *(ulong *)(local_1a8[2] + 0x10))) &&
       ((local_1a8[5] & 0xfffffffffffffffcU) != 0)) {
      do {
        uVar25 = *(ulong *)(plVar27[4] + 0x10);
        uVar22 = *(ulong *)(plVar27[3] + 0x10);
        if (uVar22 < uVar25) {
          uVar24 = 1;
          break;
        }
        if ((uVar25 < uVar22) && ((plVar27[6] & 0xfffffffffffffffcU) != 0)) {
          uVar8 = *(ulong *)(plVar27[2] + 0x10);
          if (uVar25 < uVar8) {
            uVar24 = 2;
            break;
          }
          if ((uVar25 <= uVar8) || ((plVar27[7] & 0xfffffffffffffffcU) == 0)) {
            uVar24 = 2;
            lVar19 = 2;
            uVar22 = uVar25;
            goto LAB_013b3904;
          }
        }
        else {
          uVar24 = 1;
          lVar19 = 1;
          uVar8 = uVar25;
LAB_013b3904:
          if ((uVar22 <= uVar8) || ((plVar27[lVar19 + 5] & 0xfffffffffffffffcU) == 0)) break;
        }
        plVar27 = (long *)*plVar27;
        if (plVar27 == (long *)0x0) goto LAB_013b328f;
        if (((*(ulong *)(plVar27[2] + 0x10) < *(ulong *)(plVar27[3] + 0x10)) ||
            (*(ulong *)(plVar27[2] + 0x10) <= *(ulong *)(plVar27[3] + 0x10))) ||
           ((plVar27[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013b328f;
      } while( true );
    }
  }
LAB_013b32d0:
  if (plVar27 != (long *)0x0) {
    if ((plVar27[(long)(int)uVar24 + 5] & 0xfffffffffffffffcU) == 0) {
      lVar19 = 0;
      local_228 = (void *)CONCAT44((int)*(undefined8 *)
                                         (plVar27[(ulong)(9 >> (char)uVar24 * '\x02' & 3) + 2] +
                                         0x10),
                                   (int)*(undefined8 *)(plVar27[(long)(int)uVar24 + 2] + 0x10));
      do {
        fVar33 = *(float *)(local_1f8 + lVar19 + -0x30);
        puVar14 = (uint *)((long)local_148 + (long)((int)fVar33 >> 5) * 4);
        uVar32 = *puVar14;
        if ((uVar32 >> ((uint)fVar33 & 0x1f) & 1) == 0) {
          *puVar14 = 1 << (sbyte)((uint)fVar33 & 0x1f) | uVar32;
          pfVar10 = (float *)((long)(int)fVar33 * 0x10 + *(long *)(param_1 + 0x10));
          fVar37 = *pfVar10;
          fVar39 = pfVar10[1];
          fVar51 = pfVar10[2];
          fVar52 = pfVar10[3];
          auVar36._0_4_ = fVar37 + fVar44;
          auVar36._4_4_ = fVar39 + fVar47;
          auVar36._8_4_ = fVar51 + fVar48;
          auVar36._12_4_ = fVar52 + fVar49;
          fVar17 = local_238;
          if (local_238 == 0.0) {
            hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
            reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                          *)&local_248,1);
            fVar17 = local_238;
          }
          fVar53 = local_22c;
          local_238 = *(float *)(local_248 + (long)(int)fVar17 * 6);
          uVar25 = (ulong)(uint)fVar17;
          ppuVar11 = local_248 + uVar25 * 6;
          *(float *)ppuVar11 = fVar37 - fVar44;
          *(float *)((long)ppuVar11 + 4) = fVar39 - fVar47;
          *(float *)(ppuVar11 + 1) = fVar51 - fVar48;
          *(float *)((long)ppuVar11 + 0xc) = fVar52 - fVar49;
          *(undefined1 (*) [16])(ppuVar11 + 2) = auVar36;
          *(float *)(ppuVar11 + 5) = fVar33;
          *(float *)((long)ppuVar11 + 0x24) = 0.0;
          pauVar15 = (undefined1 (*) [16])(local_248 + uVar25 * 6);
          auVar45 = *pauVar15;
          in_XMM5 = pauVar15[1];
          if (local_22c == 0.0) {
            *(undefined4 *)pauVar15[2] = 0;
            local_22c = fVar17;
          }
          else if ((local_238 != 0.0) ||
                  (iVar7 = hkcdDynamicTree::
                           DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                           ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                           *)&local_248,1), iVar7 == 0)) {
            fVar33 = *(float *)(local_248 + (long)(int)local_238 * 6);
            pauVar30 = (undefined1 (*) [16])(local_248 + (ulong)(uint)local_238 * 6);
            pauVar15 = (undefined1 (*) [16])(local_248 + (ulong)(uint)fVar53 * 6);
            uVar32 = *(uint *)(pauVar15[2] + 4);
            if (uVar32 != 0) {
              fVar52 = auVar45._0_4_ + in_XMM5._0_4_;
              fVar53 = auVar45._4_4_ + in_XMM5._4_4_;
              fVar54 = auVar45._8_4_ + in_XMM5._8_4_;
              fVar37 = in_XMM5._0_4_ - auVar45._0_4_;
              fVar39 = in_XMM5._4_4_ - auVar45._4_4_;
              fVar51 = in_XMM5._8_4_ - auVar45._8_4_;
              while( true ) {
                local_208 = local_248 + (ulong)uVar32 * 6;
                local_200 = local_248 + (ulong)*(uint *)(pauVar15[2] + 8) * 6;
                auVar36 = minps(*pauVar15,auVar45);
                *pauVar15 = auVar36;
                auVar36 = maxps(pauVar15[1],in_XMM5);
                pauVar15[1] = auVar36;
                fVar41 = (*(float *)local_200 + *(float *)(local_200 + 2)) - fVar52;
                fVar42 = (*(float *)((long)local_200 + 4) + *(float *)((long)local_200 + 0x14)) -
                         fVar53;
                fVar43 = (*(float *)(local_200 + 1) + *(float *)(local_200 + 3)) - fVar54;
                fVar34 = (*(float *)local_208 + *(float *)(local_208 + 2)) - fVar52;
                fVar38 = (*(float *)((long)local_208 + 4) + *(float *)((long)local_208 + 0x14)) -
                         fVar53;
                fVar40 = (*(float *)(local_208 + 1) + *(float *)(local_208 + 3)) - fVar54;
                pauVar15 = *(undefined1 (**) [16])
                            (local_1f8 +
                            (ulong)((fVar43 * fVar43 + fVar42 * fVar42 + fVar41 * fVar41) *
                                    ((*(float *)(local_200 + 3) - *(float *)(local_200 + 1)) +
                                     fVar51 + (*(float *)((long)local_200 + 0x14) -
                                              *(float *)((long)local_200 + 4)) + fVar39 +
                                              (*(float *)(local_200 + 2) - *(float *)local_200) +
                                              fVar37) <
                                   (fVar40 * fVar40 + fVar38 * fVar38 + fVar34 * fVar34) *
                                   ((*(float *)(local_208 + 3) - *(float *)(local_208 + 1)) + fVar51
                                   + (*(float *)((long)local_208 + 0x14) -
                                     *(float *)((long)local_208 + 4)) + fVar39 +
                                     (*(float *)(local_208 + 2) - *(float *)local_208) + fVar37)) *
                            8 + -0x10);
                if (*(int *)(pauVar15[2] + 4) == 0) break;
                uVar32 = *(uint *)(pauVar15[2] + 4);
              }
            }
            uVar32 = *(uint *)pauVar15[2];
            if (uVar32 == 0) {
              fVar37 = 0.0;
              local_22c = local_238;
            }
            else {
              *(float *)((long)local_248 +
                        ((ulong)uVar32 * 0xc +
                        (ulong)(*(float *)(local_248 + (ulong)uVar32 * 6 + 5) ==
                               (float)((int)((long)pauVar15 - (long)local_248 >> 4) * -0x55555555))
                        + 9) * 4) = local_238;
              fVar37 = *(float *)pauVar15[2];
            }
            *(float *)pauVar30[2] = fVar37;
            *(float *)((long)pauVar30[2] + 8) = fVar17;
            *(int *)((long)pauVar30[2] + 4) =
                 (int)((long)pauVar15 - (long)local_248 >> 4) * -0x55555555;
            *(float *)pauVar15[2] = local_238;
            *(float *)(local_248 + uVar25 * 6 + 4) = local_238;
            auVar36 = minps(auVar45,*pauVar15);
            auVar45 = maxps(pauVar15[1],in_XMM5);
            *pauVar30 = auVar36;
            pauVar30[1] = auVar45;
            local_238 = fVar33;
          }
          local_234 = local_234 + 1;
        }
        lVar19 = lVar19 + 4;
      } while (lVar19 != 8);
    }
LAB_013b32f0:
    do {
      uVar24 = 9 >> (char)uVar24 * '\x02' & 3;
      if (uVar24 == 0) {
        plVar27 = (long *)*plVar27;
      }
      else {
        uVar25 = *(ulong *)(plVar27[(long)(int)uVar24 + 2] + 0x10);
        uVar22 = *(ulong *)(plVar27[(ulong)(9 >> (char)uVar24 * '\x02' & 3) + 2] + 0x10);
        if (uVar25 < uVar22) {
          if (uVar25 < uVar22) goto LAB_013b32d0;
        }
        else if ((uVar22 < uVar25) && ((plVar27[(long)(int)uVar24 + 5] & 0xfffffffffffffffcU) != 0))
        goto LAB_013b32f0;
        if ((uVar25 <= uVar22) || ((plVar27[(long)(int)uVar24 + 5] & 0xfffffffffffffffcU) == 0))
        goto LAB_013b32d0;
        plVar27 = (long *)*plVar27;
      }
      if (plVar27 == (long *)0x0) break;
      uVar24 = 0;
      if (((*(ulong *)(plVar27[2] + 0x10) < *(ulong *)(plVar27[3] + 0x10)) ||
          (*(ulong *)(plVar27[2] + 0x10) <= *(ulong *)(plVar27[3] + 0x10))) ||
         ((plVar27[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013b32d0;
    } while( true );
  }
  local_140 = 0;
  if (-1 < (int)local_13c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,local_13c * 4);
  }
  iVar7 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                    ((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_248,local_22c,1,0x20,0x10);
  if ((iVar7 == 0) && (local_22c != 0.0)) {
    local_208 = (ulong **)0x0;
    local_200 = (ulong **)0x8000000000000000;
    local_1f8 = ZEXT416(0);
    hkcdDynamicTree::
    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
              ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *
               )&local_208,local_234 * 2);
    iVar7 = local_240;
    if (local_22c != 0.0) {
      local_228 = (void *)0x0;
      local_220 = 0;
      local_21c = -0x80000000;
      if (0 < local_240) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_228,local_240,4);
        puVar23 = (undefined4 *)((long)local_228 + (long)local_220 * 4);
        uVar24 = iVar7 - local_220;
        if (0 < (int)uVar24) {
          uVar32 = -(((uint)puVar23 & 0xf) >> 2) & 3;
          if (uVar24 < uVar32) {
            uVar32 = uVar24;
          }
          if (uVar24 < 7) {
            uVar32 = uVar24;
          }
          uVar20 = 0;
          puVar31 = puVar23;
          if (uVar32 != 0) {
            do {
              uVar20 = uVar20 + 1;
              *puVar31 = 0;
              puVar31 = puVar31 + 1;
            } while (uVar20 < uVar32);
            if (uVar24 == uVar32) goto LAB_013b4625;
          }
          uVar21 = uVar24 - uVar32 >> 2;
          if (uVar21 != 0) {
            pauVar15 = (undefined1 (*) [16])(puVar23 + uVar32);
            uVar29 = 0;
            do {
              uVar29 = uVar29 + 1;
              *pauVar15 = (undefined1  [16])0x0;
              pauVar15 = pauVar15 + 1;
            } while (uVar29 < uVar21);
            uVar20 = uVar20 + uVar21 * 4;
            if (uVar24 - uVar32 == uVar21 * 4) goto LAB_013b4625;
          }
          puVar23 = puVar23 + (int)uVar20;
          do {
            uVar20 = uVar20 + 1;
            *puVar23 = 0;
            puVar23 = puVar23 + 1;
          } while ((int)uVar20 < (int)uVar24);
        }
      }
LAB_013b4625:
      local_220 = iVar7;
      iVar7 = 0;
      uVar25 = (ulong)(uint)local_22c;
      local_13c = 0x80000040;
      local_138 = local_138 & 0xffffffff00000000;
      local_140 = 1;
      lVar19 = (long)(int)local_22c;
      local_148 = &local_138;
      do {
        while( true ) {
          pauVar15 = (undefined1 (*) [16])(local_248 + uVar25 * 6);
          uVar24 = *(uint *)((long)local_228 + lVar19 * 4);
          auVar45 = *pauVar15;
          auVar36 = pauVar15[1];
          fVar33 = (float)local_1f8._0_4_;
          if ((float)local_1f8._0_4_ == 0.0) {
            hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
            reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                          *)&local_208,1);
            fVar33 = (float)local_1f8._0_4_;
          }
          local_1f8._0_4_ = *(float *)(local_208 + (long)(int)fVar33 * 6);
          pauVar30 = (undefined1 (*) [16])(local_208 + (ulong)(uint)fVar33 * 6);
          *(uint *)pauVar30[2] = uVar24;
          *pauVar30 = auVar45;
          pauVar30[1] = auVar36;
          if (uVar24 != 0) break;
          local_1f8._12_4_ = fVar33;
          uVar24 = *(uint *)(pauVar15[2] + 4);
          iVar26 = *(int *)(pauVar15[2] + 8);
          if (uVar24 == 0) goto LAB_013b4720;
LAB_013b476d:
          uVar25 = (ulong)uVar24;
          lVar19 = (long)(int)uVar24;
          *(float *)((long)local_228 + lVar19 * 4) = fVar33;
          *(float *)((long)local_228 + (long)iVar26 * 4) = fVar33;
          if (local_140 == (local_13c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,4);
          }
          iVar7 = 0;
          *(int *)((long)local_148 + (long)(int)local_140 * 4) = iVar26;
          local_140 = local_140 + 1;
        }
        *(float *)((long)local_208 + ((ulong)uVar24 * 0xc + (long)iVar7 + 9) * 4) = fVar33;
        uVar24 = *(uint *)(pauVar15[2] + 4);
        iVar26 = *(int *)(pauVar15[2] + 8);
        if (uVar24 != 0) goto LAB_013b476d;
LAB_013b4720:
        *(undefined4 *)(pauVar30[2] + 4) = 0;
        *(int *)(pauVar30[2] + 8) = iVar26;
        lVar19 = (long)(int)local_140;
        local_140 = local_140 - 1;
        uVar24 = *(uint *)((long)local_148 + lVar19 * 4 + -4);
        uVar25 = (ulong)uVar24;
        if (uVar24 == 0) goto LAB_013b47c2;
        iVar7 = 1;
        lVar19 = (long)(int)uVar24;
      } while( true );
    }
    goto LAB_013b4334;
  }
  goto LAB_013b33bc;
LAB_013b47c2:
  local_140 = 0;
  if (-1 < (int)local_13c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,local_13c * 4);
  }
  local_148 = (ulong *)0x0;
  local_13c = -0x80000000;
  local_220 = 0;
  if (-1 < local_21c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_228,local_21c * 4);
  }
LAB_013b4334:
  auVar45 = local_1f8;
  ppuVar5 = local_208;
  uVar24 = local_23c;
  ppuVar11 = local_248;
  local_22c = 1.4013e-45;
  uVar6 = local_1f8._0_4_;
  local_1f8._4_4_ = local_234;
  local_1f8._12_4_ = auVar45._12_4_;
  local_1f8._8_4_ = local_230;
  local_208 = local_248;
  local_248 = ppuVar5;
  local_240 = (int)local_200;
  local_23c = local_200._4_4_;
  local_1f8._0_4_ = local_238;
  local_200 = (ulong **)((ulong)uVar24 << 0x20);
  local_238 = (float)uVar6;
  if (-1 < (int)uVar24) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,ppuVar11,uVar24 * 0x30);
  }
LAB_013b33bc:
  local_268 = (uint *)0x0;
  iVar7 = *(int *)(param_1 + 0x28);
  local_260 = 0;
  local_25c = -0x80000000;
  iVar26 = iVar7 + 0x1f >> 5;
  local_258 = iVar7;
  if (0 < iVar26) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,iVar26,4);
  }
  if (iVar7 < 1) {
    if (iVar7 == 0) goto LAB_013b342b;
  }
  else {
    iVar18 = iVar7 >> 5;
    uVar24 = -1 << ((byte)iVar7 & 0x1f);
    if (iVar18 == 0) {
      if (uVar24 != 0xffffffff) {
        *local_268 = *local_268 & uVar24;
      }
    }
    else {
      *local_268 = 0;
      if (uVar24 != 0xffffffff) {
        local_268[iVar18] = local_268[iVar18] & uVar24;
      }
      uVar25 = (ulong)(iVar18 - 2U);
      puVar14 = local_268 + 1;
      if (iVar18 - 2U != 0xffffffff) {
        uVar32 = iVar18 - 1;
        uVar24 = -(((uint)puVar14 & 0xf) >> 2) & 3;
        if (uVar32 < uVar24) {
          uVar24 = uVar32;
        }
        if (uVar32 < 7) {
          uVar24 = uVar32;
        }
        if (uVar24 != 0) {
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1;
            *puVar14 = 0;
            uVar25 = (ulong)((int)uVar25 - 1);
            puVar14 = puVar14 + 1;
          } while (uVar20 < uVar24);
          if (uVar24 == uVar32) goto LAB_013b4090;
        }
        uVar20 = uVar32 - uVar24 >> 2;
        if (uVar20 != 0) {
          pauVar15 = (undefined1 (*) [16])(local_268 + (ulong)uVar24 + 1);
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1;
            *pauVar15 = (undefined1  [16])0x0;
            pauVar15 = pauVar15 + 1;
          } while (uVar21 < uVar20);
          uVar25 = (ulong)((int)uVar25 + uVar20 * -4);
          puVar14 = puVar14 + uVar20 * 4;
          if (uVar32 - uVar24 == uVar20 * 4) goto LAB_013b4090;
        }
        puVar2 = puVar14 + uVar25 + 1;
        do {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        } while (puVar14 != puVar2);
      }
    }
  }
LAB_013b4090:
  iVar7 = local_258 + -1 >> 5;
  iVar18 = local_258 + iVar7 * -0x20;
  if (iVar18 < 0x20) {
    local_268[iVar7] = local_268[iVar7] & ~(-1 << ((byte)iVar18 & 0x1f));
  }
LAB_013b342b:
  plVar27 = local_1a8;
  if (local_1a8 == (long *)0x0) {
LAB_013b34f3:
    uVar24 = 0;
  }
  else {
    uVar24 = 0;
    if (((*(ulong *)(local_1a8[3] + 0x10) <= *(ulong *)(local_1a8[2] + 0x10)) &&
        (*(ulong *)(local_1a8[3] + 0x10) < *(ulong *)(local_1a8[2] + 0x10))) &&
       ((local_1a8[5] & 0xfffffffffffffffcU) != 0)) {
      do {
        uVar25 = *(ulong *)(plVar27[4] + 0x10);
        uVar22 = *(ulong *)(plVar27[3] + 0x10);
        if (uVar22 < uVar25) {
          uVar24 = 1;
          break;
        }
        if ((uVar25 < uVar22) && ((plVar27[6] & 0xfffffffffffffffcU) != 0)) {
          uVar8 = *(ulong *)(plVar27[2] + 0x10);
          if (uVar25 < uVar8) {
            uVar24 = 2;
            break;
          }
          if ((uVar25 <= uVar8) || ((plVar27[7] & 0xfffffffffffffffcU) == 0)) {
            uVar24 = 2;
            lVar19 = 2;
            uVar22 = uVar25;
            goto LAB_013b3974;
          }
        }
        else {
          uVar24 = 1;
          lVar19 = 1;
          uVar8 = uVar25;
LAB_013b3974:
          if ((uVar22 <= uVar8) || ((plVar27[lVar19 + 5] & 0xfffffffffffffffcU) == 0)) break;
        }
        plVar27 = (long *)*plVar27;
        if (plVar27 == (long *)0x0) goto LAB_013b34f3;
        if (((*(ulong *)(plVar27[2] + 0x10) < *(ulong *)(plVar27[3] + 0x10)) ||
            (*(ulong *)(plVar27[2] + 0x10) <= *(ulong *)(plVar27[3] + 0x10))) ||
           ((plVar27[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013b34f3;
      } while( true );
    }
  }
  bVar4 = false;
  local_260 = iVar26;
joined_r0x013b352b:
  if (plVar27 != (long *)0x0) {
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
    if (((local_268[(int)(uint)plVar27[8] >> 5] >> ((uint)plVar27[8] & 0x1f) & 1) == 0) &&
       ((plVar27[(long)(int)uVar24 + 5] & 0xfffffffffffffffcU) == 0)) {
      sVar16 = (char)uVar24 * '\x02';
      lVar9 = *(long *)(param_1 + 0x10);
      lVar12 = (long)(int)uVar24 + 2;
      lVar19 = (ulong)(9 >> sVar16 & 3) + 2;
      auVar45 = *(undefined1 (*) [16])(lVar9 + (long)*(int *)(plVar27[lVar19] + 0x10) * 0x10);
      auVar36 = *(undefined1 (*) [16])(lVar9 + (long)*(int *)(plVar27[lVar12] + 0x10) * 0x10);
      fVar33 = auVar36._0_4_ - auVar45._0_4_;
      fVar37 = auVar36._4_4_ - auVar45._4_4_;
      fVar39 = auVar36._8_4_ - auVar45._8_4_;
      fVar33 = fVar33 * fVar33;
      fVar37 = fVar37 * fVar37;
      fVar39 = fVar39 * fVar39;
      auVar35._0_4_ = fVar39 + fVar37 + fVar33;
      auVar35._4_4_ = fVar39 + fVar37 + fVar33;
      auVar35._8_4_ = fVar39 + fVar37 + fVar33;
      auVar35._12_4_ = fVar39 + fVar37 + fVar33;
      auVar50 = rsqrtps(in_XMM5,auVar35);
      fVar33 = auVar50._0_4_;
      in_XMM5._0_4_ = (float)0x40400000 - auVar35._0_4_ * fVar33 * fVar33;
      in_XMM5._4_4_ = (float)0x40400000 - auVar35._4_4_ * auVar50._4_4_ * auVar50._4_4_;
      in_XMM5._8_4_ = (float)0x40400000 - auVar35._8_4_ * auVar50._8_4_ * auVar50._8_4_;
      in_XMM5._12_4_ = (float)0x40400000 - auVar35._12_4_ * auVar50._12_4_ * auVar50._12_4_;
      if (fVar44 + fVar44 <
          (float)(~-(uint)(auVar35._0_4_ <= 0.0) &
                 (uint)(fVar33 * (float)0x3f000000 * in_XMM5._0_4_ * auVar35._0_4_))) {
        local_148 = (ulong *)((ulong)local_148 & 0xffffffffffffff00);
        local_1f8 = minps(auVar36,auVar45);
        local_1e8 = maxps(auVar45,auVar36);
        uStack_290 = auVar46._8_8_;
        uStack_130 = uStack_290;
        local_110 = (int)*(undefined8 *)(plVar27[lVar12] + 0x10);
        local_10c = (int)*(undefined8 *)(plVar27[lVar19] + 0x10);
        local_108 = (int)*(undefined8 *)(plVar27[(ulong)(0x12 >> sVar16 & 3) + 2] + 0x10);
        puVar1 = (undefined8 *)(lVar9 + (long)local_110 * 0x10);
        local_f8 = *puVar1;
        uStack_f0 = puVar1[1];
        puVar1 = (undefined8 *)(lVar9 + (long)local_10c * 0x10);
        local_e8 = *puVar1;
        uStack_e0 = puVar1[1];
        local_d8 = *(undefined1 (*) [16])(lVar9 + (long)local_108 * 0x10);
        local_200._4_4_ = (uint)((ulong)local_200 >> 0x20);
        local_200 = (ulong **)CONCAT44(local_200._4_4_,1);
        local_228 = (void *)0x0;
        local_220 = 0;
        local_21c = 0x80000000;
        local_210 = 0x40;
        phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
        pvVar13 = *(void **)(phVar3 + 0x18);
        local_208 = &local_148;
        local_138 = auVar46._0_8_;
        local_128 = param_1;
        local_120 = plVar27;
        local_118 = uVar24;
        if ((*(int *)(phVar3 + 0x10) < 0x100) ||
           (*(ulong *)(phVar3 + 0x20) < (long)pvVar13 + 0x100U)) {
          hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
          pvVar13 = extraout_RAX;
        }
        else {
          *(ulong *)(phVar3 + 0x18) = (long)pvVar13 + 0x100U;
        }
        local_21c = -0x7fffffc0;
        local_228 = pvVar13;
        local_218 = pvVar13;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>>
                  ((Tree *)&local_248,(Dynamic *)&local_228,
                   (AabbOverlapsWithEarlyExitWrapper *)&local_208);
        iVar7 = 0;
        if (local_228 != local_218) {
          iVar7 = local_220;
        }
        uVar32 = local_210 * 4 + 0x7fU & 0xffffff80;
        phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar3 + 0x10) < (int)uVar32) ||
            (*(long *)(phVar3 + 0x18) != (long)(int)uVar32 + (long)local_218)) ||
           (local_218 == *(void **)(phVar3 + 0x28))) {
          local_220 = iVar7;
          hkLifoAllocator::slowBlockFree(phVar3,local_218,uVar32);
        }
        else {
          *(void **)(phVar3 + 0x18) = local_218;
        }
        local_220 = 0;
        if (-1 < local_21c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_228,local_21c * 4);
        }
        if ((char)local_148 != '\0') {
          bVar4 = true;
          local_268[(int)plVar27[8] >> 5] =
               local_268[(int)plVar27[8] >> 5] | 1 << ((byte)plVar27[8] & 0x1f);
        }
      }
    }
    do {
      while (uVar24 = 9 >> (char)uVar24 * '\x02' & 3, uVar24 == 0) {
        plVar27 = (long *)*plVar27;
        if (plVar27 == (long *)0x0) goto LAB_013b35c1;
        if (((*(ulong *)(plVar27[2] + 0x10) < *(ulong *)(plVar27[3] + 0x10)) ||
            (*(ulong *)(plVar27[2] + 0x10) <= *(ulong *)(plVar27[3] + 0x10))) ||
           ((plVar27[5] & 0xfffffffffffffffcU) == 0)) goto joined_r0x013b352b;
      }
    } while (((*(ulong *)(plVar27[(ulong)(9 >> (char)uVar24 * '\x02' & 3) + 2] + 0x10) <=
               *(ulong *)(plVar27[(long)(int)uVar24 + 2] + 0x10)) &&
             (*(ulong *)(plVar27[(ulong)(9 >> (char)uVar24 * '\x02' & 3) + 2] + 0x10) <
              *(ulong *)(plVar27[(long)(int)uVar24 + 2] + 0x10))) &&
            ((plVar27[(long)(int)uVar24 + 5] & 0xfffffffffffffffcU) != 0));
    goto joined_r0x013b352b;
  }
LAB_013b35c1:
  local_260 = 0;
  if (!bVar4) {
    if (-1 < local_25c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_268,local_25c * 4);
    }
    local_268 = (uint *)0x0;
    local_25c = 0x80000000;
    local_240 = 0;
    if (-1 < (int)local_23c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 0x30);
    }
    local_248 = (ulong **)0x0;
    local_23c = 0x80000000;
    hkgpIndexedMesh::~hkgpIndexedMesh((hkgpIndexedMesh *)local_1d8);
    return;
  }
  if (-1 < local_25c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_268,local_25c * 4);
  }
  local_268 = (uint *)0x0;
  local_25c = 0x80000000;
  local_240 = 0;
  if (-1 < (int)local_23c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 0x30);
  }
  local_248 = (ulong **)0x0;
  local_23c = 0x80000000;
  iVar7 = local_150 + -1;
  local_1d8[0] = &PTR__hkgpIndexedMesh_019d9f50;
  if (-1 < iVar7) {
    piVar28 = (int *)(local_158 + 0xc + (long)iVar7 * 0x10);
    do {
      piVar28[-1] = 0;
      if (-1 < *piVar28) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar28 + -3),*piVar28 << 2);
      }
      iVar7 = iVar7 + -1;
      piVar28[-3] = 0;
      piVar28[-2] = 0;
      *piVar28 = -0x80000000;
      piVar28 = piVar28 + -4;
    } while (iVar7 != -1);
  }
  local_150 = 0;
  if (-1 < local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c << 4);
  }
  local_158 = 0;
  local_14c = -0x80000000;
  local_168 = 0;
  if (-1 < local_164) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_170,local_164 * 8);
  }
  local_170 = 0;
  local_164 = -0x80000000;
  iVar7 = local_180 + -1;
  if (-1 < iVar7) {
    piVar28 = (int *)(local_188 + 0xc + (long)iVar7 * 0x10);
    do {
      piVar28[-1] = 0;
      if (-1 < *piVar28) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar28 + -3),*piVar28 << 4);
      }
      iVar7 = iVar7 + -1;
      piVar28[-3] = 0;
      piVar28[-2] = 0;
      *piVar28 = -0x80000000;
      piVar28 = piVar28 + -4;
    } while (iVar7 != -1);
  }
  local_180 = 0;
  if (-1 < local_17c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_188,local_17c << 4);
  }
  local_188 = 0;
  local_17c = -0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_198,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_198);
  local_1d8[0] = &PTR__hkgpAbstractMesh_019d9e10;
  lVar19 = local_1b0;
  while (local_1b0 = lVar19, lVar19 != 0) {
    if (*(long *)(lVar19 + 0xe08) == 0) {
      lVar9 = *(long *)(lVar19 + 0xe10);
      local_1b0 = lVar9;
    }
    else {
      *(undefined8 *)(*(long *)(lVar19 + 0xe08) + 0xe10) = *(undefined8 *)(lVar19 + 0xe10);
      lVar9 = *(long *)(lVar19 + 0xe10);
    }
    if (lVar9 != 0) {
      *(undefined8 *)(lVar9 + 0xe08) = *(undefined8 *)(lVar19 + 0xe08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar19,0xe20);
    lVar19 = local_1b0;
  }
  local_1a8 = (long *)0x0;
  local_1a0 = 0;
  lVar19 = local_1c8;
  while (local_1c8 = lVar19, lVar19 != 0) {
    if (*(long *)(lVar19 + 0x608) == 0) {
      lVar9 = *(long *)(lVar19 + 0x610);
      local_1c8 = lVar9;
    }
    else {
      *(undefined8 *)(*(long *)(lVar19 + 0x608) + 0x610) = *(undefined8 *)(lVar19 + 0x610);
      lVar9 = *(long *)(lVar19 + 0x610);
    }
    if (lVar9 != 0) {
      *(undefined8 *)(lVar9 + 0x608) = *(undefined8 *)(lVar19 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar19,0x620);
    lVar19 = local_1c8;
  }
  local_278 = local_278 + 1;
  if (*(int *)(param_1 + 0x18) <= local_278) {
    return;
  }
  goto LAB_013b30e2;
}

