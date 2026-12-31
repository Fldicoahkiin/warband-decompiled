// hkpMeshWeldingUtility::computeTriangleWeldingInfo(hkVector4f const*, hkVector4f const*, int, hkBool, float)  Linux 0x1402e70

/* hkpMeshWeldingUtility::computeTriangleWeldingInfo(hkVector4f const*, hkVector4f const*, int,
   hkBool, float) */

undefined4
hkpMeshWeldingUtility::computeTriangleWeldingInfo
          (float param_1_00,hkVector4f *param_1,hkVector4f *param_2,int param_3,char param_5)

{
  hkVector4f *phVar1;
  hkVector4f *phVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  hkVector4f *phVar18;
  long lVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  undefined1 in_XMM4 [16];
  undefined1 auVar30 [16];
  float fVar32;
  int local_110;
  float local_108 [4];
  float local_f8 [4];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined8 local_c8;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined4 local_88;
  int local_84;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined4 local_68;
  int local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  
  if (param_3 != 0) {
    local_58 = (undefined4 *)
               CONCAT44(hkDefaultTriangleDegeneracyTolerance,hkDefaultTriangleDegeneracyTolerance);
    uStack_50 = (undefined4 *)
                CONCAT44(hkDefaultTriangleDegeneracyTolerance,hkDefaultTriangleDegeneracyTolerance);
    iVar7 = hkcdTriangleUtil::isDegenerate
                      (param_1,param_1 + 0x10,param_1 + 0x20,(hkSimdFloat32 *)&local_58);
    if (iVar7 == 0) {
      calcAntiClockwiseTriangleNormal(param_1,param_1 + 0x10,param_1 + 0x20,(hkVector4f *)&local_e8)
      ;
      local_b8[0] = 0x40490fdb;
      local_b0 = 0;
      local_a8 = 0;
      local_a4 = -0x80000000;
      if (param_5 != '\0') {
        local_b8[0] = 0;
      }
      local_58 = local_b8;
      uStack_50 = local_98;
      local_90 = 0;
      local_88 = 0;
      local_84 = -0x80000000;
      local_70 = 0;
      local_68 = 0;
      local_64 = -0x80000000;
      local_48 = local_78;
      local_98[0] = local_b8[0];
      local_78[0] = local_b8[0];
      if (0 < param_3) {
        phVar1 = param_2 + (ulong)(param_3 - 1) * 0x30 + 0x30;
        do {
          local_c8 = (float *)CONCAT44(hkDefaultTriangleDegeneracyTolerance,
                                       hkDefaultTriangleDegeneracyTolerance);
          fStack_c0 = hkDefaultTriangleDegeneracyTolerance;
          fStack_bc = hkDefaultTriangleDegeneracyTolerance;
          iVar7 = hkcdTriangleUtil::isDegenerate
                            (param_2,param_2 + 0x10,param_2 + 0x20,(hkSimdFloat32 *)&local_c8);
          if (iVar7 == 0) {
            lVar13 = 0;
            calcAntiClockwiseTriangleNormal
                      (param_2,param_2 + 0x10,param_2 + 0x20,(hkVector4f *)&local_d8);
            phVar18 = param_1;
            do {
              phVar2 = param_1 + (long)(((int)lVar13 + 1) % 3) * 0x10;
              fVar27 = *(float *)phVar2 - *(float *)phVar18;
              fVar28 = *(float *)(phVar2 + 4) - *(float *)(phVar18 + 4);
              fVar29 = *(float *)(phVar2 + 8) - *(float *)(phVar18 + 8);
              fVar21 = fVar27 * fVar27;
              fVar23 = fVar28 * fVar28;
              fVar25 = fVar29 * fVar29;
              fVar22 = fVar25 + fVar23 + fVar21;
              fVar24 = fVar25 + fVar23 + fVar21;
              fVar26 = fVar25 + fVar23 + fVar21;
              fVar25 = fVar25 + fVar23 + fVar21;
              auVar30._4_4_ = fVar24;
              auVar30._0_4_ = fVar22;
              auVar30._8_4_ = fVar26;
              auVar30._12_4_ = fVar25;
              auVar30 = rsqrtps(in_XMM4,auVar30);
              fVar21 = auVar30._0_4_;
              fVar23 = auVar30._4_4_;
              fVar31 = auVar30._8_4_;
              fVar32 = auVar30._12_4_;
              in_XMM4._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
              in_XMM4._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
              in_XMM4._8_4_ = (float)0x40400000 - fVar26 * fVar31 * fVar31;
              in_XMM4._12_4_ = (float)0x40400000 - fVar25 * fVar32 * fVar32;
              fVar27 = (float)(~-(uint)(fVar22 <= 0.0) &
                              (uint)(fVar21 * (float)0x3f000000 * in_XMM4._0_4_)) * fVar27;
              fVar28 = (float)(~-(uint)(fVar24 <= 0.0) &
                              (uint)(fVar23 * (float)0x3f000000 * in_XMM4._4_4_)) * fVar28;
              fVar29 = (float)(~-(uint)(fVar26 <= 0.0) &
                              (uint)(fVar31 * (float)0x3f000000 * in_XMM4._8_4_)) * fVar29;
              fVar21 = (float)(~-(uint)(fVar25 <= 0.0) &
                              (uint)(fVar32 * (float)0x3f000000 * in_XMM4._12_4_)) *
                       (*(float *)(phVar2 + 0xc) - *(float *)(phVar18 + 0xc));
              if (ABS(fStack_d0 * fVar29 + fStack_d4 * fVar28 + local_d8 * fVar27) < param_1_00) {
                local_108[0] = 0.0;
                local_f8[0] = 1.0;
                cVar5 = clipLineAgainstTriangle
                                  (phVar18,phVar2,param_2,(hkVector4f *)&local_d8,param_1_00,
                                   local_108,local_f8);
                if (cVar5 != '\0') {
                  fStack_c0 = fStack_e4 * fVar27 - fVar28 * local_e8;
                  fVar22 = fStack_e0 * fVar28 - fVar29 * fStack_e4;
                  fVar23 = local_e8 * fVar29 - fVar27 * fStack_e0;
                  fVar24 = fVar22 * fVar22;
                  fVar26 = fVar23 * fVar23;
                  fVar28 = fStack_c0 * fStack_c0;
                  fVar25 = fVar28 + fVar26 + fVar24;
                  fVar27 = fVar28 + fVar26 + fVar24;
                  fVar29 = fVar28 + fVar26 + fVar24;
                  fVar28 = fVar28 + fVar26 + fVar24;
                  auVar3._4_4_ = fVar27;
                  auVar3._0_4_ = fVar25;
                  auVar3._8_4_ = fVar29;
                  auVar3._12_4_ = fVar28;
                  auVar30 = rsqrtps(in_XMM4,auVar3);
                  fVar24 = auVar30._0_4_;
                  fVar26 = auVar30._4_4_;
                  fVar31 = auVar30._8_4_;
                  fVar32 = auVar30._12_4_;
                  in_XMM4._0_4_ = (float)0x40400000 - fVar25 * fVar24 * fVar24;
                  in_XMM4._4_4_ = (float)0x40400000 - fVar27 * fVar26 * fVar26;
                  in_XMM4._8_4_ = (float)0x40400000 - fVar29 * fVar31 * fVar31;
                  in_XMM4._12_4_ = (float)0x40400000 - fVar28 * fVar32 * fVar32;
                  fStack_c0 = (float)(~-(uint)(fVar29 <= 0.0) &
                                     (uint)(fVar31 * (float)0x3f000000 * in_XMM4._8_4_)) * fStack_c0
                  ;
                  fStack_bc = (float)(~-(uint)(fVar28 <= 0.0) &
                                     (uint)(fVar32 * (float)0x3f000000 * in_XMM4._12_4_)) *
                              (fStack_dc * fVar21 - fVar21 * fStack_dc);
                  local_c8 = (float *)CONCAT44((float)(~-(uint)(fVar27 <= 0.0) &
                                                      (uint)(fVar26 * (float)0x3f000000 *
                                                            in_XMM4._4_4_)) * fVar23,
                                               (float)(~-(uint)(fVar25 <= 0.0) &
                                                      (uint)(fVar24 * (float)0x3f000000 *
                                                            in_XMM4._0_4_)) * fVar22);
                  fVar23 = (float)calcAngleForEdge((hkVector4f *)&local_e8,(hkVector4f *)&local_c8,
                                                   (hkVector4f *)&local_d8);
                  fVar22 = local_f8[0];
                  fVar21 = local_108[0];
                  lVar19 = (&local_58)[lVar13];
                  local_110 = *(int *)(lVar19 + 0x10);
                  lVar16 = (long)local_110;
                  if (local_110 < 1) {
                    local_110 = local_110 + 1;
                    if ((int)(*(uint *)(lVar19 + 0x14) & 0x3fffffff) < local_110) {
                      iVar7 = 0;
                      local_110 = 1;
                      lVar14 = (lVar16 * 3 + 3) * 4;
                      lVar17 = lVar16 * 0xc;
                      uVar8 = 0;
                      goto LAB_0140372c;
                    }
                    pfVar15 = *(float **)(lVar19 + 8);
                    iVar7 = 0;
                    lVar17 = lVar16 * 0xc;
                    lVar14 = (lVar16 * 3 + 3) * 4;
                  }
                  else {
                    pfVar15 = *(float **)(lVar19 + 8);
                    pfVar12 = pfVar15;
                    iVar7 = 0;
                    if (local_108[0] < *pfVar15 || local_108[0] == *pfVar15) {
                      do {
                        iVar9 = iVar7;
                        iVar7 = iVar9 + 1;
                        if (iVar7 == local_110) {
                          iVar7 = 0;
                          lVar17 = (long)local_110 * 0xc;
                          lVar14 = ((long)local_110 * 3 + 3) * 4;
                          goto LAB_014032bf;
                        }
                        pfVar12 = pfVar12 + 3;
                      } while (local_108[0] < *pfVar12 || local_108[0] == *pfVar12);
                      iVar9 = iVar9 + 2;
                      lVar17 = (long)iVar9 * 0xc;
                      lVar14 = ((long)iVar9 * 3 + 3) * 4;
                    }
                    else {
                      lVar14 = 0x18;
                      lVar17 = 0xc;
                      iVar9 = 1;
                    }
                    iVar7 = (local_110 - iVar9) * 0xc;
LAB_014032bf:
                    local_110 = local_110 + 1;
                    uVar8 = *(uint *)(lVar19 + 0x14) & 0x3fffffff;
                    if ((int)uVar8 < local_110) {
LAB_0140372c:
                      iVar9 = local_110;
                      if (local_110 <= (int)(uVar8 * 2)) {
                        iVar9 = uVar8 * 2;
                      }
                      hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 (void *)(lVar19 + 8),iVar9,0xc);
                      pfVar15 = *(float **)(lVar19 + 8);
                    }
                  }
                  hkMemUtil::memMove((void *)((long)pfVar15 + lVar14),
                                     (void *)((long)pfVar15 + lVar17),iVar7);
                  pfVar15 = (float *)(lVar17 + *(long *)(lVar19 + 8));
                  *pfVar15 = fVar21;
                  pfVar15[1] = fVar22;
                  pfVar15[2] = fVar23;
                  *(int *)(lVar19 + 0x10) = local_110;
                }
              }
              lVar13 = lVar13 + 1;
              phVar18 = phVar18 + 0x10;
            } while (lVar13 != 3);
          }
          param_2 = param_2 + 0x30;
        } while (param_2 != phVar1);
      }
      lVar13 = 0;
      uVar6 = 0;
      do {
        pfVar15 = (float *)(&local_58)[lVar13];
        iVar7 = (int)lVar13;
        fVar21 = pfVar15[4];
        if (fVar21 == 0.0) {
          fVar21 = *pfVar15;
        }
        else {
          if (1 < (int)fVar21) {
            hkAlgorithm::quickSortRecursive<hkEntry,hkAlgorithm::less<hkEntry>>
                      (*(undefined8 *)(pfVar15 + 2),0,(int)fVar21 + -1);
            fVar21 = pfVar15[4];
          }
          local_c8 = (float *)0x0;
          fStack_c0 = 0.0;
          fStack_bc = -0.0;
          if ((int)fVar21 < 1) {
LAB_014036f4:
            fVar21 = 0.0;
          }
          else {
            lVar19 = 0xc;
            iVar9 = 0;
            iVar20 = 1;
            do {
              if (iVar20 < (int)fVar21) {
                lVar16 = (long)iVar9 * 0xc;
                cVar5 = operator!=((hkEntry *)(*(long *)(pfVar15 + 2) + lVar16),
                                   (hkEntry *)(*(long *)(pfVar15 + 2) + lVar19));
                if (cVar5 != '\0') goto LAB_014034f4;
              }
              else {
                lVar16 = (long)iVar9 * 0xc;
LAB_014034f4:
                lVar14 = *(long *)(pfVar15 + 2);
                fVar21 = 0.0;
                if (0 < iVar20 - iVar9) {
                  fVar21 = 0.0;
                  pfVar12 = (float *)(lVar14 + 4 + (long)iVar9 * 0xc);
                  do {
                    fVar22 = *pfVar12;
                    pfVar11 = pfVar12 + -1;
                    pfVar12 = pfVar12 + 3;
                    fVar21 = fVar21 + (fVar22 - *pfVar11);
                  } while (pfVar12 !=
                           (float *)(lVar14 + 0x10 +
                                    ((long)iVar9 + (ulong)((iVar20 - iVar9) - 1)) * 0xc));
                }
                fVar22 = *(float *)(lVar14 + 8 + lVar16);
                if (fVar21 <= 0.0) {
                  fVar21 = 0.0;
                }
                if (1.0 <= fVar21) {
                  fVar21 = 1.0;
                }
                if (fStack_c0 == (float)((uint)fStack_bc & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,0xc);
                }
                pfVar12 = local_c8 + (long)(int)fStack_c0 * 3;
                *pfVar12 = 0.0;
                pfVar12[1] = fVar21;
                pfVar12[2] = fVar22;
                fStack_c0 = (float)((int)fStack_c0 + 1);
                iVar9 = iVar20;
              }
              fVar21 = pfVar15[4];
              iVar20 = iVar20 + 1;
              lVar19 = lVar19 + 0xc;
            } while (iVar20 <= (int)fVar21);
            if ((int)fStack_c0 < 1) goto LAB_014036f4;
            bVar4 = false;
            fVar21 = 3.1415927;
            pfVar15 = local_c8 + 3;
            pfVar12 = local_c8;
            while( true ) {
              pfVar11 = pfVar15;
              if (0.6 <= pfVar12[1] - *pfVar12) {
                bVar4 = true;
                if (pfVar12[2] <= fVar21) {
                  fVar21 = pfVar12[2];
                }
              }
              if (pfVar11 == local_c8 + 3 + (ulong)((int)fStack_c0 - 1) * 3) break;
              pfVar15 = pfVar11 + 3;
              pfVar12 = pfVar11;
            }
            if (!bVar4) goto LAB_014036f4;
          }
          fStack_c0 = 0.0;
          if (-1 < (int)fStack_bc) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,(int)fStack_bc * 0xc);
          }
        }
        iVar9 = hkpWeldingUtility::calcEdgeAngleBitcode(fVar21);
        lVar13 = lVar13 + 1;
        uVar10 = modifyCombinedEdgesBitcode(uVar6,iVar7,iVar9);
        uVar6 = (ushort)uVar10;
        if (lVar13 == 3) {
          local_68 = 0;
          if (-1 < local_64) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_70,local_64 * 0xc);
          }
          local_70 = 0;
          local_64 = 0x80000000;
          local_88 = 0;
          if (-1 < local_84) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_90,local_84 * 0xc);
          }
          local_90 = 0;
          local_84 = 0x80000000;
          local_a8 = 0;
          if (local_a4 < 0) {
            return uVar10;
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_b0,local_a4 * 0xc);
          return uVar10;
        }
      } while( true );
    }
  }
  return 0;
}

