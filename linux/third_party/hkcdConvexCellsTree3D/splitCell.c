// hkcdConvexCellsTree3D::splitCell(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>&, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>&, bool)  Linux 0x115bd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdConvexCellsTree3D::splitCell(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, hkHandle<unsigned int,
   4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>&, hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>&, bool) */

uint __thiscall
hkcdConvexCellsTree3D::splitCell
          (hkcdConvexCellsTree3D *this,uint param_2,uint param_3,long param_4,uint *param_5,
          uint *param_6,char param_7)

{
  void *pvVar1;
  uint *puVar2;
  Cell *pCVar3;
  uint *puVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  Data *this_00;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  uint *puVar18;
  undefined8 uVar19;
  OrientationCacheBase *this_01;
  char *pcVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  Plane *pPVar29;
  undefined1 (*pauVar30) [16];
  hkLifoAllocator *phVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  int iVar36;
  long lVar37;
  uint uVar38;
  uint *puVar39;
  uint uVar40;
  uint *puVar41;
  uint *puVar42;
  undefined8 *in_FS_OFFSET;
  bool bVar43;
  undefined1 auVar44 [16];
  double dVar45;
  undefined1 auVar46 [16];
  int local_2b4;
  uint local_29c;
  int *local_280;
  hkLocalArray<int> *local_278;
  int *local_270;
  int *local_268;
  uint local_258;
  int *local_250;
  int *local_240;
  uint local_228;
  uint local_224;
  uint *local_220;
  int *local_200;
  long local_1f8;
  void *local_1f0;
  int *local_1e8;
  void *local_1e0;
  int *local_1d8;
  uint *local_1c8;
  int *local_1c0;
  int *local_1b8;
  Orientation *local_1b0;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_198;
  uint local_190 [4];
  uint local_180 [4];
  uint local_170 [4];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  long local_140;
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_1f0 = (void *)((long)(int)param_2 * 0x48);
  *param_5 = 0xffffffff;
  *param_6 = 0xffffffff;
  lVar37 = (long)local_1f0 + *(long *)(*(long *)(this + 0x18) + 0x10);
  iVar13 = *(int *)(lVar37 + 0x20);
  puVar39 = *(uint **)(lVar37 + 0x18);
  phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar10 = iVar13 * 0x10 + 0x7fU & 0xffffff80;
  local_1e0 = *(void **)(phVar31 + 0x18);
  if ((*(int *)(phVar31 + 0x10) < (int)uVar10) ||
     (uVar15 = (long)local_1e0 + (long)(int)uVar10, *(ulong *)(phVar31 + 0x20) < uVar15)) {
    local_1e0 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar10);
  }
  else {
    *(ulong *)(phVar31 + 0x18) = uVar15;
  }
  pvVar1 = (void *)((long)local_1e0 + (long)(iVar13 * 2) * 4);
  pPVar29 = (Plane *)((long)(int)(param_3 & 0xefffffff) * 0x40 +
                     *(long *)(*(long *)(this + 0x28) + 0x20));
  if ((param_3 & 0x10000000) == 0) {
    local_140 = *(long *)pPVar29;
    local_138 = *(ulong *)(pPVar29 + 8);
    local_130 = *(long *)(pPVar29 + 0x10);
    local_128 = *(undefined8 *)(pPVar29 + 0x18);
    local_120 = *(double *)(pPVar29 + 0x20);
    dStack_118 = *(double *)(pPVar29 + 0x28);
    local_110 = *(double *)(pPVar29 + 0x30);
    dStack_108 = *(double *)(pPVar29 + 0x38);
  }
  else {
    hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_140,pPVar29);
  }
  if (0 < iVar13) {
    puVar4 = puVar39 + (ulong)(iVar13 - 1) + 1;
    iVar36 = 0;
    local_1b0._0_4_ = 0;
    local_228 = 0;
    local_224 = 0;
    iVar13 = 0;
    do {
      while( true ) {
        lVar16 = *(long *)(this + 0x28);
        puVar41 = (uint *)((ulong)*puVar39 * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10));
        uStack_158 = CONCAT44(param_3,puVar41[2]);
        local_160 = *(undefined8 *)puVar41;
        pPVar29 = (Plane *)((long)(int)(*puVar41 & 0xefffffff) * 0x40 + *(long *)(lVar16 + 0x20));
        if ((*puVar41 & 0x10000000) == 0) {
          local_100 = *(undefined4 **)pPVar29;
          local_f8 = *(undefined8 *)(pPVar29 + 8);
          local_f0 = *(undefined8 *)(pPVar29 + 0x10);
          local_e8 = *(undefined8 *)(pPVar29 + 0x18);
          local_e0 = *(undefined8 *)(pPVar29 + 0x20);
          local_d8 = *(undefined8 *)(pPVar29 + 0x28);
          local_d0 = *(undefined8 *)(pPVar29 + 0x30);
          local_c8 = *(undefined8 *)(pPVar29 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar29);
          lVar16 = *(long *)(this + 0x28);
        }
        pPVar29 = (Plane *)((long)(int)(puVar41[1] & 0xefffffff) * 0x40 + *(long *)(lVar16 + 0x20));
        if ((puVar41[1] & 0x10000000) == 0) {
          local_c0 = *(undefined8 *)pPVar29;
          local_b8 = *(undefined8 *)(pPVar29 + 8);
          local_b0 = *(undefined8 *)(pPVar29 + 0x10);
          local_a8 = *(undefined8 *)(pPVar29 + 0x18);
          local_a0 = *(undefined8 *)(pPVar29 + 0x20);
          local_98 = *(undefined8 *)(pPVar29 + 0x28);
          local_90 = *(undefined8 *)(pPVar29 + 0x30);
          local_88 = *(undefined8 *)(pPVar29 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar29);
          lVar16 = *(long *)(this + 0x28);
        }
        pPVar29 = (Plane *)((long)(int)(puVar41[2] & 0xefffffff) * 0x40 + *(long *)(lVar16 + 0x20));
        if ((puVar41[2] & 0x10000000) == 0) {
          local_80 = *(undefined8 *)pPVar29;
          local_78 = *(undefined8 *)(pPVar29 + 8);
          local_70 = *(undefined8 *)(pPVar29 + 0x10);
          local_68 = *(undefined8 *)(pPVar29 + 0x18);
          local_60 = *(undefined8 *)(pPVar29 + 0x20);
          local_58 = *(undefined8 *)(pPVar29 + 0x28);
          local_50 = *(undefined8 *)(pPVar29 + 0x30);
          uVar19 = *(undefined8 *)(pPVar29 + 0x38);
          this_01 = *(OrientationCacheBase **)(lVar16 + 0x30);
          local_48 = uVar19;
        }
        else {
          uVar19 = hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar29);
          lVar16 = *(long *)(this + 0x28);
          this_01 = *(OrientationCacheBase **)(lVar16 + 0x30);
        }
        uVar14 = (undefined4)uVar19;
        if (this_01 == (OrientationCacheBase *)0x0) {
                    /* WARNING: Read-only address (ram,0x01448740) is written */
          this_01 = (OrientationCacheBase *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
          *(undefined8 *)this_01 = 0;
          *(undefined4 *)(this_01 + 8) = 0;
          *(undefined4 *)(this_01 + 0xc) = 0x80000000;
          *(undefined4 *)(this_01 + 0x20) = 0;
          *(undefined4 *)(this_01 + 0x24) = 0;
          *(undefined8 *)(this_01 + 0x10) = 0x127409f0466f45d;
          *(undefined8 *)(this_01 + 0x18) = 0x3204b2f04f9ffb7;
          local_150 = 0xffffffff;
          uStack_14c = 0xffffffff;
          uStack_148 = 0xffffffff;
          uStack_144 = 0xffffffff;
          uVar14 = hkArrayBase<hkIntVector>::_setSize
                             ((hkArrayBase<hkIntVector> *)this_01,
                              (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x1000,
                              (hkIntVector *)&local_150);
          *(OrientationCacheBase **)(lVar16 + 0x30) = this_01;
        }
        auVar46._8_8_ = uStack_158;
        auVar46._0_8_ = local_160;
        auVar46 = _DAT_01448740 & auVar46;
        iVar27 = auVar46._12_4_;
        auVar44._0_4_ = -(uint)(iVar27 == auVar46._0_4_);
        auVar44._4_4_ = -(uint)(iVar27 == auVar46._4_4_);
        auVar44._8_4_ = -(uint)(iVar27 == auVar46._8_4_);
        auVar44._12_4_ = 0xffffffff;
        uVar11 = movmskps(uVar14,auVar44);
        if ((uVar11 & 7) != 0) break;
        dVar45 = *(double *)(puVar41 + 10) * dStack_118 + dStack_108 * (double)0x3ff0000000000000 +
                 *(double *)(puVar41 + 8) * local_120 + *(double *)(puVar41 + 0xc) * local_110;
        if (ABS(dVar45) < 4.0) {
          iVar27 = hkcdPlanarGeometryPredicates::orientation<12>
                             ((Plane *)&local_100,(Plane *)&local_c0,(Plane *)&local_80,
                              (Plane *)&local_140,(hkIntVector *)&local_160,this_01);
          *(ulong *)(puVar41 + 0xe) = (long)iVar27 | 0x3ff0000000000000;
          if (iVar27 == 1) goto LAB_0115bfa3;
          if (iVar27 == 2) goto LAB_0115d32e;
          if (iVar27 == 0) goto LAB_0115c1dd;
        }
        else if (dVar45 < 0.0) {
          puVar41[0xe] = 2;
          puVar41[0xf] = 0x3ff00000;
LAB_0115d32e:
          lVar16 = (long)(int)local_224;
          local_224 = local_224 + 1;
          local_1b0._0_4_ = (int)local_1b0 + 1;
          *(uint *)((long)local_1e0 + lVar16 * 4) = *puVar39;
        }
        else {
          puVar41[0xe] = 1;
          puVar41[0xf] = 0x3ff00000;
LAB_0115bfa3:
          lVar16 = (long)(int)local_228;
          local_228 = local_228 + 1;
          iVar13 = iVar13 + 1;
          *(uint *)((long)pvVar1 + lVar16 * 4) = *puVar39;
        }
        puVar39 = puVar39 + 1;
        if (puVar39 == puVar4) goto LAB_0115c223;
      }
      puVar41[0xe] = 0;
      puVar41[0xf] = 0x3ff00000;
LAB_0115c1dd:
      lVar16 = (long)(int)local_224;
      local_224 = local_224 + 1;
      iVar36 = iVar36 + 1;
      *(uint *)((long)local_1e0 + lVar16 * 4) = *puVar39;
      lVar16 = (long)(int)local_228;
      uVar11 = *puVar39;
      puVar39 = puVar39 + 1;
      local_228 = local_228 + 1;
      *(uint *)((long)pvVar1 + lVar16 * 4) = uVar11;
    } while (puVar39 != puVar4);
LAB_0115c223:
    if ((0 < (int)local_1b0) && (0 < iVar13)) {
      local_1a8 = param_2;
      if (this[0x31] != (hkcdConvexCellsTree3D)0x0) {
        local_1a8 = cloneCell(this,param_2);
        local_1f0 = (void *)((long)(int)local_1a8 * 0x48);
      }
      uVar11 = hkcdNewCellsCollection::allocCell(*(hkcdNewCellsCollection **)(this + 0x18));
      *param_5 = uVar11;
      uVar11 = hkcdNewCellsCollection::allocCell(*(hkcdNewCellsCollection **)(this + 0x18));
      *param_6 = uVar11;
      lVar37 = (long)local_1f0 + *(long *)(*(long *)(this + 0x18) + 0x10);
      uVar11 = *(uint *)(lVar37 + 0x10);
      *(uint *)(lVar37 + 0x40) = *(uint *)(lVar37 + 0x40) & 0xfffffffb;
      puVar39 = *(uint **)(lVar37 + 8);
      uVar38 = uVar11 * 4 + 0x7f & 0xffffff80;
      phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_1f8 = (long)(int)uVar38;
      iVar13 = *(int *)(phVar31 + 0x10);
      local_1c0 = *(int **)(phVar31 + 0x18);
      if ((iVar13 < (int)uVar38) ||
         (local_1b8 = (int *)((long)local_1c0 + local_1f8), *(int **)(phVar31 + 0x20) < local_1b8))
      {
        local_1c0 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar13 = *(int *)(phVar31 + 0x10);
        local_1b8 = *(int **)(phVar31 + 0x18);
        if ((int)uVar38 <= iVar13) goto LAB_0115c342;
LAB_0115c364:
        local_1b8 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_1f0 = *(void **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(int **)(phVar31 + 0x18) = local_1b8;
LAB_0115c342:
        local_1f0 = (void *)((long)local_1b8 + local_1f8);
        if (*(void **)(phVar31 + 0x20) < local_1f0) goto LAB_0115c364;
        *(void **)(phVar31 + 0x18) = local_1f0;
      }
      uVar33 = uVar11 + 0x7f & 0xffffff80;
      if ((iVar13 < (int)uVar33) ||
         (local_1e8 = (int *)((long)local_1f0 + (long)(int)uVar33),
         *(int **)(phVar31 + 0x20) < local_1e8)) {
        local_1f0 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar33);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_1e8 = *(int **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(int **)(phVar31 + 0x18) = local_1e8;
      }
      if ((iVar13 < (int)uVar38) ||
         (local_250 = (int *)((long)local_1e8 + local_1f8), *(int **)(phVar31 + 0x20) < local_250))
      {
        local_1e8 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar13 = *(int *)(phVar31 + 0x10);
        local_250 = *(int **)(phVar31 + 0x18);
        if ((int)uVar38 <= iVar13) goto LAB_0115c474;
LAB_0115c496:
        local_250 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar13 = *(int *)(phVar31 + 0x10);
        local_1d8 = *(int **)(phVar31 + 0x18);
        if ((int)uVar38 <= iVar13) goto LAB_0115c4cd;
LAB_0115c4ef:
        local_1d8 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar13 = *(int *)(phVar31 + 0x10);
        local_1b0 = *(Orientation **)(phVar31 + 0x18);
        if ((int)uVar38 <= iVar13) goto LAB_0115c526;
LAB_0115c548:
        local_1b0 = (Orientation *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_200 = *(int **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(int **)(phVar31 + 0x18) = local_250;
LAB_0115c474:
        local_1d8 = (int *)((long)local_250 + local_1f8);
        if (*(int **)(phVar31 + 0x20) < local_1d8) goto LAB_0115c496;
        *(int **)(phVar31 + 0x18) = local_1d8;
LAB_0115c4cd:
        local_1b0 = (Orientation *)((long)local_1d8 + local_1f8);
        if (*(Orientation **)(phVar31 + 0x20) < local_1b0) goto LAB_0115c4ef;
        *(Orientation **)(phVar31 + 0x18) = local_1b0;
LAB_0115c526:
        local_200 = (int *)(local_1b0 + local_1f8);
        if (*(int **)(phVar31 + 0x20) < local_200) goto LAB_0115c548;
        *(int **)(phVar31 + 0x18) = local_200;
      }
      local_1a4 = uVar11 * 8 + 0x7f & 0xffffff80;
      local_278 = (hkLocalArray<int> *)(long)(int)local_1a4;
      if ((iVar13 < (int)local_1a4) ||
         (*(ulong *)(phVar31 + 0x20) < (ulong)((long)local_200 + (long)local_278))) {
        local_200 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,local_1a4);
      }
      else {
        *(long *)(phVar31 + 0x18) = (long)local_200 + (long)local_278;
      }
      uVar34 = uVar11 - 1;
      if ((int)uVar34 < 0) {
        hkString::memSet(local_1f0,0,uVar11);
      }
      else {
        uVar28 = -(((uint)local_1c0 & 0xf) >> 2) & 3;
        if (uVar11 < uVar28) {
          uVar28 = uVar11;
        }
        if (uVar11 < 7) {
          uVar28 = uVar11;
        }
        bVar43 = uVar11 < 7;
        piVar17 = local_1c0;
        uVar12 = uVar34;
        if (uVar28 == 0) {
LAB_0115c665:
          uVar24 = uVar11 - uVar28 >> 2;
          if (uVar24 != 0) {
            piVar26 = local_1c0 + uVar28;
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *piVar26 = -1;
              piVar26[1] = -1;
              piVar26[2] = -1;
              piVar26[3] = -1;
              piVar26 = piVar26 + 4;
            } while (uVar25 < uVar24);
            uVar12 = uVar12 + uVar24 * -4;
            piVar17 = piVar17 + uVar24 * 4;
            if (uVar11 - uVar28 == uVar24 * 4) goto LAB_0115c6cf;
          }
          do {
            *piVar17 = -1;
            piVar17 = piVar17 + 1;
            uVar12 = uVar12 - 1;
          } while (-1 < (int)uVar12);
        }
        else {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *piVar17 = -1;
            uVar12 = uVar12 - 1;
            piVar17 = piVar17 + 1;
          } while (uVar24 < uVar28);
          if (uVar11 != uVar28) goto LAB_0115c665;
        }
LAB_0115c6cf:
        uVar28 = -(((uint)local_1b8 & 0xf) >> 2) & 3;
        if (uVar11 < uVar28) {
          uVar28 = uVar11;
        }
        if (bVar43) {
          uVar28 = uVar11;
        }
        piVar17 = local_1b8;
        uVar12 = uVar34;
        if (uVar28 == 0) {
LAB_0115c735:
          uVar24 = uVar11 - uVar28 >> 2;
          if (uVar24 != 0) {
            piVar26 = local_1b8 + uVar28;
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *piVar26 = -1;
              piVar26[1] = -1;
              piVar26[2] = -1;
              piVar26[3] = -1;
              piVar26 = piVar26 + 4;
            } while (uVar25 < uVar24);
            uVar12 = uVar12 + uVar24 * -4;
            piVar17 = piVar17 + uVar24 * 4;
            if (uVar11 - uVar28 == uVar24 * 4) goto LAB_0115c79f;
          }
          do {
            *piVar17 = -1;
            piVar17 = piVar17 + 1;
            uVar12 = uVar12 - 1;
          } while (-1 < (int)uVar12);
        }
        else {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *piVar17 = -1;
            uVar12 = uVar12 - 1;
            piVar17 = piVar17 + 1;
          } while (uVar24 < uVar28);
          if (uVar28 != uVar11) goto LAB_0115c735;
        }
LAB_0115c79f:
        hkString::memSet(local_1f0,0,uVar11);
        uVar28 = -(((uint)local_1e8 & 0xf) >> 2) & 3;
        if (uVar11 < uVar28) {
          uVar28 = uVar11;
        }
        if (bVar43) {
          uVar28 = uVar11;
        }
        piVar17 = local_1e8;
        uVar12 = uVar34;
        if (uVar28 == 0) {
LAB_0115c81d:
          uVar24 = uVar11 - uVar28 >> 2;
          if (uVar24 != 0) {
            pauVar30 = (undefined1 (*) [16])(local_1e8 + uVar28);
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *pauVar30 = (undefined1  [16])0x0;
              pauVar30 = pauVar30 + 1;
            } while (uVar25 < uVar24);
            uVar12 = uVar12 + uVar24 * -4;
            piVar17 = piVar17 + uVar24 * 4;
            if (uVar11 - uVar28 == uVar24 * 4) goto LAB_0115c87f;
          }
          do {
            *piVar17 = 0;
            piVar17 = piVar17 + 1;
            uVar12 = uVar12 - 1;
          } while (-1 < (int)uVar12);
        }
        else {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *piVar17 = 0;
            uVar12 = uVar12 - 1;
            piVar17 = piVar17 + 1;
          } while (uVar24 < uVar28);
          if (uVar28 != uVar11) goto LAB_0115c81d;
        }
