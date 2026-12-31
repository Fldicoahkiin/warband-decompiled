// hkgpConvexHull::collapseEdges(float, int)  Linux 0x13bdc30

/* hkgpConvexHull::collapseEdges(float, int) */

float __thiscall hkgpConvexHull::collapseEdges(hkgpConvexHull *this,float param_1,int param_2)

{
  uint uVar1;
  hkLifoAllocator *phVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  hkVector4f *extraout_RAX;
  Vertex *pVVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *extraout_RAX_00;
  Triangle *pTVar22;
  uint *puVar23;
  float *pfVar24;
  BuildConfig *pBVar25;
  undefined4 *puVar26;
  float *pfVar27;
  undefined8 *puVar28;
  float *pfVar29;
  long lVar30;
  float *pfVar31;
  int *piVar32;
  int iVar33;
  uint uVar34;
  undefined1 (*pauVar35) [16];
  uint uVar36;
  long *plVar37;
  long lVar38;
  undefined8 *in_FS_OFFSET;
  float extraout_XMM0_Da;
  undefined8 uVar39;
  float extraout_XMM0_Dc;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar40 [16];
  float extraout_XMM0_Db;
  float extraout_XMM0_Dd;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar45;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 in_XMM3 [16];
  undefined1 auVar59 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 *local_1b0;
  int local_1a8;
  long local_1a0;
  int local_188;
  float local_178;
  hkVector4f *local_160;
  uint local_148;
  int local_144;
  int local_140;
  int local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  uint *local_e8;
  int local_e0;
  int local_dc;
  undefined4 *local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  long local_78;
  uint local_70;
  undefined4 local_6c;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  if (param_1 < 0.0) {
    return 0.0;
  }
  uVar39 = getMinWidth(this);
  auVar59._0_4_ = (float)uVar39 * 0.5;
  auVar59._4_4_ = (float)((ulong)uVar39 >> 0x20) * 0.5;
  auVar59._8_4_ = (float)extraout_XMM0_Qb * 0.5;
  auVar59._12_4_ = (float)((ulong)extraout_XMM0_Qb >> 0x20) * 0.5;
  auVar40._4_4_ = param_1;
  auVar40._0_4_ = param_1;
  auVar40._8_4_ = param_1;
  auVar40._12_4_ = param_1;
  auVar40 = minps(auVar59,auVar40);
  uVar10 = getNumVertices(this);
  iVar11 = getNumTriangles(this);
  fVar45 = g_vectorfConstants._560_4_;
  fVar46 = g_vectorfConstants._564_4_;
  fVar48 = g_vectorfConstants._568_4_;
  fVar50 = g_vectorfConstants._572_4_;
  auVar59 = rsqrtps(in_XMM3,(undefined1  [16])g_vectorfConstants._560_16_);
  fVar57 = auVar59._0_4_;
  fVar60 = auVar59._4_4_;
  fVar62 = auVar59._8_4_;
  fVar64 = auVar59._12_4_;
  local_f8 = (float)(~-(uint)(fVar45 <= 0.0) &
                    (uint)(fVar57 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar45 * fVar57 * fVar57) * fVar45));
  fStack_f4 = (float)(~-(uint)(fVar46 <= 0.0) &
                     (uint)(fVar60 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar46 * fVar60 * fVar60) * fVar46));
  fStack_f0 = (float)(~-(uint)(fVar48 <= 0.0) &
                     (uint)(fVar62 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar48 * fVar62 * fVar62) * fVar48));
  fStack_ec = (float)(~-(uint)(fVar50 <= 0.0) &
                     (uint)(fVar64 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar50 * fVar64 * fVar64) * fVar50));
  iVar33 = uVar10 * 0x10;
  uVar36 = iVar33 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_160 = *(hkVector4f **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < (int)uVar36) ||
     (*(hkVector4f **)(phVar2 + 0x20) < local_160 + (int)uVar36)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar36);
    local_160 = extraout_RAX;
  }
  else {
    *(hkVector4f **)(phVar2 + 0x18) = local_160 + (int)uVar36;
  }
  local_1a0 = 0;
  if (uVar10 == 0) {
LAB_013bdd9d:
    local_144 = -0x80000000;
  }
  else {
    local_fc = iVar33;
    local_1a0 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                          (&hkContainerTempAllocator::s_alloc,&local_fc);
    local_144 = local_fc;
    if (local_fc < 0) {
      local_144 = local_fc + 0xf;
    }
    local_144 = local_144 >> 4;
    if (local_144 == 0) goto LAB_013bdd9d;
  }
  pVVar19 = (Vertex *)getFirstVertex(this);
  if (pVVar19 != (Vertex *)0x0) {
    do {
      iVar12 = getIndex(this,pVVar19);
      puVar20 = (undefined8 *)getSourcePosition(this,pVVar19);
      uVar39 = *puVar20;
      uVar5 = puVar20[1];
      *(undefined8 *)(local_160 + (long)iVar12 * 0x10) = uVar39;
      *(undefined8 *)(local_160 + (long)iVar12 * 0x10 + 8) = uVar5;
      puVar20 = (undefined8 *)(local_1a0 + (long)iVar12 * 0x10);
      *puVar20 = uVar39;
      puVar20[1] = uVar5;
      pVVar19 = (Vertex *)getNext(this,pVVar19);
    } while (pVVar19 != (Vertex *)0x0);
  }
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar13 = uVar10 * 0x40 + 0x7f & 0xffffff80;
  local_1b0 = *(undefined8 **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
     (uVar21 = (long)local_1b0 + (long)(int)uVar13, *(ulong *)(phVar2 + 0x20) < uVar21)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar13);
    local_1b0 = extraout_RAX_00;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = uVar21;
  }
  if (0 < (int)(uVar10 * 4)) {
    puVar20 = local_1b0;
    do {
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20 = puVar20 + 2;
    } while (puVar20 != local_1b0 + (ulong)(uVar10 * 4 - 1) * 2 + 2);
  }
  local_e8 = (uint *)0x0;
  local_e0 = 0;
  local_dc = -0x80000000;
  if (0 < iVar11 * 3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_e8,iVar11 * 3,4);
  }
  puVar20 = (undefined8 *)0x0;
  if (uVar10 == 0) {
LAB_013bdf33:
    local_1a8 = -0x80000000;
    if (0 < (int)uVar10) {
LAB_013bdf4d:
      puVar28 = puVar20;
      do {
        *puVar28 = 0;
        *(undefined4 *)(puVar28 + 1) = 0;
        *(undefined4 *)((long)puVar28 + 0xc) = 0x80000000;
        puVar28 = puVar28 + 2;
      } while (puVar28 != puVar20 + (ulong)(uVar10 - 1) * 2 + 2);
    }
  }
  else {
    local_fc = iVar33;
    puVar20 = (undefined8 *)
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                        (&hkContainerHeapAllocator::s_alloc,&local_fc);
    local_1a8 = local_fc;
    if (local_fc < 0) {
      local_1a8 = local_fc + 0xf;
    }
    local_1a8 = local_1a8 >> 4;
    if (local_1a8 == 0) goto LAB_013bdf33;
    if (0 < (int)uVar10) goto LAB_013bdf4d;
  }
  local_148 = uVar10 - 1;
  for (pTVar22 = (Triangle *)getFirstTriangle(this); pTVar22 != (Triangle *)0x0;
      pTVar22 = (Triangle *)getNext(this,pTVar22)) {
    iVar11 = getPlaneIndex(this,pTVar22);
    iVar33 = getPlaneIndex(this,(Triangle *)(*(ulong *)(pTVar22 + 0x28) & 0xfffffffffffffffc));
    if (iVar11 != iVar33) {
      uVar14 = getIndex(this,*(Vertex **)(pTVar22 + 0x10));
      uVar15 = getIndex(this,*(Vertex **)(pTVar22 + 0x18));
      if (uVar14 < uVar15) {
        uVar14 = uVar15 & 0xffff | uVar14 << 0x10;
      }
      else {
        uVar14 = uVar14 & 0xffff | uVar15 << 0x10;
      }
      if (local_e0 < 1) {
LAB_013be03e:
        local_e8[local_e0] = uVar14;
        local_e0 = local_e0 + 1;
      }
      else if (*local_e8 != uVar14) {
        puVar23 = local_e8 + 1;
        do {
          if (puVar23 == local_e8 + 1 + (local_e0 - 1)) goto LAB_013be03e;
          uVar15 = *puVar23;
          puVar23 = puVar23 + 1;
        } while (uVar15 != uVar14);
      }
    }
    iVar11 = getPlaneIndex(this,pTVar22);
    iVar33 = getPlaneIndex(this,(Triangle *)(*(ulong *)(pTVar22 + 0x30) & 0xfffffffffffffffc));
    if (iVar11 != iVar33) {
      uVar14 = getIndex(this,*(Vertex **)(pTVar22 + 0x18));
      uVar15 = getIndex(this,*(Vertex **)(pTVar22 + 0x20));
      if (uVar14 < uVar15) {
        uVar14 = uVar15 & 0xffff | uVar14 << 0x10;
      }
      else {
        uVar14 = uVar14 & 0xffff | uVar15 << 0x10;
      }
      if (local_e0 < 1) {
LAB_013be0ce:
        local_e8[local_e0] = uVar14;
        local_e0 = local_e0 + 1;
      }
      else if (*local_e8 != uVar14) {
        puVar23 = local_e8 + 1;
        do {
          if (puVar23 == local_e8 + 1 + (local_e0 - 1)) goto LAB_013be0ce;
          uVar15 = *puVar23;
          puVar23 = puVar23 + 1;
        } while (uVar15 != uVar14);
      }
    }
    iVar11 = getPlaneIndex(this,pTVar22);
    iVar33 = getPlaneIndex(this,(Triangle *)(*(ulong *)(pTVar22 + 0x38) & 0xfffffffffffffffc));
    if (iVar11 != iVar33) {
      uVar14 = getIndex(this,*(Vertex **)(pTVar22 + 0x20));
      uVar15 = getIndex(this,*(Vertex **)(pTVar22 + 0x10));
      if (uVar14 < uVar15) {
        uVar14 = uVar15 & 0xffff | uVar14 << 0x10;
      }
      else {
        uVar14 = uVar14 & 0xffff | uVar15 << 0x10;
      }
      if (local_e0 < 1) {
LAB_013be15e:
        local_e8[local_e0] = uVar14;
        local_e0 = local_e0 + 1;
      }
      else if (*local_e8 != uVar14) {
        puVar23 = local_e8 + 1;
        do {
          if (puVar23 == local_e8 + 1 + (local_e0 - 1)) goto LAB_013be15e;
          uVar15 = *puVar23;
          puVar23 = puVar23 + 1;
        } while (uVar15 != uVar14);
      }
    }
    iVar11 = 0;
    getPlaneEquation(this,pTVar22);
    do {
      pVVar19 = (Vertex *)getVertex(this,pTVar22,iVar11);
      iVar33 = getIndex(this,pVVar19);
      plVar37 = puVar20 + (long)iVar33 * 2;
      uVar14 = *(uint *)(plVar37 + 1);
      if (0 < (int)uVar14) {
        pfVar29 = (float *)*plVar37;
        uVar21 = (ulong)(uVar14 - 1) * 0x10;
        pfVar27 = pfVar29 + (ulong)(uVar14 - 1) * 4 + 4;
        do {
          auVar4._4_4_ = -(uint)(ABS(pfVar29[1] - extraout_XMM0_Db) <= fStack_f4);
          auVar4._0_4_ = -(uint)(ABS(*pfVar29 - extraout_XMM0_Da) <= local_f8);
          auVar4._8_4_ = -(uint)(ABS(pfVar29[2] - extraout_XMM0_Dc) <= fStack_f0);
          auVar4._12_4_ = -(uint)(ABS(pfVar29[3] - extraout_XMM0_Dd) <= fStack_ec);
          uVar15 = movmskps((int)uVar21,auVar4);
          uVar21 = (ulong)(uVar15 & 7);
          if ((uVar15 & 7) == 7) {
            uVar15 = *(uint *)((long)plVar37 + 0xc);
            bVar3 = false;
            bVar8 = false;
            goto joined_r0x013be28b;
          }
          pfVar29 = pfVar29 + 4;
        } while (pfVar29 != pfVar27);
      }
      uVar15 = *(uint *)((long)plVar37 + 0xc);
      bVar3 = true;
      bVar8 = true;
joined_r0x013be28b:
      if (uVar14 == (uVar15 & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar37,0x10);
        uVar14 = *(uint *)(plVar37 + 1);
        bVar3 = bVar8;
      }
      pfVar27 = (float *)((long)(int)uVar14 * 0x10 + *plVar37);
      *pfVar27 = extraout_XMM0_Da;
      pfVar27[1] = extraout_XMM0_Db;
      pfVar27[2] = extraout_XMM0_Dc;
      pfVar27[3] = extraout_XMM0_Dd;
      *(int *)(plVar37 + 1) = (int)plVar37[1] + 1;
      if (bVar3) {
        pfVar27 = (float *)(local_1b0 + (long)iVar33 * 8);
        *pfVar27 = extraout_XMM0_Da * extraout_XMM0_Da + *pfVar27;
        pfVar27[1] = extraout_XMM0_Da * extraout_XMM0_Db + pfVar27[1];
        pfVar27[2] = extraout_XMM0_Da * extraout_XMM0_Dc + pfVar27[2];
        pfVar27[3] = extraout_XMM0_Da * extraout_XMM0_Dd + pfVar27[3];
        pfVar27[4] = extraout_XMM0_Db * extraout_XMM0_Da + pfVar27[4];
        pfVar27[5] = extraout_XMM0_Db * extraout_XMM0_Db + pfVar27[5];
        pfVar27[6] = extraout_XMM0_Db * extraout_XMM0_Dc + pfVar27[6];
        pfVar27[7] = extraout_XMM0_Db * extraout_XMM0_Dd + pfVar27[7];
        pfVar27[8] = extraout_XMM0_Dc * extraout_XMM0_Da + pfVar27[8];
        pfVar27[9] = extraout_XMM0_Dc * extraout_XMM0_Db + pfVar27[9];
        pfVar27[10] = extraout_XMM0_Dc * extraout_XMM0_Dc + pfVar27[10];
        pfVar27[0xb] = extraout_XMM0_Dc * extraout_XMM0_Dd + pfVar27[0xb];
        pfVar27[0xc] = extraout_XMM0_Dd * extraout_XMM0_Da + pfVar27[0xc];
        pfVar27[0xd] = extraout_XMM0_Dd * extraout_XMM0_Db + pfVar27[0xd];
        pfVar27[0xe] = extraout_XMM0_Dd * extraout_XMM0_Dc + pfVar27[0xe];
        pfVar27[0xf] = extraout_XMM0_Dd * extraout_XMM0_Dd + pfVar27[0xf];
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 3);
  }
  if (-1 < (int)local_148) {
    piVar32 = (int *)((long)puVar20 + (long)(int)local_148 * 0x10 + 0xc);
    uVar14 = local_148;
    do {
      piVar32[-1] = 0;
      if (-1 < *piVar32) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar32 + -3),*piVar32 << 4);
      }
      uVar14 = uVar14 - 1;
      piVar32[-3] = 0;
      piVar32[-2] = 0;
      *piVar32 = -0x80000000;
      piVar32 = piVar32 + -4;
    } while (uVar14 != 0xffffffff);
  }
  if (-1 < local_1a8) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,puVar20,local_1a8 << 4);
  }
  puVar26 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  local_d0 = 0;
  local_cc = 0x80000000;
  uVar14 = (int)(uVar10 + 0x1f) >> 5;
  if (uVar14 == 0) {
LAB_013be3d3:
    uVar15 = 0;
    local_cc = 0x80000000;
  }
  else {
    local_fc = uVar14 * 4;
    puVar26 = (undefined4 *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))();
    iVar11 = local_fc;
    if (local_fc < 0) {
      iVar11 = local_fc + 3;
    }
    local_cc = iVar11 >> 2;
    if (local_cc == 0) goto LAB_013be3d3;
    uVar15 = local_cc & 0x3fffffff;
  }
  local_d8 = puVar26;
  local_c8 = uVar10;
  if ((int)uVar15 < (int)uVar14) {
    uVar34 = uVar14;
    if ((int)uVar14 <= (int)(uVar15 * 2)) {
      uVar34 = uVar15 * 2;
    }
    local_d0 = uVar14;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,uVar34,4);
  }
  iVar11 = local_e0;
  iVar33 = uVar14 - 1;
  if (-1 < iVar33) {
    uVar15 = -(((uint)local_d8 & 0xf) >> 2) & 3;
    if (uVar14 < uVar15) {
      uVar15 = uVar14;
    }
    if (uVar14 < 7) {
      uVar15 = uVar14;
    }
    puVar26 = local_d8;
    if (uVar15 != 0) {
      uVar34 = 0;
      do {
        uVar34 = uVar34 + 1;
        *puVar26 = 0xffffffff;
        iVar33 = iVar33 + -1;
        puVar26 = puVar26 + 1;
      } while (uVar34 < uVar15);
      if (uVar15 == uVar14) goto LAB_013be4cf;
    }
    uVar34 = uVar14 - uVar15 >> 2;
    if (uVar34 != 0) {
      pauVar35 = (undefined1 (*) [16])(local_d8 + uVar15);
      uVar16 = 0;
      auVar41._8_4_ = 0xffffffff;
      auVar41._0_8_ = 0xffffffffffffffff;
      auVar41._12_4_ = 0xffffffff;
      do {
        uVar16 = uVar16 + 1;
        *pauVar35 = auVar41;
        pauVar35 = pauVar35 + 1;
      } while (uVar16 < uVar34);
      iVar33 = iVar33 + uVar34 * -4;
      puVar26 = puVar26 + uVar34 * 4;
      if (uVar34 * 4 == uVar14 - uVar15) goto LAB_013be4cf;
    }
    do {
      *puVar26 = 0xffffffff;
      puVar26 = puVar26 + 1;
      iVar33 = iVar33 + -1;
    } while (-1 < iVar33);
  }
