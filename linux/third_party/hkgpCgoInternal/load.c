// hkgpCgoInternal::load(hkGeometry*)  Linux 0x13fc500

/* hkgpCgoInternal::load(hkGeometry*) */

void __thiscall hkgpCgoInternal::load(hkgpCgoInternal *this,hkGeometry *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  hkgpCgoInternal hVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  byte bVar18;
  sbyte sVar19;
  int iVar20;
  undefined8 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  ulong uVar29;
  int iVar30;
  long lVar31;
  undefined1 (*pauVar32) [16];
  ulong uVar33;
  int *piVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  long lVar41;
  float fVar42;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  float fVar47;
  undefined1 auVar44 [16];
  float fVar48;
  float fVar54;
  float fVar55;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  uint uVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  float fVar62;
  undefined1 auVar63 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_98;
  long local_78;
  uint local_70;
  uint local_6c;
  undefined8 local_68;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  reset(this);
  plVar15 = *(long **)(this + 0x50);
  auVar52._8_4_ = 2;
  auVar52._0_8_ = 0x200000002;
  auVar52._12_4_ = 2;
  uVar56 = (int)(ABS(*(float *)(this + 0x10)) * (float)0x3fa2f983) + 1U & 0xfffffffe;
  fVar59 = (float)(int)uVar56;
  auVar63._0_4_ = uVar56 - 2;
  auVar63._4_4_ = 0xfffffffe;
  auVar63._8_4_ = 0xfffffffe;
  auVar63._12_4_ = 0xfffffffe;
  auVar61 = auVar52 & auVar63;
  fVar59 = fVar59 * (float)0xbf490000 + ABS(*(float *)(this + 0x10)) + fVar59 * (float)0xb97da000 +
           fVar59 * (float)0xb3222169;
  fVar60 = fVar59 * fVar59;
  uVar56 = -(uint)(auVar61._0_4_ == 0);
  auVar49._4_4_ = ~-(uint)(auVar61._4_4_ == 0) & (uint)(hkMath::hkSse_floatOne._4_4_ + -0.0);
  auVar49._0_4_ =
       ~uVar56 & (uint)((((fVar60 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar60 +
                         (float)0x3d2aaaa5) * fVar60 - (float)0x3f000000) * fVar60 +
                       hkMath::hkSse_floatOne._0_4_);
  auVar49._8_4_ = ~-(uint)(auVar61._8_4_ == 0) & (uint)(hkMath::hkSse_floatOne._8_4_ + -0.0);
  auVar49._12_4_ =
       ~-(uint)(SUB164((undefined1  [16])0x0,0xc) == auVar61._12_4_) &
       (uint)(hkMath::hkSse_floatOne._12_4_ + -0.0);
  auVar49 = minps(auVar49 | ZEXT416((uint)(((fVar60 * (float)0xb94ca1f9 + (float)0x3c08839e) *
                                            fVar60 + (float)0xbe2aaaa3) * fVar60 * fVar59 + fVar59)
                                    & uVar56),hkMath::hkSse_floatOne);
  auVar43 = hkMath::hkSse_floatOne;
  if (plVar15 != (long *)0x0) {
    (**(code **)(*plVar15 + 0x20))(plVar15,param_1);
  }
  if (0.0 <= *(float *)(this + 0x1c)) {
    hkGeometryUtils::weldVertices(param_1,*(float *)(this + 0x1c));
  }
  *(hkGeometry **)(this + 0x58) = param_1;
  hkgpIndexedMesh::appendFromGeometry((hkgpIndexedMesh *)(this + 0x60),param_1);
  iVar30 = *(int *)(*(long *)(this + 0x58) + 0x18);
  if ((int)(*(uint *)(this + 0xfc) & 0x3fffffff) < iVar30) {
    iVar20 = (*(uint *)(this + 0xfc) & 0x3fffffff) * 2;
    iVar40 = iVar30;
    if (iVar30 <= iVar20) {
      iVar40 = iVar20;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xf0,iVar40,0x40);
  }
  iVar20 = *(int *)(this + 0xf8);
  lVar39 = *(long *)(this + 0xf0);
  lVar28 = (long)iVar30 * 0x40 + lVar39;
  local_98 = (iVar20 - iVar30) + -1;
  if (-1 < local_98) {
    lVar31 = (long)local_98;
    lVar38 = lVar31 * 0x40 + lVar28;
    lVar39 = lVar38 + 0x20;
    lVar38 = lVar38 + 0x10;
    lVar41 = lVar39;
    do {
      *(undefined4 *)(lVar41 + 8) = 0;
      lVar4 = (lVar31 * -0x40 - lVar28) + lVar41;
      iVar20 = *(int *)(lVar4 + -0x14 + lVar39);
      if (-1 < iVar20) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar4 + -0x20 + lVar39),
                   iVar20 << 2);
      }
      *(undefined8 *)(lVar4 + -0x20 + lVar39) = 0;
      *(undefined4 *)(lVar4 + -0x14 + lVar39) = 0x80000000;
      *(undefined4 *)(lVar41 + -8) = 0;
      iVar20 = *(int *)(lVar4 + -0x14 + lVar38);
      if (-1 < iVar20) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar4 + -0x20 + lVar38),
                   iVar20 << 3);
      }
      *(undefined8 *)(lVar4 + -0x20 + lVar38) = 0;
      *(undefined4 *)(lVar4 + -0x14 + lVar38) = 0x80000000;
      *(undefined4 *)(lVar41 + -0x18) = 0;
      if (-1 < *(int *)(lVar41 + -0x14)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar41 + -0x20),
                   *(int *)(lVar41 + -0x14) << 2);
      }
      local_98 = local_98 + -1;
      *(undefined8 *)(lVar41 + -0x20) = 0;
      *(undefined4 *)(lVar41 + -0x14) = 0x80000000;
      lVar41 = lVar41 + -0x40;
    } while (local_98 != -1);
    iVar20 = *(int *)(this + 0xf8);
    lVar39 = *(long *)(this + 0xf0);
  }
  puVar21 = (undefined8 *)(lVar39 + (long)iVar20 * 0x40);
  if (0 < iVar30 - iVar20) {
    puVar14 = puVar21;
    do {
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
      *(undefined4 *)((long)puVar14 + 0xc) = 0x80000000;
      puVar13 = puVar14 + 8;
      puVar14[2] = 0;
      *(undefined4 *)(puVar14 + 3) = 0;
      *(undefined4 *)((long)puVar14 + 0x1c) = 0x80000000;
      puVar14[4] = 0;
      *(undefined4 *)(puVar14 + 5) = 0;
      *(undefined4 *)((long)puVar14 + 0x2c) = 0x80000000;
      puVar14 = puVar13;
    } while (puVar13 != puVar21 + (ulong)((iVar30 - iVar20) - 1) * 8 + 8);
  }
  *(int *)(this + 0xf8) = iVar30;
  iVar20 = *(int *)(*(long *)(this + 0x58) + 0x28);
  if ((int)(*(uint *)(this + 0x10c) & 0x3fffffff) < iVar20) {
    iVar30 = (*(uint *)(this + 0x10c) & 0x3fffffff) * 2;
    iVar40 = iVar20;
    if (iVar20 <= iVar30) {
      iVar40 = iVar30;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x100,iVar40,0x40);
    iVar30 = *(int *)(this + 0xf8);
  }
  *(int *)(this + 0x108) = iVar20;
  if (0 < iVar30) {
    lVar39 = 0;
    iVar30 = 0;
    do {
      *(undefined1 *)(*(long *)(this + 0xf0) + 0x34 + lVar39) = 0;
      *(undefined1 *)(*(long *)(this + 0xf0) + 0x35 + lVar39) = 0;
      *(undefined4 *)(*(long *)(this + 0xf0) + 0x38 + lVar39) = 0;
      *(undefined4 *)(*(long *)(this + 0xf0) + 0x30 + lVar39) = 0;
      lVar28 = *(long *)(this + 0xf0) + lVar39;
      *(undefined4 *)(lVar28 + 0x18) = 0;
      if (-1 < *(int *)(lVar28 + 0x1c)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar28 + 0x10),
                   *(int *)(lVar28 + 0x1c) * 8);
      }
      *(undefined8 *)(lVar28 + 0x10) = 0;
      *(undefined4 *)(lVar28 + 0x1c) = 0x80000000;
      puVar21 = (undefined8 *)(*(long *)(this + 0xf0) + lVar39);
      *(undefined4 *)(puVar21 + 1) = 0;
      if (-1 < *(int *)((long)puVar21 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar21,*(int *)((long)puVar21 + 0xc) * 4);
      }
      *puVar21 = 0;
      iVar30 = iVar30 + 1;
      lVar39 = lVar39 + 0x40;
      *(undefined4 *)((long)puVar21 + 0xc) = 0x80000000;
    } while (iVar30 < *(int *)(this + 0xf8));
    iVar20 = *(int *)(this + 0x108);
  }
  lVar39 = 0;
  iVar30 = 0;
  if (0 < iVar20) {
    do {
      iVar30 = iVar30 + 1;
      puVar1 = (undefined4 *)(*(long *)(this + 0x100) + lVar39);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined8 *)(*(long *)(this + 0x100) + 0x10 + lVar39) = 0;
      *(undefined8 *)(*(long *)(this + 0x100) + 0x18 + lVar39) = 0;
      *(undefined8 *)(*(long *)(this + 0x100) + 0x20 + lVar39) = 0;
      lVar39 = lVar39 + 0x40;
    } while (iVar30 < *(int *)(this + 0x108));
  }
  for (puVar21 = *(undefined8 **)(this + 0x78); puVar21 != (undefined8 *)0x0;
      puVar21 = (undefined8 *)*puVar21) {
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
    iVar30 = *(int *)((long)puVar21 + 0x1c);
    lVar39 = (long)*(int *)(puVar21 + 2) * 0x40 + *(long *)(this + 0xf0);
    uVar56 = *(uint *)(lVar39 + 0x1c) & 0x3fffffff;
    if ((int)uVar56 < iVar30) {
      iVar20 = uVar56 * 2;
      if (iVar20 < iVar30) {
        iVar20 = iVar30;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar39 + 0x10),
                 iVar20,8);
    }
  }
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
  fVar59 = *(float *)(this + 0xf8);
  local_68 = (undefined **)0x0;
  fStack_60 = 0.0;
  fStack_5c = -0.0;
  iVar30 = (int)fVar59 + 0x1f >> 5;
  local_58 = fVar59;
  if (0 < iVar30) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,iVar30,4);
  }
  if ((int)fVar59 < 1) {
    if (fVar59 == 0.0) goto LAB_013fcab9;
  }
  else {
    iVar20 = (int)fVar59 >> 5;
    uVar56 = -1 << (SUB41(fVar59,0) & 0x1f);
    if (iVar20 == 0) {
      if (uVar56 != 0xffffffff) {
        *(uint *)local_68 = *(uint *)local_68 & uVar56;
      }
    }
    else {
      *(uint *)local_68 = 0;
      if (uVar56 != 0xffffffff) {
        *(uint *)((long)local_68 + (long)iVar20 * 4) =
             *(uint *)((long)local_68 + (long)iVar20 * 4) & uVar56;
      }
      uVar33 = (ulong)(iVar20 - 2U);
      puVar22 = (uint *)((long)local_68 + 4);
      if (iVar20 - 2U != 0xffffffff) {
        uVar12 = iVar20 - 1;
        uVar56 = -(((uint)puVar22 & 0xf) >> 2) & 3;
        if (uVar12 < uVar56) {
          uVar56 = uVar12;
        }
        if (uVar12 < 7) {
          uVar56 = uVar12;
        }
        if (uVar56 != 0) {
          uVar24 = 0;
          do {
            uVar24 = uVar24 + 1;
            *puVar22 = 0;
            uVar33 = (ulong)((int)uVar33 - 1);
            puVar22 = puVar22 + 1;
          } while (uVar24 < uVar56);
          if (uVar12 == uVar56) goto LAB_013fddb9;
        }
        uVar24 = uVar12 - uVar56 >> 2;
        if (uVar24 != 0) {
          pauVar32 = (undefined1 (*) [16])((long)local_68 + ((ulong)uVar56 + 1) * 4);
          uVar25 = 0;
          do {
            uVar25 = uVar25 + 1;
            *pauVar32 = (undefined1  [16])0x0;
            pauVar32 = pauVar32 + 1;
          } while (uVar25 < uVar24);
          uVar33 = (ulong)((int)uVar33 + uVar24 * -4);
          puVar22 = puVar22 + uVar24 * 4;
          if (uVar24 * 4 == uVar12 - uVar56) goto LAB_013fddb9;
        }
        puVar23 = puVar22 + uVar33 + 1;
        do {
          *puVar22 = 0;
          puVar22 = puVar22 + 1;
        } while (puVar22 != puVar23);
      }
    }
  }
