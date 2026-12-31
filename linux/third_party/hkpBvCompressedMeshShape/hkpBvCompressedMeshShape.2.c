// hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkpBvCompressedMeshShapeCinfo const&)  Linux 0x12a41f0

/* hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkpBvCompressedMeshShapeCinfo const&) */

void __thiscall
hkpBvCompressedMeshShape::hkpBvCompressedMeshShape
          (hkpBvCompressedMeshShape *this,hkpBvCompressedMeshShapeCinfo *param_1)

{
  long lVar1;
  hkpBvCompressedMeshShape *phVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  undefined8 uVar6;
  hkLifoAllocator *phVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined1 (*pauVar20) [16];
  void *extraout_RAX;
  void *pvVar21;
  Dummy *pDVar22;
  uint uVar23;
  uint *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  long lVar27;
  float *pfVar28;
  hkpBvCompressedMeshShapeCinfo hVar29;
  int iVar30;
  ulong uVar31;
  undefined4 *puVar32;
  uint uVar33;
  float *pfVar34;
  long lVar35;
  ulong uVar36;
  uint uVar37;
  undefined1 (*pauVar38) [16];
  int iVar39;
  hkStringPtr *phVar40;
  undefined8 *in_FS_OFFSET;
  float fVar41;
  float fVar43;
  float fVar44;
  undefined1 auVar42 [16];
  float fVar45;
  float fVar48;
  float fVar49;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  ulong local_198;
  long local_190;
  int local_188;
  BuildConfig *local_180;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *local_158;
  GeometryProvider *local_138;
  int local_11c;
  long local_118;
  int local_110;
  int local_10c;
  long local_108;
  int local_100;
  uint local_fc;
  long local_f8;
  int local_f0;
  int local_ec;
  undefined4 local_e8 [2];
  long *local_e0;
  long local_d8;
  undefined4 local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  uint local_bc;
  long *local_b8;
  undefined8 local_b0;
  void *local_a8;
  int local_a0;
  uint local_9c;
  BuildConfig local_98 [3];
  hkpBvCompressedMeshShapeCinfo hStack_95;
  uint uStack_94;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  int iStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpBvCompressedMeshShape)0x11;
  this[0xd] = (hkpBvCompressedMeshShape)0x4;
  this[0xe] = (hkpBvCompressedMeshShape)0x0;
  this[0xf] = (hkpBvCompressedMeshShape)0x0;
  this[0x18] = (hkpBvCompressedMeshShape)0x3;
  *(undefined ***)this = &PTR__hkpBvCompressedMeshShape_019cded0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)(this + 0x20) = &PTR__hkpBvCompressedMeshShape_019cdfb8;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0xc);
  uVar18 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x2c] = SUB41(uVar18,0);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  iVar14 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar15 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  lVar27 = 0;
  iVar39 = iVar14 + iVar15;
  *(undefined4 *)(this + 0x70) = 0x7f7fffee;
  *(undefined4 *)(this + 0x74) = 0x7f7fffee;
  *(undefined4 *)(this + 0x78) = 0x7f7fffee;
  *(undefined4 *)(this + 0x7c) = 0x7f7fffee;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x80) = 0xff7fffee;
  *(undefined4 *)(this + 0x84) = 0xff7fffee;
  *(undefined4 *)(this + 0x88) = 0xff7fffee;
  *(undefined4 *)(this + 0x8c) = 0xff7fffee;
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0x80000000;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0x80000000;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0x80000000;
  local_118 = 0;
  local_110 = 0;
  local_10c = 0x80000000;
  if (iVar39 == 0) {
LAB_012a4413:
    local_10c = -0x80000000;
  }
  else {
    local_11c = iVar39 * 4;
    lVar27 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_11c);
    local_10c = local_11c;
    if (local_11c < 0) {
      local_10c = local_11c + 3;
    }
    local_10c = local_10c >> 2;
    if (local_10c == 0) goto LAB_012a4413;
  }
  hVar29 = param_1[8];
  local_118 = lVar27;
  local_110 = iVar39;
  if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x1) {
    uVar31 = 0;
    this[0x2d] = (hkpBvCompressedMeshShape)0x1;
    if (0 < iVar14) {
      do {
        uVar33 = (**(code **)(*(long *)param_1 + 0x30))(param_1,uVar31 & 0xffffffff);
        puVar24 = (uint *)(local_118 + uVar31 * 4);
        uVar31 = uVar31 + 1;
        *puVar24 = uVar33 & 0xff | *puVar24 & 0xffffff00;
      } while ((int)uVar31 < iVar14);
    }
    iVar30 = 0;
    lVar27 = (long)iVar14 << 2;
    if (iVar15 < 1) goto LAB_012a4466;
    do {
      iVar16 = iVar30 + 1;
      uVar33 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar30);
      puVar24 = (uint *)(local_118 + lVar27);
      lVar27 = lVar27 + 4;
      *puVar24 = uVar33 & 0xff | *puVar24 & 0xffffff00;
      iVar30 = iVar16;
    } while (iVar16 != iVar15);
LAB_012a57e7:
    hVar29 = param_1[9];
    if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x1) goto LAB_012a5809;