LAB_0115c87f:
        uVar28 = -(((uint)local_250 & 0xf) >> 2) & 3;
        if (uVar11 < uVar28) {
          uVar28 = uVar11;
        }
        if (bVar43) {
          uVar28 = uVar11;
        }
        piVar17 = local_250;
        uVar12 = uVar34;
        if (uVar28 == 0) {
LAB_0115c8e5:
          uVar24 = uVar11 - uVar28 >> 2;
          if (uVar24 != 0) {
            pauVar30 = (undefined1 (*) [16])(local_250 + uVar28);
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *pauVar30 = (undefined1  [16])0x0;
              pauVar30 = pauVar30 + 1;
            } while (uVar25 < uVar24);
            uVar12 = uVar12 + uVar24 * -4;
            piVar17 = piVar17 + uVar24 * 4;
            if (uVar11 - uVar28 == uVar24 * 4) goto LAB_0115c94f;
          }
          do {
            *piVar17 = 0;
            piVar17 = piVar17 + 1;
            uVar12 = uVar12 - 1;
          } while (-1 < (int)uVar12);
        }
        else {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *piVar17 = 0;
            uVar12 = uVar12 - 1;
            piVar17 = piVar17 + 1;
          } while (uVar24 < uVar28);
          if (uVar28 != uVar11) goto LAB_0115c8e5;
        }
