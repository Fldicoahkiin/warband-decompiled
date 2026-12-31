// hkcdPlanarSolid::buildBVHTree(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, int, hkcdPlanarEntityDebugger*)  Linux 0x1152a50

/* WARNING: Removing unreachable block (ram,0x011531fe) */
/* WARNING: Removing unreachable block (ram,0x01153224) */
/* hkcdPlanarSolid::buildBVHTree(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   int, hkcdPlanarEntityDebugger*) */

int hkcdPlanarSolid::buildBVHTree
              (hkcdPlanarGeometry *param_1,hkArray *param_2,int param_3,
              hkcdPlanarEntityDebugger *param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  hkcdPlanarGeometryPlanesCollection *this;
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined8 *puVar22;
  ulong uVar23;
  int *piVar24;
  long lVar25;
  uint uVar26;
  undefined8 *puVar27;
  long lVar28;
  undefined4 in_register_00000014;
  hkArray *phVar29;
  uint *puVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *puVar34;
  int iVar35;
  int *piVar36;
  uint uVar37;
  hkAabb *phVar38;
  int *piVar39;
  long lVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  ulong uVar45;
  undefined1 auVar46 [16];
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  ulong local_2d0;
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  *local_2b8;
  hkArray *local_2a8;
  hkArray *local_2a0;
  uint local_290;
  uint local_284;
  int local_280;
  hkArray *local_278;
  hkArray *local_270;
  int local_264;
  uint local_24c;
  int local_244;
  int local_228;
  uint local_224;
  ulong local_220;
  uint local_214;
  uint local_210;
  uint local_20c;
  ulong local_208;
  long local_200;
  int local_1f8;
  int local_1f4;
  long local_1f0;
  uint local_1e8;
  uint local_1e4;
  long local_1e0;
  uint local_1d8;
  uint local_1d4;
  long local_1d0;
  uint local_1c8;
  uint local_1c4;
  int *local_1c0;
  uint local_1b8;
  uint local_1b4;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  long local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  long local_190;
  uint local_188;
  undefined4 local_184;
  long local_180;
  int local_178;
  uint local_174;
  int *local_170;
  uint local_168;
  uint local_164;
  long local_160;
  uint local_158;
  uint local_154;
  long local_150;
  uint local_148;
  uint local_144;
  AlignedPlaneFinder local_140 [8];
  long local_138;
  int local_130;
  int local_12c;
  long local_120 [4];
  long local_100 [4];
  long local_e0 [4];
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  long local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_60;
  
  phVar29 = (hkArray *)CONCAT44(in_register_00000014,param_3);
  this = *(hkcdPlanarGeometryPlanesCollection **)(param_2 + 0x18);
  hkcdBspImpl::AlignedPlaneFinder::AlignedPlaneFinder(local_140,this);
  local_200 = 0;
  local_1f8 = 0;
  local_1f4 = -0x80000000;
  hkcdPlanarGeometry::getAllPolygonsPlanes
            ((hkcdPlanarGeometry *)param_2,phVar29,(hkArray *)&local_200,false,true);
  iVar35 = local_1f8;
  local_264 = 0;
  if (local_1f8 != 0) {
    local_1e8 = 0;
    uVar3 = *(uint *)(phVar29 + 8);
    local_1f0 = 0;
    local_1e4 = 0x80000000;
    if ((int)uVar3 < 1) {
      local_1e0 = 0;
      local_1d8 = 0;
      local_1d4 = 0x80000000;
      local_1d0 = 0;
      local_1c8 = 0;
      local_1c4 = 0x80000000;
      local_1c0 = (int *)0x0;
      local_1b8 = 0;
      local_1b4 = 0x80000000;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1f0,uVar3,4);
      local_1d8 = 0;
      local_1e0 = 0;
      local_1d4 = 0x80000000;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1e0,uVar3,4);
      local_1d0 = 0;
      local_1c8 = 0;
      local_1c4 = 0x80000000;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1d0,uVar3,4);
      local_1c0 = (int *)0x0;
      local_1b8 = 0;
      local_1b4 = 0x80000000;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c0,uVar3,4);
    }
    local_270 = (hkArray *)&local_1f0;
    local_278 = (hkArray *)&local_1e0;
    local_1b0 = 0;
    local_1a8 = 0;
    local_1a4 = 0x80000000;
    if (iVar35 < 1) {
      local_1a0 = 0;
      local_198 = 0;
      local_194 = 0x80000000;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1b0,iVar35,4);
      local_1a0 = 0;
      local_198 = 0;
      local_194 = 0x80000000;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1a0,iVar35,4);
    }
    local_2a0 = (hkArray *)&local_1b0;
    local_2a8 = (hkArray *)&local_1a0;
    local_190 = 0;
    local_188 = 0;
    local_184 = 0x80000000;
    iVar35 = NodeStorage::allocateAabb(*(NodeStorage **)(param_1 + 0x18));
    phVar38 = (hkAabb *)((long)iVar35 * 0x20 + *(long *)(*(long *)(param_1 + 0x18) + 0x20));
    hkcdPlanarGeometry::computeAabb((hkcdPlanarGeometry *)param_2,phVar29,phVar38);
    *(float *)(phVar38 + 0x10) = *(float *)(phVar38 + 0x10) + (float)0x40000000;
    *(float *)(phVar38 + 0x14) = *(float *)(phVar38 + 0x14) + (float)0x40000000;
    *(float *)(phVar38 + 0x18) = *(float *)(phVar38 + 0x18) + (float)0x40000000;
    *(float *)(phVar38 + 0x1c) = *(float *)(phVar38 + 0x1c) + (float)0x40000000;
    *(float *)phVar38 = *(float *)phVar38 - (float)0x40000000;
    *(float *)(phVar38 + 4) = *(float *)(phVar38 + 4) - (float)0x40000000;
    *(float *)(phVar38 + 8) = *(float *)(phVar38 + 8) - (float)0x40000000;
    *(float *)(phVar38 + 0xc) = *(float *)(phVar38 + 0xc) - (float)0x40000000;
    local_180 = 0;
    local_178 = 0;
    local_174 = 0x80000000;
    local_80 = local_200;
    lStack_78 = *(long *)phVar29;
    local_60 = -1;
    uStack_68 = (ulong)uVar3;
    local_70 = CONCAT44(local_1f8,iVar35);
    hkcdBspImpl::Stack::push((Stack *)&local_180,(StackEntry *)&local_80);
    if (local_178 != 0) {
      local_264 = 0;
      local_224 = 0xd;
      do {
        uVar3 = *(uint *)(local_180 + (long)(local_178 + -2) * 4);
        iVar21 = *(int *)(local_180 + (long)(local_178 + -1) * 4);
        uVar33 = uVar3 & 0x7fffffff;
        iVar17 = *(int *)(local_180 + (long)(local_178 + -3) * 4);
        iVar4 = *(int *)(local_180 + (long)(local_178 + -4) * 4);
        iVar35 = ((local_178 - uVar33) - iVar17) + -4;
        piVar24 = (int *)(local_180 + (long)(int)((local_178 - uVar33) + -4) * 4);
        puVar1 = (uint *)(local_180 + (long)iVar35 * 4);
        if ((int)(local_174 & 0x3fffffff) < iVar35) {
          iVar15 = (local_174 & 0x3fffffff) * 2;
          if (iVar15 <= iVar35) {
            iVar15 = iVar35;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_180,iVar15,4);
        }
        local_178 = iVar35;
        if ((int)param_4 < iVar17) {
          if (iVar4 != -1) {
            lVar40 = *(long *)(param_1 + 0x18);
            local_20c = *(uint *)(lVar40 + 0x28);
            if (local_20c == (*(uint *)(lVar40 + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(lVar40 + 0x20),0x20);
              local_20c = *(uint *)(lVar40 + 0x28);
            }
            *(uint *)(lVar40 + 0x28) = local_20c + 1;
            lVar40 = *(long *)(param_1 + 0x18);
            local_290 = local_20c;
            local_210 = *(uint *)(lVar40 + 0x28);
            if (local_210 == (*(uint *)(lVar40 + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(lVar40 + 0x20),0x20);
              local_210 = *(uint *)(lVar40 + 0x28);
            }
            uVar23 = 0;
            iVar35 = 0;
            local_120[0] = -1;
            local_120[1] = 0;
            local_120[2] = 0;
            local_100[0] = 0;
            *(uint *)(lVar40 + 0x28) = local_210 + 1;
            local_100[1] = 0xffffffffffffffff;
            local_284 = local_210;
            local_100[2] = 0;
            lVar40 = *(long *)(*(long *)(param_1 + 0x18) + 0x20);
            local_e0[0] = 0;
            local_e0[1] = 0;
            local_e0[2] = 0xffffffffffffffff;
            local_228 = iVar17 + 1;
            local_164 = uVar33 | 0x80000000;
            local_170 = piVar24;
            local_168 = uVar33;
            hkcdPlanarGeometry::computeAabb
                      ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_170,(hkAabb *)&local_c0);
            local_214 = 0xffffffff;
            local_208 = (ulong)(uVar33 - 1);
LAB_01153105:
            local_90 = local_e0[uVar23];
            local_220 = uVar23 & 0xffffffff;
            uStack_98 = local_100[uVar23];
            uStack_88 = 0;
            local_a0 = local_120[uVar23];
            do {
              uStack_88 = 0;
              lVar25 = (long)(4 << ((byte)local_220 & 0x1f)) * 4;
              auVar46._0_4_ = local_c0 & *(uint *)(&DAT_01448d60 + lVar25);
              auVar46._4_4_ = uStack_bc & *(uint *)(&UNK_01448d64 + lVar25);
              auVar46._8_4_ = uStack_b8 & *(uint *)(&UNK_01448d68 + lVar25);
              auVar46._12_4_ = uStack_b4 & *(uint *)(&UNK_01448d6c + lVar25);
              auVar43._4_4_ = auVar46._12_4_;
              auVar43._0_4_ = auVar46._8_4_;
              auVar43._8_4_ = auVar46._0_4_;
              auVar43._12_4_ = auVar46._4_4_;
              fVar47 = (float)(SUB164(auVar43 | auVar46,4) | SUB164(auVar43 | auVar46,0));
              iVar15 = (int)((float)(uStack_a4 & *(uint *)(&UNK_01448d6c + lVar25) |
                                     uStack_ac & *(uint *)(&UNK_01448d64 + lVar25) |
                                    uStack_a8 & *(uint *)(&UNK_01448d68 + lVar25) |
                                    local_b0 & *(uint *)(&DAT_01448d60 + lVar25)) - fVar47);
              if (1 < iVar15) {
                local_80 = local_a0 << 0xe;
                lStack_78 = uStack_98 << 0xe;
                uVar16 = (iVar15 >> 1) + (int)fVar47;
                uVar45 = (ulong)uVar16;
                uVar16 = (int)uVar16 >> 0x1f;
                local_2d0 = CONCAT44(uVar16,uVar16) << 0x20 | uVar45;
                auVar7._8_8_ = 0;
                auVar7._0_8_ = local_90 << 0xe;
                auVar41._0_8_ = uVar45 << 0x35;
                auVar41._8_8_ = ((ulong)uVar16 << 0x30 | local_2d0 >> 0x10) << 5;
                auVar41 = auVar41 | ZEXT416((uint)((uVar45 << 0x30) >> 0x3b)) << 0x40;
                uVar6 = auVar41._14_2_;
                auVar42._0_8_ = auVar41._6_8_ >> 5;
                auVar42._8_2_ = uVar6 >> 5;
                auVar42._10_6_ = 0;
                auVar48._8_8_ = 0;
                auVar48._0_8_ = (ulong)uVar6 << 0x3b;
                auVar43 = auVar42 | auVar48 | auVar7 << 0x40;
                uStack_68 = auVar43._0_8_;
                local_70 = auVar43._8_8_;
                hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation((Plane *)&local_80);
                if (iVar35 != 3) {
                  local_160 = 0;
                  local_158 = 0;
                  local_154 = 0x80000000;
                  local_150 = 0;
                  local_148 = 0;
                  local_144 = 0x80000000;
                  piVar36 = piVar24;
                  if (uVar33 != 0) {
                    do {
                      iVar35 = *piVar36;
                      iVar15 = hkcdPlanarGeometry::approxClassify
                                         ((hkcdPlanarGeometry *)param_2,iVar35,&local_80);
                      if (iVar15 == 1) {
                        if (local_158 == (local_154 & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_160,4);
                        }
                        *(int *)(local_160 + (long)(int)local_158 * 4) = iVar35;
                        local_158 = local_158 + 1;
                      }
                      else if (iVar15 == 2) {
                        if (local_148 == (local_144 & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_150,4);
                        }
                        *(int *)(local_150 + (long)(int)local_148 * 4) = iVar35;
                        local_148 = local_148 + 1;
                      }
                      piVar36 = piVar36 + 1;
                    } while (piVar36 != piVar24 + (ulong)(uVar33 - 1) + 1);
                  }
                  local_a0 = 0;
                  uStack_98 = 0x8000000000000000;
                  hkcdPlanarGeometry::getAllPolygonsPlanes
                            ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_150,
                             (hkArray *)&local_a0,false,true);
                  iVar35 = (int)uStack_98;
                  uStack_98 = uStack_98 & 0xffffffff00000000;
                  hkcdPlanarGeometry::getAllPolygonsPlanes
                            ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_160,
                             (hkArray *)&local_a0,false,true);
                  uVar45 = uStack_98;
                  uVar16 = uStack_98._4_4_;
                  iVar15 = (int)uStack_98;
                  uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
                  if (-1 < (long)uVar45) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_a0,uVar16 * 4);
                  }
                  local_a0 = 0;
                  uStack_98 = CONCAT44(0x80000000,(int)uStack_98);
                  local_148 = 0;
                  if (-1 < (int)local_144) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_150,local_144 * 4);
                  }
                  local_150 = 0;
                  local_144 = 0x80000000;
                  local_158 = 0;
                  if (-1 < (int)local_154) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_160,local_154 * 4);
                  }
                  uVar19 = iVar15 - iVar17 / 2;
                  uVar16 = (int)uVar19 >> 0x1f;
                  uVar20 = iVar35 - iVar17 / 2;
                  uVar26 = (int)uVar20 >> 0x1f;
                  iVar35 = ((uVar20 ^ uVar26) - uVar26) + ((uVar19 ^ uVar16) - uVar16);
                  if (iVar35 < local_228) {
                    local_214 = (uint)local_220;
                    local_228 = iVar35;
                  }
                  goto LAB_01154015;
                }
