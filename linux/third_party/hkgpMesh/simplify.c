// hkgpMesh::simplify(hkgpMesh::SimplifyConfig const&)  Linux 0x13dc000

/* hkgpMesh::simplify(hkgpMesh::SimplifyConfig const&) */

void __thiscall hkgpMesh::simplify(hkgpMesh *this,SimplifyConfig *param_1)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  Triangle *pTVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  Triangle *pTVar13;
  long *plVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  Triangle *pTVar22;
  uint uVar23;
  Triangle *pTVar24;
  long lVar25;
  ulong uVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float local_358;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float local_2f8;
  undefined1 local_2e8 [16];
  Triangle *local_290;
  undefined4 uStack_25c;
  undefined8 local_258;
  float fStack_250;
  uint uStack_24c;
  long local_248 [32];
  undefined8 local_148;
  float fStack_140;
  uint uStack_13c;
  long local_138 [33];
  
  do {
    bVar12 = false;
    local_290 = *(Triangle **)(this + 0x30);
joined_r0x013dc058:
    pTVar13 = local_290;
    if (pTVar13 != (Triangle *)0x0) {
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
      local_290 = *(Triangle **)pTVar13;
      uVar19 = 0;
      do {
        auVar43 = hkMath::hkSse_floatThree;
        uVar2 = *(ulong *)(pTVar13 + uVar19 * 8 + 0x28);
        pTVar22 = (Triangle *)(uVar2 & 0xfffffffffffffffc);
        if (pTVar22 != (Triangle *)0x0) {
          uVar18 = uVar19 & 0xffffffff;
          uVar21 = (ulong)(9 >> ((char)uVar19 * '\x02' & 0x1fU) & 3);
          uVar8 = *(undefined8 *)(*(long *)(pTVar13 + uVar21 * 8 + 0x10) + 0x20);
          uVar9 = *(undefined8 *)(*(long *)(pTVar13 + uVar21 * 8 + 0x10) + 0x28);
          local_2e8._8_8_ = 0x3f8000003f800000;
          local_2e8._0_8_ = 0x3f8000003f800000;
          fVar36 = 0.0;
          local_2f8 = 0.0;
          pTVar24 = pTVar13;
          auVar39 = hkMath::hkSse_floatThree;
LAB_013dc131:
          lVar20 = *(long *)(pTVar24 + 0x10);
          lVar3 = *(long *)(pTVar24 + 0x18);
          lVar4 = *(long *)(pTVar24 + 0x20);
          fVar35 = *(float *)(lVar3 + 0x20) - *(float *)(lVar20 + 0x20);
          fVar37 = *(float *)(lVar3 + 0x24) - *(float *)(lVar20 + 0x24);
          fVar38 = *(float *)(lVar3 + 0x28) - *(float *)(lVar20 + 0x28);
          fVar32 = *(float *)(lVar4 + 0x20) - *(float *)(lVar20 + 0x20);
          fVar33 = *(float *)(lVar4 + 0x24) - *(float *)(lVar20 + 0x24);
          fVar34 = *(float *)(lVar4 + 0x28) - *(float *)(lVar20 + 0x28);
          fVar27 = fVar33 * fVar35 - fVar37 * fVar32;
          fVar33 = fVar34 * fVar37 - fVar38 * fVar33;
          fVar32 = fVar32 * fVar38 - fVar35 * fVar34;
          fVar33 = fVar33 * fVar33;
          fVar32 = fVar32 * fVar32;
          fVar27 = fVar27 * fVar27;
          auVar41._0_4_ = fVar27 + fVar32 + fVar33;
          auVar41._4_4_ = fVar27 + fVar32 + fVar33;
          auVar41._8_4_ = fVar27 + fVar32 + fVar33;
          auVar41._12_4_ = fVar27 + fVar32 + fVar33;
          auVar39 = rsqrtps(auVar39,auVar41);
          fVar27 = auVar39._0_4_;
          local_308 = auVar43._0_4_;
          fStack_304 = auVar43._4_4_;
          fStack_300 = auVar43._8_4_;
          fStack_2fc = auVar43._12_4_;
          auVar40._0_4_ = local_308 - auVar41._0_4_ * fVar27 * fVar27;
          auVar40._4_4_ = fStack_304 - auVar41._4_4_ * auVar39._4_4_ * auVar39._4_4_;
          auVar40._8_4_ = fStack_300 - auVar41._8_4_ * auVar39._8_4_ * auVar39._8_4_;
          auVar40._12_4_ = fStack_2fc - auVar41._12_4_ * auVar39._12_4_ * auVar39._12_4_;
          local_2f8 = local_2f8 +
                      (float)(~-(uint)(auVar41._0_4_ <= 0.0) &
                             (uint)(fVar27 * 0.5 * auVar40._0_4_ * auVar41._0_4_));
          setPlane(this,pTVar24,(hkVector4f *)&local_258,true);
          lVar20 = (long)(int)uVar18 + 2;
          lVar3 = *(long *)(pTVar24 + lVar20 * 8);
          uVar10 = *(undefined8 *)(lVar3 + 0x20);
          uVar11 = *(undefined8 *)(lVar3 + 0x28);
          *(undefined8 *)(lVar3 + 0x20) = uVar8;
          *(undefined8 *)(lVar3 + 0x28) = uVar9;
          lVar3 = *(long *)(pTVar24 + 0x10);
          lVar4 = *(long *)(pTVar24 + 0x18);
          lVar5 = *(long *)(pTVar24 + 0x20);
          fVar35 = *(float *)(lVar4 + 0x20) - *(float *)(lVar3 + 0x20);
          fVar37 = *(float *)(lVar4 + 0x24) - *(float *)(lVar3 + 0x24);
          fVar38 = *(float *)(lVar4 + 0x28) - *(float *)(lVar3 + 0x28);
          fVar32 = *(float *)(lVar5 + 0x20) - *(float *)(lVar3 + 0x20);
          fVar33 = *(float *)(lVar5 + 0x24) - *(float *)(lVar3 + 0x24);
          fVar34 = *(float *)(lVar5 + 0x28) - *(float *)(lVar3 + 0x28);
          fVar27 = fVar33 * fVar35 - fVar37 * fVar32;
          fVar33 = fVar34 * fVar37 - fVar38 * fVar33;
          fVar32 = fVar32 * fVar38 - fVar35 * fVar34;
          fVar33 = fVar33 * fVar33;
          fVar32 = fVar32 * fVar32;
          fVar27 = fVar27 * fVar27;
          auVar28._0_4_ = fVar27 + fVar32 + fVar33;
          auVar28._4_4_ = fVar27 + fVar32 + fVar33;
          auVar28._8_4_ = fVar27 + fVar32 + fVar33;
          auVar28._12_4_ = fVar27 + fVar32 + fVar33;
          auVar41 = rsqrtps(auVar40,auVar28);
          fVar27 = auVar41._0_4_;
          auVar39._0_4_ = local_308 - auVar28._0_4_ * fVar27 * fVar27;
          auVar39._4_4_ = fStack_304 - auVar28._4_4_ * auVar41._4_4_ * auVar41._4_4_;
          auVar39._8_4_ = fStack_300 - auVar28._8_4_ * auVar41._8_4_ * auVar41._8_4_;
          auVar39._12_4_ = fStack_2fc - auVar28._12_4_ * auVar41._12_4_ * auVar41._12_4_;
          fVar27 = (float)(~-(uint)(auVar28._0_4_ <= 0.0) &
                          (uint)(fVar27 * 0.5 * auVar39._0_4_ * auVar28._0_4_));
          setPlane(this,pTVar24,(hkVector4f *)&local_148,true);
          lVar20 = *(long *)(pTVar24 + lVar20 * 8);
          *(undefined8 *)(lVar20 + 0x20) = uVar10;
          *(undefined8 *)(lVar20 + 0x28) = uVar11;
          if (1.1920929e-07 < fVar27) {
            fVar36 = fVar27 + fVar36;
            fVar27 = (float)local_258 * (float)local_148;
            fVar33 = local_258._4_4_ * local_148._4_4_;
            fVar32 = fStack_250 * fStack_140;
            auVar29._0_4_ = fVar32 + fVar33 + fVar27;
            auVar29._4_4_ = fVar32 + fVar33 + fVar27;
            auVar29._8_4_ = fVar32 + fVar33 + fVar27;
            auVar29._12_4_ = fVar32 + fVar33 + fVar27;
            local_2e8 = minps(auVar29,local_2e8);
          }
          pTVar6 = *(Triangle **)
                    (pTVar24 + (ulong)(0x12 >> ((char)uVar18 * '\x02' & 0x1fU) & 3) * 8 + 0x28);
          uVar18 = (ulong)((uint)pTVar6 & 3);
          pTVar24 = (Triangle *)((ulong)pTVar6 & 0xfffffffffffffffc);
          local_358 = local_2f8;
          if (pTVar24 != (Triangle *)0x0) goto code_r0x013dc30d;
          uVar18 = *(ulong *)(pTVar13 + uVar19 * 8 + 0x28);
          while( true ) {
            pTVar24 = (Triangle *)(uVar18 & 0xfffffffffffffffc);
            if (pTVar24 == (Triangle *)0x0) break;
            lVar3 = *(long *)(pTVar24 + 0x10);
            lVar25 = (long)(int)(9 >> ((byte)uVar18 & 3) * '\x02' & 3);
            lVar20 = lVar25 + 2;
            lVar4 = *(long *)(pTVar24 + 0x18);
            lVar5 = *(long *)(pTVar24 + 0x20);
            fVar35 = *(float *)(lVar4 + 0x20) - *(float *)(lVar3 + 0x20);
            fVar37 = *(float *)(lVar4 + 0x24) - *(float *)(lVar3 + 0x24);
            fVar38 = *(float *)(lVar4 + 0x28) - *(float *)(lVar3 + 0x28);
            fVar32 = *(float *)(lVar5 + 0x20) - *(float *)(lVar3 + 0x20);
            fVar33 = *(float *)(lVar5 + 0x24) - *(float *)(lVar3 + 0x24);
            fVar34 = *(float *)(lVar5 + 0x28) - *(float *)(lVar3 + 0x28);
            fVar27 = fVar33 * fVar35 - fVar37 * fVar32;
            fVar33 = fVar34 * fVar37 - fVar38 * fVar33;
            fVar32 = fVar32 * fVar38 - fVar35 * fVar34;
            fVar33 = fVar33 * fVar33;
            fVar32 = fVar32 * fVar32;
            fVar27 = fVar27 * fVar27;
            auVar43._0_4_ = fVar27 + fVar32 + fVar33;
            auVar43._4_4_ = fVar27 + fVar32 + fVar33;
            auVar43._8_4_ = fVar27 + fVar32 + fVar33;
            auVar43._12_4_ = fVar27 + fVar32 + fVar33;
            auVar39 = rsqrtps(auVar39,auVar43);
            fVar27 = auVar39._0_4_;
            auVar42._0_4_ = local_308 - auVar43._0_4_ * fVar27 * fVar27;
            auVar42._4_4_ = fStack_304 - auVar43._4_4_ * auVar39._4_4_ * auVar39._4_4_;
            auVar42._8_4_ = fStack_300 - auVar43._8_4_ * auVar39._8_4_ * auVar39._8_4_;
            auVar42._12_4_ = fStack_2fc - auVar43._12_4_ * auVar39._12_4_ * auVar39._12_4_;
            local_358 = local_358 +
                        (float)(~-(uint)(auVar43._0_4_ <= 0.0) &
                               (uint)(fVar27 * 0.5 * auVar42._0_4_ * auVar43._0_4_));
            setPlane(this,pTVar24,(hkVector4f *)&local_258,true);
            lVar3 = *(long *)(pTVar24 + lVar20 * 8);
            uVar10 = *(undefined8 *)(lVar3 + 0x20);
            uVar11 = *(undefined8 *)(lVar3 + 0x28);
            *(undefined8 *)(lVar3 + 0x20) = uVar8;
            *(undefined8 *)(lVar3 + 0x28) = uVar9;
            lVar3 = *(long *)(pTVar24 + 0x10);
            lVar4 = *(long *)(pTVar24 + 0x18);
            lVar5 = *(long *)(pTVar24 + 0x20);
            fVar35 = *(float *)(lVar4 + 0x20) - *(float *)(lVar3 + 0x20);
            fVar37 = *(float *)(lVar4 + 0x24) - *(float *)(lVar3 + 0x24);
            fVar38 = *(float *)(lVar4 + 0x28) - *(float *)(lVar3 + 0x28);
            fVar32 = *(float *)(lVar5 + 0x20) - *(float *)(lVar3 + 0x20);
            fVar33 = *(float *)(lVar5 + 0x24) - *(float *)(lVar3 + 0x24);
            fVar34 = *(float *)(lVar5 + 0x28) - *(float *)(lVar3 + 0x28);
            fVar27 = fVar33 * fVar35 - fVar37 * fVar32;
            fVar33 = fVar34 * fVar37 - fVar38 * fVar33;
            fVar32 = fVar32 * fVar38 - fVar35 * fVar34;
            fVar33 = fVar33 * fVar33;
            fVar32 = fVar32 * fVar32;
            fVar27 = fVar27 * fVar27;
            auVar30._0_4_ = fVar27 + fVar32 + fVar33;
            auVar30._4_4_ = fVar27 + fVar32 + fVar33;
            auVar30._8_4_ = fVar27 + fVar32 + fVar33;
            auVar30._12_4_ = fVar27 + fVar32 + fVar33;
            auVar43 = rsqrtps(auVar42,auVar30);
            fVar27 = auVar43._0_4_;
            auVar39._0_4_ = local_308 - auVar30._0_4_ * fVar27 * fVar27;
            auVar39._4_4_ = fStack_304 - auVar30._4_4_ * auVar43._4_4_ * auVar43._4_4_;
            auVar39._8_4_ = fStack_300 - auVar30._8_4_ * auVar43._8_4_ * auVar43._8_4_;
            auVar39._12_4_ = fStack_2fc - auVar30._12_4_ * auVar43._12_4_ * auVar43._12_4_;
            fVar27 = (float)(~-(uint)(auVar30._0_4_ <= 0.0) &
                            (uint)(fVar27 * 0.5 * auVar39._0_4_ * auVar30._0_4_));
            setPlane(this,pTVar24,(hkVector4f *)&local_148,true);
            lVar20 = *(long *)(pTVar24 + lVar20 * 8);
            *(undefined8 *)(lVar20 + 0x20) = uVar10;
            *(undefined8 *)(lVar20 + 0x28) = uVar11;
            if (1.1920929e-07 < fVar27) {
              fVar36 = fVar27 + fVar36;
              fVar27 = (float)local_258 * (float)local_148;
              fVar33 = local_258._4_4_ * local_148._4_4_;
              fVar32 = fStack_250 * fStack_140;
              auVar31._0_4_ = fVar32 + fVar33 + fVar27;
              auVar31._4_4_ = fVar32 + fVar33 + fVar27;
              auVar31._8_4_ = fVar32 + fVar33 + fVar27;
              auVar31._12_4_ = fVar32 + fVar33 + fVar27;
              local_2e8 = minps(auVar31,local_2e8);
            }
            uVar18 = *(ulong *)(pTVar24 + lVar25 * 8 + 0x28);
          }
LAB_013dc31b:
          if ((*(float *)param_1 <= local_2e8._0_4_) &&
             (ABS(local_358 - fVar36) < *(float *)(param_1 + 0x10) ||
              ABS(local_358 - fVar36) == *(float *)(param_1 + 0x10))) {
            fStack_250 = 0.0;
            uStack_24c = 0x80000010;
            pTVar24 = pTVar13;
            uVar23 = (uint)uVar19;
            local_258 = local_248;
            while( true ) {
              local_258[(long)(int)fStack_250 * 2] = (long)pTVar24;
              *(uint *)(local_258 + (long)(int)fStack_250 * 2 + 1) = uVar23;
              fStack_250 = (float)((int)fStack_250 + 1);
              pTVar6 = *(Triangle **)
                        (pTVar24 + (ulong)(0x12 >> ((char)uVar23 * '\x02' & 0x1fU) & 3) * 8 + 0x28);
              pTVar24 = (Triangle *)((ulong)pTVar6 & 0xfffffffffffffffc);
              if (pTVar24 == (Triangle *)0x0) break;
              if (pTVar6 == pTVar13 + uVar19) goto LAB_013dc7a0;
              uVar23 = (uint)pTVar6 & 3;
              if ((float)(uStack_24c & 0x3fffffff) == fStack_250) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
            }
            uVar18 = *(ulong *)(pTVar13 + uVar19 * 8 + 0x28);
            bVar7 = (byte)uVar18;
            while (uVar18 = uVar18 & 0xfffffffffffffffc, uVar18 != 0) {
              uVar23 = 9 >> (bVar7 & 3) * '\x02' & 3;
              if ((float)(uStack_24c & 0x3fffffff) == fStack_250) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              *(uint *)(local_258 + (long)(int)fStack_250 * 2 + 1) = uVar23;
              local_258[(long)(int)fStack_250 * 2] = uVar18;
              fStack_250 = (float)((int)fStack_250 + 1);
              uVar18 = *(ulong *)(uVar18 + 0x28 + (long)(int)uVar23 * 8);
              bVar7 = (byte)uVar18;
            }
LAB_013dc7a0:
            if ((int)fStack_250 < 1) {
LAB_013dc820:
              fStack_140 = 0.0;
              uStack_13c = 0x80000010;
              uVar26 = (ulong)((uint)uVar2 & 3);
              pTVar24 = pTVar22;
              uVar18 = uVar26;
              local_148 = local_138;
              while( true ) {
                local_148[(long)(int)fStack_140 * 2] = (long)pTVar24;
                *(int *)(local_148 + (long)(int)fStack_140 * 2 + 1) = (int)uVar18;
                fStack_140 = (float)((int)fStack_140 + 1);
                uVar18 = *(ulong *)(pTVar24 + (ulong)(0x12 >> (char)uVar18 * '\x02' & 3) * 8 + 0x28)
                ;
                pTVar24 = (Triangle *)(uVar18 & 0xfffffffffffffffc);
                if (pTVar24 == (Triangle *)0x0) break;
                if (uVar2 == uVar18) goto LAB_013dc9d0;
                uVar18 = (ulong)((uint)uVar18 & 3);
                if ((float)(uStack_13c & 0x3fffffff) == fStack_140) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,0x10
                            );
                }
              }
              uVar2 = *(ulong *)(pTVar22 + uVar26 * 8 + 0x28);
              bVar7 = (byte)uVar2;
              while (uVar2 = uVar2 & 0xfffffffffffffffc, uVar2 != 0) {
                uVar23 = 9 >> (bVar7 & 3) * '\x02' & 3;
                if ((float)(uStack_13c & 0x3fffffff) == fStack_140) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,0x10
                            );
                }
                *(uint *)(local_148 + (long)(int)fStack_140 * 2 + 1) = uVar23;
                local_148[(long)(int)fStack_140 * 2] = uVar2;
                fStack_140 = (float)((int)fStack_140 + 1);
                uVar2 = *(ulong *)(uVar2 + 0x28 + (long)(int)uVar23 * 8);
                bVar7 = (byte)uVar2;
              }
LAB_013dc9d0:
              if (0 < (int)fStack_250) {
                plVar16 = local_258;
                for (plVar17 = local_258 + 2;
                    *(undefined4 *)
                     (*(long *)(*plVar16 + 0x10 +
                               (ulong)(9 >> ((char)plVar16[1] * '\x02' & 0x1fU) & 3) * 8) + 0x54) =
                         0, plVar17 != local_258 + 2 + (ulong)((int)fStack_250 - 1) * 2;
                    plVar17 = plVar17 + 2) {
                  plVar16 = plVar17;
                }
              }
              if (0 < (int)fStack_140) {
                plVar16 = local_148;
                for (plVar17 = local_148 + 2;
                    *(undefined4 *)
                     (*(long *)(*plVar16 + 0x10 +
                               (ulong)(9 >> ((char)plVar16[1] * '\x02' & 0x1fU) & 3) * 8) + 0x54) =
                         0, plVar17 != local_148 + 2 + (ulong)((int)fStack_140 - 1) * 2;
                    plVar17 = plVar17 + 2) {
                  plVar16 = plVar17;
                }
              }
              if (0 < (int)fStack_250) {
                plVar16 = local_258;
                for (plVar17 = local_258 + 2;
                    piVar1 = (int *)(*(long *)(*plVar16 + 0x10 +
                                              (ulong)(9 >> ((char)plVar16[1] * '\x02' & 0x1fU) & 3)
                                              * 8) + 0x54), *piVar1 = *piVar1 + 1,
                    plVar17 != local_258 + 2 + (ulong)((int)fStack_250 - 1) * 2;
                    plVar17 = plVar17 + 2) {
                  plVar16 = plVar17;
                }
              }
              if (0 < (int)fStack_140) {
                plVar16 = local_148;
                for (plVar17 = local_148 + 2;
                    piVar1 = (int *)(*(long *)(*plVar16 + 0x10 +
                                              (ulong)(9 >> ((char)plVar16[1] * '\x02' & 0x1fU) & 3)
                                              * 8) + 0x54), *piVar1 = *piVar1 + 2,
                    plVar17 != local_148 + 2 + (ulong)((int)fStack_140 - 1) * 2;
                    plVar17 = plVar17 + 2) {
                  plVar16 = plVar17;
                }
              }
              if (0 < (int)fStack_250) {
                iVar15 = 0;
                plVar16 = local_258 + 2;
                plVar17 = local_258;
                while( true ) {
                  plVar14 = plVar16;
                  if (*(int *)(*(long *)(*plVar17 + 0x10 +
                                        (ulong)(9 >> ((char)plVar17[1] * '\x02' & 0x1fU) & 3) * 8) +
                              0x54) == 3) {
                    iVar15 = iVar15 + 1;
                  }
                  if (plVar14 == local_258 + 2 + (ulong)((int)fStack_250 - 1) * 2) break;
                  plVar16 = plVar14 + 2;
                  plVar17 = plVar14;
                }
                if (iVar15 == 2) {
                  if ((local_290 == pTVar13) || (local_290 == pTVar22)) {
                    local_290 = (Triangle *)
                                (*(ulong *)(pTVar13 + uVar21 * 8 + 0x28) & 0xfffffffffffffffc);
                  }
                  collapseEdge(this,pTVar13,CONCAT44(uStack_25c,(uint)uVar19),0);
                  fStack_140 = 0.0;
                  if (-1 < (int)uStack_13c) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_148,uStack_13c << 4);
                  }
                  local_148 = (long *)0x0;
                  uStack_13c = 0x80000000;
                  fStack_250 = 0.0;
                  if (-1 < (int)uStack_24c) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_258,uStack_24c << 4);
                  }
                  bVar12 = true;
                  break;
                }
              }
              fStack_140 = 0.0;
              if (-1 < (int)uStack_13c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_148,uStack_13c << 4);
              }
              local_148 = (long *)0x0;
              uStack_13c = 0x80000000;
            }
            else {
              iVar15 = (int)local_258[1];
              lVar20 = *local_258;
              if ((*(ulong *)(lVar20 + 0x28 + (long)iVar15 * 8) & 0xfffffffffffffffc) != 0) {
                plVar17 = local_258 + 2;
                plVar16 = plVar17 + (ulong)((int)fStack_250 - 1) * 2;
                do {
                  if ((*(ulong *)(lVar20 + 0x28 +
                                 (ulong)(9 >> ((char)iVar15 * '\x02' & 0x1fU) & 3) * 8) &
                      0xfffffffffffffffc) == 0) break;
                  if (plVar17 == plVar16) goto LAB_013dc820;
                  iVar15 = (int)plVar17[1];
                  lVar20 = *plVar17;
                  plVar17 = plVar17 + 2;
                } while ((*(ulong *)(lVar20 + 0x28 + (long)iVar15 * 8) & 0xfffffffffffffffc) != 0);
              }
            }
            fStack_250 = 0.0;
            if (-1 < (int)uStack_24c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_258,uStack_24c << 4);
            }
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 3);
      goto joined_r0x013dc058;
    }
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
    if (!bVar12) {
      removeOrphanVertices(this);
      invalidateConvexHull(this);
      setVerticesTag(this,-1);
      return;
    }
  } while( true );
code_r0x013dc30d:
  if (pTVar6 == pTVar13 + uVar19) goto LAB_013dc31b;
  goto LAB_013dc131;
}