LAB_013be4cf:
  if (local_e0 == 0) {
    pfVar27 = (float *)0x0;
    iVar33 = 0;
    local_d0 = uVar14;
LAB_013be4e6:
    local_140 = -0x80000000;
  }
  else {
    local_fc = local_e0 << 5;
    local_d0 = uVar14;
    pfVar27 = (float *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                 (&hkContainerTempAllocator::s_alloc,&local_fc);
    local_140 = local_fc;
    if (local_fc < 0) {
      local_140 = local_fc + 0x1f;
    }
    local_140 = local_140 >> 5;
    iVar33 = local_e0;
    if (local_140 == 0) goto LAB_013be4e6;
  }
  local_188 = -1;
  local_1c8._0_4_ = (float)0x7f7fffee;
  local_178 = auVar40._0_4_;
  if (0 < iVar33) {
    local_188 = -1;
    lVar38 = 0;
    local_1c8 = 0x7f7fffee7f7fffee;
    pfVar29 = pfVar27;
    do {
      iVar12 = (int)lVar38;
      uVar21 = (ulong)(local_e8[lVar38] & 0xffff);
      lVar30 = (long)(int)(local_e8[lVar38] >> 0x10);
      pfVar31 = (float *)(local_1b0 + lVar30 * 8);
      puVar20 = (undefined8 *)(local_1a0 + lVar30 * 0x10);
      uVar39 = *puVar20;
      uVar5 = puVar20[1];
      pfVar24 = (float *)(local_1b0 + uVar21 * 8);
      puVar20 = (undefined8 *)(local_1a0 + uVar21 * 0x10);
      uVar6 = *puVar20;
      uVar7 = puVar20[1];
      fVar53 = *pfVar31 + *pfVar24;
      fVar54 = pfVar31[1] + pfVar24[1];
      fVar55 = pfVar31[2] + pfVar24[2];
      fVar56 = pfVar31[3] + pfVar24[3];
      fVar58 = pfVar31[4] + pfVar24[4];
      fVar61 = pfVar31[5] + pfVar24[5];
      fVar63 = pfVar31[6] + pfVar24[6];
      fVar65 = pfVar31[7] + pfVar24[7];
      fVar66 = pfVar31[8] + pfVar24[8];
      fVar67 = pfVar31[9] + pfVar24[9];
      fVar68 = pfVar31[10] + pfVar24[10];
      fVar69 = pfVar31[0xb] + pfVar24[0xb];
      fVar45 = pfVar31[0xc];
      fVar46 = pfVar31[0xd];
      fVar48 = pfVar31[0xe];
      fVar50 = pfVar31[0xf];
      fVar57 = pfVar24[0xc];
      fVar60 = pfVar24[0xd];
      fVar62 = pfVar24[0xe];
      fVar64 = pfVar24[0xf];
      uStack_ac = 0;
      uStack_9c = 0;
      uStack_8c = 0;
      uStack_7c = 0x3f800000;
      local_b8 = fVar53;
      fStack_b4 = fVar58;
      fStack_b0 = fVar66;
      local_a8 = fVar54;
      fStack_a4 = fVar61;
      fStack_a0 = fVar67;
      local_98 = fVar55;
      fStack_94 = fVar63;
      fStack_90 = fVar68;
      local_88 = fVar56;
      fStack_84 = fVar65;
      fStack_80 = fVar69;
      iVar33 = hkMatrix4f::setInverse
                         ((hkMatrix4f *)&local_78,(hkMatrix4f *)&local_b8,(hkSimdFloat32 *)&local_f8
                         );
      if ((iVar33 == 0) && (cVar9 = FUN_013b89f0(&local_b8,&local_78,&local_f8), cVar9 != '\0')) {
        *pfVar29 = local_48;
        pfVar29[1] = fStack_44;
        pfVar29[2] = fStack_40;
        pfVar29[3] = (float)0x3f800000;
        cVar9 = isPointInside(this,pfVar29,1);
        if (cVar9 == '\0') goto LAB_013be590;
        fVar47 = *pfVar29;
        fVar49 = pfVar29[1];
        fVar51 = pfVar29[2];
        fVar52 = pfVar29[3];
        fVar53 = fVar53 * fVar47 + fVar54 * fVar49 + fVar55 * fVar51 + fVar56 * fVar52;
        fVar54 = fVar58 * fVar47 + fVar61 * fVar49 + fVar63 * fVar51 + fVar65 * fVar52;
        fVar55 = fVar66 * fVar47 + fVar67 * fVar49 + fVar68 * fVar51 + fVar69 * fVar52;
        fVar45 = (fVar45 + fVar57) * fVar47 + (fVar46 + fVar60) * fVar49 +
                 (fVar48 + fVar62) * fVar51 + (fVar50 + fVar64) * fVar52;
      }
      else {
LAB_013be590:
        local_1d8 = (float)uVar6;
        fStack_1d4 = (float)((ulong)uVar6 >> 0x20);
        fStack_1d0 = (float)uVar7;
        fStack_1cc = (float)((ulong)uVar7 >> 0x20);
        local_1e8 = (float)uVar39;
        fStack_1e4 = (float)((ulong)uVar39 >> 0x20);
        fStack_1e0 = (float)uVar5;
        fStack_1dc = (float)((ulong)uVar5 >> 0x20);
        fVar47 = (local_1d8 + local_1e8) * (float)0x3f000000;
        fVar49 = (fStack_1d4 + fStack_1e4) * (float)0x3f000000;
        fVar51 = (fStack_1d0 + fStack_1e0) * (float)0x3f000000;
        fVar52 = (fStack_1cc + fStack_1dc) * (float)0x3f000000;
        *pfVar29 = fVar47;
        pfVar29[1] = fVar49;
        pfVar29[2] = fVar51;
        pfVar29[3] = fVar52;
        fVar53 = fVar53 * fVar47 + fVar54 * fVar49 + fVar55 * fVar51 + fVar56 * fVar52;
        fVar54 = fVar58 * fVar47 + fVar61 * fVar49 + fVar63 * fVar51 + fVar65 * fVar52;
        fVar55 = fVar66 * fVar47 + fVar67 * fVar49 + fVar68 * fVar51 + fVar69 * fVar52;
        fVar45 = (fVar45 + fVar57) * fVar47 + (fVar46 + fVar60) * fVar49 +
                 (fVar48 + fVar62) * fVar51 + (fVar50 + fVar64) * fVar52;
      }
      fVar46 = fVar55 * fVar51 + fVar53 * fVar47;
      fVar48 = fVar45 * fVar52 + fVar54 * fVar49;
      fVar50 = fVar53 * fVar47 + fVar55 * fVar51;
      fVar45 = fVar54 * fVar49 + fVar45 * fVar52;
      auVar42._0_4_ = fVar48 + fVar46;
      auVar42._4_4_ = fVar46 + fVar48;
      auVar42._8_4_ = fVar45 + fVar50;
      auVar42._12_4_ = fVar50 + fVar45;
      auVar40 = maxps(auVar42,ZEXT816(0));
      *(undefined1 (*) [16])(pfVar29 + 4) = auVar40;
      bVar3 = pfVar29[4] < (float)local_1c8;
      if (bVar3) {
        local_1c8 = *(undefined8 *)(pfVar29 + 4);
        local_188 = iVar12;
      }
      pfVar29 = pfVar29 + 8;
      local_d8[(int)(local_e8[lVar38] >> 0x10) >> 5] =
           local_d8[(int)(local_e8[lVar38] >> 0x10) >> 5] &
           ~(1 << ((byte)(local_e8[lVar38] >> 0x10) & 0x1f));
      puVar23 = (uint *)((ulong)(local_e8[lVar38] >> 3 & 0x1ffc) + (long)local_d8);
      *puVar23 = *puVar23 & ~(1 << ((byte)local_e8[lVar38] & 0x1f));
      lVar38 = lVar38 + 1;
    } while (iVar12 + 1 < local_e0);
    iVar33 = local_e0;
  }
  puVar26 = local_d8;
  uVar14 = ~(-1 << ((char)local_c8 - 1U & 0x1f)) * 2 + 1;
  uVar15 = local_d0 - 1;
  if ((int)uVar15 < 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    lVar38 = 0;
    do {
      lVar30 = lVar38 + (long)(int)uVar15 * 4;
      lVar38 = lVar38 + -4;
      iVar17 = __popcountdi2(uVar14 & *(uint *)((long)puVar26 + lVar30));
      uVar14 = 0xffffffff;
      iVar12 = iVar12 + iVar17;
    } while (lVar38 != (ulong)uVar15 * -4 + -4);
  }
  local_1e8 = (float)(uVar10 - iVar12);
  while ((param_2 < (int)local_1e8 || (((float)local_1c8 < local_178 * local_178 && (6 < iVar33)))))
  {
    lVar38 = (long)local_188;
    uVar14 = local_e8[lVar38];
    pfVar29 = pfVar27 + lVar38 * 8;
    uVar39 = *(undefined8 *)(pfVar29 + 2);
    uVar34 = uVar14 & 0xffff;
    uVar15 = uVar14 >> 0x10;
    puVar20 = (undefined8 *)(local_1a0 + (long)(int)uVar15 * 0x10);
    *puVar20 = *(undefined8 *)pfVar29;
    puVar20[1] = uVar39;
    pfVar24 = (float *)(local_1b0 + (ulong)uVar34 * 8);
    local_d8[(int)uVar34 >> 5] = local_d8[(int)uVar34 >> 5] | 1 << ((byte)uVar14 & 0x1f);
    pfVar31 = (float *)(local_1b0 + (long)(int)uVar15 * 8);
    fVar45 = pfVar24[1];
    fVar46 = pfVar24[2];
    fVar48 = pfVar24[3];
    *pfVar31 = *pfVar31 + *pfVar24;
    pfVar31[1] = pfVar31[1] + fVar45;
    pfVar31[2] = pfVar31[2] + fVar46;
    pfVar31[3] = pfVar31[3] + fVar48;
    fVar45 = pfVar24[5];
    fVar46 = pfVar24[6];
    fVar48 = pfVar24[7];
    pfVar31[4] = pfVar31[4] + pfVar24[4];
    pfVar31[5] = pfVar31[5] + fVar45;
    pfVar31[6] = pfVar31[6] + fVar46;
    pfVar31[7] = pfVar31[7] + fVar48;
    fVar45 = pfVar24[9];
    fVar46 = pfVar24[10];
    fVar48 = pfVar24[0xb];
    pfVar31[8] = pfVar31[8] + pfVar24[8];
    pfVar31[9] = pfVar31[9] + fVar45;
    pfVar31[10] = pfVar31[10] + fVar46;
    pfVar31[0xb] = pfVar31[0xb] + fVar48;
    auVar43._0_4_ = pfVar31[0xc] + pfVar24[0xc];
    auVar43._4_4_ = pfVar31[0xd] + pfVar24[0xd];
    auVar43._8_4_ = pfVar31[0xe] + pfVar24[0xe];
    auVar43._12_4_ = pfVar31[0xf] + pfVar24[0xf];
    *(undefined1 (*) [16])(pfVar31 + 0xc) = auVar43;
    iVar33 = local_e0 + -1;
    if (local_188 != iVar33) {
      local_e8[lVar38] = local_e8[iVar33];
    }
    iVar11 = iVar11 + -1;
    if (local_188 != iVar11) {
      pfVar24 = pfVar27 + (long)iVar11 * 8;
      *(undefined8 *)pfVar29 = *(undefined8 *)pfVar24;
      *(undefined8 *)(pfVar29 + 2) = *(undefined8 *)(pfVar24 + 2);
      *(undefined8 *)(pfVar29 + 4) = *(undefined8 *)(pfVar24 + 4);
      *(undefined8 *)(pfVar29 + 6) = *(undefined8 *)(pfVar24 + 6);
    }
    iVar12 = local_e0 + -2;
    local_e0 = iVar33;
    if (-1 < iVar12) {
      lVar30 = (long)iVar12;
      lVar38 = lVar30 * 4;
      pfVar29 = pfVar27 + lVar30 * 8;
      do {
        while( true ) {
          uVar14 = *(uint *)((long)local_e8 + lVar38);
          uVar16 = uVar14 & 0xffff;
          uVar14 = uVar14 >> 0x10;
          if (uVar15 == uVar16) break;
          if (uVar15 == uVar14) break;
          if (uVar34 == uVar14) {
            uVar14 = uVar15;
            break;
          }
          if (uVar34 == uVar16) {
            uVar16 = uVar15;
            break;
          }
LAB_013bee57:
          iVar12 = iVar12 + -1;
          lVar38 = lVar38 + -4;
          pfVar29 = pfVar29 + -8;
          if (iVar12 == -1) goto LAB_013bef50;
        }
        uVar18 = uVar16;
        if (uVar14 <= uVar16) {
          uVar18 = uVar14;
          uVar14 = uVar16;
        }
        uVar16 = uVar14 | uVar18 << 0x10;
        *(uint *)((long)local_e8 + lVar38) = uVar16;
        iVar33 = local_e0 + -1;
        if (-1 < iVar33) {
          iVar17 = iVar33;
          if (uVar16 != local_e8[iVar33]) {
            puVar23 = local_e8 + (long)iVar33 + -1;
            do {
              iVar17 = iVar17 + -1;
              if (iVar17 == -1) goto LAB_013beee5;
              uVar1 = *puVar23;
              puVar23 = puVar23 + -1;
            } while (uVar16 != uVar1);
          }
          if (iVar12 == iVar17) {
            pfVar31 = (float *)(local_1b0 + (ulong)uVar18 * 8);
            puVar20 = (undefined8 *)(local_1a0 + (ulong)uVar18 * 0x10);
            uVar39 = *puVar20;
            uVar5 = puVar20[1];
            puVar20 = (undefined8 *)(local_1a0 + (ulong)uVar14 * 0x10);
            uVar6 = *puVar20;
            uVar7 = puVar20[1];
            pfVar24 = (float *)(local_1b0 + (ulong)uVar14 * 8);
            fVar45 = pfVar31[0xc];
            fVar46 = pfVar31[0xd];
            fVar48 = pfVar31[0xe];
            fVar50 = pfVar31[0xf];
            fVar53 = *pfVar31 + *pfVar24;
            fVar54 = pfVar31[1] + pfVar24[1];
            fVar55 = pfVar31[2] + pfVar24[2];
            fVar56 = pfVar31[3] + pfVar24[3];
            fVar66 = pfVar31[8] + pfVar24[8];
            fVar67 = pfVar31[9] + pfVar24[9];
            fVar68 = pfVar31[10] + pfVar24[10];
            fVar69 = pfVar31[0xb] + pfVar24[0xb];
            fVar58 = pfVar31[4] + pfVar24[4];
            fVar61 = pfVar31[5] + pfVar24[5];
            fVar63 = pfVar31[6] + pfVar24[6];
            fVar65 = pfVar31[7] + pfVar24[7];
            fVar57 = pfVar24[0xc];
            fVar60 = pfVar24[0xd];
            fVar62 = pfVar24[0xe];
            fVar64 = pfVar24[0xf];
            uStack_ac = 0;
            uStack_9c = 0;
            uStack_8c = 0;
            uStack_7c = 0x3f800000;
            local_b8 = fVar53;
            fStack_b4 = fVar58;
            fStack_b0 = fVar66;
            local_a8 = fVar54;
            fStack_a4 = fVar61;
            fStack_a0 = fVar67;
            local_98 = fVar55;
            fStack_94 = fVar63;
            fStack_90 = fVar68;
            local_88 = fVar56;
            fStack_84 = fVar65;
            fStack_80 = fVar69;
            iVar33 = hkMatrix4f::setInverse
                               ((hkMatrix4f *)&local_78,(hkMatrix4f *)&local_b8,
                                (hkSimdFloat32 *)&local_f8);
            if ((iVar33 == 0) &&
               (cVar9 = FUN_013b89f0(&local_b8,&local_78,&local_f8), cVar9 != '\0')) {
              *pfVar29 = local_48;
              pfVar29[1] = fStack_44;
              pfVar29[2] = fStack_40;
              pfVar29[3] = 1.0;
              cVar9 = isPointInside(this,pfVar29,1);
              if (cVar9 == '\0') goto LAB_013bf0fd;
              fVar47 = *pfVar29;
              fVar49 = pfVar29[1];
              fVar51 = pfVar29[2];
              fVar52 = pfVar29[3];
              fVar53 = fVar53 * fVar47 + fVar54 * fVar49 + fVar55 * fVar51 + fVar56 * fVar52;
              fVar54 = fVar58 * fVar47 + fVar61 * fVar49 + fVar63 * fVar51 + fVar65 * fVar52;
              fVar55 = fVar66 * fVar47 + fVar67 * fVar49 + fVar68 * fVar51 + fVar69 * fVar52;
              fVar45 = (fVar45 + fVar57) * fVar47 + (fVar46 + fVar60) * fVar49 +
                       (fVar48 + fVar62) * fVar51 + (fVar50 + fVar64) * fVar52;
            }
            else {
LAB_013bf0fd:
              local_1c8._0_4_ = (float)uVar6;
              local_1c8._4_4_ = (float)((ulong)uVar6 >> 0x20);
              fStack_1c0 = (float)uVar7;
              fStack_1bc = (float)((ulong)uVar7 >> 0x20);
              local_1d8 = (float)uVar39;
              fStack_1d4 = (float)((ulong)uVar39 >> 0x20);
              fStack_1d0 = (float)uVar5;
              fStack_1cc = (float)((ulong)uVar5 >> 0x20);
              fVar47 = ((float)local_1c8 + local_1d8) * (float)0x3f000000;
              fVar49 = (local_1c8._4_4_ + fStack_1d4) * (float)0x3f000000;
              fVar51 = (fStack_1c0 + fStack_1d0) * (float)0x3f000000;
              fVar52 = (fStack_1bc + fStack_1cc) * (float)0x3f000000;
              *pfVar29 = fVar47;
              pfVar29[1] = fVar49;
              pfVar29[2] = fVar51;
              pfVar29[3] = fVar52;
              fVar53 = fVar53 * fVar47 + fVar54 * fVar49 + fVar55 * fVar51 + fVar56 * fVar52;
              fVar54 = fVar58 * fVar47 + fVar61 * fVar49 + fVar63 * fVar51 + fVar65 * fVar52;
              fVar55 = fVar66 * fVar47 + fVar67 * fVar49 + fVar68 * fVar51 + fVar69 * fVar52;
              fVar45 = (fVar45 + fVar57) * fVar47 + (fVar46 + fVar60) * fVar49 +
                       (fVar48 + fVar62) * fVar51 + (fVar50 + fVar64) * fVar52;
            }
            fVar46 = fVar55 * fVar51 + fVar53 * fVar47;
            fVar48 = fVar45 * fVar52 + fVar54 * fVar49;
            fVar50 = fVar53 * fVar47 + fVar55 * fVar51;
            fVar45 = fVar54 * fVar49 + fVar45 * fVar52;
            auVar44._0_4_ = fVar48 + fVar46;
            auVar44._4_4_ = fVar46 + fVar48;
            auVar44._8_4_ = fVar45 + fVar50;
            auVar44._12_4_ = fVar50 + fVar45;
            auVar40 = maxps(auVar44,ZEXT816(0));
            *(undefined1 (*) [16])
             ((long)(pfVar27 + lVar30 * 8) + (long)pfVar29 + (lVar30 * -0x20 - (long)pfVar27) + 0x10
             ) = auVar40;
            goto LAB_013bee57;
          }
        }
LAB_013beee5:
        if (iVar12 != iVar33) {
          *(uint *)((long)local_e8 + lVar38) = local_e8[iVar33];
        }
        iVar11 = iVar11 + -1;
        local_e0 = iVar33;
        if (iVar12 == iVar11) goto LAB_013bee57;
        iVar12 = iVar12 + -1;
        lVar38 = lVar38 + -4;
        pfVar24 = pfVar27 + (long)iVar11 * 8;
        *(undefined8 *)pfVar29 = *(undefined8 *)pfVar24;
        *(undefined8 *)(pfVar29 + 2) = *(undefined8 *)(pfVar24 + 2);
        *(undefined8 *)(pfVar29 + 4) = *(undefined8 *)(pfVar24 + 4);
        *(undefined8 *)(pfVar29 + 6) = *(undefined8 *)(pfVar24 + 6);
        pfVar29 = pfVar29 + -8;
      } while (iVar12 != -1);
    }
LAB_013bef50:
    local_1c8._0_4_ = pfVar27[4];
    iVar33 = local_e0;
    if (local_e0 < 2) {
      local_1e8 = (float)((int)local_1e8 + -1);
      local_188 = 0;
    }
    else {
      pfVar29 = pfVar27 + 0xc;
      iVar12 = 1;
      local_188 = 0;
      do {
        if (*pfVar29 < (float)local_1c8) {
          local_1c8._0_4_ = *pfVar29;
          local_188 = iVar12;
        }
        iVar12 = iVar12 + 1;
        pfVar29 = pfVar29 + 8;
      } while (iVar12 != local_e0);
      local_1e8 = (float)((int)local_1e8 + -1);
    }
  }
  if (-1 < (int)local_148) {
    puVar20 = (undefined8 *)(local_1a0 + 8 + (long)(int)local_148 * 0x10);
    uVar14 = uVar10;
    do {
      if ((((uint)local_d8[(int)local_148 >> 5] >> (local_148 & 0x1f) & 1) != 0) &&
         (uVar14 = uVar14 - 1, local_148 != uVar14)) {
        puVar28 = (undefined8 *)((long)(int)uVar14 * 0x10 + local_1a0);
        puVar20[-1] = *puVar28;
        *puVar20 = puVar28[1];
      }
      local_148 = local_148 - 1;
      puVar20 = puVar20 + -2;
    } while (local_148 != 0xffffffff);
    if ((int)uVar14 < (int)uVar10) {
      if (2 < (int)local_1e8) {
        pBVar25 = (BuildConfig *)getConfiguration(this);
        local_6c = 0x10;
        local_78 = local_1a0;
        local_70 = uVar14;
        iVar11 = build(this,(hkStridedVertices *)&local_78,pBVar25);
        if (1 < iVar11) goto LAB_013be8ff;
      }
      local_178 = 0.0;
      pBVar25 = (BuildConfig *)getConfiguration(this);
      build(this,local_160,uVar10,pBVar25);
      goto LAB_013be8ff;
    }
  }
  local_178 = 0.0;
LAB_013be8ff:
  if (-1 < local_140) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pfVar27,local_140 << 5);
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc * 4);
  }
  local_d8 = (undefined4 *)0x0;
  local_cc = 0x80000000;
  local_e0 = 0;
  if (-1 < local_dc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_e8,local_dc * 4);
  }
  local_e8 = (uint *)0x0;
  local_dc = 0x80000000;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
      (*(long *)(phVar2 + 0x18) != (long)local_1b0 + (long)(int)uVar13)) ||
     (local_1b0 == *(undefined8 **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,local_1b0,uVar13);
  }
  else {
    *(undefined8 **)(phVar2 + 0x18) = local_1b0;
  }
  if (-1 < local_144) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_1a0,local_144 << 4);
  }
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar36) ||
      (*(hkVector4f **)(phVar2 + 0x18) != local_160 + (int)uVar36)) ||
     (local_160 == *(hkVector4f **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,local_160,uVar36);
  }
  else {
    *(hkVector4f **)(phVar2 + 0x18) = local_160;
  }
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
  return local_178;
}

