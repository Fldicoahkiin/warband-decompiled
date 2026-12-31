// hkcdPlanarSolid::classifyPolygons(hkcdPlanarGeometry&, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkcdPlanarSolid::ArrayMgr&) const  Linux 0x114fb60

/* hkcdPlanarSolid::classifyPolygons(hkcdPlanarGeometry&, hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::NodeIdDiscriminant>, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
   hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&,
   hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
   hkContainerHeapAllocator>&, hkcdPlanarSolid::ArrayMgr&) const */

void __thiscall
hkcdPlanarSolid::classifyPolygons
          (hkcdPlanarSolid *this,hkcdPlanarGeometry *param_1,undefined4 param_3,long *param_4,
          long *param_5,long *param_6,long *param_7,Collection<28> *param_8)

{
  hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
  *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  uint *puVar18;
  bool bVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  char cVar32;
  ulong *puVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  ulong *puVar37;
  undefined8 *in_FS_OFFSET;
  int local_1a4;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_168;
  int local_164;
  bool local_128 [16];
  int local_118 [4];
  int local_108 [4];
  long local_f8;
  uint local_f0;
  uint local_ec;
  long local_e8;
  int local_e0;
  int local_dc;
  long local_d8;
  int local_d0;
  uint local_cc;
  long local_c8;
  int local_c0;
  uint local_bc;
  long local_b8;
  int local_b0;
  int iStack_ac;
  long local_a8 [3];
  long *plStack_90;
  long *local_88 [4];
  long local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  uint local_4c;
  long local_48;
  uint local_40;
  uint local_3c;
  
  lVar5 = *(long *)*in_FS_OFFSET;
  if ((int)param_4[1] == 0) {
    FUN_0114bcf0(param_5);
    FUN_0114bcf0(param_7);
    FUN_0114bcf0(param_6);
  }
  else {
    puVar6 = *(undefined8 **)(lVar5 + 8);
    if (puVar6 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar6 = "TtInits";
      uVar8 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar8;
      *(undefined8 **)(lVar5 + 8) = puVar6 + 2;
    }
    local_f8 = 0;
    local_f0 = 0;
    local_ec = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,0x40,0x14);
    iVar21 = *(int *)(param_8 + 0xda0);
    this_00 = (hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
               *)(param_8 + 0xd90);
    if (iVar21 < 0) {
      hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
      ::grow(this_00,0x80);
      iVar21 = *(int *)(param_8 + 0xda0);
    }
    lVar14 = (long)iVar21 * 8;
    puVar15 = (undefined4 *)(lVar14 + *(long *)(param_8 + 0xd90));
    *(undefined4 *)(param_8 + 0xda0) = *puVar15;
    *puVar15 = 0;
    puVar15[1] = 0;
    iVar12 = *(int *)(param_8 + 0xda0);
    if (iVar12 < 0) {
      hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
      ::grow(this_00,0x80);
      iVar12 = *(int *)(param_8 + 0xda0);
    }
    lVar16 = (long)iVar12 * 8;
    puVar15 = (undefined4 *)(lVar16 + *(long *)(param_8 + 0xd90));
    *(undefined4 *)(param_8 + 0xda0) = *puVar15;
    *puVar15 = 0;
    puVar15[1] = 0;
    iVar20 = *(int *)(param_8 + 0xda0);
    if (iVar20 < 0) {
      hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
      ::grow(this_00,0x80);
      iVar20 = *(int *)(param_8 + 0xda0);
    }
    lVar17 = (long)iVar20 * 8;
    puVar15 = (undefined4 *)(lVar17 + *(long *)(param_8 + 0xd90));
    *(undefined4 *)(param_8 + 0xda0) = *puVar15;
    *puVar15 = 0;
    puVar15[1] = 0;
    local_164 = *(int *)(param_8 + 0xda0);
    if (local_164 < 0) {
      hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
      ::grow(this_00,0x80);
      local_164 = *(int *)(param_8 + 0xda0);
    }
    puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_164 * 8);
    *(undefined4 *)(param_8 + 0xda0) = *puVar15;
    *puVar15 = 0;
    puVar15[1] = 0;
    if (local_f0 == (local_ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,0x14);
    }
    lVar23 = (long)(int)local_f0;
    iVar29 = *(int *)(param_8 + 0xda0);
    local_f0 = local_f0 + 1;
    puVar15 = (undefined4 *)(local_f8 + lVar23 * 0x14);
    if (iVar29 < 0) {
      hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
      ::grow(this_00,0x80);
      iVar29 = *(int *)(param_8 + 0xda0);
    }
    puVar1 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar29 * 8);
    *(undefined4 *)(param_8 + 0xda0) = *puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar15[2] = iVar21;
    puVar15[1] = iVar29;
    *puVar15 = param_3;
    puVar15[3] = iVar12;
    puVar15[4] = iVar20;
    ArrayMgr::allocArrayStorage((ArrayMgr *)param_8,iVar29,*param_4,(int)param_4[1]);
    lVar23 = *(long *)*in_FS_OFFSET;
    puVar6 = *(undefined8 **)(lVar23 + 8);
    if (puVar6 < *(undefined8 **)(lVar23 + 0x18)) {
      *puVar6 = &DAT_01448397;
      uVar8 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar8;
      *(undefined8 **)(lVar23 + 8) = puVar6 + 2;
    }
    local_68 = 0;
    local_60 = 0;
    local_5c = 0x80000000;
    local_58 = 0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
