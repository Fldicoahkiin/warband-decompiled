// void hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>()  macOS 0x1000056b0

void FUN_1000056b0(undefined8 param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  ulonglong uVar5;
  ulong uVar6;
  ulonglong uVar7;
  undefined1 auVar8 [12];
  byte bVar9;
  long *plVar10;
  uint uVar11;
  undefined8 *puVar12;
  long *plVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  long *plVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined1 in_XMM0 [16];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 in_XMM5_Qa;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  long local_70;
  uint local_68;
  uint uStack_64;
  long local_60;
  int local_58;
  uint local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  int local_38;
  int local_34;
  
  uVar37 = (undefined4)((ulong)in_XMM5_Qa >> 0x20);
  uVar30 = (undefined4)((ulong)param_1 >> 0x20);
  fVar28 = (float)param_1;
  uVar24 = in_XMM0._8_8_;
  if (*(char *)(param_2 + 0x1d6) == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_34 = -0x80000000;
    local_50 = 0;
    local_48 = 0;
    local_44 = 0xffffffff;
    local_60 = 0;
    local_58 = 0;
    local_54 = 0x80000000;
    iVar18 = *(int *)(param_2 + 0x50);
    if (iVar18 != 0) {
      if (0 < iVar18) {
        FUN_1007fb270(&DAT_103b87f60,&local_40,iVar18);
      }
      for (puVar12 = *(undefined8 **)(param_2 + 0x48); puVar12 != (undefined8 *)0x0;
          puVar12 = (undefined8 *)*puVar12) {
        *(undefined8 **)(local_40 + (long)local_38 * 0x10) = puVar12;
        lVar21 = puVar12[2];
        lVar22 = puVar12[3];
        fVar28 = *(float *)(param_2 + 0x130);
        fVar33 = *(float *)(param_2 + 0x134);
        fVar39 = *(float *)(param_2 + 0x138);
        fVar29 = *(float *)(param_2 + 0x110);
        fVar34 = *(float *)(param_2 + 0x114);
        fVar31 = (float)*(int *)(lVar21 + 0x20) * fVar28 + fVar29;
        fVar27 = (float)*(int *)(lVar21 + 0x24) * fVar33 + fVar34;
        fVar36 = *(float *)(param_2 + 0x118);
        fVar40 = (float)*(int *)(lVar21 + 0x28) * fVar39 + fVar36;
        lVar21 = puVar12[4];
        fVar38 = ((float)*(int *)(lVar22 + 0x20) * fVar28 + fVar29) - fVar31;
        fVar35 = ((float)*(int *)(lVar22 + 0x24) * fVar33 + fVar34) - fVar27;
        fVar32 = ((float)*(int *)(lVar22 + 0x28) * fVar39 + fVar36) - fVar40;
        fVar31 = ((float)*(int *)(lVar21 + 0x20) * fVar28 + fVar29) - fVar31;
        fVar27 = ((float)*(int *)(lVar21 + 0x24) * fVar33 + fVar34) - fVar27;
        fVar40 = ((float)*(int *)(lVar21 + 0x28) * fVar39 + fVar36) - fVar40;
        fVar28 = fVar35 * fVar40 - fVar32 * fVar27;
        fVar33 = fVar32 * fVar31 - fVar40 * fVar38;
        fVar39 = fVar27 * fVar38 - fVar31 * fVar35;
        fVar28 = fVar28 * fVar28;
        fVar39 = fVar39 * fVar39 + fVar33 * fVar33 + fVar28;
        fVar33 = 0.0;
        if (0.0 < fVar39) {
          fVar33 = SQRT(fVar39);
        }
        *(float *)(local_40 + 8 + (long)local_38 * 0x10) = fVar33;
        uVar30 = uVar37;
        local_38 = local_38 + 1;
      }
      if (1 < local_38) {
        hkAlgorithm::
        quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
                  (local_40,0,local_38 + -1);
      }
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::reserve
                ((hkMemoryAllocator *)&local_50,0x3b87f60);
      iVar18 = *(int *)(param_2 + 0x50);
      uVar24 = extraout_XMM0_Qb;
      if ((int)(local_54 & 0x3fffffff) < iVar18) {
        iVar20 = (local_54 & 0x3fffffff) * 2;
        if (iVar20 < iVar18) {
          iVar20 = iVar18;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_60,iVar20);
        uVar24 = extraout_XMM0_Qb_00;
      }
      plVar13 = *(long **)(param_2 + 0x48);
      iVar20 = 0;
      lVar21 = 8;
      local_58 = iVar18;
      if (plVar13 != (long *)0x0) {
        do {
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_50,0x103b87f60,(ulonglong)plVar13);
          lVar22 = local_60;
          uVar24 = FUN_100005360(param_2,plVar13,1);
          *(undefined8 *)(lVar22 + -8 + lVar21) = uVar24;
          *(ulong *)(lVar22 + lVar21) = CONCAT44(uVar30,fVar28);
          *(undefined4 *)(plVar13 + 0xb) = 0xffffffff;
          *(int *)((long)plVar13 + 100) = iVar20;
          iVar20 = iVar20 + 1;
          plVar13 = (long *)*plVar13;
          lVar21 = lVar21 + 0x10;
          uVar24 = extraout_XMM0_Qb_01;
        } while (plVar13 != (long *)0x0);
      }
    }
    plVar13 = *(long **)(param_2 + 0x30);
    if (plVar13 != (long *)0x0) {
      iVar18 = 0;
      do {
        *(int *)((long)plVar13 + 0x34) = iVar18;
        iVar18 = iVar18 + 1;
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
    plVar13 = (long *)(param_2 + 0x68);
    *(undefined4 *)(param_2 + 0x70) = 0;
    iVar18 = *(int *)(param_2 + 0x1c8);
    if (iVar18 == 1) {
      plVar17 = *(long **)(param_2 + 0x30);
      plVar10 = plVar17;
      do {
        plVar19 = plVar10;
        plVar10 = (long *)*plVar19;
      } while ((long *)*plVar19 != (long *)0x0);
      fVar27 = 0.0;
      fVar32 = (float)(int)plVar17[4] * *(float *)(param_2 + 0x130) + *(float *)(param_2 + 0x110);
      fVar31 = (float)*(int *)((long)plVar17 + 0x24) * *(float *)(param_2 + 0x134) +
               *(float *)(param_2 + 0x114);
      fVar35 = (float)(int)plVar17[5] * *(float *)(param_2 + 0x138) + *(float *)(param_2 + 0x118);
      fVar39 = *(float *)(param_2 + 0x13c) * 0.0 + *(float *)(param_2 + 0x11c);
      fVar38 = (float)(int)plVar19[4] * *(float *)(param_2 + 0x130) + *(float *)(param_2 + 0x110);
      fVar28 = (float)*(int *)((long)plVar19 + 0x24) * *(float *)(param_2 + 0x134) +
               *(float *)(param_2 + 0x114);
      fVar33 = (float)(int)plVar19[5] * *(float *)(param_2 + 0x138) + *(float *)(param_2 + 0x118);
      fVar34 = fVar38 - fVar32;
      fVar29 = fVar28 - fVar31;
      fVar36 = fVar33 - fVar35;
      fVar40 = fVar36 * fVar36 + fVar29 * fVar29 + fVar34 * fVar34;
      if (0.0 < fVar40) {
        fVar27 = fVar40 * 0.5;
        fVar40 = (float)(0x5f375a86U - ((int)fVar40 >> 1) & (int)fVar40 + 0x7f800000 >> 0x1f);
        fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
        fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
        fVar27 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
      }
      fVar34 = fVar34 * fVar27;
      fVar29 = fVar29 * fVar27;
      fVar36 = fVar36 * fVar27;
      fVar28 = -(fVar33 * fVar36 + fVar28 * fVar29 + fVar38 * fVar34);
      auVar8._4_8_ = uVar24;
      auVar8._0_4_ = fVar29;
      auVar25._0_8_ = auVar8._0_8_ << 0x20;
      auVar25._8_4_ = fVar36;
      auVar25._12_4_ = (fVar39 - fVar39) * fVar27;
      auVar26._4_12_ = auVar25._4_12_;
      auVar26._0_4_ = fVar28;
      lVar21 = 0;
      if ((*(uint *)(param_2 + 0x74) & 0x3fffffff) == 0) {
        FUN_1007fb310(auVar26._0_8_,&DAT_103b87f60,plVar13,0x10);
        lVar21 = (long)*(int *)(param_2 + 0x70);
      }
      pfVar14 = (float *)(*(long *)(param_2 + 0x68) + lVar21 * 0x10);
      *pfVar14 = fVar34;
      pfVar14[1] = fVar29;
      pfVar14[2] = fVar36;
      pfVar14[3] = fVar28;
      uVar11 = *(int *)(param_2 + 0x70) + 1;
      *(uint *)(param_2 + 0x70) = uVar11;
      if (uVar11 == (*(uint *)(param_2 + 0x74) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar13,0x10);
        uVar11 = *(uint *)(param_2 + 0x70);
      }
      pfVar14 = (float *)(*(long *)(param_2 + 0x68) + (long)(int)uVar11 * 0x10);
      *pfVar14 = -fVar34;
      pfVar14[1] = -fVar29;
      pfVar14[2] = -fVar36;
      pfVar14[3] = -((fVar32 * -fVar34 - fVar31 * fVar29) - fVar35 * fVar36);
      *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    }
    else if (iVar18 == 2) {
      pfVar14 = (float *)FUN_100005200(param_2);
      plVar17 = *(long **)(param_2 + 0x30);
      if (plVar17 != (long *)0x0) {
        fVar28 = *pfVar14;
        fVar33 = pfVar14[1];
        fVar39 = pfVar14[2];
        plVar10 = plVar17;
        do {
          plVar19 = plVar10;
          plVar10 = (long *)*plVar19;
        } while ((long *)*plVar19 != (long *)0x0);
        while (plVar10 = plVar17, plVar10 != (long *)0x0) {
          fVar27 = (float)(int)plVar19[4] * *(float *)(param_2 + 0x130) +
                   *(float *)(param_2 + 0x110);
          fVar34 = (float)*(int *)((long)plVar19 + 0x24) * *(float *)(param_2 + 0x134) +
                   *(float *)(param_2 + 0x114);
          fVar31 = (float)(int)plVar19[5] * *(float *)(param_2 + 0x138) +
                   *(float *)(param_2 + 0x118);
          fVar40 = ((float)(int)plVar10[4] * *(float *)(param_2 + 0x130) +
                   *(float *)(param_2 + 0x110)) - fVar27;
          fVar36 = ((float)*(int *)((long)plVar10 + 0x24) * *(float *)(param_2 + 0x134) +
                   *(float *)(param_2 + 0x114)) - fVar34;
          fVar29 = ((float)(int)plVar10[5] * *(float *)(param_2 + 0x138) +
                   *(float *)(param_2 + 0x118)) - fVar31;
          uVar11 = *(uint *)(param_2 + 0x70);
          if (uVar11 == (*(uint *)(param_2 + 0x74) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar13,0x10);
            uVar11 = *(uint *)(param_2 + 0x70);
          }
          iVar18 = uVar11 + 1;
          *(int *)(param_2 + 0x70) = iVar18;
          lVar21 = *(long *)(param_2 + 0x68);
          lVar22 = (long)(int)uVar11 * 0x10;
          pfVar14 = (float *)(lVar21 + lVar22);
          fVar32 = fVar29 * *(float *)(param_2 + 0x104) - fVar36 * *(float *)(param_2 + 0x108);
          fVar29 = *(float *)(param_2 + 0x108) * fVar40 - fVar29 * *(float *)(param_2 + 0x100);
          fVar36 = fVar36 * *(float *)(param_2 + 0x100) - fVar40 * *(float *)(param_2 + 0x104);
          *(float *)(lVar21 + lVar22) = fVar32;
          pfVar2 = (float *)(lVar21 + 4 + lVar22);
          *(float *)(lVar21 + 4 + lVar22) = fVar29;
          pfVar3 = (float *)(lVar21 + 8 + lVar22);
          *(float *)(lVar21 + 8 + lVar22) = fVar36;
          *(undefined4 *)(lVar21 + 0xc + lVar22) = 0;
          fVar40 = fVar36 * fVar36 + fVar29 * fVar29 + fVar32 * fVar32;
          if (-0.0 < fVar40) {
            fVar29 = 0.0;
            if (0.0 < fVar40) {
              fVar36 = fVar40 * 0.5;
              iVar18 = (int)fVar40 >> 1;
              fVar29 = (float)(0x5f375a86U - iVar18 & (int)fVar40 + 0x7f800000 >> 0x1f);
              fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar36 * fVar29;
              fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar36 * fVar29;
              fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar36 * fVar29;
            }
            fVar32 = fVar29 * *pfVar14;
            *pfVar14 = fVar32;
            pfVar14[1] = fVar29 * pfVar14[1];
            pfVar14[2] = fVar29 * pfVar14[2];
            pfVar14[3] = fVar29 * pfVar14[3];
            fVar29 = *pfVar2;
            fVar36 = *pfVar3;
          }
          pfVar4 = (float *)(lVar21 + 0xc + lVar22);
          fVar34 = fVar31 * fVar36 + fVar34 * fVar29 + fVar27 * fVar32;
          *pfVar4 = -fVar34;
          iVar18 = movmskps(iVar18,ZEXT416((uint)((fVar39 * fVar36 +
                                                  fVar33 * fVar29 + fVar28 * fVar32) - fVar34)));
          uVar11 = (iVar18 << 0x1f) >> 0x1f;
          uVar23 = (uVar11 & 0xfffffff1) + 0xf;
          if ((uVar11 & 1) == 0) {
            fVar32 = -fVar32;
          }
          *pfVar14 = fVar32;
          if ((uVar23 & 2) != 0) {
            fVar29 = -fVar29;
          }
          *pfVar2 = fVar29;
          if ((uVar23 & 4) != 0) {
            fVar36 = -fVar36;
          }
          *pfVar3 = fVar36;
          fVar29 = -fVar34;
          if ((uVar23 & 8) != 0) {
            fVar29 = fVar34;
          }
          *pfVar4 = fVar29;
          plVar19 = plVar10;
          plVar17 = (long *)*plVar10;
        }
      }
    }
    else if (iVar18 == 3) {
      local_70 = 0;
      local_68 = 0;
      uStack_64 = 0x80000000;
      if (local_38 < 1) {
        local_68 = 0;
      }
      else {
        uVar11 = 0x80000000;
        lVar21 = 0;
        iVar18 = local_38;
        do {
          uVar5 = *(ulonglong *)(local_40 + lVar21 * 0x10);
          if (*(int *)(uVar5 + 0x58) == -1) {
            iVar18 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                     ::getWithDefault((ulonglong)&local_50,uVar5);
            lVar22 = local_60;
            lVar15 = (long)iVar18 * 0x10;
            pauVar1 = (undefined1 (*) [16])(local_60 + lVar15);
            *(undefined4 *)(uVar5 + 0x58) = *(undefined4 *)(param_2 + 0x70);
            uVar11 = *(uint *)(param_2 + 0x70);
            if (uVar11 == (*(uint *)(param_2 + 0x74) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,plVar13,0x10);
              uVar11 = *(uint *)(param_2 + 0x70);
            }
            *(undefined1 (*) [16])(*(long *)(param_2 + 0x68) + (long)(int)uVar11 * 0x10) = *pauVar1;
            *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
            local_68 = 0;
            uVar6 = *(ulong *)(uVar5 + 0x28);
            lVar16 = 0;
            if ((uStack_64 & 0x3fffffff) == 0) {
              FUN_1007fb310(&DAT_103b87f60,&local_70,0x10);
              lVar16 = (long)(int)local_68;
            }
            *(ulong *)(local_70 + lVar16 * 0x10) = uVar6 & 0xfffffffffffffffc;
            *(uint *)(local_70 + 8 + lVar16 * 0x10) = (uint)uVar6 & 3;
            local_68 = local_68 + 1;
            uVar6 = *(ulong *)(uVar5 + 0x30);
            if (local_68 == (uStack_64 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_70,0x10);
            }
            *(ulong *)(local_70 + (long)(int)local_68 * 0x10) = uVar6 & 0xfffffffffffffffc;
            *(uint *)(local_70 + 8 + (long)(int)local_68 * 0x10) = (uint)uVar6 & 3;
            local_68 = local_68 + 1;
            uVar6 = *(ulong *)(uVar5 + 0x38);
            if (local_68 == (uStack_64 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_70,0x10);
            }
            *(ulong *)(local_70 + (long)(int)local_68 * 0x10) = uVar6 & 0xfffffffffffffffc;
            *(uint *)(local_70 + 8 + (long)(int)local_68 * 0x10) = (uint)uVar6 & 3;
            local_68 = local_68 + 1;
            do {
              iVar18 = -local_68;
              lVar16 = (long)(int)local_68 * 0x10 + -8;
              do {
                uVar11 = local_68 - 1;
                if (iVar18 == 0) {
                  iVar18 = local_38;
                  uVar11 = uStack_64;
                  goto LAB_10000679c;
                }
                uVar7 = *(ulonglong *)(local_70 + -8 + lVar16);
                uVar30 = *(undefined4 *)(local_70 + lVar16);
                iVar18 = iVar18 + 1;
                lVar16 = lVar16 + -0x10;
                local_68 = uVar11;
              } while (*(int *)(uVar7 + 0x58) != -1);
              iVar18 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                       ::getWithDefault((ulonglong)&local_50,uVar7);
              lVar16 = (long)iVar18 * 0x10;
              fVar28 = *(float *)(local_60 + lVar16);
              if ((((((uint)fVar28 & 0x7f800000) == 0x7f800000) ||
                   (fVar33 = *(float *)(local_60 + 4 + lVar16),
                   ((uint)fVar33 & 0x7f800000) == 0x7f800000)) ||
                  (fVar39 = *(float *)(local_60 + 8 + lVar16),
                  ((uint)fVar39 & 0x7f800000) == 0x7f800000)) ||
                 ((0.0001 <= ABS((fVar39 * fVar39 + fVar33 * fVar33 + fVar28 * fVar28) - 1.0) ||
                  (*(float *)(param_2 + 4) <=
                   fVar39 * *(float *)(lVar22 + 8 + lVar15) +
                   fVar33 * *(float *)(lVar22 + 4 + lVar15) + fVar28 * *(float *)*pauVar1)))) {
                *(undefined4 *)(uVar7 + 0x58) = *(undefined4 *)(uVar5 + 0x58);
                bVar9 = (char)uVar30 * '\x02';
                uVar6 = *(ulong *)(uVar7 + 0x28 + (ulong)(9U >> (bVar9 & 0x1f) & 3) * 8);
                if (local_68 == (uStack_64 & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,&local_70,0x10);
                }
                *(ulong *)(local_70 + (long)(int)local_68 * 0x10) = uVar6 & 0xfffffffffffffffc;
                *(uint *)(local_70 + 8 + (long)(int)local_68 * 0x10) = (uint)uVar6 & 3;
                local_68 = local_68 + 1;
                uVar6 = *(ulong *)(uVar7 + 0x28 + (ulong)(0x12U >> (bVar9 & 0x1f) & 3) * 8);
                if (local_68 == (uStack_64 & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,&local_70,0x10);
                }
                *(ulong *)(local_70 + (long)(int)local_68 * 0x10) = uVar6 & 0xfffffffffffffffc;
                *(uint *)(local_70 + 8 + (long)(int)local_68 * 0x10) = (uint)uVar6 & 3;
                local_68 = local_68 + 1;
              }
            } while( true );
          }
LAB_10000679c:
          lVar21 = lVar21 + 1;
        } while ((int)lVar21 < iVar18);
        local_68 = 0;
        if (-1 < (int)uVar11) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,uVar11 << 4);
        }
      }
      local_70 = 0;
      uStack_64 = 0x80000000;
    }
    if ((*(char *)(param_2 + 0xe) != '\0') &&
       (plVar17 = *(long **)(param_2 + 0x30), plVar17 != (long *)0x0)) {
      iVar18 = *(int *)(param_2 + 0x70);
      do {
        if (0 < iVar18) {
          iVar20 = 0;
          lVar21 = 0xc;
          do {
            lVar22 = *plVar13;
            fVar28 = *(float *)(lVar22 + -4 + lVar21) * *(float *)(plVar17 + 3) +
                     *(float *)(lVar22 + -8 + lVar21) * *(float *)((long)plVar17 + 0x14) +
                     *(float *)(lVar22 + -0xc + lVar21) * *(float *)(plVar17 + 2) +
                     *(float *)(lVar22 + lVar21);
            if (0.0 < fVar28) {
              *(float *)(lVar22 + lVar21) = *(float *)(lVar22 + lVar21) - fVar28;
              iVar18 = *(int *)(param_2 + 0x70);
            }
            lVar21 = lVar21 + 0x10;
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar18);
        }
        plVar17 = (long *)*plVar17;
      } while (plVar17 != (long *)0x0);
    }
    if ((*(int *)(param_2 + 0x70) != 0) &&
       (*(int *)(param_2 + 0x70) < (int)(*(uint *)(param_2 + 0x74) & 0x3fffffff))) {
      FUN_1007fb390(&DAT_103b87f60,plVar13,0x10,0);
    }
    *(undefined1 *)(param_2 + 0x1d6) = 1;
    local_58 = 0;
    if (-1 < (int)local_54) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,local_54 << 4);
    }
    local_60 = 0;
    local_54 = 0x80000000;
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_50);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_50);
    local_38 = 0;
    if (-1 < local_34) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 4);
    }
  }
  return;
}