LAB_01153282:
                if (local_214 == 0xffffffff) {
                  uVar16 = 0xfffffff;
                  hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
                  ::clearAndDeallocate
                            ((hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
                              *)&local_170);
                }
                else {
                  uVar16 = hkcdBspImpl::AlignedPlaneFinder::findPlane(local_140,(Plane *)&local_80);
                  if (uVar16 == 0xfffffff) {
                    uVar16 = hkcdPlanarGeometryPlanesCollection::addPlane(this,(Plane *)&local_80);
                  }
                  puVar27 = (undefined8 *)((long)iVar4 * 0x20 + lVar40);
                  puVar30 = (uint *)((long)(int)local_20c * 0x20 + lVar40);
                  puVar22 = (undefined8 *)((long)(int)local_210 * 0x20 + lVar40);
                  uVar8 = puVar27[1];
                  *(undefined8 *)puVar30 = *puVar27;
                  *(undefined8 *)(puVar30 + 2) = uVar8;
                  uVar8 = puVar27[3];
                  *(undefined8 *)(puVar30 + 4) = puVar27[2];
                  *(undefined8 *)(puVar30 + 6) = uVar8;
                  uVar8 = puVar27[1];
                  *puVar22 = *puVar27;
                  puVar22[1] = uVar8;
                  uVar8 = puVar27[3];
                  puVar22[2] = puVar27[2];
                  puVar22[3] = uVar8;
                  fVar47 = (float)((int)local_2d0 + -1);
                  lVar40 = (long)(4 << ((byte)local_214 & 0x1f)) * 4;
                  uVar20 = *(uint *)(&DAT_01448d60 + lVar40);
                  uVar26 = *(uint *)(&UNK_01448d64 + lVar40);
                  uVar19 = *(uint *)(&UNK_01448d68 + lVar40);
                  uVar32 = *(uint *)(&UNK_01448d6c + lVar40);
                  *puVar30 = (uint)fVar47 & uVar20 | ~uVar20 & *puVar30;
                  puVar30[1] = (uint)fVar47 & uVar26 | ~uVar26 & puVar30[1];
                  puVar30[2] = (uint)fVar47 & uVar19 | ~uVar19 & puVar30[2];
                  puVar30[3] = (uint)fVar47 & uVar32 | ~uVar32 & puVar30[3];
                  fVar47 = (float)((int)local_2d0 + 1);
                  uVar20 = *(uint *)(&DAT_01448d60 + lVar40);
                  local_168 = 0;
                  auVar49._0_4_ = ~uVar20 & *(uint *)(puVar22 + 2);
                  auVar49._4_4_ =
                       ~*(uint *)(&UNK_01448d64 + lVar40) & *(uint *)((long)puVar22 + 0x14);
                  auVar49._8_4_ = ~*(uint *)(&UNK_01448d68 + lVar40) & *(uint *)(puVar22 + 3);
                  auVar49._12_4_ =
                       ~*(uint *)(&UNK_01448d6c + lVar40) & *(uint *)((long)puVar22 + 0x1c);
                  auVar44._0_4_ = (uint)fVar47 & uVar20;
                  auVar44._4_4_ = (uint)fVar47 & *(uint *)(&UNK_01448d64 + lVar40);
                  auVar44._8_4_ = (uint)fVar47 & *(uint *)(&UNK_01448d68 + lVar40);
                  auVar44._12_4_ = (uint)fVar47 & *(uint *)(&UNK_01448d6c + lVar40);
                  *(undefined1 (*) [16])(puVar22 + 2) = auVar44 | auVar49;
                  if (-1 < (int)local_164) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_170,local_164 * 4);
                  }
                }
                bVar13 = true;
                goto LAB_011533a7;
              }