LAB_0115c94f:
        uVar28 = -(((uint)local_1d8 & 0xf) >> 2) & 3;
        if (uVar11 < uVar28) {
          uVar28 = uVar11;
        }
        if (bVar43) {
          uVar28 = uVar11;
        }
        piVar17 = local_1d8;
        uVar12 = uVar34;
        if (uVar28 != 0) {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *piVar17 = -1;
            uVar12 = uVar12 - 1;
            piVar17 = piVar17 + 1;
          } while (uVar24 < uVar28);
          if (uVar28 == uVar11) goto LAB_0115ca10;
        }
        uVar24 = uVar11 - uVar28 >> 2;
        if (uVar24 != 0) {
          piVar26 = local_1d8 + uVar28;
          uVar25 = 0;
          do {
            uVar25 = uVar25 + 1;
            *piVar26 = -1;
            piVar26[1] = -1;
            piVar26[2] = -1;
            piVar26[3] = -1;
            piVar26 = piVar26 + 4;
          } while (uVar25 < uVar24);
          uVar12 = uVar12 + uVar24 * -4;
          piVar17 = piVar17 + uVar24 * 4;
          if (uVar11 - uVar28 == uVar24 * 4) goto LAB_0115ca10;
        }
        do {
          *piVar17 = -1;
          piVar17 = piVar17 + 1;
          uVar12 = uVar12 - 1;
        } while (-1 < (int)uVar12);
      }