LAB_012a4473:
    if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x0) {
      lVar27 = 0;
      iVar39 = 0;
      this[0x2e] = (hkpBvCompressedMeshShape)0x0;
      if (0 < local_110) {
        do {
          iVar39 = iVar39 + 1;
          puVar24 = (uint *)(local_118 + lVar27);
          lVar27 = lVar27 + 4;
          *puVar24 = *puVar24 & 0xffff00ff;
        } while (iVar39 < local_110);
      }
    }
    else if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x2) {
      lVar27 = 0;
      this[0x2e] = (hkpBvCompressedMeshShape)0x1;
      local_98[0] = (BuildConfig)0x0;
      local_98[1] = (BuildConfig)0x0;
      local_98[2] = (BuildConfig)0x0;
      hStack_95 = (hkpBvCompressedMeshShapeCinfo)0x0;
      uStack_94 = 0;
      uStack_90._0_4_ = 0;
      uStack_90._4_4_ = 0x80000000;
      if (iVar39 == 0) {
LAB_012a5a9b:
        uStack_90._4_4_ = 0x80000000;
      }
      else {
        local_11c = iVar39 * 4;
        lVar27 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                           (&hkContainerHeapAllocator::s_alloc,&local_11c);
        iVar30 = local_11c;
        if (local_11c < 0) {
          iVar30 = local_11c + 3;
        }
        uStack_90._4_4_ = iVar30 >> 2;
        if (uStack_90._4_4_ == 0) goto LAB_012a5a9b;
      }
      local_180 = local_98;
      uVar31 = 0;
      local_98[0] = SUB81(lVar27,0);
      local_98[1] = SUB81((ulong)lVar27 >> 8,0);
      local_98[2] = SUB81((ulong)lVar27 >> 0x10,0);
      hStack_95 = SUB81((ulong)lVar27 >> 0x18,0);
      uStack_94 = (uint)((ulong)lVar27 >> 0x20);
      uStack_90._0_4_ = iVar39;
      if (0 < iVar14) {
        while( true ) {
          lVar35 = uVar31 * 4;
          uVar36 = uVar31 & 0xffffffff;
          uVar31 = uVar31 + 1;
          uVar18 = (**(code **)(*(long *)param_1 + 0x38))(param_1,uVar36);
          *(undefined4 *)(lVar27 + lVar35) = uVar18;
          if (iVar14 <= (int)uVar31) break;
          lVar27 = CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0]))));
        }
      }
      lVar27 = (long)iVar14 << 2;
      if (0 < iVar15) {
        iVar39 = 0;
        do {
          iVar30 = iVar39 + 1;
          puVar32 = (undefined4 *)
                    (CONCAT44(uStack_94,
                              CONCAT13(hStack_95,
                                       CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))) +
                    lVar27);
          lVar27 = lVar27 + 4;
          uVar18 = (**(code **)(*(long *)param_1 + 0x60))(param_1,iVar39);
          *puVar32 = uVar18;
          iVar39 = iVar30;
        } while (iVar30 != iVar15);
      }
      local_68._0_4_ = 0;
      local_68._4_4_ = 0;
      uStack_60 = 0;
      iStack_5c = -0x80000000;
      FUN_012a3af0(local_180,this + 0x40,
                   (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_68);
      lVar27 = 0;
      iVar39 = 0;
      if (0 < local_110) {
        do {
          iVar39 = iVar39 + 1;
          puVar24 = (uint *)(local_118 + lVar27);
          pbVar5 = (byte *)(CONCAT44(local_68._4_4_,(undefined4)local_68) + lVar27);
          lVar27 = lVar27 + 4;
          uVar33 = *puVar24;
          *puVar24 = (uint)*pbVar5 << 8 | CONCAT22((short)(uVar33 >> 0x10),(ushort)(byte)uVar33);
        } while (iVar39 < local_110);
      }
      uStack_60 = 0;
      if (-1 < iStack_5c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,CONCAT44(local_68._4_4_,(undefined4)local_68),
                   iStack_5c * 4);
      }
      uStack_90._0_4_ = 0;
      if (-1 < (int)uStack_90._4_4_) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,
                   CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))),
                   uStack_90._4_4_ * 4);
      }
    }
    else {
      if (hVar29 != (hkpBvCompressedMeshShapeCinfo)0x3) {
        this[0x2e] = (hkpBvCompressedMeshShape)0x0;
        goto LAB_012a44c1;
      }
      this[0x2e] = (hkpBvCompressedMeshShape)0x1;
      uVar31 = 0;
      hkArray<hkStringPtr,hkContainerHeapAllocator>::hkArray
                ((hkArray<hkStringPtr,hkContainerHeapAllocator> *)&local_b8,iVar39);
      if (0 < iVar14) {
        do {
          uVar36 = uVar31 & 0xffffffff;
          lVar27 = uVar31 * 8;
          uVar31 = uVar31 + 1;
          (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar36,(void *)((long)local_b8 + lVar27));
        } while ((int)uVar31 < iVar14);
      }
      iVar39 = 0;
      lVar27 = (long)iVar14 << 3;
      if (0 < iVar15) {
        do {
          iVar30 = iVar39 + 1;
          lVar35 = (long)local_b8 + lVar27;
          lVar27 = lVar27 + 8;
          (**(code **)(*(long *)param_1 + 0x68))(param_1,iVar39,lVar35);
          iVar39 = iVar30;
        } while (iVar30 != iVar15);
      }
      phVar2 = this + 0x50;
      local_98[0] = (BuildConfig)0x0;
      local_98[1] = (BuildConfig)0x0;
      local_98[2] = (BuildConfig)0x0;
      hStack_95 = (hkpBvCompressedMeshShapeCinfo)0x0;
      uStack_94 = 0;
      uStack_90._0_4_ = 0;
      uStack_90._4_4_ = 0x80000000;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_68);
      if ((*(uint *)(this + 0x5c) & 0x3fffffff) < 0x100) {
        uVar33 = (*(uint *)(this + 0x5c) & 0x3fffffff) * 2;
        uVar17 = 0x100;
        if (0xff < uVar33) {
          uVar17 = uVar33;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,uVar17,8);
      }
      local_180 = local_98;
      iVar39 = (int)local_b0;
      if ((int)(uStack_90._4_4_ & 0x3fffffff) < (int)local_b0) {
        iVar30 = (uStack_90._4_4_ & 0x3fffffff) * 2;
        iVar16 = (int)local_b0;
        if ((int)local_b0 <= iVar30) {
          iVar16 = iVar30;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_180,iVar16,4);
LAB_012a5595:
        uStack_90._0_4_ = iVar39;
        lVar27 = 0;
        uVar31 = 0;
        do {
          iVar16 = (int)uVar31;
          pDVar22 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                             findOrInsertKey((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                              *)&local_68,
                                             *(ulong *)((long)local_b8 + lVar27 * 2) &
                                             0xfffffffffffffffe,uVar31);
          iVar30 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                             ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                              &local_68,pDVar22);
          if (iVar16 == iVar30) {
            if (iVar16 == 0x100) {
              iVar30 = 0xff;
            }
            else {
              uVar33 = *(uint *)(this + 0x58);
              phVar40 = (hkStringPtr *)(lVar27 * 2 + (long)local_b8);
              if (uVar33 == (*(uint *)(this + 0x5c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,8);
                uVar33 = *(uint *)(this + 0x58);
              }
              uVar31 = (ulong)(iVar16 + 1);
              hkStringPtr::hkStringPtr
                        ((hkStringPtr *)(*(long *)phVar2 + (long)(int)uVar33 * 8),phVar40);
              *(int *)(this + 0x58) = *(int *)(this + 0x58) + 1;
              iVar30 = iVar16;
            }
          }
          *(int *)(CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))) +
                  lVar27) = iVar30;
          lVar27 = lVar27 + 4;
        } while (lVar27 != (ulong)(iVar39 - 1) * 4 + 4);
      }
      else {
        uStack_90._0_4_ = (int)local_b0;
        if (0 < (int)local_b0) goto LAB_012a5595;
      }
      local_138 = (GeometryProvider *)&local_b8;
      if (*(int *)(this + 0x58) < (int)(*(uint *)(this + 0x5c) & 0x3fffffff)) {
        hkArrayUtil::_reduce
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,8,(char *)0x0,
                   *(int *)(this + 0x58));
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_68);
      lVar27 = 0;
      iVar39 = 0;
      if (0 < local_110) {
        do {
          iVar39 = iVar39 + 1;
          puVar24 = (uint *)(local_118 + lVar27);
          pbVar5 = (byte *)(CONCAT44(uStack_94,
                                     CONCAT13(hStack_95,
                                              CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])
                                                      ))) + lVar27);
          lVar27 = lVar27 + 4;
          uVar33 = *puVar24;
          *puVar24 = (uint)*pbVar5 << 8 | CONCAT22((short)(uVar33 >> 0x10),(ushort)(byte)uVar33);
        } while (iVar39 < local_110);
      }
      uStack_90._0_4_ = 0;
      if (-1 < (int)uStack_90._4_4_) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,
                   CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))),
                   uStack_90._4_4_ * 4);
      }
      hkArrayBase<hkStringPtr>::_clearAndDeallocate
                ((hkArrayBase<hkStringPtr> *)local_138,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    }
  }
  else {
    if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x0) {
      lVar35 = 0;
      iVar30 = 0;
      this[0x2d] = (hkpBvCompressedMeshShape)0x0;
      if (iVar39 < 1) goto LAB_012a57e7;
      do {
        *(uint *)(lVar27 + lVar35) = *(uint *)(lVar27 + lVar35) & 0xffffff00;
        iVar30 = iVar30 + 1;
        lVar35 = lVar35 + 4;
      } while (iVar30 < iVar39);
    }
    else if (hVar29 == (hkpBvCompressedMeshShapeCinfo)0x2) {
      this[0x2d] = (hkpBvCompressedMeshShape)0x1;
      uVar31 = 0;
      hkArray<unsigned_int,hkContainerHeapAllocator>::hkArray
                ((hkArray<unsigned_int,hkContainerHeapAllocator> *)local_98,iVar39);
      if (0 < iVar14) {
        do {
          lVar35 = CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0]))));
          uVar36 = uVar31 & 0xffffffff;
          lVar27 = uVar31 * 4;
          uVar31 = uVar31 + 1;
          uVar18 = (**(code **)(*(long *)param_1 + 0x30))(param_1,uVar36);
          *(undefined4 *)(lVar35 + lVar27) = uVar18;
        } while ((int)uVar31 < iVar14);
      }
      iVar30 = 0;
      lVar27 = (long)iVar14 << 2;
      if (0 < iVar15) {
        do {
          iVar16 = iVar30 + 1;
          puVar32 = (undefined4 *)
                    (CONCAT44(uStack_94,
                              CONCAT13(hStack_95,
                                       CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))) +
                    lVar27);
          lVar27 = lVar27 + 4;
          uVar18 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar30);
          *puVar32 = uVar18;
          iVar30 = iVar16;
        } while (iVar16 != iVar15);
      }
      local_68._0_4_ = 0;
      local_68._4_4_ = 0;
      uStack_60 = 0;
      iStack_5c = -0x80000000;
      FUN_012a3af0((hkArray<unsigned_int,hkContainerHeapAllocator> *)local_98,this + 0x30,&local_68)
      ;
      lVar27 = 0;
      iVar30 = 0;
      if (0 < local_110) {
        do {
          iVar30 = iVar30 + 1;
          puVar32 = (undefined4 *)(local_118 + lVar27);
          puVar4 = (undefined1 *)(CONCAT44(local_68._4_4_,(undefined4)local_68) + lVar27);
          lVar27 = lVar27 + 4;
          *puVar32 = CONCAT31((int3)((uint)*puVar32 >> 8),*puVar4);
        } while (iVar30 < local_110);
      }
      uStack_60 = 0;
      if (-1 < iStack_5c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,CONCAT44(local_68._4_4_,(undefined4)local_68),
                   iStack_5c * 4);
      }
      uStack_90._0_4_ = 0;
      if (-1 < (int)uStack_90._4_4_) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,
                   CONCAT44(uStack_94,
                            CONCAT13(hStack_95,
                                     CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0])))),
                   uStack_90._4_4_ * 4);
      }
    }
    else {
      this[0x2d] = (hkpBvCompressedMeshShape)0x0;
    }