LAB_01154015:
              uVar23 = uVar23 + 1;
              if (uVar23 == 4) goto LAB_01153282;
              iVar35 = (int)uVar23;
              if (iVar35 != 3) goto LAB_01153105;
              lVar25 = (long)(int)local_214;
              uStack_88 = 0;
              uStack_98 = local_100[lVar25];
              local_90 = local_e0[lVar25];
              local_a0 = local_120[lVar25];
              local_220 = (ulong)local_214;
            } while( true );
          }
          uVar16 = 0xfffffff;
          bVar13 = false;
          local_208 = (ulong)(uVar33 - 1);
          local_290 = 0xffffffff;
          local_284 = 0xffffffff;
        }
        else {
          uVar16 = 0xfffffff;
          bVar13 = false;
          local_284 = 0xffffffff;
          local_290 = 0xffffffff;
          local_208 = (ulong)(uVar33 - 1);
        }
LAB_011533a7:
        bVar11 = false;
        bVar9 = false;
        local_280 = 0;
        bVar14 = false;
        lVar40 = local_208 + 1;
LAB_011533f0:
        if (uVar16 == 0xfffffff) {
          bVar13 = false;
          uVar16 = *puVar1;
        }
LAB_011533fc:
        local_1e8 = 0;
        local_1d8 = 0;
        local_1c8 = 0;
        local_1b8 = 0;
        if (uVar33 == 0) {
          bVar10 = false;
          local_20c = 0;
          local_208 = 0xffffff00000000;
        }
        else {
          bVar10 = false;
          local_208 = 0xffffff00000000;
          local_20c = 0;
          piVar36 = piVar24;
          do {
            while( true ) {
              iVar35 = *piVar36;
              iVar17 = hkcdPlanarGeometry::classify((hkcdPlanarGeometry *)param_2,iVar35,uVar16);
              if (iVar17 != 2) break;
              if (local_1d8 == (local_1d4 & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_278,4);
              }
              piVar36 = piVar36 + 1;
              *(int *)(local_1e0 + (long)(int)local_1d8 * 4) = iVar35;
              local_1d8 = local_1d8 + 1;
              if (piVar36 == piVar24 + lVar40) goto LAB_01153589;
            }
            if (iVar17 == 3) {
              if (local_1c8 == (local_1c4 & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1d0,4);
              }
              *(int *)(local_1d0 + (long)(int)local_1c8 * 4) = iVar35;
              local_1c8 = local_1c8 + 1;
            }
            else if (iVar17 == 1) {
              if (local_1e8 == (local_1e4 & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_270,4);
              }
              *(int *)(local_1f0 + (long)(int)local_1e8 * 4) = iVar35;
              local_1e8 = local_1e8 + 1;
            }
            else {
              local_20c = local_20c +
                          ((*(uint *)(*(long *)(*(long *)(param_2 + 0x20) + 0x10) + 8 +
                                     (long)iVar35 * 4) & 0x1fffffff) == uVar16);
              if (local_1b8 == (local_1b4 & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c0,4);
              }
              local_1c0[(int)local_1b8] = iVar35;
              local_1b8 = local_1b8 + 1;
              puVar34 = (undefined4 *)
                        ((long)iVar35 * 4 + *(long *)(*(long *)(param_2 + 0x20) + 0x10));
              uVar23 = CONCAT44(*puVar34,puVar34[1]) & 0x1fffffff1fffffff;
              if (local_208 == 0xffffff00000000) {
                bVar10 = true;
                local_208 = uVar23;
              }
              else if (local_208 != uVar23) {
                bVar10 = false;
              }
            }
            piVar36 = piVar36 + 1;
          } while (piVar36 != piVar24 + lVar40);
        }