LAB_0115ca10:
      lVar16 = 0;
      if (0 < (int)uVar11) {
        do {
          *(short *)((ulong)puVar39[lVar16] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18
                    ) = (short)lVar16;
          lVar16 = lVar16 + 1;
        } while ((int)lVar16 < (int)uVar11);
      }
      iVar36 = uVar11 + 1;
      uVar28 = iVar36 * 8 + 0x7fU & 0xffffff80;
      phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar13 = *(int *)(phVar31 + 0x10);
      local_220 = *(uint **)(phVar31 + 0x18);
      if ((iVar13 < (int)uVar28) ||
         (local_1c8 = (uint *)((long)(int)uVar28 + (long)local_220),
         *(uint **)(phVar31 + 0x20) < local_1c8)) {
        local_220 = (uint *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar28);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_1c8 = *(uint **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(uint **)(phVar31 + 0x18) = local_1c8;
      }
      puVar4 = local_220 + iVar36;
      uVar28 = *(uint *)(lVar37 + 0x30);
      puVar41 = *(uint **)(lVar37 + 0x28);
      uVar12 = uVar28 * 0x10 + 0x7f & 0xffffff80;
      if ((iVar13 < (int)uVar12) ||
         (*(ulong *)(phVar31 + 0x20) < (ulong)((long)(int)uVar12 + (long)local_1c8))) {
        local_1c8 = (uint *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar12);
      }
      else {
        *(long *)(phVar31 + 0x18) = (long)(int)uVar12 + (long)local_1c8;
      }
      local_140 = 0;
      local_138 = 0x8000000000000000;
      local_128 = CONCAT44(local_128._4_4_,uVar28);
      puVar2 = local_1c8 + (int)(uVar28 * 2);
      lVar37 = 0;
      if (uVar28 != 0) {
        lVar37 = FUN_01157100(uVar28);
      }
      local_138 = CONCAT44(uVar28,(uint)local_138) | 0x8000000000000000;
      if (this[0x30] == (hkcdConvexCellsTree3D)0x0) {
        local_278 = (hkLocalArray<int> *)0x0;
        uVar38 = 0;
        lVar16 = 0;
        local_1a4 = 0;
        uVar12 = 0;
        local_1f8 = 0;
        local_2b4 = 0;
        local_29c = 0;
        local_258 = 0;
      }
      else {
        uVar12 = uVar28 * 4 + 0x7f & 0xffffff80;
        lVar16 = (long)(int)uVar12;
        local_2b4 = uVar11 * 2;
        local_29c = uVar28;
        local_258 = uVar11;
      }
      phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar13 = *(int *)(phVar31 + 0x10);
      local_280 = *(int **)(phVar31 + 0x18);
      local_140 = lVar37;
      local_130 = lVar37;
      if ((iVar13 < (int)uVar12) ||
         (local_268 = (int *)((long)local_280 + lVar16), *(int **)(phVar31 + 0x20) < local_268)) {
        local_280 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar12);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar13 = *(int *)(phVar31 + 0x10);
        local_268 = *(int **)(phVar31 + 0x18);
        if ((int)uVar12 <= iVar13) goto LAB_0115cc80;
LAB_0115cc9a:
        local_268 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar12);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_240 = *(int **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(int **)(phVar31 + 0x18) = local_268;
LAB_0115cc80:
        local_240 = (int *)(lVar16 + (long)local_268);
        if (*(int **)(phVar31 + 0x20) < local_240) goto LAB_0115cc9a;
        *(int **)(phVar31 + 0x18) = local_240;
      }
      if ((iVar13 < (int)uVar38) ||
         (local_270 = (int *)((long)local_240 + local_1f8), *(int **)(phVar31 + 0x20) < local_270))
      {
        local_240 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,uVar38);
        phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_270 = *(int **)(phVar31 + 0x18);
        iVar13 = *(int *)(phVar31 + 0x10);
      }
      else {
        *(int **)(phVar31 + 0x18) = local_270;
      }
      if ((iVar13 < (int)local_1a4) ||
         (*(ulong *)(phVar31 + 0x20) < (ulong)((long)local_270 + (long)local_278))) {
        local_270 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar31,local_1a4);
      }
      else {
        *(long *)(phVar31 + 0x18) = (long)local_270 + (long)local_278;
      }
      if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
        iVar13 = uVar28 - 1;
        if (-1 < iVar13) {
          uVar38 = -(((uint)local_280 & 0xf) >> 2) & 3;
          if (uVar28 < uVar38) {
            uVar38 = uVar28;
          }
          if (uVar28 < 7) {
            uVar38 = uVar28;
          }
          piVar17 = local_280;
          iVar27 = iVar13;
          if (uVar38 == 0) {
LAB_0115cddd:
            uVar12 = uVar28 - uVar38 >> 2;
            if (uVar12 != 0) {
              piVar26 = local_280 + uVar38;
              uVar24 = 0;
              do {
                uVar24 = uVar24 + 1;
                *piVar26 = -1;
                piVar26[1] = -1;
                piVar26[2] = -1;
                piVar26[3] = -1;
                piVar26 = piVar26 + 4;
              } while (uVar24 < uVar12);
              iVar27 = iVar27 + uVar12 * -4;
              piVar17 = piVar17 + uVar12 * 4;
              if (uVar28 - uVar38 == uVar12 * 4) goto LAB_0115ce3f;
            }
            do {
              *piVar17 = -1;
              piVar17 = piVar17 + 1;
              iVar27 = iVar27 + -1;
            } while (-1 < iVar27);
          }
          else {
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *piVar17 = -1;
              iVar27 = iVar27 + -1;
              piVar17 = piVar17 + 1;
            } while (uVar12 < uVar38);
            if (uVar28 != uVar38) goto LAB_0115cddd;
          }