LAB_012a4466:
    hVar29 = param_1[9];
    if (hVar29 != (hkpBvCompressedMeshShapeCinfo)0x1) goto LAB_012a4473;
LAB_012a5809:
    uVar31 = 0;
    this[0x2e] = (hkpBvCompressedMeshShape)0x1;
    if (0 < iVar14) {
      do {
        uVar17 = (**(code **)(*(long *)param_1 + 0x38))(param_1,uVar31 & 0xffffffff);
        puVar24 = (uint *)(local_118 + uVar31 * 4);
        uVar31 = uVar31 + 1;
        uVar33 = *puVar24;
        *puVar24 = (uVar17 & 0xff) << 8 | CONCAT22((short)(uVar33 >> 0x10),(ushort)(byte)uVar33);
      } while ((int)uVar31 < iVar14);
    }
    lVar27 = (long)iVar14 << 2;
    iVar39 = 0;
    if (0 < iVar15) {
      do {
        iVar30 = iVar39 + 1;
        uVar17 = (**(code **)(*(long *)param_1 + 0x60))(param_1,iVar39);
        puVar24 = (uint *)(local_118 + lVar27);
        lVar27 = lVar27 + 4;
        uVar33 = *puVar24;
        *puVar24 = (uVar17 & 0xff) << 8 | CONCAT22((short)(uVar33 >> 0x10),(ushort)(byte)uVar33);
        iVar39 = iVar30;
      } while (iVar30 != iVar15);
    }
  }