LAB_01153589:
        if (!bVar9) {
          if ((bVar10) || (local_208 == 0xffffff00000000)) {
            if (((bVar13) && (local_1c8 == 0)) && ((local_1d8 == 0 || (local_1e8 == 0))))
            goto LAB_011539e1;
            goto LAB_011535e9;
          }
          if ((3 < local_280) && (bVar11)) {
            bVar14 = true;
            iVar35 = 1;
            if (local_264 != 0) {
              iVar35 = local_264;
            }
            local_264 = iVar35;
            goto LAB_011535e9;
          }
          local_188 = 0;
          hkcdPlanarGeometry::getAllPolygonsPlanes
                    ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_1c0,(hkArray *)&local_190,true,
                     false);
          bVar11 = true;
          local_280 = local_280 + 1;
LAB_011539e1:
          local_284 = 0xffffffff;
          local_290 = 0xffffffff;
LAB_011535f5:
          uVar26 = local_188;
          lVar25 = local_190;
          uVar20 = local_1b8;
          piVar36 = local_1c0;
          uVar16 = 0xfffffff;
          if (bVar11) goto LAB_01153608;
          goto LAB_011533f0;
        }
LAB_011535e9:
        if (uVar16 == 0xfffffff) goto LAB_011535f5;
        uVar33 = local_1c8 - 1;
        if (-1 < (int)uVar33) {
          lVar40 = (long)(int)uVar33 * 4;
          do {
            hkcdPlanarGeometry::split
                      ((hkcdPlanarGeometry *)param_2,*(undefined4 *)(local_1d0 + lVar40),uVar16,
                       &local_a0,&local_80);
            if (local_1d8 == (local_1d4 & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_278,4);
            }
            *(undefined4 *)(local_1e0 + (long)(int)local_1d8 * 4) = (undefined4)local_a0;
            local_1d8 = local_1d8 + 1;
            if (local_1e8 == (local_1e4 & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_270,4);
            }
            lVar40 = lVar40 + -4;
            *(undefined4 *)(local_1f0 + (long)(int)local_1e8 * 4) = (undefined4)local_80;
            local_1e8 = local_1e8 + 1;
          } while (lVar40 != ((long)(int)uVar33 - (ulong)uVar33) * 4 + -4);
        }
        lVar40 = *(long *)(param_1 + 0x18);
        iVar35 = *(int *)(lVar40 + 0x30);
        if (iVar35 == -1) {
          uVar33 = *(uint *)(lVar40 + 0x18);
          if (uVar33 == (*(uint *)(lVar40 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar40 + 0x10),0x28);
            uVar33 = *(uint *)(lVar40 + 0x18);
          }
          puVar34 = (undefined4 *)(*(long *)(lVar40 + 0x10) + (long)(int)uVar33 * 0x28);
          *puVar34 = 0xffffffff;
          *(undefined2 *)(puVar34 + 9) = 0xf;
          *(undefined2 *)((long)puVar34 + 0x26) = 0;
          iVar35 = *(int *)(lVar40 + 0x18);
          *(int *)(lVar40 + 0x18) = iVar35 + 1;
          *(undefined4 *)(*(long *)(lVar40 + 0x10) + 0xc + (long)iVar35 * 0x28) = 0xffffffff;
          iVar35 = *(int *)(lVar40 + 0x18) + -1;
          lVar25 = (long)iVar35 * 0x28;
        }
        else {
          lVar25 = (long)iVar35 * 0x28;
          lVar31 = *(long *)(lVar40 + 0x10) + lVar25;
          *(undefined4 *)(lVar40 + 0x30) = *(undefined4 *)(lVar31 + 0xc);
          *(undefined4 *)(lVar31 + 0xc) = 0xffffffff;
        }
        piVar24 = (int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar25);
        piVar24[1] = -1;
        piVar24[2] = -1;
        *(undefined2 *)(piVar24 + 9) = 0;
        piVar24[4] = uVar16;
        *piVar24 = iVar21;
        piVar24[5] = iVar4;
        if (!bVar10) {
          uVar23 = 0xffffff00000000;
          if (bVar9) {
            uVar23 = local_208;
          }
          local_208 = uVar23;
        }
        *(ulong *)(piVar24 + 6) = local_208;
        if (iVar21 == -1) {
          *(int *)(param_1 + 0x28) = iVar35;
        }
        else {
          lVar40 = *(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)iVar21 * 0x28;
          if ((int)uVar3 < 0) {
            *(int *)(lVar40 + 4) = iVar35;
          }
          else {
            *(int *)(lVar40 + 8) = iVar35;
          }
        }
        if (bVar14) {
          hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
          ::_append((hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
                     *)local_278,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                    (hkHandle *)local_1c0,local_1b8);
          hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
          ::_append((hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
                     *)local_270,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                    (hkHandle *)local_1c0,local_1b8);
        }
        local_198 = 0;
        local_1a8 = 0;
        if (local_1d8 == 0) {
          if (local_1e8 != 0) goto LAB_011541fc;
LAB_01153c3d:
          if (local_1d8 != 0) goto LAB_0115422f;
LAB_01153c4c:
          if ((local_20c == 0) || (local_290 != 0xffffffff)) {
            lVar40 = *(long *)(param_1 + 0x18);
            iVar21 = *(int *)(lVar40 + 0x30);
            if (iVar21 == -1) {
              uVar3 = *(uint *)(lVar40 + 0x18);
              if (uVar3 == (*(uint *)(lVar40 + 0x1c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (void *)(lVar40 + 0x10),0x28);
                uVar3 = *(uint *)(lVar40 + 0x18);
              }
              puVar34 = (undefined4 *)(*(long *)(lVar40 + 0x10) + (long)(int)uVar3 * 0x28);
              *puVar34 = 0xffffffff;
              *(undefined2 *)(puVar34 + 9) = 0xf;
              *(undefined2 *)((long)puVar34 + 0x26) = 0;
              iVar21 = *(int *)(lVar40 + 0x18);
              *(int *)(lVar40 + 0x18) = iVar21 + 1;
              *(undefined4 *)(*(long *)(lVar40 + 0x10) + 0xc + (long)iVar21 * 0x28) = 0xffffffff;
              iVar21 = *(int *)(lVar40 + 0x18) + -1;
              lVar31 = (long)iVar21 * 0x28;
            }
            else {
              lVar31 = (long)iVar21 * 0x28;
              lVar28 = *(long *)(lVar40 + 0x10) + lVar31;
              *(undefined4 *)(lVar40 + 0x30) = *(undefined4 *)(lVar28 + 0xc);
              *(undefined4 *)(lVar28 + 0xc) = 0xffffffff;
            }
            piVar24 = (int *)(lVar31 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
            piVar24[1] = -1;
            piVar24[2] = -1;
            *(undefined2 *)(piVar24 + 9) = 2;
            piVar24[4] = 0xfffffff;
            *piVar24 = iVar35;
            piVar24[8] = 0;
            piVar24[5] = -1;
            piVar24[6] = 0;
            piVar24[7] = 0xffffff;
          }
          else {
            iVar21 = createInsideNode((hkcdPlanarSolid *)param_1,iVar35);
          }
          *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 4 + lVar25) = iVar21;
          if (local_1e8 != 0) goto LAB_011542b0;
LAB_01153d02:
          if ((local_20c == 0) && (local_284 == 0xffffffff)) {
            iVar21 = createInsideNode((hkcdPlanarSolid *)param_1,iVar35);
          }
          else {
            lVar40 = *(long *)(param_1 + 0x18);
            iVar21 = *(int *)(lVar40 + 0x30);
            if (iVar21 == -1) {
              uVar3 = *(uint *)(lVar40 + 0x18);
              if (uVar3 == (*(uint *)(lVar40 + 0x1c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (void *)(lVar40 + 0x10),0x28);
                uVar3 = *(uint *)(lVar40 + 0x18);
              }
              puVar34 = (undefined4 *)(*(long *)(lVar40 + 0x10) + (long)(int)uVar3 * 0x28);
              *puVar34 = 0xffffffff;
              *(undefined2 *)(puVar34 + 9) = 0xf;
              *(undefined2 *)((long)puVar34 + 0x26) = 0;
              iVar21 = *(int *)(lVar40 + 0x18);
              *(int *)(lVar40 + 0x18) = iVar21 + 1;
              *(undefined4 *)(*(long *)(lVar40 + 0x10) + 0xc + (long)iVar21 * 0x28) = 0xffffffff;
              iVar21 = *(int *)(lVar40 + 0x18) + -1;
              lVar31 = (long)iVar21 * 0x28;
            }
            else {
              lVar31 = (long)iVar21 * 0x28;
              lVar28 = *(long *)(lVar40 + 0x10) + lVar31;
              *(undefined4 *)(lVar40 + 0x30) = *(undefined4 *)(lVar28 + 0xc);
              *(undefined4 *)(lVar28 + 0xc) = 0xffffffff;
            }
            piVar24 = (int *)(lVar31 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
            piVar24[1] = -1;
            piVar24[2] = -1;
            *(undefined2 *)(piVar24 + 9) = 2;
            piVar24[4] = 0xfffffff;
            *piVar24 = iVar35;
            piVar24[8] = 0;
            piVar24[5] = -1;
            piVar24[6] = 0;
            piVar24[7] = 0xffffff;
          }
          *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 8 + lVar25) = iVar21;
        }
        else {
          hkcdPlanarGeometry::getAllPolygonsPlanes
                    ((hkcdPlanarGeometry *)param_2,local_278,local_2a8,false,true);
          if (local_1e8 == 0) goto LAB_01153c3d;
LAB_011541fc:
          hkcdPlanarGeometry::getAllPolygonsPlanes
                    ((hkcdPlanarGeometry *)param_2,local_270,local_2a0,false,true);
          if (local_1d8 == 0) goto LAB_01153c4c;
LAB_0115422f:
          uStack_68 = CONCAT44(1,local_1d8);
          lStack_78 = local_1e0;
          local_80 = local_1a0;
          local_70 = CONCAT44(local_198,local_290);
          local_60 = iVar35;
          hkcdBspImpl::Stack::push((Stack *)&local_180,(StackEntry *)&local_80);
          if (local_1e8 == 0) goto LAB_01153d02;
LAB_011542b0:
          uStack_68 = (ulong)local_1e8;
          local_80 = local_1b0;
          lStack_78 = local_1f0;
          local_70 = CONCAT44(local_1a8,local_284);
          local_60 = iVar35;
          hkcdBspImpl::Stack::push((Stack *)&local_180,(StackEntry *)&local_80);
        }
        if (local_178 == 0) goto LAB_01153db8;
      } while( true );
    }
    local_264 = 0;