LAB_0115ce3f:
          uVar38 = -(((uint)local_268 & 0xf) >> 2) & 3;
          if (uVar28 <= uVar38) {
            uVar38 = uVar28;
          }
          if (uVar28 < 7) {
            uVar38 = uVar28;
          }
          piVar17 = local_268;
          if (uVar38 != 0) {
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *piVar17 = -1;
              iVar13 = iVar13 + -1;
              piVar17 = piVar17 + 1;
            } while (uVar12 < uVar38);
            if (uVar28 == uVar38) goto LAB_0115ceff;
          }
          uVar12 = uVar28 - uVar38 >> 2;
          if (uVar12 != 0) {
            piVar26 = local_268 + uVar38;
            uVar24 = 0;
            do {
              uVar24 = uVar24 + 1;
              *piVar26 = -1;
              piVar26[1] = -1;
              piVar26[2] = -1;
              piVar26[3] = -1;
              piVar26 = piVar26 + 4;
            } while (uVar24 < uVar12);
            iVar13 = iVar13 + uVar12 * -4;
            piVar17 = piVar17 + uVar12 * 4;
            if (uVar28 - uVar38 == uVar12 * 4) goto LAB_0115ceff;
          }
          do {
            *piVar17 = -1;
            piVar17 = piVar17 + 1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
LAB_0115ceff:
        iVar13 = local_258 - 1;
        if (-1 < iVar13) {
          uVar38 = -(((uint)local_240 & 0xf) >> 2) & 3;
          if (local_258 < uVar38) {
            uVar38 = local_258;
          }
          if (local_258 < 7) {
            uVar38 = local_258;
          }
          piVar17 = local_240;
          if (uVar38 != 0) {
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *piVar17 = 0;
              iVar13 = iVar13 + -1;
              piVar17 = piVar17 + 1;
            } while (uVar12 < uVar38);
            if (uVar38 == local_258) goto LAB_0115cfdf;
          }
          uVar12 = local_258 - uVar38 >> 2;
          if (uVar12 != 0) {
            pauVar30 = (undefined1 (*) [16])(local_240 + uVar38);
            uVar24 = 0;
            do {
              uVar24 = uVar24 + 1;
              *pauVar30 = (undefined1  [16])0x0;
              pauVar30 = pauVar30 + 1;
            } while (uVar24 < uVar12);
            iVar13 = iVar13 + uVar12 * -4;
            piVar17 = piVar17 + uVar12 * 4;
            if (local_258 - uVar38 == uVar12 * 4) goto LAB_0115cfdf;
          }
          do {
            *piVar17 = 0;
            piVar17 = piVar17 + 1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
      }
LAB_0115cfdf:
      lVar37 = *(long *)(this + 0x20);
      if (*(int *)(lVar37 + 0x68) == 0) {
        uVar38 = *(uint *)(lVar37 + 0x38);
        hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator>::expandOne
                  ((hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator> *)(lVar37 + 0x30))
        ;
      }
      else {
        puVar18 = *(uint **)(lVar37 + 0x60);
        iVar13 = *(int *)(lVar37 + 0x68) + -1;
        uVar38 = *puVar18;
        *(int *)(lVar37 + 0x68) = iVar13;
        if (iVar13 != 0) {
          *puVar18 = puVar18[iVar13];
        }
      }
      *(undefined2 *)(*(long *)(lVar37 + 0x30) + 0x1a + (long)(int)uVar38 * 0x20) = 0;
      puVar18 = (uint *)((long)(int)uVar38 * 0x20 + *(long *)(lVar37 + 0x30));
      *puVar18 = param_3;
      puVar18[1] = *param_5;
      uVar12 = *param_6;
      *(long *)(puVar18 + 4) = param_4;
      puVar18[2] = uVar12;
      *local_220 = uVar38;
      *puVar4 = uVar38;
      if ((int)uVar28 < 1) {
        local_1a0 = 0;
        local_198 = 0;
      }
      else {
        local_198 = 0;
        lVar37 = 0;
        local_1a4 = 0;
        bVar43 = false;
        do {
          lVar16 = *(long *)(this + 0x20);
          uVar12 = puVar41[lVar37];
          puVar18 = (uint *)(*(long *)(lVar16 + 0x20) + (ulong)uVar12 * 0x24);
          sVar6 = *(short *)(*(long *)(lVar16 + 0x10) + 0x38 + (ulong)*puVar18 * 0x40);
          sVar7 = *(short *)(*(long *)(lVar16 + 0x10) + 0x38 + (ulong)puVar18[1] * 0x40);
          uVar8 = *(ushort *)((ulong)puVar18[2] * 0x20 + *(long *)(lVar16 + 0x30) + 0x18);
          if (sVar6 == 1) {
            local_1e8[uVar8] = local_1e8[uVar8] + 1;
          }
          else if (sVar6 == 2) {
            local_250[uVar8] = local_250[uVar8] + 1;
          }
          if (sVar7 == 1) {
            local_1e8[uVar8] = local_1e8[uVar8] + 1;
          }
          else if (sVar7 == 2) {
            local_250[uVar8] = local_250[uVar8] + 1;
          }
          uVar8 = *(ushort *)
                   ((ulong)puVar18[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
          if (sVar6 == 1) {
            local_1e8[uVar8] = local_1e8[uVar8] + 1;
          }
          else if (sVar6 == 2) {
            local_250[uVar8] = local_250[uVar8] + 1;
          }
          if (sVar7 == 1) {
            local_1e8[uVar8] = local_1e8[uVar8] + 1;
LAB_0115d9b5:
            if (sVar6 == 2) {
LAB_0115d73e:
              splitEdge(this,uVar12,sVar6 == 1,param_3,local_190,local_170,local_180);
              if ((uint)local_138 == (local_138._4_4_ & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_140,4);
              }
              *(uint *)(local_140 + (long)(int)(uint)local_138 * 4) = uVar12;
              local_138 = CONCAT44(local_138._4_4_,(uint)local_138 + 1);
              lVar16 = (ulong)uVar12 * 0x24 + *(long *)(*(long *)(this + 0x20) + 0x20);
              lVar32 = (long)(int)local_224;
              local_224 = local_224 + 1;
              *(uint *)((long)local_1e0 + lVar32 * 4) = local_180[0];
              lVar32 = (long)(int)local_228;
              local_228 = local_228 + 1;
              *(uint *)((long)pvVar1 + lVar32 * 4) = local_180[0];
              if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
                local_280[lVar37] = local_190[0];
                local_268[lVar37] = local_170[0];
                uVar8 = *(ushort *)
                         ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                          *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
                iVar13 = local_240[uVar8];
                local_240[uVar8] = iVar13 + 1;
                local_270[(int)(iVar13 + (uint)uVar8 * 2)] = (int)lVar37;
                uVar8 = *(ushort *)
                         ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                          *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
                iVar13 = local_240[uVar8];
                local_240[uVar8] = iVar13 + 1;
                local_270[(int)(iVar13 + (uint)uVar8 * 2)] = (int)lVar37;
              }
              uVar8 = *(ushort *)
                       ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                        *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
              pcVar20 = (char *)((long)local_1f0 + (ulong)uVar8);
              cVar5 = *pcVar20;
              if (cVar5 == '\0') {
                local_1d8[uVar8] = local_190[0];
                cVar5 = *pcVar20;
              }
              local_200[(int)((int)cVar5 + (uint)uVar8 * 2)] = local_180[0];
              *pcVar20 = *pcVar20 + '\x01';
              uVar8 = *(ushort *)
                       ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                        *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
              pcVar20 = (char *)((long)local_1f0 + (ulong)uVar8);
              cVar5 = *pcVar20;
              if (cVar5 == '\0') {
                local_1d8[uVar8] = local_190[0];
                cVar5 = *pcVar20;
              }
              local_200[(int)((int)cVar5 + (uint)uVar8 * 2)] = local_180[0];
              *pcVar20 = *pcVar20 + '\x01';
              lVar16 = (long)(int)local_198;
              local_198 = local_198 + 1;
              local_1c8[lVar16] = local_190[0];
              lVar16 = (long)(int)local_1a4;
              local_1a4 = local_1a4 + 1;
              puVar2[lVar16] = local_170[0];
            }
            else {
LAB_0115d9be:
              lVar16 = (long)(int)local_1a4;
              local_1a4 = local_1a4 + 1;
              puVar2[lVar16] = uVar12;
              *(undefined4 *)
               (local_1b0 +
               (ulong)*(ushort *)
                       ((ulong)puVar18[2] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)
               * 4) = 1;
              *(undefined4 *)
               (local_1b0 +
               (ulong)*(ushort *)
                       ((ulong)puVar18[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)
               * 4) = 1;
            }
          }
          else {
            if (sVar7 == 2) {
              local_250[uVar8] = local_250[uVar8] + 1;
              if (sVar6 == 1) goto LAB_0115d73e;
            }
            else if (sVar7 == 1) goto LAB_0115d9b5;
            if ((sVar6 == 2) || (sVar7 == 2)) {
              lVar16 = (long)(int)local_198;
              local_198 = local_198 + 1;
              local_1c8[lVar16] = uVar12;
              uVar8 = *(ushort *)
                       ((ulong)puVar18[2] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
              uVar15 = (ulong)uVar8;
              *(undefined4 *)(local_1b0 + uVar15 * 4) = 2;
              if (sVar6 == 0) {
                uVar24 = *puVar18;
              }
              else {
                if (sVar7 != 0) {
                  *(undefined4 *)
                   (local_1b0 +
                   (ulong)*(ushort *)
                           ((ulong)puVar18[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) +
                           0x18) * 4) = 2;
                  goto LAB_0115d517;
                }
                uVar24 = puVar18[1];
              }
              pcVar20 = (char *)((long)local_1f0 + uVar15);
              cVar5 = *pcVar20;
              if (cVar5 == '\0') {
                local_1d8[uVar15] = uVar12;
                cVar5 = *pcVar20;
              }
              local_200[(int)((int)cVar5 + (uint)uVar8 * 2)] = uVar24;
              *pcVar20 = *pcVar20 + '\x01';
              uVar8 = *(ushort *)
                       ((ulong)puVar18[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18);
              uVar15 = (ulong)uVar8;
              *(undefined4 *)(local_1b0 + uVar15 * 4) = 2;
              if (sVar6 == 0) {
                uVar24 = *puVar18;
              }
              else {
                if (sVar7 != 0) goto LAB_0115d517;
                uVar24 = puVar18[1];
              }
              pcVar20 = (char *)((long)local_1f0 + uVar15);
              cVar5 = *pcVar20;
              if (cVar5 == '\0') {
                local_1d8[uVar15] = uVar12;
                cVar5 = *pcVar20;
              }
              local_200[(int)((int)cVar5 + (uint)uVar8 * 2)] = uVar24;
              *pcVar20 = *pcVar20 + '\x01';
            }
            else {
              if (sVar6 == 1) goto LAB_0115d9be;
              bVar43 = true;
            }
          }
LAB_0115d517:
          lVar37 = lVar37 + 1;
        } while ((int)lVar37 < (int)uVar28);
        local_1a0 = local_1a4;
        if (bVar43) {
          puVar18 = puVar41 + (ulong)(uVar28 - 1) + 1;
          do {
            this_00 = *(Data **)(this + 0x20);
            puVar42 = (uint *)(*(long *)(this_00 + 0x20) + (ulong)*puVar41 * 0x24);
            if (((*puVar42 != 0xffffffff) &&
                (*(int *)(*(long *)(this_00 + 0x10) + 0x38 + (ulong)*puVar42 * 0x40) == 0)) &&
               ((int)*(undefined8 *)(*(long *)(this_00 + 0x10) + 0x38 + (ulong)puVar42[1] * 0x40) ==
                0)) {
              uVar12 = puVar42[2];
              uVar24 = uVar12;
              uVar25 = 0xffffffff;
              if (*(int *)(local_1b0 +
                          (ulong)*(ushort *)
                                  (*(long *)(this_00 + 0x30) + 0x18 + (ulong)uVar12 * 0x20) * 4) ==
                  2) {
                uVar24 = 0xffffffff;
                uVar25 = uVar12;
              }
              uVar12 = puVar42[3];
              uVar40 = uVar12;
              if (*(int *)(local_1b0 +
                          (ulong)*(ushort *)
                                  (*(long *)(this_00 + 0x30) + 0x18 + (ulong)uVar12 * 0x20) * 4) ==
                  2) {
                uVar40 = uVar24;
                uVar25 = uVar12;
              }
              puVar21 = (undefined4 *)Data::allocateNewEdge(this_00,local_180);
              puVar22 = (undefined4 *)
                        (*(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)*puVar41 * 0x24);
              uVar12 = puVar22[2];
              if (uVar12 == uVar40) {
                uVar14 = puVar22[1];
              }
              else {
                uVar14 = *puVar22;
              }
              *puVar21 = uVar14;
              uVar14 = puVar22[uVar12 != uVar40];
              puVar21[2] = uVar25;
              puVar21[1] = uVar14;
              puVar21[3] = uVar38;
              lVar37 = (long)(int)local_198;
              local_198 = local_198 + 1;
              local_1c8[lVar37] = local_180[0];
              replaceEdgeInLinkedChain(this,*puVar41,local_180[0]);
              puVar21 = (undefined4 *)Data::allocateNewEdge(*(Data **)(this + 0x20),local_170);
              puVar22 = (undefined4 *)
                        (*(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)local_180[0] * 0x24);
              *puVar21 = puVar22[1];
              uVar14 = *puVar22;
              puVar21[2] = uVar40;
              puVar21[3] = uVar38;
              puVar21[1] = uVar14;
              lVar37 = (long)(int)local_1a0;
              local_1a0 = local_1a0 + 1;
              puVar2[lVar37] = local_170[0];
              if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
                FUN_01156f10(this,local_170[0]);
              }
            }
            puVar41 = puVar41 + 1;
          } while (puVar41 != puVar18);
        }
      }
      local_278 = (hkLocalArray<int> *)&local_140;
      if ((int)uVar11 < 1) {
        local_1a4 = 1;
        uVar12 = 1;
      }
      else {
        uVar12 = 1;
        local_1a4 = 1;
        puVar41 = puVar39;
        do {
          lVar37 = *(long *)(this + 0x20);
          lVar16 = (ulong)*puVar41 * 0x20 + *(long *)(lVar37 + 0x30);
          uVar8 = *(ushort *)(lVar16 + 0x18);
          if ((0 < local_250[uVar8]) && (0 < local_1e8[uVar8])) {
            uVar24 = *(uint *)(lVar16 + 4);
            bVar43 = uVar24 == local_1a8;
            if (this[0x30] == (hkcdConvexCellsTree3D)0x0) {
              uVar14 = 0xffffffff;
              uVar24 = 0xffffffff;
            }
            else {
              uVar14 = *(undefined4 *)(lVar16 + 8);
            }
            local_f8 = CONCAT44(local_f8._4_4_,uVar14);
            local_100 = (undefined4 *)CONCAT44(uVar24,(undefined4)local_100);
            puVar18 = (uint *)(local_1c0 + uVar8);
            if (*(int *)(lVar37 + 0x68) == 0) {
              *puVar18 = *(uint *)(lVar37 + 0x38);
              hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator>::expandOne
                        ((hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator> *)
                         (lVar37 + 0x30));
            }
            else {
              *puVar18 = **(uint **)(lVar37 + 0x60);
              iVar13 = *(int *)(lVar37 + 0x68) + -1;
              *(int *)(lVar37 + 0x68) = iVar13;
              if (iVar13 != 0) {
                **(undefined4 **)(lVar37 + 0x60) = (*(undefined4 **)(lVar37 + 0x60))[iVar13];
              }
            }
            lVar16 = (long)(int)uVar12;
            uVar12 = uVar12 + 1;
            *(undefined2 *)((long)(int)*puVar18 * 0x20 + *(long *)(lVar37 + 0x30) + 0x1a) = 0;
            puVar22 = (undefined4 *)((long)(int)*puVar18 * 0x20 + *(long *)(lVar37 + 0x30));
            local_220[lVar16] = *puVar18;
            puVar21 = (undefined4 *)
                      ((ulong)*puVar41 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30));
            *puVar22 = *puVar21;
            *(undefined8 *)(puVar22 + 4) = *(undefined8 *)(puVar21 + 4);
            if (bVar43) {
              puVar18 = (uint *)&local_f8;
              uVar24 = *param_5;
            }
            else {
              puVar18 = param_5;
            }
            puVar22[1] = uVar24;
            puVar42 = (uint *)(local_1b8 + uVar8);
            puVar22[2] = *puVar18;
            lVar37 = *(long *)(this + 0x20);
            if (*(int *)(lVar37 + 0x68) == 0) {
              *puVar42 = *(uint *)(lVar37 + 0x38);
              hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator>::expandOne
                        ((hkArray<hkcdConvexCellsTree3D::Face,hkContainerHeapAllocator> *)
                         (lVar37 + 0x30));
            }
            else {
              *puVar42 = **(uint **)(lVar37 + 0x60);
              iVar13 = *(int *)(lVar37 + 0x68) + -1;
              *(int *)(lVar37 + 0x68) = iVar13;
              if (iVar13 != 0) {
                **(undefined4 **)(lVar37 + 0x60) = (*(undefined4 **)(lVar37 + 0x60))[iVar13];
              }
            }
            lVar16 = (long)(int)local_1a4;
            local_1a4 = local_1a4 + 1;
            *(undefined2 *)((long)(int)*puVar42 * 0x20 + *(long *)(lVar37 + 0x30) + 0x1a) = 0;
            puVar21 = (undefined4 *)((long)(int)*puVar42 * 0x20 + *(long *)(lVar37 + 0x30));
            puVar4[lVar16] = *puVar42;
            puVar22 = (undefined4 *)
                      ((ulong)*puVar41 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30));
            *puVar21 = *puVar22;
            *(undefined8 *)(puVar21 + 4) = *(undefined8 *)(puVar22 + 4);
            if (bVar43) {
              puVar21[1] = *param_6;
              puVar21[2] = (uint)local_f8;
              uVar14 = puVar22[2];
              puVar22[1] = 0xffffffff;
            }
            else {
              puVar21[1] = local_100._4_4_;
              puVar21[2] = *param_6;
              uVar14 = 0xffffffff;
            }
            puVar22[2] = uVar14;
          }
          puVar41 = puVar41 + 1;
        } while (puVar41 != puVar39 + (ulong)uVar34 + 1);
      }
      lVar37 = 0;
      if (local_198 != 0) {
        do {
          lVar16 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)local_1c8[lVar37] * 0x24;
          if ((uVar38 != *(uint *)(lVar16 + 8)) &&
             (-1 < local_1c0[*(ushort *)
                              ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                               *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)])) {
            *(int *)(lVar16 + 8) =
                 local_1c0[*(ushort *)
                            ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                             *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)];
          }
          if ((uVar38 != *(uint *)(lVar16 + 0xc)) &&
             (-1 < local_1c0[*(ushort *)
                              ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                               *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)])) {
            *(int *)(lVar16 + 0xc) =
                 local_1c0[*(ushort *)
                            ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                             *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)];
          }
          lVar37 = lVar37 + 1;
        } while ((int)lVar37 < (int)local_198);
      }
      lVar37 = 0;
      if (local_1a0 != 0) {
        do {
          lVar16 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)puVar2[lVar37] * 0x24;
          if ((uVar38 != *(uint *)(lVar16 + 8)) &&
             (-1 < local_1b8[*(ushort *)
                              ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                               *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)])) {
            *(int *)(lVar16 + 8) =
                 local_1b8[*(ushort *)
                            ((ulong)*(uint *)(lVar16 + 8) * 0x20 +
                             *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)];
          }
          if ((uVar38 != *(uint *)(lVar16 + 0xc)) &&
             (-1 < local_1b8[*(ushort *)
                              ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                               *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)])) {
            *(int *)(lVar16 + 0xc) =
                 local_1b8[*(ushort *)
                            ((ulong)*(uint *)(lVar16 + 0xc) * 0x20 +
                             *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)];
          }
          lVar37 = lVar37 + 1;
        } while ((int)lVar37 < (int)local_1a0);
      }
      puVar41 = puVar39 + (ulong)uVar34 + 1;
      if (0 < (int)uVar11) {
        do {
          while( true ) {
            uVar34 = *puVar39;
            lVar37 = *(long *)(this + 0x20);
            lVar16 = (ulong)uVar34 * 0x20 + *(long *)(lVar37 + 0x30);
            uVar8 = *(ushort *)(lVar16 + 0x18);
            uVar15 = (ulong)(uint)uVar8;
            piVar17 = local_1c0 + uVar15;
            if (-1 < *piVar17) break;
            if (*(int *)(local_1b0 + uVar15 * 4) == 2) {
              lVar37 = (long)(int)uVar12;
              uVar12 = uVar12 + 1;
              local_220[lVar37] = uVar34;
              uVar34 = *(uint *)(lVar16 + 4);
              if (uVar34 == local_1a8) {
                uVar34 = *param_5;
              }
              *(uint *)(lVar16 + 4) = uVar34;
              uVar34 = *(uint *)(lVar16 + 8);
              if (uVar34 == local_1a8) {
                uVar34 = *param_5;
              }
            }
            else {
              lVar37 = (long)(int)local_1a4;
              local_1a4 = local_1a4 + 1;
              puVar4[lVar37] = uVar34;
              uVar34 = *(uint *)(lVar16 + 4);
              if (uVar34 == local_1a8) {
                uVar34 = *param_6;
              }
              *(uint *)(lVar16 + 4) = uVar34;
              uVar34 = *(uint *)(lVar16 + 8);
              if (uVar34 == local_1a8) {
                uVar34 = *param_6;
              }
            }
            puVar39 = puVar39 + 1;
            *(uint *)(lVar16 + 8) = uVar34;
            if (puVar39 == puVar41) goto LAB_0115e285;
          }
          if (*(int *)(lVar37 + 0x58) == 0) {
            uVar34 = *(uint *)(lVar37 + 0x28);
            hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
                      ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)
                       (lVar37 + 0x20));
            uVar35 = (ulong)uVar34;
          }
          else {
            puVar18 = *(uint **)(lVar37 + 0x50);
            iVar13 = *(int *)(lVar37 + 0x58) + -1;
            uVar35 = (ulong)*puVar18;
            *(int *)(lVar37 + 0x58) = iVar13;
            if (iVar13 != 0) {
              *puVar18 = puVar18[iVar13];
            }
          }
          uVar34 = (uint)uVar35;
          iVar13 = (uint)uVar8 * 2;
          lVar32 = *(long *)(lVar37 + 0x20) + (long)(int)uVar34 * 0x24;
          *(undefined4 *)(lVar32 + 0x10) = 0xfffffff;
          *(undefined4 *)(lVar32 + 0x14) = 0xffffffff;
          *(uint *)(lVar32 + 0x18) = uVar34;
          *(undefined4 *)(lVar32 + 0x1c) = 0xffffffff;
          *(undefined4 *)(lVar32 + 0x20) = 0xffffffff;
          piVar23 = (int *)((long)(int)uVar34 * 0x24 + *(long *)(lVar37 + 0x20));
          *piVar23 = local_200[iVar13];
          iVar13 = local_200[iVar13 + 1];
          piVar23[2] = uVar38;
          piVar23[1] = iVar13;
          piVar23[3] = *piVar17;
          lVar37 = (long)(int)local_198;
          local_198 = local_198 + 1;
          local_1c8[lVar37] = uVar34;
          lVar37 = *(long *)(this + 0x20);
          piVar26 = (int *)(*(long *)(lVar37 + 0x20) + (long)local_1d8[uVar15] * 0x24);
          if ((*piVar23 != *piVar26) != (*piVar17 == piVar26[3])) {
            iVar13 = piVar23[1];
            piVar23[1] = *piVar23;
            *piVar23 = iVar13;
            lVar37 = *(long *)(this + 0x20);
          }
          if (*(int *)(lVar37 + 0x58) == 0) {
            uVar34 = *(uint *)(lVar37 + 0x28);
            hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
                      ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)
                       (lVar37 + 0x20));
          }
          else {
            puVar18 = *(uint **)(lVar37 + 0x50);
            iVar13 = *(int *)(lVar37 + 0x58) + -1;
            uVar34 = *puVar18;
            *(int *)(lVar37 + 0x58) = iVar13;
            if (iVar13 != 0) {
              *puVar18 = puVar18[iVar13];
            }
          }
          lVar32 = *(long *)(lVar37 + 0x20) + (long)(int)uVar34 * 0x24;
          *(undefined4 *)(lVar32 + 0x10) = 0xfffffff;
          *(undefined4 *)(lVar32 + 0x14) = 0xffffffff;
          *(uint *)(lVar32 + 0x18) = uVar34;
          *(undefined4 *)(lVar32 + 0x1c) = 0xffffffff;
          *(undefined4 *)(lVar32 + 0x20) = 0xffffffff;
          puVar21 = (undefined4 *)((long)(int)uVar34 * 0x24 + *(long *)(lVar37 + 0x20));
          puVar22 = (undefined4 *)(*(long *)(*(long *)(this + 0x20) + 0x20) + uVar35 * 0x24);
          *puVar21 = puVar22[1];
          puVar21[1] = *puVar22;
          uVar24 = uVar38;
          if (puVar22[2] != uVar38) {
            uVar24 = local_1b8[uVar15];
          }
          puVar21[2] = uVar24;
          uVar24 = uVar38;
          if (puVar22[3] != uVar38) {
            uVar24 = local_1b8[uVar15];
          }
          puVar21[3] = uVar24;
          puVar21[6] = uVar34;
          if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
            FUN_01156f10(this,uVar35,uVar34);
          }
          lVar37 = (long)(int)local_1a0;
          local_1a0 = local_1a0 + 1;
          puVar2[lVar37] = uVar34;
          if (this[0x30] == (hkcdConvexCellsTree3D)0x0) {
            if ((*(int *)(lVar16 + 4) == -1) && (*(int *)(lVar16 + 8) == -1)) {
              Data::freeFace(*(Data **)(this + 0x20),*puVar39);
            }
          }
          else {
            puVar22 = (undefined4 *)(lVar16 + 4);
            if (*(int *)(lVar16 + 4) == -1) {
              puVar22 = (undefined4 *)(lVar16 + 8);
            }
            updateConnectivity(this,*puVar22,*puVar39,*piVar17,local_1b8[uVar15],uVar35,
                               local_240[uVar15]);
            lVar37 = *(long *)(this + 0x20);
            uVar34 = *puVar39;
            uVar24 = *(uint *)(lVar37 + 0x68);
            if (uVar24 == (*(uint *)(lVar37 + 0x6c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(lVar37 + 0x60),4);
              uVar24 = *(uint *)(lVar37 + 0x68);
            }
            *(uint *)(*(long *)(lVar37 + 0x60) + (long)(int)uVar24 * 4) = uVar34;
            *(int *)(lVar37 + 0x68) = *(int *)(lVar37 + 0x68) + 1;
            *(undefined4 *)((long)(int)uVar34 * 0x20 + *(long *)(lVar37 + 0x30)) = 0xfffffff;
          }
          puVar39 = puVar39 + 1;
        } while (puVar39 != puVar41);
      }