LAB_012a44c1:
  local_138 = (GeometryProvider *)&local_b8;
  local_180 = local_98;
  hVar29 = param_1[0x21];
  if (*(int *)(param_1 + 0x1c) == 6) {
    local_68 = (undefined4 *)CONCAT44(local_68._4_4_,(undefined4)local_68);
    uStack_90 = (float *)CONCAT44(uStack_90._4_4_,(int)uStack_90);
    if (0 < iVar14) {
      lVar27 = 0;
      do {
        puVar24 = (uint *)(local_118 + lVar27);
        lVar27 = lVar27 + 4;
        *puVar24 = *puVar24 & 0xffff;
        local_68 = (undefined4 *)CONCAT44(local_68._4_4_,(undefined4)local_68);
        uStack_90 = (float *)CONCAT44(uStack_90._4_4_,(int)uStack_90);
      } while (lVar27 != (ulong)(iVar14 - 1) * 4 + 4);
    }
  }
  else {
    hVar29 = param_1[0x20];
    local_108 = 0;
    local_100 = 0;
    local_fc = 0x80000000;
    iVar39 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    if ((int)(local_fc & 0x3fffffff) < iVar39) {
      iVar30 = (local_fc & 0x3fffffff) * 2;
      iVar16 = iVar39;
      if (iVar39 < iVar30) {
        iVar16 = iVar30;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_108,iVar16,2);
      local_d0 = 0;
      local_d8 = 0;
      local_cc = -0x80000000;
      local_c8 = 0;
      local_bc = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_100 = iVar39;
      hkcdDynamicTree::
      DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
      reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    *)&local_d8,iVar39 * 2);