LAB_0114fe50:
    if (local_f0 != 0) {
      while( true ) {
        piVar2 = (int *)(local_f8 + (long)(int)(local_f0 - 1) * 0x14);
        iVar21 = piVar2[2];
        local_194 = piVar2[1];
        local_f0 = local_f0 - 1;
        iVar12 = piVar2[3];
        iVar20 = piVar2[4];
        if (*piVar2 == -1) break;
        lVar25 = (long)local_194 * 8;
        lVar23 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)*piVar2 * 0x28;
        lVar26 = *(long *)(param_8 + 0xd90);
        uVar3 = *(undefined4 *)(lVar26 + lVar25);
        iVar29 = ((undefined4 *)(lVar26 + lVar25))[1];
        if (*(short *)(lVar23 + 0x24) == 1) {
          puVar15 = (undefined4 *)(lVar26 + (long)iVar21 * 8);
          *puVar15 = uVar3;
          puVar15[1] = iVar29;
          goto LAB_0114fe50;
        }
        if (*(short *)(lVar23 + 0x24) == 2) {
          puVar15 = (undefined4 *)(lVar26 + (long)iVar20 * 8);
          *puVar15 = uVar3;
          puVar15[1] = iVar29;
          goto LAB_0114fe50;
        }
        local_60 = 0;
        uVar3 = *(undefined4 *)(lVar23 + 0x10);
        local_50 = 0;
        local_40 = 0;
        puVar6 = *(undefined8 **)(lVar5 + 8);
        if (puVar6 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar6 = "TtPredicates";
          uVar8 = rdtsc();
          *(int *)(puVar6 + 1) = (int)uVar8;
          *(undefined8 **)(lVar5 + 8) = puVar6 + 2;
        }
        iVar34 = iVar29 + -1;
        if (-1 < iVar34) {
          do {
            while( true ) {
              uVar27 = *(uint *)(*(long *)(param_8 + 0x10) +
                                (long)(*(int *)(*(long *)(param_8 + 0xd90) + lVar25) + iVar34) * 4)
                       & 0x1fffffff;
              iVar11 = hkcdPlanarGeometry::classify(param_1,uVar27,uVar3);
              if (iVar11 != 2) break;
              if (local_60 == (local_5c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,4);
              }
              iVar34 = iVar34 + -1;
              *(uint *)(local_68 + (long)(int)local_60 * 4) = uVar27;
              local_60 = local_60 + 1;
              if (iVar34 == -1) goto LAB_01150033;
            }
            if (iVar11 == 3) {
              hkcdPlanarGeometry::split(param_1,uVar27,uVar3,local_a8,local_88);
              if (local_60 == (local_5c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,4);
              }
              *(undefined4 *)(local_68 + (long)(int)local_60 * 4) = (undefined4)local_a8[0];
              local_60 = local_60 + 1;
              if (local_40 == (local_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
              }
              *(undefined4 *)(local_48 + (long)(int)local_40 * 4) = local_88[0]._0_4_;
              local_40 = local_40 + 1;
            }
            else if (iVar11 == 1) {
              if (local_40 == (local_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
              }
              *(uint *)(local_48 + (long)(int)local_40 * 4) = uVar27;
              local_40 = local_40 + 1;
            }
            else {
              if (local_50 == (local_4c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,4);
              }
              *(uint *)(local_58 + (long)(int)local_50 * 4) = uVar27;
              local_50 = local_50 + 1;
            }
            iVar34 = iVar34 + -1;
          } while (iVar34 != -1);
        }
LAB_01150033:
        lVar26 = *(long *)*in_FS_OFFSET;
        puVar6 = *(undefined8 **)(lVar26 + 8);
        if (puVar6 < *(undefined8 **)(lVar26 + 0x18)) {
          *puVar6 = &DAT_01448397;
          uVar8 = rdtsc();
          *(int *)(puVar6 + 1) = (int)uVar8;
          *(undefined8 **)(lVar26 + 8) = puVar6 + 2;
        }
        lVar26 = *(long *)(param_8 + 0xd90);
        uVar27 = *(uint *)(lVar26 + lVar25);
        if (uVar27 != 0) {
          hkcdPlanarGeometryPrimitives::Collection<28>::blockFree
                    (param_8,uVar27,((uint *)(lVar26 + lVar25))[1]);
          lVar26 = *(long *)(param_8 + 0xd90);
        }
        *(undefined4 *)(lVar26 + (long)local_194 * 8) = *(undefined4 *)(param_8 + 0xda0);
        *(int *)(param_8 + 0xda0) = local_194;
        if (local_194 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_194 = *(int *)(param_8 + 0xda0);
          lVar25 = (long)local_194 << 3;
        }
        puVar15 = (undefined4 *)(lVar25 + *(long *)(param_8 + 0xd90));
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar34 = *(int *)(param_8 + 0xda0);
        if (iVar34 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar34 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar34 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar11 = *(int *)(param_8 + 0xda0);
        if (iVar11 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar11 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar11 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar13 = *(int *)(param_8 + 0xda0);
        if (iVar13 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar13 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar13 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar30 = *(int *)(param_8 + 0xda0);
        if (iVar30 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar30 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar30 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_1a4 = *(int *)(param_8 + 0xda0);
        if (local_1a4 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_1a4 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_1a4 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_190 = *(int *)(param_8 + 0xda0);
        if (local_190 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_190 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_190 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_168 = *(int *)(param_8 + 0xda0);
        if (local_168 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_168 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_168 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_18c = *(int *)(param_8 + 0xda0);
        if (local_18c < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_18c = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_18c * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_188 = *(int *)(param_8 + 0xda0);
        if (local_188 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_188 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_188 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_184 = *(int *)(param_8 + 0xda0);
        if (local_184 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_184 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_184 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_180 = *(int *)(param_8 + 0xda0);
        if (local_180 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_180 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_180 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        local_17c = *(int *)(param_8 + 0xda0);
        if (local_17c < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          local_17c = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)local_17c * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar35 = *(int *)(param_8 + 0xda0);
        if (iVar35 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar35 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar35 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        iVar4 = *(int *)(param_8 + 0xda0);
        if (iVar4 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar4 = *(int *)(param_8 + 0xda0);
        }
        puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar4 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar15;
        *puVar15 = 0;
        puVar15[1] = 0;
        if (iVar29 != 0) {
          iVar29 = *(int *)(param_8 + 0xda0);
          if (iVar29 < 0) {
            hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
            ::grow(this_00,0x80);
            iVar29 = *(int *)(param_8 + 0xda0);
          }
          puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar29 * 8);
          *(undefined4 *)(param_8 + 0xda0) = *puVar15;
          *puVar15 = 0;
          puVar15[1] = 0;
          iVar31 = *(int *)(param_8 + 0xda0);
          if (iVar31 < 0) {
            hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
            ::grow(this_00,0x80);
            iVar31 = *(int *)(param_8 + 0xda0);
          }
          uVar27 = local_f0;
          puVar15 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar31 * 8);
          *(undefined4 *)(param_8 + 0xda0) = *puVar15;
          *puVar15 = 0;
          puVar15[1] = 0;
          uVar22 = local_f0 + 5;
          if ((int)(local_ec & 0x3fffffff) < (int)uVar22) {
            uVar9 = (local_ec & 0x3fffffff) * 2;
            if ((int)uVar22 <= (int)uVar9) {
              uVar22 = uVar9;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,uVar22,0x14
                      );
            uVar22 = local_f0 + 5;
          }
          local_f0 = uVar22;
          puVar15 = (undefined4 *)(local_f8 + (long)(int)uVar27 * 0x14);
          puVar15[1] = local_194;
          puVar15[3] = local_188;
          puVar15[0xc] = iVar31;
          puVar15[4] = iVar21;
          puVar15[0xe] = iVar12;
          puVar15[9] = iVar20;
          puVar15[0x18] = iVar31;
          puVar15[7] = local_1a4;
          *puVar15 = 0xffffffff;
          puVar15[2] = iVar13;
          puVar15[5] = 0xffffffff;
          puVar15[6] = iVar11;
          puVar15[8] = iVar4;
          puVar15[10] = 0xffffffff;
          puVar15[0xb] = iVar29;
          puVar15[0xd] = local_164;
          puVar15[0xf] = 0xffffffff;
          puVar15[0x13] = iVar29;
          puVar15[0x10] = iVar34;
          puVar15[0x11] = iVar30;
          puVar15[0x12] = local_180;
          puVar15[0x14] = 0xffffffff;
          puVar15[0x15] = local_184;
          puVar15[0x16] = iVar35;
          puVar15[0x17] = local_17c;
        }
        if (local_60 != 0) {
          if (local_f0 == (local_ec & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,0x14);
          }
          lVar26 = (long)(int)local_f0;
          iVar21 = *(int *)(param_8 + 0xda0);
          local_f0 = local_f0 + 1;
          puVar15 = (undefined4 *)(local_f8 + lVar26 * 0x14);
          if (iVar21 < 0) {
            hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
            ::grow(this_00,0x80);
            iVar21 = *(int *)(param_8 + 0xda0);
          }
          puVar1 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar21 * 8);
          *(undefined4 *)(param_8 + 0xda0) = *puVar1;
          *puVar1 = 0;
          puVar1[1] = 0;
          uVar3 = *(undefined4 *)(lVar23 + 4);
          puVar15[1] = iVar21;
          puVar15[2] = local_194;
          puVar15[3] = iVar34;
          puVar15[4] = iVar11;
          *puVar15 = uVar3;
          ArrayMgr::allocArrayStorage((ArrayMgr *)param_8,iVar21,local_68,local_60);
        }
        if (local_40 != 0) {
          if (local_f0 == (local_ec & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,0x14);
          }
          lVar26 = (long)(int)local_f0;
          iVar21 = *(int *)(param_8 + 0xda0);
          local_f0 = local_f0 + 1;
          puVar15 = (undefined4 *)(local_f8 + lVar26 * 0x14);
          if (iVar21 < 0) {
            hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
            ::grow(this_00,0x80);
            iVar21 = *(int *)(param_8 + 0xda0);
          }
          puVar1 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar21 * 8);
          *(undefined4 *)(param_8 + 0xda0) = *puVar1;
          *puVar1 = 0;
          puVar1[1] = 0;
          uVar3 = *(undefined4 *)(lVar23 + 8);
          puVar15[3] = iVar30;
          puVar15[1] = iVar21;
          puVar15[2] = iVar13;
          *puVar15 = uVar3;
          puVar15[4] = local_1a4;
          ArrayMgr::allocArrayStorage((ArrayMgr *)param_8,iVar21,local_48,local_40);
        }
        if (local_50 == 0) goto LAB_0114fe50;
        lVar26 = (long)(int)local_f0;
        uVar27 = local_f0 + 3;
        if ((int)(local_ec & 0x3fffffff) < (int)uVar27) {
          uVar22 = (local_ec & 0x3fffffff) * 2;
          if ((int)uVar27 <= (int)uVar22) {
            uVar27 = uVar22;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,uVar27,0x14);
          uVar27 = local_f0 + 3;
        }
        puVar15 = (undefined4 *)(local_f8 + lVar26 * 0x14);
        uVar3 = *(undefined4 *)(lVar23 + 8);
        puVar15[1] = local_190;
        *puVar15 = uVar3;
        puVar15[2] = local_188;
        puVar15[3] = local_184;
        puVar15[4] = local_180;
        uVar3 = *(undefined4 *)(lVar23 + 8);
        puVar15[8] = iVar35;
        puVar15[9] = iVar4;
        puVar15[6] = local_18c;
        puVar15[5] = uVar3;
        puVar15[7] = local_17c;
        iVar21 = *(int *)(param_8 + 0xda0);
        local_f0 = uVar27;
        if (iVar21 < 0) {
          hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
          ::grow(this_00,0x80);
          iVar21 = *(int *)(param_8 + 0xda0);
        }
        puVar1 = (undefined4 *)(*(long *)(param_8 + 0xd90) + (long)iVar21 * 8);
        *(undefined4 *)(param_8 + 0xda0) = *puVar1;
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar3 = *(undefined4 *)(lVar23 + 4);
        puVar15[0xc] = local_190;
        puVar15[0xb] = iVar21;
        puVar15[10] = uVar3;
        puVar15[0xd] = local_168;
        puVar15[0xe] = local_18c;
        ArrayMgr::allocArrayStorage((ArrayMgr *)param_8,iVar21,local_58,local_50);
        if (local_f0 == 0) goto LAB_01150547;
      }
      lVar23 = *(long *)(param_8 + 0xd90);
      lVar36 = (long)local_194 * 8;
      lVar25 = (long)iVar21 * 8;
      iVar29 = *(int *)(lVar23 + 4 + lVar36);
      lVar26 = (long)iVar12 * 8;
      iVar34 = *(int *)(lVar23 + 4 + lVar25);
      iVar11 = *(int *)(lVar23 + 4 + lVar26);
      uVar27 = iVar29 + iVar34 + iVar11;
      if ((int)(local_5c & 0x3fffffff) < (int)uVar27) {
        uVar22 = (local_5c & 0x3fffffff) * 2;
        if ((int)uVar22 <= (int)uVar27) {
          uVar22 = uVar27;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,uVar22,4);
        local_60 = uVar27;
LAB_01151120:
        iVar13 = iVar29 + -1;
        puVar18 = (uint *)(local_68 + (long)iVar13 * 4);
        if (-1 < iVar13) {
          do {
            iVar30 = *(int *)(*(long *)(param_8 + 0xd90) + lVar36) + iVar13;
            iVar13 = iVar13 + -1;
            *puVar18 = *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar30 * 4) & 0x1fffffff;
            puVar18 = puVar18 + -1;
          } while (iVar13 != -1);
        }
        iVar13 = iVar34 + -1;
        lVar23 = local_68 + (long)iVar29 * 4;
        puVar18 = (uint *)(lVar23 + (long)iVar13 * 4);
        if (-1 < iVar13) {
          do {
            iVar29 = *(int *)(*(long *)(param_8 + 0xd90) + lVar25) + iVar13;
            iVar13 = iVar13 + -1;
            *puVar18 = *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar29 * 4) & 0x1fffffff;
            puVar18 = puVar18 + -1;
          } while (iVar13 != -1);
        }
        iVar11 = iVar11 + -1;
        puVar18 = (uint *)(lVar23 + (long)iVar34 * 4 + (long)iVar11 * 4);
        local_60 = uVar27;
        if (-1 < iVar11) {
          do {
            iVar29 = *(int *)(*(long *)(param_8 + 0xd90) + lVar26) + iVar11;
            iVar11 = iVar11 + -1;
            *puVar18 = *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar29 * 4) & 0x1fffffff;
            puVar18 = puVar18 + -1;
          } while (iVar11 != -1);
        }
      }
      else {
        local_60 = uVar27;
        if (uVar27 != 0) goto LAB_01151120;
      }
      if (local_164 != local_194) {
        puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar36);
        if (*puVar18 != 0) {
          hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(param_8,*puVar18,puVar18[1]);
          puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar36);
        }
        *puVar18 = *(uint *)(param_8 + 0xda0);
        *(int *)(param_8 + 0xda0) = local_194;
      }
      if (local_164 != iVar21) {
        puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar25);
        if (*puVar18 != 0) {
          hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(param_8,*puVar18,puVar18[1]);
          puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar25);
        }
        *puVar18 = *(uint *)(param_8 + 0xda0);
        *(int *)(param_8 + 0xda0) = iVar21;
      }
      if (local_164 != iVar12) {
        puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar26);
        if (*puVar18 != 0) {
          hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(param_8,*puVar18,puVar18[1]);
          puVar18 = (uint *)(*(long *)(param_8 + 0xd90) + lVar26);
        }
        *puVar18 = *(uint *)(param_8 + 0xda0);
        *(int *)(param_8 + 0xda0) = iVar12;
      }
      if (uVar27 != 0) {
        ArrayMgr::allocArrayStorage((ArrayMgr *)param_8,iVar20,local_68,local_60);
      }
      goto LAB_0114fe50;
    }
LAB_01150547:
    lVar23 = *(long *)(param_8 + 0xd90);
    iVar20 = *(int *)(lVar23 + 4 + lVar14);
    iVar21 = *(int *)(lVar23 + 4 + lVar17);
    iVar12 = *(int *)(lVar23 + 4 + lVar16);
    uVar27 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar27 < iVar20) {
      iVar29 = uVar27 * 2;
      iVar34 = iVar20;
      if (iVar20 <= iVar29) {
        iVar34 = iVar29;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar34,4);
    }
    *(int *)(param_5 + 1) = iVar20;
    uVar27 = *(uint *)((long)param_7 + 0xc) & 0x3fffffff;
    if ((int)uVar27 < iVar21) {
      iVar29 = uVar27 * 2;
      iVar34 = iVar21;
      if (iVar21 <= iVar29) {
        iVar34 = iVar29;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,iVar34,4);
    }
    *(int *)(param_7 + 1) = iVar21;
    uVar27 = *(uint *)((long)param_6 + 0xc) & 0x3fffffff;
    if ((int)uVar27 < iVar12) {
      iVar29 = uVar27 * 2;
      iVar34 = iVar12;
      if (iVar12 <= iVar29) {
        iVar34 = iVar29;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,iVar34,4);
    }
    iVar20 = iVar20 + -1;
    lVar23 = (long)iVar20 << 2;
    *(int *)(param_6 + 1) = iVar12;
    if (-1 < iVar20) {
      do {
        iVar29 = *(int *)(*(long *)(param_8 + 0xd90) + lVar14) + iVar20;
        iVar20 = iVar20 + -1;
        *(uint *)(*param_5 + lVar23) =
             *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar29 * 4) & 0x1fffffff;
        lVar23 = lVar23 + -4;
      } while (iVar20 != -1);
    }
    iVar21 = iVar21 + -1;
    lVar14 = (long)iVar21 << 2;
    if (-1 < iVar21) {
      do {
        iVar20 = *(int *)(*(long *)(param_8 + 0xd90) + lVar17) + iVar21;
        iVar21 = iVar21 + -1;
        *(uint *)(*param_7 + lVar14) =
             *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar20 * 4) & 0x1fffffff;
        lVar14 = lVar14 + -4;
      } while (iVar21 != -1);
    }
    iVar12 = iVar12 + -1;
    lVar14 = (long)iVar12 << 2;
    if (-1 < iVar12) {
      do {
        iVar21 = *(int *)(*(long *)(param_8 + 0xd90) + lVar16) + iVar12;
        iVar12 = iVar12 + -1;
        *(uint *)(*param_6 + lVar14) =
             *(uint *)(*(long *)(param_8 + 0x10) + (long)iVar21 * 4) & 0x1fffffff;
        lVar14 = lVar14 + -4;
      } while (iVar12 != -1);
    }
    puVar6 = *(undefined8 **)(lVar5 + 8);
    if (puVar6 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar6 = "TtPolysRestore";
      uVar8 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar8;
      *(undefined8 **)(lVar5 + 8) = puVar6 + 2;
    }
    local_e8 = 0;
    local_e0 = 0;
    local_dc = -0x80000000;
    iVar21 = (int)param_4[1];
    if (0 < iVar21) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_e8,iVar21,0x10);
    }
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_c8 = 0;
    local_c0 = 0;
    iVar12 = (int)param_6[1];
    uVar27 = 0;
    local_bc = 0x80000000;
    iVar20 = (int)param_5[1];
    local_e0 = iVar21;
    local_b8 = 0;
    iVar29 = (int)param_7[1];
    local_b0 = 0;
    iStack_ac = -0x80000000;
    local_118[0] = iVar12;
    local_118[1] = iVar20;
    local_118[2] = iVar29;
    if (0 < iVar12) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar12,0x10);
      uVar27 = local_cc & 0x3fffffff;
    }
    local_b0 = iVar12;
    if ((int)uVar27 < iVar20) {
      iVar12 = iVar20;
      if (iVar20 <= (int)(uVar27 * 2)) {
        iVar12 = uVar27 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,iVar12,0x10);
    }
    local_d0 = iVar20;
    if ((int)(local_bc & 0x3fffffff) < iVar29) {
      iVar12 = (local_bc & 0x3fffffff) * 2;
      if (iVar12 <= iVar29) {
        iVar12 = iVar29;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,iVar12,0x10);
    }
    lVar16 = local_b8;
    lVar14 = local_c8;
    lVar5 = local_d8;
    local_c0 = iVar29;
    local_a8[2] = local_c8;
    local_a8[0] = local_b8;
    local_a8[1] = local_d8;
    local_88[0] = param_6;
    local_88[1] = param_5;
    uVar27 = (int)param_4[1] - 1;
    local_88[2] = param_7;
    if (-1 < (int)uVar27) {
      lVar23 = (long)(int)uVar27;
      lVar17 = lVar23 * 4;
      lVar26 = lVar23 << 4;
      do {
        piVar2 = (int *)(*param_4 + lVar17);
        lVar17 = lVar17 + -4;
        puVar15 = (undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x10) + (long)*piVar2 * 4);
        *(int *)(local_e8 + 8 + lVar26) = *piVar2;
        *(ulong *)(local_e8 + lVar26) = CONCAT44(*puVar15,puVar15[1]) & 0x1fffffff1fffffff;
        lVar26 = lVar26 + -0x10;
      } while (lVar17 != (lVar23 - (ulong)uVar27) * 4 + -4);
    }
    lVar17 = 0;
    do {
      iVar12 = *(int *)((long)local_118 + lVar17);
      if (0 < iVar12) {
        lVar23 = *(long *)((long)local_a8 + lVar17 * 2);
        plVar7 = *(long **)((long)local_88 + lVar17 * 2);
        lVar26 = 0;
        do {
          iVar20 = *(int *)(*plVar7 + lVar26);
          *(int *)(lVar23 + 8 + lVar26 * 4) = iVar20;
          puVar15 = (undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x10) + (long)iVar20 * 4);
          *(ulong *)(lVar23 + lVar26 * 4) = CONCAT44(*puVar15,puVar15[1]) & 0x1fffffff1fffffff;
          lVar26 = lVar26 + 4;
        } while (lVar26 != (ulong)(iVar12 - 1) * 4 + 4);
      }
      lVar17 = lVar17 + 4;
    } while (lVar17 != 0xc);
    *(undefined4 *)(param_6 + 1) = 0;
    *(undefined4 *)(param_5 + 1) = 0;
    *(undefined4 *)(param_7 + 1) = 0;
    if (1 < local_e0) {
      FUN_0114fa60(local_e8,local_e0 + -1);
    }
    iVar12 = local_118[0];
    if (1 < local_118[0]) {
      FUN_0114fa60(local_a8[0],local_118[0] + -1);
    }
    iVar20 = local_118[1];
    local_108[0] = 0;
    local_128[0] = iVar12 < 1;
    if (1 < local_118[1]) {
      FUN_0114fa60(local_a8[1],local_118[1] + -1);
    }
    iVar29 = local_118[2];
    local_108[1] = 0;
    local_128[1] = iVar20 < 1;
    if (1 < local_118[2]) {
      FUN_0114fa60(local_a8[2],local_118[2] + -1);
    }
    local_108[2] = 0;
    local_128[2] = iVar29 < 1;
    if ((iVar12 >= 1 || iVar20 >= 1) || (iVar29 >= 1)) {
      iVar12 = 0;
      do {
        cVar32 = local_128[2];
        if (local_128[0] == false) {
          lVar17 = 0;
          uVar28 = *(ulong *)(lVar16 + (long)local_108[0] * 0x10);
        }
        else {
          if (local_128[1] == false) {
            lVar17 = 1;
            lVar23 = lVar5;
          }
          else if (local_128[2] == false) {
            cVar32 = '\0';
            lVar17 = 2;
            lVar23 = lVar14;
          }
          else {
            lVar17 = -1;
            lVar23 = CONCAT44(iStack_ac,local_b0);
            cVar32 = local_128[1];
          }
          uVar28 = *(ulong *)(lVar23 + (long)local_108[(int)lVar17] * 0x10);
        }
        if (local_128[1] == false) {
          uVar24 = *(ulong *)(lVar5 + (long)local_108[1] * 0x10);
          if (uVar24 < uVar28) {
            lVar17 = 1;
            uVar28 = uVar24;
          }
        }
        if (cVar32 == '\0') {
          uVar24 = *(ulong *)(lVar14 + (long)local_108[2] * 0x10);
          if (uVar24 < uVar28) {
            lVar17 = 2;
            uVar28 = uVar24;
          }
        }
        uVar24 = *(ulong *)(local_e8 + (long)iVar12 * 0x10);
        if (uVar24 != uVar28) {
          puVar33 = (ulong *)(((long)iVar12 + 1) * 0x10 + local_e8);
          do {
            iVar12 = iVar12 + 1;
            uVar24 = *puVar33;
            puVar33 = puVar33 + 2;
          } while (uVar24 != uVar28);
        }
        iVar20 = (int)lVar17;
        if (local_128[0] == false) {
          if (iVar20 == 0) {
            if (local_128[1] == false) goto LAB_01150c35;
LAB_01151e50:
            if (cVar32 == '\0') goto LAB_01150c5a;
            goto LAB_01150c75;
          }
          if (*(ulong *)(lVar16 + (long)local_108[0] * 0x10) != uVar28) goto LAB_01150c28;
LAB_01151b90:
          bVar19 = false;
        }
        else {
LAB_01150c28:
          if (local_128[1] == false) {
            if (iVar20 == 1) goto LAB_01151e50;
LAB_01150c35:
            if (*(ulong *)(lVar5 + (long)local_108[1] * 0x10) == uVar28) goto LAB_01151b90;
          }
          if ((cVar32 == '\0') && (iVar20 != 2)) {
LAB_01150c5a:
            if (*(ulong *)(lVar14 + (long)local_108[2] * 0x10) == uVar28) goto LAB_01151b90;
          }
LAB_01150c75:
          bVar19 = true;
          if ((iVar12 < iVar21) && (uVar28 == uVar24)) {
            plVar7 = local_88[lVar17];
            lVar17 = (long)iVar12 << 4;
            uVar27 = *(uint *)(plVar7 + 1);
            do {
              lVar23 = local_e8 + lVar17;
              if ((*(uint *)((long)plVar7 + 0xc) & 0x3fffffff) == uVar27) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
                uVar27 = *(uint *)(plVar7 + 1);
              }
              iVar12 = iVar12 + 1;
              *(undefined4 *)(*plVar7 + (long)(int)uVar27 * 4) = *(undefined4 *)(lVar23 + 8);
              uVar27 = (int)plVar7[1] + 1;
              *(uint *)(plVar7 + 1) = uVar27;
            } while ((iVar12 != iVar21) &&
                    (lVar17 = lVar17 + 0x10, *(ulong *)(local_e8 + lVar17) == uVar28));
            bVar19 = true;
          }
        }
        lVar17 = 0;
        bVar10 = true;
        do {
          if (local_128[lVar17] == false) {
            iVar20 = local_108[lVar17];
            iVar29 = local_118[lVar17];
            if (iVar20 < iVar29) {
              lVar23 = local_a8[lVar17];
              lVar26 = (long)iVar20;
              puVar33 = (ulong *)(lVar26 * 0x10 + lVar23);
              if (*puVar33 == uVar28) {
                if (bVar19) {
                  puVar33 = (ulong *)(lVar23 + (lVar26 + 1) * 0x10);
                  do {
                    iVar20 = iVar20 + 1;
                    local_108[lVar17] = iVar20;
                    if (iVar20 == iVar29) break;
                    uVar24 = *puVar33;
                    puVar33 = puVar33 + 2;
                  } while (uVar24 == uVar28);
                }
                else {
                  puVar37 = (ulong *)((lVar26 + 1) * 0x10 + lVar23);
                  do {
                    plVar7 = local_88[lVar17];
                    uVar27 = *(uint *)(plVar7 + 1);
                    if (uVar27 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
                      uVar27 = *(uint *)(plVar7 + 1);
                    }
                    iVar20 = iVar20 + 1;
                    uVar3 = *(undefined4 *)
                             ((long)puVar33 + (long)puVar37 + (lVar26 * -0x10 - lVar23) + -8);
                    local_108[lVar17] = iVar20;
                    *(undefined4 *)(*plVar7 + (long)(int)uVar27 * 4) = uVar3;
                    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
                    if (iVar20 == iVar29) {
                      local_128[lVar17] = true;
                      if (!bVar10) goto LAB_01150cf8;
                      goto LAB_01150cee;
                    }
                    uVar24 = *puVar37;
                    puVar37 = puVar37 + 2;
                  } while (uVar24 == uVar28);
                }
              }
            }
            local_128[lVar17] = iVar29 <= iVar20;
            if ((bVar10) && (bVar10 = false, iVar29 <= iVar20)) {
LAB_01150cee:
              bVar10 = true;
            }
          }
LAB_01150cf8:
          lVar17 = lVar17 + 1;
        } while (lVar17 != 3);
      } while (!bVar10);
    }
    local_b0 = 0;
    if (-1 < iStack_ac) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b8,iStack_ac << 4);
    }
    local_b8 = 0;
    iStack_ac = 0x80000000;
    local_c0 = 0;
    if (-1 < (int)local_bc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 4);
    }
    local_c8 = 0;
    local_bc = 0x80000000;
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
    }
    local_d8 = 0;
    local_cc = 0x80000000;
    local_e0 = 0;
    if (-1 < local_dc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc << 4);
    }
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar6 = *(undefined8 **)(lVar5 + 8);
    if (puVar6 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar6 = &DAT_01448397;
      uVar8 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar8;
      *(undefined8 **)(lVar5 + 8) = puVar6 + 2;
    }
    local_40 = 0;
    if (-1 < (int)local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
    }
    local_48 = 0;
    local_3c = 0x80000000;
    local_50 = 0;
    if (-1 < (int)local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 4);
    }
    local_58 = 0;
    local_4c = 0x80000000;
    local_60 = 0;
    if (-1 < (int)local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 4);
    }
    local_68 = 0;
    local_5c = 0x80000000;
    local_f0 = 0;
    if (-1 < (int)local_ec) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec * 0x14);
    }
  }
  return;
}