LAB_0115e285:
      if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
        lVar37 = 0;
        if (local_198 != 0) {
          do {
            lVar16 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)local_1c8[lVar37] * 0x24;
            uVar34 = *param_5;
            *(int *)(lVar16 + 0x20) = (int)lVar37;
            lVar37 = lVar37 + 1;
            *(uint *)(lVar16 + 0x1c) = uVar34;
          } while ((int)lVar37 < (int)local_198);
        }
        lVar37 = 0;
        if (local_1a0 != 0) {
          do {
            lVar16 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)puVar2[lVar37] * 0x24;
            uVar34 = *param_6;
            *(int *)(lVar16 + 0x20) = (int)lVar37;
            lVar37 = lVar37 + 1;
            *(uint *)(lVar16 + 0x1c) = uVar34;
          } while ((int)lVar37 < (int)local_1a0);
        }
      }
      uVar34 = (uint)local_138 - 1;
      if (-1 < (int)uVar34) {
        lVar37 = (long)(int)uVar34 * 4;
        do {
          lVar16 = *(long *)(this + 0x20);
          iVar13 = *(int *)(local_140 + lVar37);
          uVar24 = *(uint *)(lVar16 + 0x58);
          if (uVar24 == (*(uint *)(lVar16 + 0x5c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar16 + 0x50),4);
            uVar24 = *(uint *)(lVar16 + 0x58);
          }
          lVar37 = lVar37 + -4;
          *(int *)(*(long *)(lVar16 + 0x50) + (long)(int)uVar24 * 4) = iVar13;
          *(int *)(lVar16 + 0x58) = *(int *)(lVar16 + 0x58) + 1;
          *(undefined4 *)(*(long *)(lVar16 + 0x20) + (long)iVar13 * 0x24) = 0xffffffff;
        } while (lVar37 != ((long)(int)uVar34 - (ulong)uVar34) * 4 + -4);
      }
      pCVar3 = (Cell *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)*param_5 * 0x48);
      hkcdNewCellsCollection::Cell::setSizes(pCVar3,uVar12,local_224,local_198);
      hkString::memCpy(*(void **)(pCVar3 + 8),local_220,uVar12 << 2);
      hkString::memCpy(*(void **)(pCVar3 + 0x18),local_1e0,local_224 << 2);
      hkString::memCpy(*(void **)(pCVar3 + 0x28),local_1c8,local_198 * 4);
      pCVar3 = (Cell *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)*param_6 * 0x48);
      hkcdNewCellsCollection::Cell::setSizes(pCVar3,local_1a4,local_228,local_1a0);
      hkString::memCpy(*(void **)(pCVar3 + 8),puVar4,local_1a4 << 2);
      hkString::memCpy(*(void **)(pCVar3 + 0x18),pvVar1,local_228 << 2);
      hkString::memCpy(*(void **)(pCVar3 + 0x28),puVar2,local_1a0 * 4);
      hkcdNewCellsCollection::freeCell(*(hkcdNewCellsCollection **)(this + 0x18),local_1a8);
      hkDeallocateStack<int>(local_270,local_2b4);
      hkDeallocateStack<int>(local_240,local_258);
      hkDeallocateStack<int>(local_268,local_29c);
      hkDeallocateStack<int>(local_280,local_29c);
      hkLocalArray<int>::~hkLocalArray(local_278);
      hkDeallocateStack<unsigned_int>(local_1c8,uVar28 << 2);
      hkDeallocateStack<unsigned_int>(local_220,iVar36 * 2);
      hkDeallocateStack<int>(local_200,uVar11 * 2);
      hkDeallocateStack<hkcdPlanarGeometryPredicates::Orientation>(local_1b0,uVar11);
      hkDeallocateStack<int>(local_1d8,uVar11);
      hkDeallocateStack<int>(local_250,uVar11);
      hkDeallocateStack<int>(local_1e8,uVar11);
      phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar31 + 0x10) < (int)uVar33) ||
          (*(long *)(phVar31 + 0x18) != (long)local_1f0 + (long)(int)uVar33)) ||
         (local_1f0 == *(void **)(phVar31 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar31,local_1f0,uVar33);
      }
      else {
        *(void **)(phVar31 + 0x18) = local_1f0;
      }
      hkDeallocateStack<int>(local_1b8,uVar11);
      hkDeallocateStack<int>(local_1c0,uVar11);
      goto LAB_0115d3c7;
    }
    if (((2 < iVar36) && (param_4 != 0xffffff00000000)) &&
       (this[0x32] = (hkcdConvexCellsTree3D)0x1, this[0x30] != (hkcdConvexCellsTree3D)0x0)) {
      uVar11 = *(uint *)(lVar37 + 0x10);
      lVar16 = *(long *)(lVar37 + 8);
      local_100 = (undefined4 *)FUN_01157100(uVar11);
      local_f8 = CONCAT44(local_f8._4_4_,uVar11);
      iVar13 = uVar11 - 1;
      if (-1 < iVar13) {
        uVar38 = -(((uint)local_100 & 0xf) >> 2) & 3;
        if (uVar11 < uVar38) {
          uVar38 = uVar11;
        }
        if (uVar11 < 7) {
          uVar38 = uVar11;
        }
        puVar22 = local_100;
        if (uVar38 != 0) {
          uVar33 = 0;
          do {
            uVar33 = uVar33 + 1;
            *puVar22 = 0;
            iVar13 = iVar13 + -1;
            puVar22 = puVar22 + 1;
          } while (uVar33 < uVar38);
          if (uVar11 == uVar38) goto LAB_0115e93f;
        }
        uVar33 = uVar11 - uVar38 >> 2;
        if (uVar33 != 0) {
          pauVar30 = (undefined1 (*) [16])(local_100 + uVar38);
          uVar34 = 0;
          do {
            uVar34 = uVar34 + 1;
            *pauVar30 = (undefined1  [16])0x0;
            pauVar30 = pauVar30 + 1;
          } while (uVar34 < uVar33);
          iVar13 = iVar13 + uVar33 * -4;
          puVar22 = puVar22 + uVar33 * 4;
          if (uVar11 - uVar38 == uVar33 * 4) goto LAB_0115e93f;
        }
        do {
          *puVar22 = 0;
          puVar22 = puVar22 + 1;
          iVar13 = iVar13 + -1;
        } while (-1 < iVar13);
      }
LAB_0115e93f:
      lVar32 = 0;
      if (0 < (int)uVar11) {
        do {
          *(short *)((ulong)*(uint *)(lVar16 + lVar32 * 4) * 0x20 +
                     *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18) = (short)lVar32;
          lVar32 = lVar32 + 1;
        } while ((int)lVar32 < (int)uVar11);
      }
      lVar32 = 0;
      iVar13 = *(int *)(lVar37 + 0x30);
      lVar37 = *(long *)(lVar37 + 0x28);
      if (0 < iVar13) {
        do {
          lVar9 = *(long *)(this + 0x20);
          puVar39 = (uint *)(*(long *)(lVar9 + 0x20) + (ulong)*(uint *)(lVar37 + lVar32 * 4) * 0x24)
          ;
          sVar6 = *(short *)(*(long *)(lVar9 + 0x10) + 0x38 + (ulong)puVar39[1] * 0x40);
          if (*(short *)(*(long *)(lVar9 + 0x10) + 0x38 + (ulong)*puVar39 * 0x40) != 0) {
            local_100[*(ushort *)((ulong)puVar39[2] * 0x20 + *(long *)(lVar9 + 0x30) + 0x18)] =
                 local_100[*(ushort *)((ulong)puVar39[2] * 0x20 + *(long *)(lVar9 + 0x30) + 0x18)] +
                 1;
            local_100[*(ushort *)
                       ((ulong)puVar39[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)]
                 = local_100[*(ushort *)
                              ((ulong)puVar39[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) +
                              0x18)] + 1;
          }
          if (sVar6 != 0) {
            local_100[*(ushort *)
                       ((ulong)puVar39[2] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)]
                 = local_100[*(ushort *)
                              ((ulong)puVar39[2] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) +
                              0x18)] + 1;
            local_100[*(ushort *)
                       ((ulong)puVar39[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18)]
                 = local_100[*(ushort *)
                              ((ulong)puVar39[3] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) +
                              0x18)] + 1;
          }
          lVar32 = lVar32 + 1;
        } while ((int)lVar32 < iVar13);
      }
      if (0 < (int)uVar11) {
        lVar37 = 0;
        if (param_7 == '\0') {
          do {
            if ((local_100[lVar37] == 0) &&
               ((lVar32 = (ulong)*(uint *)(lVar16 + lVar37 * 4) * 0x20 +
                          *(long *)(*(long *)(this + 0x20) + 0x30),
                *(long *)(lVar32 + 0x10) == 0xffffff00000000 ||
                (((*(byte *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 +
                            (long)*(int *)(lVar32 + 4) * 0x48) & 2) == 0 &&
                 ((*(byte *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 +
                            (long)*(int *)(lVar32 + 8) * 0x48) & 2) == 0)))))) {
              *(long *)(lVar32 + 0x10) = param_4;
            }
            lVar37 = lVar37 + 1;
          } while ((int)lVar37 < (int)uVar11);
        }
        else {
          do {
            if ((local_100[lVar37] == 0) &&
               (lVar32 = (ulong)*(uint *)(lVar16 + lVar37 * 4) * 0x20 +
                         *(long *)(*(long *)(this + 0x20) + 0x30),
               *(long *)(lVar32 + 0x10) == 0xffffff00000000)) {
              *(long *)(lVar32 + 0x10) = param_4;
            }
            lVar37 = lVar37 + 1;
          } while ((int)lVar37 < (int)uVar11);
        }
      }
      hkLocalBuffer<int>::~hkLocalBuffer((hkLocalBuffer<int> *)&local_100);
    }
    if ((int)local_1b0 != 0) {
      uVar38 = 0xffffffff;
      *param_5 = param_2;
      goto LAB_0115d3c7;
    }
  }
  uVar38 = 0xffffffff;
  *param_6 = param_2;
LAB_0115d3c7:
  phVar31 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar31 + 0x10) < (int)uVar10) ||
      (*(long *)(phVar31 + 0x18) != (long)local_1e0 + (long)(int)uVar10)) ||
     (local_1e0 == *(void **)(phVar31 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar31,local_1e0,uVar10);
  }
  else {
    *(void **)(phVar31 + 0x18) = local_1e0;
  }
  return uVar38;
}