LAB_01153db8:
    local_2b8 = (hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
                 *)&local_190;
    hkArray<int,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<int,hkContainerHeapAllocator> *)&local_180);
    hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
    ::clearAndDeallocate(local_2b8);
    hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
    ::clearAndDeallocate
              ((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
                *)local_2a8);
    hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
    ::clearAndDeallocate
              ((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
                *)local_2a0);
    local_1b8 = 0;
    if (-1 < (int)local_1b4) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1c0,local_1b4 * 4);
    }
    local_1c0 = (int *)0x0;
    local_1b4 = 0x80000000;
    local_1c8 = 0;
    if (-1 < (int)local_1c4) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1d0,local_1c4 * 4);
    }
    local_1c4 = 0x80000000;
    local_1d0 = 0;
    hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
    ::clearAndDeallocate
              ((hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
                *)local_278);
    hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
    ::clearAndDeallocate
              ((hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>
                *)local_270);
  }
  local_1f8 = 0;
  if (-1 < local_1f4) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_200,local_1f4 * 4);
  }
  local_200 = 0;
  local_1f4 = 0x80000000;
  iVar35 = local_130 + -1;
  if (-1 < iVar35) {
    piVar24 = (int *)(local_138 + 0xc + (long)iVar35 * 0x10);
    do {
      piVar24[-1] = 0;
      if (-1 < *piVar24) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar24 + -3),*piVar24 * 4);
      }
      iVar35 = iVar35 + -1;
      piVar24[-3] = 0;
      piVar24[-2] = 0;
      *piVar24 = -0x80000000;
      piVar24 = piVar24 + -4;
    } while (iVar35 != -1);
  }
  local_130 = 0;
  if (-1 < local_12c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_138,local_12c << 4);
  }
  return local_264;