LAB_012a4b70:
      local_158 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                   *)&local_d8;
      iVar30 = 0;
      do {
        (**(code **)(*(long *)param_1 + 0x28))(param_1,iVar30,local_180);
        (**(code **)(*(long *)param_1 + 0x20))
                  (param_1,CONCAT13(hStack_95,
                                    CONCAT12(local_98[2],CONCAT11(local_98[1],local_98[0]))),
                   (BuildMapping *)&local_68);
        (**(code **)(*(long *)param_1 + 0x20))(param_1,uStack_94,&local_58);
        (**(code **)(*(long *)param_1 + 0x20))(param_1,(int)uStack_90,&local_48);
        auVar42._4_4_ = local_68._4_4_;
        auVar42._0_4_ = (undefined4)local_68;
        auVar42._8_4_ = uStack_60;
        auVar42._12_4_ = iStack_5c;
        auVar47._4_4_ = fStack_54;
        auVar47._0_4_ = local_58;
        auVar47._8_4_ = fStack_50;
        auVar47._12_4_ = fStack_4c;
        auVar46 = minps(auVar42,auVar47);
        auVar42 = maxps(auVar47,auVar42);
        auVar12._4_4_ = fStack_44;
        auVar12._0_4_ = local_48;
        auVar12._8_4_ = fStack_40;
        auVar12._12_4_ = fStack_3c;
        auVar47 = minps(auVar46,auVar12);
        auVar42 = maxps(auVar42,auVar12);
        uVar33 = local_c8;
        if (local_c8 == 0) {
          hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
          reserveNodes(local_158,1);
          uVar33 = local_c8;
        }
        uVar17 = local_bc;
        local_c8 = *(uint *)(local_d8 + (long)(int)uVar33 * 0x30);
        lVar27 = (ulong)uVar33 * 0x30;
        pauVar20 = (undefined1 (*) [16])(local_d8 + lVar27);
        *pauVar20 = auVar47;
        pauVar20[1] = auVar42;
        *(undefined4 *)(pauVar20[2] + 4) = 0;
        *(int *)(pauVar20[2] + 8) = iVar30;
        pauVar20 = (undefined1 (*) [16])(local_d8 + lVar27);
        auVar42 = *pauVar20;
        local_1c8 = *(float *)pauVar20[1];
        fStack_1c4 = *(float *)(pauVar20[1] + 4);
        fStack_1c0 = *(float *)(pauVar20[1] + 8);
        uStack_1bc = *(undefined4 *)(pauVar20[1] + 0xc);
        auVar47 = pauVar20[1];
        if (local_bc == 0) {
          *(undefined4 *)pauVar20[2] = 0;
          local_bc = uVar33;
        }
        else {
          pfVar28 = uStack_90;
          if (local_c8 == 0) {
            iVar16 = hkcdDynamicTree::
                     DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                     ::reserveNodes(local_158,1);
            local_1c8 = auVar47._0_4_;
            fStack_1c4 = auVar47._4_4_;
            fStack_1c0 = auVar47._8_4_;
            uStack_1bc = auVar47._12_4_;
            if (iVar16 != 0) goto LAB_012a4b9e;
            pfVar28 = uStack_90;
          }
          uVar26 = *(uint *)(local_d8 + (long)(int)local_c8 * 0x30);
          pauVar38 = (undefined1 (*) [16])((ulong)local_c8 * 0x30 + local_d8);
          pauVar20 = (undefined1 (*) [16])((ulong)uVar17 * 0x30 + local_d8);
          uVar17 = *(uint *)(pauVar20[2] + 4);
          if (uVar17 != 0) {
            fVar53 = auVar42._0_4_ + local_1c8;
            fVar54 = auVar42._4_4_ + fStack_1c4;
            fVar55 = auVar42._8_4_ + fStack_1c0;
            fVar50 = local_1c8 - auVar42._0_4_;
            fVar51 = fStack_1c4 - auVar42._4_4_;
            fVar52 = fStack_1c0 - auVar42._8_4_;
            while( true ) {
              pfVar34 = (float *)((ulong)uVar17 * 0x30 + local_d8);
              local_98[0] = SUB81(pfVar34,0);
              local_98[1] = SUB81((ulong)pfVar34 >> 8,0);
              local_98[2] = SUB81((ulong)pfVar34 >> 0x10,0);
              hStack_95 = SUB81((ulong)pfVar34 >> 0x18,0);
              uStack_94 = (uint)((ulong)pfVar34 >> 0x20);
              pfVar28 = (float *)(local_d8 + (ulong)*(uint *)(pauVar20[2] + 8) * 0x30);
              uStack_90._0_4_ = (int)pfVar28;
              uStack_90._4_4_ = (uint)((ulong)pfVar28 >> 0x20);
              auVar47 = minps(*pauVar20,auVar42);
              *pauVar20 = auVar47;
              auVar46._4_4_ = fStack_1c4;
              auVar46._0_4_ = local_1c8;
              auVar46._8_4_ = fStack_1c0;
              auVar46._12_4_ = uStack_1bc;
              auVar47 = maxps(pauVar20[1],auVar46);
              pauVar20[1] = auVar47;
              fVar45 = (*pfVar28 + pfVar28[4]) - fVar53;
              fVar48 = (pfVar28[1] + pfVar28[5]) - fVar54;
              fVar49 = (pfVar28[2] + pfVar28[6]) - fVar55;
              fVar41 = (*pfVar34 + pfVar34[4]) - fVar53;
              fVar43 = (pfVar34[1] + pfVar34[5]) - fVar54;
              fVar44 = (pfVar34[2] + pfVar34[6]) - fVar55;
              pauVar20 = *(undefined1 (**) [16])
                          (local_98 +
                          (ulong)((fVar49 * fVar49 + fVar48 * fVar48 + fVar45 * fVar45) *
                                  ((pfVar28[6] - pfVar28[2]) + fVar52 +
                                  (pfVar28[5] - pfVar28[1]) + fVar51 +
                                  (pfVar28[4] - *pfVar28) + fVar50) <
                                 (fVar44 * fVar44 + fVar43 * fVar43 + fVar41 * fVar41) *
                                 ((pfVar34[6] - pfVar34[2]) + fVar52 +
                                 (pfVar34[5] - pfVar34[1]) + fVar51 +
                                 (pfVar34[4] - *pfVar34) + fVar50)) * 8);
              if (*(int *)(pauVar20[2] + 4) == 0) break;
              uVar17 = *(uint *)(pauVar20[2] + 4);
            }
          }
          if (*(uint *)pauVar20[2] == 0) {
            uVar18 = 0;
            local_bc = local_c8;
          }
          else {
            lVar35 = (ulong)*(uint *)pauVar20[2] * 0x30 + local_d8;
            *(uint *)(lVar35 + 4 +
                     ((ulong)(*(int *)(lVar35 + 0x28) ==
                             (int)((long)pauVar20 - local_d8 >> 4) * -0x55555555) + 8) * 4) =
                 local_c8;
            uVar18 = *(undefined4 *)pauVar20[2];
          }
          *(undefined4 *)pauVar38[2] = uVar18;
          *(uint *)(pauVar38[2] + 8) = uVar33;
          *(int *)(pauVar38[2] + 4) = (int)((long)pauVar20 - local_d8 >> 4) * -0x55555555;
          *(uint *)pauVar20[2] = local_c8;
          *(uint *)(local_d8 + 0x20 + lVar27) = local_c8;
          auVar47 = minps(auVar42,*pauVar20);
          auVar8._4_4_ = fStack_1c4;
          auVar8._0_4_ = local_1c8;
          auVar8._8_4_ = fStack_1c0;
          auVar8._12_4_ = uStack_1bc;
          auVar42 = maxps(pauVar20[1],auVar8);
          *pauVar38 = auVar47;
          pauVar38[1] = auVar42;
          local_c8 = uVar26;
          uStack_90 = pfVar28;
        }
LAB_012a4b9e:
        local_c4 = local_c4 + 1;
        iVar30 = iVar30 + 1;
      } while (iVar30 != iVar39);
    }
    else {
      local_d0 = 0;
      local_d8 = 0;
      local_cc = -0x80000000;
      local_c8 = 0;
      local_bc = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_100 = iVar39;
      hkcdDynamicTree::
      DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
      reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    *)&local_d8,iVar39 * 2);
      if (0 < iVar39) goto LAB_012a4b70;
    }
    local_158 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                 *)&local_d8;
    iVar30 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                       ((Tree<hkcdDynamicTree::DynamicStorage32> *)local_158,local_bc,1,0x20,0x10);
    if (iVar30 == 0) {
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::compactIndices
                ((Tree<hkcdDynamicTree::DynamicStorage32> *)local_158);
    }
    if (0 < iVar39) {
      local_198 = 0;
      do {
        (**(code **)(*(long *)param_1 + 0x28))
                  (param_1,local_198 & 0xffffffff,(BuildMapping *)&local_68);
        (**(code **)(*(long *)param_1 + 0x20))(param_1,(undefined4)local_68,local_180);
        (**(code **)(*(long *)param_1 + 0x20))(param_1,local_68._4_4_,&local_88);
        (**(code **)(*(long *)param_1 + 0x20))(param_1,uStack_60,&local_78);
        local_e0 = &local_f8;
        auVar9[1] = local_98[1];
        auVar9[0] = local_98[0];
        auVar9[2] = local_98[2];
        auVar9[3] = hStack_95;
        auVar9._4_4_ = uStack_94;
        auVar9._8_4_ = (int)uStack_90;
        auVar9._12_4_ = uStack_90._4_4_;
        local_68 = local_e8;
        local_f8 = 0;
        auVar10._4_4_ = uStack_84;
        auVar10._0_4_ = local_88;
        auVar10._8_4_ = uStack_80;
        auVar10._12_4_ = uStack_7c;
        local_f0 = 0;
        auVar47 = minps(auVar9,auVar10);
        local_e8[0] = (int)local_198;
        auVar42 = maxps(auVar10,auVar9);
        auVar11._4_4_ = uStack_74;
        auVar11._0_4_ = local_78;
        auVar11._8_4_ = uStack_70;
        auVar11._12_4_ = uStack_6c;
        local_ec = -0x80000000;
        local_b8 = (long *)0x0;
        auVar47 = minps(auVar47,auVar11);
        auVar42 = maxps(auVar42,auVar11);
        local_b0 = (hkpBvCompressedMeshShapeCinfo *)0x8000000000000000;
        local_a0 = 0x40;
        local_58 = auVar47._0_4_ - 0.05;
        fStack_54 = auVar47._4_4_ - 0.05;
        fStack_50 = auVar47._8_4_ - 0.05;
        fStack_4c = auVar47._12_4_ - 0.05;
        local_48 = auVar42._0_4_ + 0.05;
        fStack_44 = auVar42._4_4_ + 0.05;
        fStack_40 = auVar42._8_4_ + 0.05;
        fStack_3c = auVar42._12_4_ + 0.05;
        phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
        pvVar21 = *(void **)(phVar7 + 0x18);
        if ((*(int *)(phVar7 + 0x10) < 0x100) ||
           (*(ulong *)(phVar7 + 0x20) < (long)pvVar21 + 0x100U)) {
          hkLifoAllocator::allocateFromNewSlab(phVar7,0x100);
          pvVar21 = extraout_RAX;
        }
        else {
          *(ulong *)(phVar7 + 0x18) = (long)pvVar21 + 0x100U;
        }
        local_b0._4_4_ = 0x80000040;
        local_b8 = pvVar21;
        local_a8 = pvVar21;
        FUN_012a3d70(local_158,local_138,(BuildMapping *)&local_68);
        uVar18 = 0;
        if (local_b8 != local_a8) {
          uVar18 = (int)local_b0;
        }
        uVar33 = local_a0 * 4 + 0x7fU & 0xffffff80;
        phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar7 + 0x10) < (int)uVar33) ||
            (*(long *)(phVar7 + 0x18) != (long)(int)uVar33 + (long)local_a8)) ||
           (local_a8 == *(void **)(phVar7 + 0x28))) {
          local_b0._0_4_ = uVar18;
          hkLifoAllocator::slowBlockFree(phVar7,local_a8,uVar33);
        }
        else {
          *(void **)(phVar7 + 0x18) = local_a8;
        }
        uVar33 = local_b0._4_4_;
        local_b0 = (hkpBvCompressedMeshShapeCinfo *)((ulong)local_b0._4_4_ << 0x20);
        if (-1 < (int)uVar33) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_b8,uVar33 << 2);
        }
        iVar30 = local_f0;
        local_190 = 0;
        if (local_f0 * 3 == 0) {
LAB_012a5192:
          local_188 = -0x80000000;
        }
        else {
          local_11c = local_f0 * 0x30;
          local_190 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                (&hkContainerHeapAllocator::s_alloc,&local_11c);
          local_188 = local_11c;
          if (local_11c < 0) {
            local_188 = local_11c + 0xf;
          }
          local_188 = local_188 >> 4;
          if (local_188 == 0) goto LAB_012a5192;
        }
        if (0 < iVar30) {
          lVar35 = 0;
          lVar27 = local_190;
          do {
            puVar32 = (undefined4 *)(local_f8 + lVar35);
            lVar35 = lVar35 + 4;
            (**(code **)(*(long *)param_1 + 0x28))(param_1,*puVar32,(BuildMapping *)&local_68);
            (**(code **)(*(long *)param_1 + 0x20))(param_1,(undefined4)local_68,lVar27);
            (**(code **)(*(long *)param_1 + 0x20))(param_1,local_68._4_4_,lVar27 + 0x10);
            lVar1 = lVar27 + 0x20;
            lVar27 = lVar27 + 0x30;
            (**(code **)(*(long *)param_1 + 0x20))(param_1,uStack_60,lVar1);
          } while (lVar35 != (ulong)(iVar30 - 1) * 4 + 4);
        }
        puVar3 = (undefined2 *)(local_108 + local_198 * 2);
        uVar13 = hkpMeshWeldingUtility::computeTriangleWeldingInfo
                           (local_180,local_190,iVar30,hVar29);
        *puVar3 = uVar13;
        if (-1 < local_188) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_190,local_188 << 4);
        }
        local_f0 = 0;
        if (-1 < local_ec) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec << 2);
        }
        local_198 = local_198 + 1;
      } while ((int)local_198 < iVar39);
    }
    local_d0 = 0;
    if (-1 < local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc * 0x30);
    }
    if (0 < iVar14) {
      lVar27 = 0;
      do {
        *(undefined2 *)(local_118 + 2 + lVar27 * 2) = *(undefined2 *)(local_108 + lVar27);
        lVar27 = lVar27 + 2;
      } while (lVar27 != (ulong)(iVar14 - 1) * 2 + 2);
    }
    local_100 = 0;
    if (-1 < (int)local_fc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_108,(local_fc & 0x3fffffff) * 2);
    }
    hVar29 = (hkpBvCompressedMeshShapeCinfo)0x1;
  }
  if (0 < iVar15) {
    lVar27 = (long)iVar14 * 4;
    do {
      puVar24 = (uint *)(local_118 + lVar27);
      lVar27 = lVar27 + 4;
      *puVar24 = *puVar24 & 0xffff;
    } while (lVar27 != ((long)iVar14 + 1 + (ulong)(iVar15 - 1)) * 4);
  }
  local_b8 = &local_118;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_b0 = param_1;
  iVar14 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  if ((int)(local_9c & 0x3fffffff) < iVar14) {
    iVar15 = (local_9c & 0x3fffffff) * 2;
    if (iVar15 <= iVar14) {
      iVar15 = iVar14;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar15,8);
  }
  uVar33 = iVar14 - local_a0;
  puVar25 = (undefined8 *)((long)local_a8 + (long)local_a0 * 8);
  if (0 < (int)uVar33) {
    uVar17 = (uint)(((ulong)puVar25 & 0xf) >> 3);
    if (uVar33 <= uVar17) {
      uVar17 = uVar33;
    }
    if (uVar33 < 7) {
      uVar17 = uVar33;
    }
    uVar26 = 0;
    puVar19 = puVar25;
    if (uVar17 != 0) {
      do {
        uVar26 = uVar26 + 1;
        *puVar19 = 0;
        puVar19 = puVar19 + 1;
      } while (uVar26 < uVar17);
      if (uVar33 == uVar17) goto LAB_012a4692;
    }
    uVar37 = uVar33 - uVar17 >> 1;
    if (uVar37 != 0) {
      pauVar20 = (undefined1 (*) [16])(puVar25 + uVar17);
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        *pauVar20 = (undefined1  [16])0x0;
        pauVar20 = pauVar20 + 1;
      } while (uVar23 < uVar37);
      uVar26 = uVar26 + uVar37 * 2;
      if (uVar37 * 2 == uVar33 - uVar17) goto LAB_012a4692;
    }
    puVar25 = puVar25 + (int)uVar26;
    do {
      uVar26 = uVar26 + 1;
      *puVar25 = 0;
      puVar25 = puVar25 + 1;
    } while ((int)uVar26 < (int)uVar33);
  }