LAB_013fddb9:
  iVar40 = (int)local_58 + -1 >> 5;
  iVar20 = (int)local_58 + iVar40 * -0x20;
  if (iVar20 < 0x20) {
    *(uint *)((long)local_68 + (long)iVar40 * 4) =
         *(uint *)((long)local_68 + (long)iVar40 * 4) & ~(-1 << ((byte)iVar20 & 0x1f));
  }
LAB_013fcab9:
  fStack_60 = (float)iVar30;
  iVar30 = 0;
  for (puVar21 = *(undefined8 **)(this + 0x90); puVar21 != (undefined8 *)0x0;
      puVar21 = (undefined8 *)*puVar21) {
    uVar8 = *(undefined8 *)(puVar21[2] + 0x10);
    uVar56 = (uint)uVar8;
    uVar9 = *(undefined8 *)(puVar21[3] + 0x10);
    uVar24 = (uint)uVar9;
    uVar10 = *(undefined8 *)(puVar21[4] + 0x10);
    lVar39 = *(long *)(*(long *)(this + 0x58) + 0x10);
    uVar12 = (uint)uVar10;
    pfVar2 = (float *)(lVar39 + (long)(int)uVar56 * 0x10);
    fVar59 = *pfVar2;
    fVar60 = pfVar2[1];
    fVar47 = pfVar2[2];
    pauVar32 = (undefined1 (*) [16])(lVar39 + (long)(int)uVar24 * 0x10);
    local_f8._0_4_ = *(float *)*pauVar32;
    local_f8._4_4_ = *(float *)(*pauVar32 + 4);
    uStack_f0._0_4_ = *(float *)(*pauVar32 + 8);
    auVar61 = *pauVar32;
    pfVar2 = (float *)(lVar39 + (long)(int)uVar12 * 0x10);
    fVar46 = *pfVar2;
    fVar45 = pfVar2[1];
    fVar48 = pfVar2[2];
    pauVar32 = (undefined1 (*) [16])((long)*(int *)(puVar21 + 8) * 0x40 + *(long *)(this + 0x100));
    iVar20 = *(int *)((long)*(int *)(puVar21 + 8) * 0x10 + *(long *)(*(long *)(this + 0x58) + 0x20)
                     + 0xc);
    *(undefined8 *)pauVar32[1] = 0;
    *(undefined8 *)(pauVar32[1] + 8) = 0;
    *(undefined8 *)pauVar32[2] = 0;
    *(undefined4 *)(pauVar32[2] + 8) = 0xffffffff;
    *(undefined4 *)(pauVar32[2] + 0xc) = 0xffffffff;
    *(undefined4 *)pauVar32[3] = 0xffffffff;
    *(int *)(pauVar32[3] + 4) = iVar30;
    pauVar32[3][8] = 0;
    plVar15 = *(long **)(this + 0x38);
    if ((plVar15 != (long *)0x0) && (this[0x4d] != (hkgpCgoInternal)0x0)) {
      (**(code **)(*plVar15 + 0x20))(plVar15,pauVar32[3] + 4,1);
      local_f8._0_4_ = auVar61._0_4_;
      local_f8._4_4_ = auVar61._4_4_;
      uStack_f0._0_4_ = auVar61._8_4_;
    }
    hVar5 = this[0x2c];
    fVar42 = (fVar45 - fVar60) * ((float)local_f8 - fVar59) -
             (local_f8._4_4_ - fVar60) * (fVar46 - fVar59);
    fVar45 = (fVar48 - fVar47) * (local_f8._4_4_ - fVar60) -
             ((float)uStack_f0 - fVar47) * (fVar45 - fVar60);
    fVar46 = (fVar46 - fVar59) * ((float)uStack_f0 - fVar47) -
             ((float)local_f8 - fVar59) * (fVar48 - fVar47);
    fVar48 = fVar45 * fVar45;
    fVar54 = fVar46 * fVar46;
    fVar55 = fVar42 * fVar42;
    auVar57._0_4_ = fVar55 + fVar54 + fVar48;
    auVar57._4_4_ = fVar55 + fVar54 + fVar48;
    auVar57._8_4_ = fVar55 + fVar54 + fVar48;
    auVar57._12_4_ = fVar55 + fVar54 + fVar48;
    auVar61 = rsqrtps(auVar43,auVar57);
    fVar48 = auVar61._0_4_;
    fVar54 = auVar61._4_4_;
    fVar55 = auVar61._8_4_;
    fVar62 = auVar61._12_4_;
    auVar43._0_4_ = (float)0x40400000 - auVar57._0_4_ * fVar48 * fVar48;
    auVar43._4_4_ = (float)0x40400000 - auVar57._4_4_ * fVar54 * fVar54;
    auVar43._8_4_ = (float)0x40400000 - auVar57._8_4_ * fVar55 * fVar55;
    auVar43._12_4_ = (float)0x40400000 - auVar57._12_4_ * fVar62 * fVar62;
    auVar61._0_4_ = fVar48 * (float)0x3f000000 * auVar43._0_4_;
    auVar61._4_4_ = fVar54 * (float)0x3f000000 * auVar43._4_4_;
    auVar61._8_4_ = fVar55 * (float)0x3f000000 * auVar43._8_4_;
    auVar61._12_4_ = fVar62 * (float)0x3f000000 * auVar43._12_4_;
    auVar50._0_4_ = (float)(~-(uint)(auVar57._0_4_ <= 0.0) & (uint)auVar61._0_4_) * fVar45;
    auVar50._4_4_ = (float)(~-(uint)(auVar57._4_4_ <= 0.0) & (uint)auVar61._4_4_) * fVar46;
    auVar50._8_4_ = (float)(~-(uint)(auVar57._8_4_ <= 0.0) & (uint)auVar61._8_4_) * fVar42;
    fVar59 = 0.0 - (auVar50._8_4_ * fVar47 + auVar50._4_4_ * fVar60 + auVar50._0_4_ * fVar59);
    auVar50._12_4_ = fVar59;
    *pauVar32 = auVar50;
    if (hVar5 != (hkgpCgoInternal)0x0) {
      auVar51._0_4_ = -auVar50._0_4_;
      auVar51._4_4_ = -auVar50._4_4_;
      auVar51._8_4_ = -auVar50._8_4_;
      auVar51._12_4_ = -fVar59;
      *pauVar32 = auVar51;
    }
    lVar39 = (long)(int)uVar56 * 0x40 + *(long *)(this + 0xf0);
    if (this[0x31] == (hkgpCgoInternal)0x0) {
      bVar18 = (byte)uVar8 & 0x1f;
      puVar22 = (uint *)((long)local_68 + (long)((int)uVar56 >> 5) * 4);
      uVar25 = *puVar22;
LAB_013fce15:
      *puVar22 = 1 << bVar18 | uVar25;
      *(int *)(lVar39 + 0x38) = iVar20;
    }
    else {
      bVar18 = (byte)(uVar56 & 0x1f);
      puVar22 = (uint *)((long)local_68 + (long)((int)uVar56 >> 5) * 4);
      uVar25 = *puVar22;
      if (((uVar25 >> (uVar56 & 0x1f) & 1) == 0) || (*(int *)(lVar39 + 0x38) == iVar20))
      goto LAB_013fce15;
      *(undefined1 *)(lVar39 + 0x34) = 1;
    }
    uVar56 = *(uint *)(lVar39 + 0x18);
    if (uVar56 == (*(uint *)(lVar39 + 0x1c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar39 + 0x10),8);
      uVar56 = *(uint *)(lVar39 + 0x18);
    }
    *(undefined8 **)(*(long *)(lVar39 + 0x10) + (long)(int)uVar56 * 8) = puVar21;
    *(int *)(lVar39 + 0x18) = *(int *)(lVar39 + 0x18) + 1;
    lVar39 = (long)(int)uVar24 * 0x40 + *(long *)(this + 0xf0);
    iVar40 = (int)uVar24 >> 5;
    if (this[0x31] == (hkgpCgoInternal)0x0) {
      bVar18 = (byte)uVar9 & 0x1f;
      lVar28 = (long)iVar40 << 2;
LAB_013fce68:
      *(uint *)(lVar28 + (long)local_68) = *(uint *)(lVar28 + (long)local_68) | 1 << bVar18;
      *(int *)(lVar39 + 0x38) = iVar20;
    }
    else {
      bVar18 = (byte)(uVar24 & 0x1f);
      lVar28 = (long)iVar40 * 4;
      if (((*(uint *)((long)local_68 + (long)iVar40 * 4) >> (uVar24 & 0x1f) & 1) == 0) ||
         (*(int *)(lVar39 + 0x38) == iVar20)) goto LAB_013fce68;
      *(undefined1 *)(lVar39 + 0x34) = 1;
    }
    uVar56 = *(uint *)(lVar39 + 0x18);
    if (uVar56 == (*(uint *)(lVar39 + 0x1c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar39 + 0x10),8);
      uVar56 = *(uint *)(lVar39 + 0x18);
    }
    *(undefined8 **)(*(long *)(lVar39 + 0x10) + (long)(int)uVar56 * 8) = puVar21;
    *(int *)(lVar39 + 0x18) = *(int *)(lVar39 + 0x18) + 1;
    lVar39 = (long)(int)uVar12 * 0x40 + *(long *)(this + 0xf0);
    iVar40 = (int)uVar12 >> 5;
    if (this[0x31] == (hkgpCgoInternal)0x0) {
      bVar18 = (byte)uVar10 & 0x1f;
      lVar28 = (long)iVar40 << 2;
LAB_013fce3b:
      *(uint *)(lVar28 + (long)local_68) = *(uint *)(lVar28 + (long)local_68) | 1 << bVar18;
      *(int *)(lVar39 + 0x38) = iVar20;
    }
    else {
      bVar18 = (byte)(uVar12 & 0x1f);
      lVar28 = (long)iVar40 * 4;
      if (((*(uint *)((long)local_68 + (long)iVar40 * 4) >> (uVar12 & 0x1f) & 1) == 0) ||
         (*(int *)(lVar39 + 0x38) == iVar20)) goto LAB_013fce3b;
      *(undefined1 *)(lVar39 + 0x34) = 1;
    }
    uVar56 = *(uint *)(lVar39 + 0x18);
    if (uVar56 == (*(uint *)(lVar39 + 0x1c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar39 + 0x10),8);
      uVar56 = *(uint *)(lVar39 + 0x18);
    }
    *(undefined8 **)(*(long *)(lVar39 + 0x10) + (long)(int)uVar56 * 8) = puVar21;
    *(int *)(lVar39 + 0x18) = *(int *)(lVar39 + 0x18) + 1;
    iVar30 = iVar30 + 1;
  }
  fStack_60 = 0.0;
  if (-1 < (int)fStack_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,(int)fStack_5c * 4);
  }
  plVar15 = *(long **)(this + 0x90);
  if (plVar15 == (long *)0x0) {
LAB_013fcf66:
    uVar56 = 0;
  }
  else {
    uVar56 = 0;
    if (((*(ulong *)(plVar15[3] + 0x10) <= *(ulong *)(plVar15[2] + 0x10)) &&
        (*(ulong *)(plVar15[3] + 0x10) < *(ulong *)(plVar15[2] + 0x10))) &&
       ((plVar15[5] & 0xfffffffffffffffcU) != 0)) {
      do {
        uVar33 = *(ulong *)(plVar15[4] + 0x10);
        uVar29 = *(ulong *)(plVar15[3] + 0x10);
        if (uVar29 < uVar33) {
          uVar56 = 1;
          break;
        }
        if ((uVar33 < uVar29) && ((plVar15[6] & 0xfffffffffffffffcU) != 0)) {
          uVar16 = *(ulong *)(plVar15[2] + 0x10);
          if (uVar33 < uVar16) {
            uVar56 = 2;
            break;
          }
          if ((uVar33 <= uVar16) || ((plVar15[7] & 0xfffffffffffffffcU) == 0)) {
            uVar56 = 2;
            lVar39 = 2;
            uVar29 = uVar33;
            goto LAB_013fd46c;
          }
        }
        else {
          uVar56 = 1;
          lVar39 = 1;
          uVar16 = uVar33;
LAB_013fd46c:
          if ((uVar29 <= uVar16) || ((plVar15[lVar39 + 5] & 0xfffffffffffffffcU) == 0)) break;
        }
        plVar15 = (long *)*plVar15;
        if (plVar15 == (long *)0x0) goto LAB_013fcf66;
        if (((*(ulong *)(plVar15[2] + 0x10) < *(ulong *)(plVar15[3] + 0x10)) ||
            (*(ulong *)(plVar15[2] + 0x10) <= *(ulong *)(plVar15[3] + 0x10))) ||
           ((plVar15[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013fcf66;
      } while( true );
    }
  }
LAB_013fcfa0:
  if (plVar15 != (long *)0x0) {
    lVar39 = (long)(int)uVar56;
    uVar33 = plVar15[lVar39 + 5] & 0xfffffffffffffffc;
    if (uVar33 == 0) {
      lVar28 = lVar39 + 2;
      uVar33 = (ulong)(9 >> (char)uVar56 * '\x02' & 3);
      lVar41 = uVar33 + 2;
      *(undefined1 *)((long)*(int *)(plVar15[lVar28] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x35)
           = 1;
      *(undefined1 *)((long)*(int *)(plVar15[lVar41] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x35)
           = 1;
      if (this[0x30] == (hkgpCgoInternal)0x0) {
        lVar31 = *(long *)(this + 0x100);
        uVar12 = *(uint *)(this + 0x108);
        pfVar2 = (float *)(lVar31 + (long)(int)plVar15[8] * 0x40);
        auVar43 = *(undefined1 (*) [16])
                   (*(long *)(*(long *)(this + 0x58) + 0x10) +
                   (long)*(int *)(plVar15[lVar28] + 0x10) * 0x10);
        pfVar3 = (float *)(*(long *)(*(long *)(this + 0x58) + 0x10) +
                          (long)*(int *)(plVar15[lVar41] + 0x10) * 0x10);
        fVar47 = *pfVar3 - auVar43._0_4_;
        fVar60 = pfVar3[1] - auVar43._4_4_;
        fVar46 = pfVar3[2] - auVar43._8_4_;
        fVar59 = pfVar2[1] * fVar47 - fVar60 * *pfVar2;
        fVar60 = pfVar2[2] * fVar60 - fVar46 * pfVar2[1];
        fVar47 = *pfVar2 * fVar46 - fVar47 * pfVar2[2];
        fVar46 = fVar60 * fVar60;
        fVar45 = fVar47 * fVar47;
        fVar48 = fVar59 * fVar59;
        auVar58._0_4_ = fVar48 + fVar45 + fVar46;
        auVar58._4_4_ = fVar48 + fVar45 + fVar46;
        auVar58._8_4_ = fVar48 + fVar45 + fVar46;
        auVar58._12_4_ = fVar48 + fVar45 + fVar46;
        auVar52 = rsqrtps(auVar61,auVar58);
        fVar46 = auVar52._0_4_;
        fVar45 = auVar52._4_4_;
        fVar48 = auVar52._8_4_;
        auVar61._0_4_ = (float)0x40400000 - auVar58._0_4_ * fVar46 * fVar46;
        auVar61._4_4_ = (float)0x40400000 - auVar58._4_4_ * fVar45 * fVar45;
        auVar61._8_4_ = (float)0x40400000 - auVar58._8_4_ * fVar48 * fVar48;
        auVar61._12_4_ = (float)0x40400000 - auVar58._12_4_ * auVar52._12_4_ * auVar52._12_4_;
        auVar53._0_4_ =
             (float)(~-(uint)(auVar58._0_4_ <= 0.0) &
                    (uint)(fVar46 * (float)0x3f000000 * auVar61._0_4_)) * fVar60;
        auVar53._4_4_ =
             (float)(~-(uint)(auVar58._4_4_ <= 0.0) &
                    (uint)(fVar45 * (float)0x3f000000 * auVar61._4_4_)) * fVar47;
        auVar53._8_4_ =
             (float)(~-(uint)(auVar58._8_4_ <= 0.0) &
                    (uint)(fVar48 * (float)0x3f000000 * auVar61._8_4_)) * fVar59;
        auVar53._12_4_ =
             0.0 - (auVar53._8_4_ * auVar43._8_4_ +
                   auVar53._4_4_ * auVar43._4_4_ + auVar53._0_4_ * auVar43._0_4_);
        uVar24 = uVar12;
        if (uVar12 == (*(uint *)(this + 0x10c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x100,0x40);
          lVar31 = *(long *)(this + 0x100);
          uVar24 = *(uint *)(this + 0x108);
        }
        *(uint *)(this + 0x108) = uVar24 + 1;
        pauVar32 = (undefined1 (*) [16])((long)(int)uVar24 * 0x40 + lVar31);
        *pauVar32 = auVar53;
        *(undefined8 *)pauVar32[1] = 0;
        *(undefined8 *)(pauVar32[1] + 8) = 0;
        *(undefined8 *)pauVar32[2] = 0;
        *(undefined4 *)(pauVar32[2] + 8) = 0xffffffff;
        *(undefined4 *)(pauVar32[2] + 0xc) = 0xffffffff;
        *(undefined4 *)pauVar32[3] = 0xffffffff;
        lVar28 = plVar15[8];
        pauVar32[3][8] = 0;
        *(int *)(pauVar32[3] + 4) = (int)lVar28;
        *(uint *)((long)(int)plVar15[8] * 0x40 + *(long *)(this + 0x100) + 0x28 + lVar39 * 4) =
             uVar12;
        plVar17 = (long *)((long)*(int *)(plVar15[lVar39 + 2] + 0x10) * 0x40 +
                          *(long *)(this + 0xf0));
        uVar24 = *(uint *)(plVar17 + 1);
        if (uVar24 == (*(uint *)((long)plVar17 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar17,4);
          uVar24 = *(uint *)(plVar17 + 1);
        }
        *(uint *)(*plVar17 + (long)(int)uVar24 * 4) = uVar12;
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
        plVar17 = (long *)((long)*(int *)(plVar15[uVar33 + 2] + 0x10) * 0x40 +
                          *(long *)(this + 0xf0));
        uVar24 = *(uint *)(plVar17 + 1);
        if (uVar24 == (*(uint *)((long)plVar17 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar17,4);
          uVar24 = *(uint *)(plVar17 + 1);
        }
        *(uint *)(*plVar17 + (long)(int)uVar24 * 4) = uVar12;
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
      }
      else {
        *(undefined1 *)
         ((long)*(int *)(plVar15[lVar28] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x34) = 1;
        *(undefined1 *)
         ((long)*(int *)(plVar15[lVar41] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x34) = 1;
      }
    }
    else if (*(float *)(this + 0x10) <= 3.1415927) {
      lVar28 = *(long *)(*(long *)(this + 0x58) + 0x10);
      pfVar2 = (float *)(lVar28 + *(long *)(plVar15[lVar39 + 2] + 0x10) * 0x10);
      fVar59 = *pfVar2;
      fVar60 = pfVar2[1];
      fStack_60 = pfVar2[2];
      fStack_5c = pfVar2[3];
      sVar19 = (char)uVar56 * '\x02';
      pfVar2 = (float *)(lVar28 + *(long *)(plVar15[(ulong)(0x12 >> sVar19 & 3) + 2] + 0x10) * 0x10)
      ;
      local_58 = *pfVar2 - fVar59;
      fStack_54 = pfVar2[1] - fVar60;
      fStack_50 = pfVar2[2] - fStack_60;
      fStack_4c = pfVar2[3] - fStack_5c;
      lVar41 = (ulong)(9 >> sVar19 & 3) + 2;
      pfVar2 = (float *)(lVar28 + *(long *)(*(long *)(uVar33 + 0x10 +
                                                     (ulong)(0x12 >> ((byte)plVar15[lVar39 + 5] & 3)
                                                                     * '\x02' & 3) * 8) + 0x10) *
                                  0x10);
      local_48 = *pfVar2 - fVar59;
      fStack_44 = pfVar2[1] - fVar60;
      fStack_40 = pfVar2[2] - fStack_60;
      fStack_3c = pfVar2[3] - fStack_5c;
      pfVar2 = (float *)(lVar28 + *(long *)(plVar15[lVar41] + 0x10) * 0x10);
      fStack_60 = pfVar2[2] - fStack_60;
      fStack_5c = pfVar2[3] - fStack_5c;
      local_68 = (undefined **)CONCAT44(pfVar2[1] - fVar60,*pfVar2 - fVar59);
      fVar59 = (float)hkMatrix3f::getDeterminant((hkMatrix3f *)&local_68);
      if (0.0 <= fVar59) {
        pfVar2 = (float *)(*(long *)(this + 0x100) + (long)(int)plVar15[8] * 0x40);
        pfVar3 = (float *)(*(long *)(this + 0x100) +
                          (long)*(int *)((plVar15[lVar39 + 5] & 0xfffffffffffffffcU) + 0x40) * 0x40)
        ;
        if (pfVar2[2] * pfVar3[2] + pfVar2[1] * pfVar3[1] + *pfVar2 * *pfVar3 <
            (float)(auVar49._0_4_ ^ (~auVar63._0_4_ & 4) << 0x1d)) {
          *(undefined1 *)
           ((long)*(int *)(plVar15[lVar39 + 2] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x34) = 1;
          *(undefined1 *)
           ((long)*(int *)(plVar15[lVar41] + 0x10) * 0x40 + *(long *)(this + 0xf0) + 0x34) = 1;
        }
      }
    }
LAB_013fcfd8:
    do {
      uVar56 = 9 >> (char)uVar56 * '\x02' & 3;
      if (uVar56 == 0) {
        plVar15 = (long *)*plVar15;
      }
      else {
        uVar33 = *(ulong *)(plVar15[(long)(int)uVar56 + 2] + 0x10);
        uVar29 = *(ulong *)(plVar15[(ulong)(9 >> (char)uVar56 * '\x02' & 3) + 2] + 0x10);
        if (uVar33 < uVar29) {
          if (uVar33 < uVar29) goto LAB_013fcfa0;
        }
        else if ((uVar29 < uVar33) && ((plVar15[(long)(int)uVar56 + 5] & 0xfffffffffffffffcU) != 0))
        goto LAB_013fcfd8;
        if ((uVar33 <= uVar29) || ((plVar15[(long)(int)uVar56 + 5] & 0xfffffffffffffffcU) == 0))
        goto LAB_013fcfa0;
        plVar15 = (long *)*plVar15;
      }
      if (plVar15 == (long *)0x0) break;
      uVar56 = 0;
      if (((*(ulong *)(plVar15[2] + 0x10) < *(ulong *)(plVar15[3] + 0x10)) ||
          (*(ulong *)(plVar15[2] + 0x10) <= *(ulong *)(plVar15[3] + 0x10))) ||
         ((plVar15[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013fcfa0;
    } while( true );
  }
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  if (0 < *(int *)(this + 0x108) * 2) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,
               *(int *)(this + 0x108) * 2,0x10);
  }
  plVar15 = *(long **)(this + 0x90);
  if (plVar15 == (long *)0x0) {
LAB_013fd15e:
    uVar56 = 0;
  }
  else {
    uVar56 = 0;
    if (((*(ulong *)(plVar15[3] + 0x10) <= *(ulong *)(plVar15[2] + 0x10)) &&
        (*(ulong *)(plVar15[3] + 0x10) < *(ulong *)(plVar15[2] + 0x10))) &&
       ((plVar15[5] & 0xfffffffffffffffcU) != 0)) {
      do {
        uVar33 = *(ulong *)(plVar15[4] + 0x10);
        uVar29 = *(ulong *)(plVar15[3] + 0x10);
        if (uVar29 < uVar33) {
          uVar56 = 1;
          break;
        }
        if ((uVar33 < uVar29) && ((plVar15[6] & 0xfffffffffffffffcU) != 0)) {
          uVar16 = *(ulong *)(plVar15[2] + 0x10);
          if (uVar33 < uVar16) {
            uVar56 = 2;
            break;
          }
          if ((uVar33 <= uVar16) || ((plVar15[7] & 0xfffffffffffffffcU) == 0)) {
            uVar56 = 2;
            lVar39 = 2;
            uVar29 = uVar33;
            goto LAB_013fd8e5;
          }
        }
        else {
          uVar56 = 1;
          lVar39 = 1;
          uVar16 = uVar33;
LAB_013fd8e5:
          if ((uVar29 <= uVar16) || ((plVar15[lVar39 + 5] & 0xfffffffffffffffcU) == 0)) break;
        }
        plVar15 = (long *)*plVar15;
        if (plVar15 == (long *)0x0) goto LAB_013fd15e;
        if (((*(ulong *)(plVar15[2] + 0x10) < *(ulong *)(plVar15[3] + 0x10)) ||
            (*(ulong *)(plVar15[2] + 0x10) <= *(ulong *)(plVar15[3] + 0x10))) ||
           ((plVar15[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013fd15e;
      } while( true );
    }
  }
joined_r0x013fd163:
  if (plVar15 != (long *)0x0) {
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
    if ((local_6c & 0x3fffffff) == local_70) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,0x10);
    }
    puVar21 = (undefined8 *)((long)(int)local_70 * 0x10 + local_78);
    *puVar21 = plVar15;
    *(uint *)(puVar21 + 1) = uVar56;
    local_70 = local_70 + 1;
    do {
      while (uVar56 = 9 >> (char)uVar56 * '\x02' & 3, uVar56 == 0) {
        plVar15 = (long *)*plVar15;
        if (plVar15 == (long *)0x0) goto LAB_013fd169;
        if (((*(ulong *)(plVar15[2] + 0x10) < *(ulong *)(plVar15[3] + 0x10)) ||
            (*(ulong *)(plVar15[2] + 0x10) <= *(ulong *)(plVar15[3] + 0x10))) ||
           ((plVar15[5] & 0xfffffffffffffffcU) == 0)) goto joined_r0x013fd163;
      }
    } while (((*(ulong *)(plVar15[(ulong)(9 >> (char)uVar56 * '\x02' & 3) + 2] + 0x10) <=
               *(ulong *)(plVar15[(long)(int)uVar56 + 2] + 0x10)) &&
             (*(ulong *)(plVar15[(ulong)(9 >> (char)uVar56 * '\x02' & 3) + 2] + 0x10) <
              *(ulong *)(plVar15[(long)(int)uVar56 + 2] + 0x10))) &&
            ((plVar15[(long)(int)uVar56 + 5] & 0xfffffffffffffffcU) != 0));
    goto joined_r0x013fd163;
  }
LAB_013fd169:
  uVar56 = local_70;
  lVar39 = 0;
  iVar30 = 0;
  if (0 < (int)local_70) {
    do {
      iVar30 = iVar30 + 1;
      iVar20 = *(int *)(this + 0x13c);
      uVar12 = *(uint *)(this + 0x140) << 5 ^ *(uint *)(this + 0x140);
      *(int *)(this + 0x13c) = iVar20 + 0x542023ab;
      uVar12 = uVar12 >> 7 ^ uVar12;
      uVar12 = uVar12 << 0x16 ^ uVar12;
      iVar40 = *(int *)(this + 0x144);
      *(int *)(this + 0x144) = *(int *)(this + 0x148);
      *(uint *)(this + 0x140) = uVar12;
      uVar24 = iVar40 + *(int *)(this + 0x148) + *(int *)(this + 0x14c);
      uVar25 = uVar24 & 0x7fffffff;
      *(uint *)(this + 0x148) = uVar25;
      *(uint *)(this + 0x14c) = uVar24 >> 0x1f;
      puVar21 = (undefined8 *)(local_78 + lVar39);
      lVar39 = lVar39 + 0x10;
      puVar14 = (undefined8 *)
                ((long)((int)(uVar12 + uVar25 + iVar20 + 0x542023ab >> 1) % (int)local_70) * 0x10 +
                local_78);
      uVar8 = *puVar21;
      uVar6 = *(undefined4 *)(puVar21 + 1);
      *puVar21 = *puVar14;
      *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar14 + 1);
      *puVar14 = uVar8;
      *(undefined4 *)(puVar14 + 1) = uVar6;
    } while (iVar30 < (int)local_70);
  }
  if (local_70 != 0) {
    iVar20 = *(int *)(this + 0x128);
    iVar30 = local_70 + iVar20;
    iVar40 = iVar30 + -1;
    if ((int)(*(uint *)(this + 300) & 0x3fffffff) < iVar30) {
      iVar27 = (*(uint *)(this + 300) & 0x3fffffff) * 2;
      if (iVar27 <= iVar30) {
        iVar27 = iVar30;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,iVar27,0x18);
      iVar30 = *(int *)(this + 0x128) + uVar56;
    }
    *(int *)(this + 0x128) = iVar30;
    if (iVar20 < iVar40) {
      lVar39 = (long)iVar20 * 0x18;
      iVar30 = iVar20;
      do {
        iVar27 = iVar30 + 1;
        *(int *)(*(long *)(this + 0x120) + 0x10 + lVar39) = iVar27;
        *(int *)(*(long *)(this + 0x120) + 8 + lVar39) = iVar30;
        lVar39 = lVar39 + 0x18;
        iVar30 = iVar27;
      } while (iVar40 != iVar27);
    }
    *(undefined4 *)(*(long *)(this + 0x120) + 0x10 + (long)iVar40 * 0x18) =
         *(undefined4 *)(this + 0x138);
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar40 * 0x18) = iVar40;
    *(int *)(this + 0x138) = iVar20;
  }
  uVar56 = local_70;
  if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < (int)local_70) {
    uVar12 = (*(uint *)(this + 0x11c) & 0x3fffffff) * 2;
    uVar24 = local_70;
    if ((int)local_70 <= (int)uVar12) {
      uVar24 = uVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,uVar24,0x30);
  }
  uVar12 = local_70;
  iVar30 = uVar56 - *(int *)(this + 0x118);
  lVar39 = (long)*(int *)(this + 0x118) * 0x30 + *(long *)(this + 0x110);
  if (0 < iVar30) {
    lVar28 = lVar39 + 0x30;
    do {
      *(byte *)(lVar39 + 0x24) = *(byte *)(lVar39 + 0x24) & 0xfc;
      lVar39 = lVar39 + 0x30;
    } while (lVar39 != lVar28 + (ulong)(iVar30 - 1) * 0x30);
  }
  *(uint *)(this + 0x118) = uVar56;
  if ((int)(*(uint *)(this + 0x15c) & 0x3fffffff) < (int)local_70) {
    uVar56 = (*(uint *)(this + 0x15c) & 0x3fffffff) * 2;
    if ((int)uVar56 <= (int)local_70) {
      uVar56 = local_70;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x150,uVar56,8);
  }
  *(uint *)(this + 0x158) = uVar12;
  lVar28 = 0;
  lVar39 = 0;
  if (0 < (int)local_70) {
    do {
      puVar14 = (undefined8 *)(*(long *)(this + 0x110) + lVar28);
      lVar28 = lVar28 + 0x30;
      *(undefined8 **)(*(long *)(this + 0x150) + lVar39 * 8) = puVar14;
      puVar21 = (undefined8 *)(lVar39 * 0x10 + local_78);
      uVar8 = *puVar21;
      *puVar14 = uVar8;
      uVar6 = *(undefined4 *)(puVar21 + 1);
      iVar30 = (int)lVar39;
      *(int *)((long)puVar14 + 0x2c) = iVar30;
      puVar14[2] = 0;
      puVar14[3] = 0;
      *(undefined4 *)(puVar14 + 4) = 0x7f7fffee;
      *(undefined4 *)(puVar14 + 5) = 0;
      *(undefined4 *)(puVar14 + 1) = uVar6;
      setEdgeInfo(this,uVar8,puVar14[1]);
      lVar39 = lVar39 + 1;
    } while (iVar30 + 1 < (int)local_70);
  }
  lVar39 = 0;
  iVar30 = 0;
  if (*(int *)(this + 0xf8) < 1) {
LAB_013fd821:
    if (this[0x32] != (hkgpCgoInternal)0x0) {
      local_68 = &PTR__EdgeBarrier_019da610;
      hkgpIndexedMesh::computeSets((hkgpIndexedMesh *)(this + 0x60),(EdgeBarrier *)&local_68);
      iVar30 = *(int *)(this + 0xe8);
      local_68 = (undefined **)0x0;
      fStack_60 = 0.0;
      fStack_5c = -0.0;
      if (0 < iVar30) {
        uStack_f0._0_4_ = (float)0x7f7fffee;
        local_f8 = 0x7f7fffee7f7fffee;
        uStack_f0._4_4_ = 0x7f7fffee;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,iVar30,0x20);
        if (0 < iVar30 - (int)fStack_60) {
          puVar22 = (uint *)((long)local_68 + (long)(int)fStack_60 * 8 * 4);
          do {
            puVar22[0] = 0x7f7fffee;
            puVar22[1] = 0x7f7fffee;
            *(undefined8 *)(puVar22 + 2) = uStack_f0;
            puVar23 = puVar22 + 8;
            puVar22[4] = 0xff7fffee;
            puVar22[5] = 0xff7fffee;
            puVar22[6] = 0xff7fffee;
            puVar22[7] = 0xff7fffee;
            puVar22 = puVar23;
          } while (puVar23 !=
                   (uint *)((long)local_68 + (long)(int)fStack_60 * 8 * 4) +
                   (ulong)((iVar30 - (int)fStack_60) - 1) * 8 + 8);
        }
      }
      for (puVar21 = *(undefined8 **)(this + 0x90); puVar21 != (undefined8 *)0x0;
          puVar21 = (undefined8 *)*puVar21) {
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
        lVar39 = *(long *)(*(long *)(this + 0x58) + 0x10);
        auVar43 = *(undefined1 (*) [16])(lVar39 + (long)*(int *)(puVar21[2] + 0x10) * 0x10);
        auVar49 = *(undefined1 (*) [16])(lVar39 + (long)*(int *)(puVar21[3] + 0x10) * 0x10);
        auVar52 = minps(auVar43,auVar49);
        auVar49 = maxps(auVar49,auVar43);
        auVar43 = *(undefined1 (*) [16])(lVar39 + (long)*(int *)(puVar21[4] + 0x10) * 0x10);
        auVar52 = minps(auVar52,auVar43);
        auVar43 = maxps(auVar49,auVar43);
        pauVar32 = (undefined1 (*) [16])((long)local_68 + (long)*(int *)(puVar21 + 9) * 8 * 4);
        auVar49 = minps(auVar52,*pauVar32);
        auVar43 = maxps(auVar43,pauVar32[1]);
        *pauVar32 = auVar49;
        pauVar32[1] = auVar43;
      }
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
      iVar20 = *(int *)(this + 0xe8);
      fStack_60 = (float)iVar30;
      if ((int)(*(uint *)(this + 0x16c) & 0x3fffffff) < iVar20) {
        iVar30 = (*(uint *)(this + 0x16c) & 0x3fffffff) * 2;
        iVar40 = iVar20;
        if (iVar20 <= iVar30) {
          iVar40 = iVar30;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x160,iVar40,8);
      }
      *(int *)(this + 0x168) = iVar20;
      if (0 < (int)fStack_60) {
        iVar30 = 0;
        lVar39 = 0;
        do {
          pfVar2 = (float *)((long)local_68 + lVar39 * 4);
          fVar59 = (*pfVar2 - pfVar2[4]) * (*pfVar2 - pfVar2[4]);
          fVar60 = (pfVar2[1] - pfVar2[5]) * (pfVar2[1] - pfVar2[5]);
          fVar47 = (pfVar2[2] - pfVar2[6]) * (pfVar2[2] - pfVar2[6]);
          auVar44._0_4_ = fVar47 + fVar60 + fVar59;
          auVar44._4_4_ = fVar47 + fVar60 + fVar59;
          auVar44._8_4_ = fVar47 + fVar60 + fVar59;
          auVar44._12_4_ = fVar47 + fVar60 + fVar59;
          auVar43 = rsqrtps(auVar61,auVar44);
          fVar59 = auVar43._0_4_;
          auVar61._0_4_ = (float)0x40400000 - auVar44._0_4_ * fVar59 * fVar59;
          auVar61._4_4_ = (float)0x40400000 - auVar44._4_4_ * auVar43._4_4_ * auVar43._4_4_;
          auVar61._8_4_ = (float)0x40400000 - auVar44._8_4_ * auVar43._8_4_ * auVar43._8_4_;
          auVar61._12_4_ = (float)0x40400000 - auVar44._12_4_ * auVar43._12_4_ * auVar43._12_4_;
          *(float *)(*(long *)(this + 0x160) + lVar39) =
               (float)(~-(uint)(auVar44._0_4_ <= 0.0) &
                      (uint)(fVar59 * (float)0x3f000000 * auVar61._0_4_ * auVar44._0_4_)) *
               (float)0x3f000000;
          *(int *)(*(long *)(this + 0x160) + 4 + lVar39) = iVar30;
          iVar30 = iVar30 + 1;
          lVar39 = lVar39 + 8;
        } while (iVar30 < (int)fStack_60);
        iVar20 = *(int *)(this + 0x168);
      }
      if (1 < iVar20) {
        hkAlgorithm::
        quickSortRecursive<hkgpCgoInternal::Set,hkAlgorithm::greater<hkgpCgoInternal::Set>>
                  (*(undefined8 *)(this + 0x160),0,iVar20 + -1);
      }
      fStack_60 = 0.0;
      if (-1 < (int)fStack_5c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_68,(int)fStack_5c << 5);
      }
    }
    update(this);
    *(undefined4 *)(this + 0x158) = 0;
    if (-1 < *(int *)(this + 0x15c)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x150),
                 *(int *)(this + 0x15c) * 8);
    }
    *(undefined8 *)(this + 0x150) = 0;
    *(undefined4 *)(this + 0x15c) = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x150,0x100,8);
    local_70 = 0;
    if (-1 < (int)local_6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
    }
    return;
  }
LAB_013fd378:
  plVar15 = (long *)(*(long *)(this + 0xf0) + lVar39);
  lVar28 = *plVar15;
  if (1 < (int)plVar15[1]) {
    iVar40 = (int)plVar15[1] + -1;
    iVar20 = 0;
LAB_013fd399:
    iVar27 = *(int *)(lVar28 + (long)(iVar40 + iVar20 >> 1) * 4);
    piVar34 = (int *)(lVar28 + (long)iVar20 * 4);
    iVar37 = iVar20;
    iVar26 = iVar40;
    do {
      iVar36 = iVar37 + 1;
      if (iVar27 <= *piVar34) {
        piVar35 = (int *)(lVar28 + (long)iVar26 * 4);
        iVar7 = *piVar35;
        if (iVar27 < iVar7) {
          piVar11 = (int *)(lVar28 + -4 + (long)iVar26 * 4);
          do {
            piVar35 = piVar11;
            iVar26 = iVar26 + -1;
            iVar7 = *piVar35;
            piVar11 = piVar35 + -1;
          } while (iVar27 < iVar7);
        }
        if (iVar26 < iVar37) goto LAB_013fd403;
        if (iVar37 != iVar26) {
          *piVar35 = *piVar34;
          *piVar34 = iVar7;
        }
        iVar26 = iVar26 + -1;
        iVar37 = iVar36;
        if (iVar26 < iVar36) goto LAB_013fd403;
      }
      piVar34 = piVar34 + 1;
      iVar37 = iVar36;
    } while( true );
  }
  goto LAB_013fd7f2;
LAB_013fd403:
  if (iVar20 < iVar26) {
    hkAlgorithm::quickSortRecursive<int,hkAlgorithm::less<int>>(lVar28);
  }
  if (iVar40 <= iVar37) goto LAB_013fd7e8;
  iVar20 = iVar37;
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
  goto LAB_013fd399;
LAB_013fd7e8:
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
  plVar15 = (long *)(*(long *)(this + 0xf0) + lVar39);
LAB_013fd7f2:
  if (1 < (int)plVar15[3]) {
    hkAlgorithm::
    quickSortRecursive<hkgpCgoInternal::HTriangle,hkAlgorithm::less<hkgpCgoInternal::HTriangle>>
              (plVar15[2],0,(int)plVar15[3] + -1);
  }
  iVar30 = iVar30 + 1;
  lVar39 = lVar39 + 0x40;
  if (*(int *)(this + 0xf8) <= iVar30) goto LAB_013fd821;
  goto LAB_013fd378;
}