LAB_01153608:
  local_24c = 0xffffffff;
  bVar12 = 0;
  local_210 = 0;
  local_244 = local_1b8 * 2;
  iVar35 = (int)local_1b8 / 2;
  piVar2 = local_1c0 + (ulong)(local_1b8 - 1) + 1;
  do {
    local_214 = local_210 - 5;
    if ((int)local_210 < 5) {
      local_224 = local_224 * 0x19660d + 0x3c6ef35f;
      local_214 = local_224 % uVar26;
    }
    if (uVar26 == local_214) goto LAB_011540be;
    uVar5 = *(undefined4 *)(lVar25 + (long)(int)local_214 * 4);
    if ((int)uVar20 < 1) {
LAB_01153974:
      bVar10 = (bool)(bVar12 ^ 1);
    }
    else {
      iVar15 = 0;
      local_20c = 0;
      iVar17 = 0;
      piVar39 = piVar36;
      do {
        while (iVar18 = hkcdPlanarGeometry::classify((hkcdPlanarGeometry *)param_2,*piVar39,uVar5),
              iVar18 == 2) {
          iVar17 = iVar17 + 1;
          piVar39 = piVar39 + 1;
          if (piVar39 == piVar2) goto LAB_01153782;
        }
        if (iVar18 == 3) {
          local_20c = local_20c + 1;
        }
        else {
          iVar15 = iVar15 + (uint)(iVar18 == 1);
        }
        piVar39 = piVar39 + 1;
      } while (piVar39 != piVar2);
LAB_01153782:
      if (iVar15 < 1) {
        if (iVar17 < 1) goto LAB_01153974;
LAB_01153988:
        if (local_20c == 0) {
          bVar10 = (bool)(bVar12 ^ 1);
          goto LAB_011537f9;
        }
      }
      else if (iVar17 < 1) goto LAB_01153988;
      uVar32 = iVar15 - iVar35;
      uVar37 = iVar17 - iVar35;
      uVar16 = (int)uVar32 >> 0x1f;
      uVar19 = (int)uVar37 >> 0x1f;
      iVar17 = ((uVar32 ^ uVar16) - uVar16) + ((uVar37 ^ uVar19) - uVar19);
      if (iVar17 < local_244) {
        local_24c = local_214;
        if (iVar17 == 0) break;
        local_244 = iVar17;
      }
      bVar10 = false;
      bVar12 = 1;
    }
LAB_011537f9:
    local_210 = local_210 + 1;
  } while ((bVar10) || ((int)local_210 < 5));
  if ((int)local_24c < 0) {
LAB_011540be:
    bVar9 = true;
    local_264 = 2;
    uVar16 = *(uint *)(*(long *)(*(long *)(param_2 + 0x20) + 0x10) + 8 + (long)*local_1c0 * 4) &
             0x1fffffff;
  }
  else {
    uVar16 = *(uint *)(local_190 + (long)(int)local_24c * 4);
  }
  goto LAB_011533fc;
}