LAB_012a4692:
  local_78 = *(undefined4 *)(param_1 + 0xc);
  uStack_7c = *(undefined4 *)(param_1 + 0x10);
  local_98[0] = (BuildConfig)0x0;
  local_98[1] = (BuildConfig)0x1;
  local_98[2] = (BuildConfig)0x0;
  uStack_74 = hkDefaultTriangleDegeneracyTolerance;
  uStack_70 = *(undefined4 *)(param_1 + 0x18);
  uStack_94 = uStack_94 & 0xffffff00;
  uStack_90._0_4_ = 0;
  uStack_90._4_4_ = 0;
  uStack_84 = 0;
  uStack_80 = CONCAT31(uStack_80._1_3_,1);
  local_88 = 1;
  local_68._0_4_ = 0;
  local_68._4_4_ = 0;
  uStack_60 = 0;
  iStack_5c = -0x80000000;
  local_58 = 0.0;
  fStack_54 = 0.0;
  fStack_50 = 0.0;
  fStack_4c = -0.0;
  local_48 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  fStack_3c = -0.0;
  local_a0 = iVar14;
  hStack_95 = hVar29;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  ::build<hkpBvCompressedMeshShape_Internals::GeometryProvider>
            ((hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
              *)(this + 0x60),local_180,local_138,(BuildMapping *)&local_68);
  puVar25 = *(undefined8 **)(param_1 + 0x28);
  if (puVar25 != (undefined8 *)0x0) {
    uVar6 = *puVar25;
    *puVar25 = CONCAT44(local_68._4_4_,(undefined4)local_68);
    local_68._0_4_ = (undefined4)uVar6;
    local_68._4_4_ = (undefined4)((ulong)uVar6 >> 0x20);
    uVar18 = *(undefined4 *)(puVar25 + 1);
    *(undefined4 *)(puVar25 + 1) = uStack_60;
    iVar14 = *(int *)((long)puVar25 + 0xc);
    *(int *)((long)puVar25 + 0xc) = iStack_5c;
    uStack_60 = uVar18;
    iStack_5c = iVar14;
  }
  puVar25 = *(undefined8 **)(param_1 + 0x30);
  if (puVar25 != (undefined8 *)0x0) {
    uVar6 = *puVar25;
    *puVar25 = CONCAT44(fStack_54,local_58);
    local_58 = (float)uVar6;
    fStack_54 = (float)((ulong)uVar6 >> 0x20);
    uVar18 = *(undefined4 *)(puVar25 + 1);
    *(float *)(puVar25 + 1) = fStack_50;
    iVar14 = *(int *)((long)puVar25 + 0xc);
    *(float *)((long)puVar25 + 0xc) = fStack_4c;
    fStack_50 = (float)uVar18;
    fStack_4c = (float)iVar14;
  }
  fStack_40 = 0.0;
  if (-1 < (int)fStack_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,CONCAT44(fStack_44,local_48),
               (uint)fStack_3c & 0x3fffffff);
  }
  local_48 = 0.0;
  fStack_44 = 0.0;
  fStack_3c = -0.0;
  fStack_50 = 0.0;
  if (-1 < (int)fStack_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,CONCAT44(fStack_54,local_58),(int)fStack_4c * 4);
  }
  local_58 = 0.0;
  fStack_54 = 0.0;
  fStack_4c = -0.0;
  uStack_60 = 0;
  if (-1 < iStack_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,CONCAT44(local_68._4_4_,(undefined4)local_68),
               iStack_5c * 4);
  }
  lVar27 = 0;
  iVar14 = 0;
  local_68._0_4_ = 0;
  local_68._4_4_ = 0;
  iStack_5c = 0x80000000;
  if (0 < local_a0) {
    do {
      lVar35 = *(long *)((long)local_a8 + lVar27);
      if (lVar35 != 0) {
        *(undefined4 *)(lVar35 + 0x28) = 0;
        if (-1 < *(int *)(lVar35 + 0x2c)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar35 + 0x20),
                     *(int *)(lVar35 + 0x2c) << 4);
        }
        *(undefined8 *)(lVar35 + 0x20) = 0;
        *(undefined4 *)(lVar35 + 0x2c) = 0x80000000;
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar35,0x30);
      }
      iVar14 = iVar14 + 1;
      lVar27 = lVar27 + 8;
    } while (iVar14 < local_a0);
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c * 8);
  }
  local_a8 = (void *)0x0;
  local_9c = 0x80000000;
  local_110 = 0;
  if (-1 < local_10c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_118,local_10c * 4);
  }
  return;
}

