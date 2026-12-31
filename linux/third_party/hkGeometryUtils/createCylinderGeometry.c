// hkGeometryUtils::createCylinderGeometry(hkVector4f const&, hkVector4f const&, float, int, int, hkGeometry&)  Linux 0x13a79c0

/* hkGeometryUtils::createCylinderGeometry(hkVector4f const&, hkVector4f const&, float, int, int,
   hkGeometry&) */

void hkGeometryUtils::createCylinderGeometry
               (hkVector4f *param_1,hkVector4f *param_2,float param_3,int param_4,int param_5,
               hkGeometry *param_6)

{
  hkGeometry *phVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar34;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar35;
  int local_d8;
  int local_c4;
  int local_c0;
  int local_9c;
  int local_98;
  int local_94;
  int local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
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
  
  fVar26 = (float)param_5;
  fVar27 = 1.0 / fVar26;
  fVar17 = (*(float *)param_1 - *(float *)param_2) * fVar27;
  fVar20 = (*(float *)(param_1 + 4) - *(float *)(param_2 + 4)) * fVar27;
  fVar23 = (*(float *)(param_1 + 8) - *(float *)(param_2 + 8)) * fVar27;
  fVar27 = (*(float *)(param_1 + 0xc) - *(float *)(param_2 + 0xc)) * fVar27;
  fVar18 = fVar17 * fVar17;
  fVar21 = fVar20 * fVar20;
  fVar24 = fVar23 * fVar23;
  fVar19 = fVar24 + fVar21 + fVar18;
  fVar22 = fVar24 + fVar21 + fVar18;
  fVar25 = fVar24 + fVar21 + fVar18;
  fVar24 = fVar24 + fVar21 + fVar18;
  auVar31._4_4_ = -(uint)(fVar22 <= 0.0);
  auVar31._0_4_ = -(uint)(fVar19 <= 0.0);
  auVar31._8_4_ = -(uint)(fVar25 <= 0.0);
  auVar31._12_4_ = -(uint)(fVar24 <= 0.0);
  auVar32._4_4_ = fVar22;
  auVar32._0_4_ = fVar19;
  auVar32._8_4_ = fVar25;
  auVar32._12_4_ = fVar24;
  auVar32 = rsqrtps(auVar31,auVar32);
  fVar18 = auVar32._0_4_;
  fVar21 = auVar32._4_4_;
  fVar28 = auVar32._8_4_;
  fVar29 = auVar32._12_4_;
  local_88 = (float)(~-(uint)(fVar19 <= 0.0) &
                    (uint)(fVar18 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar19 * fVar18 * fVar18))) * fVar17;
  fStack_84 = (float)(~-(uint)(fVar22 <= 0.0) &
                     (uint)(fVar21 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar22 * fVar21 * fVar21))) * fVar20;
  fStack_80 = (float)(~-(uint)(fVar25 <= 0.0) &
                     (uint)(fVar28 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar25 * fVar28 * fVar28))) * fVar23;
  fStack_7c = (float)(~-(uint)(fVar24 <= 0.0) &
                     (uint)(fVar29 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar24 * fVar29 * fVar29))) * fVar27;
  if (ABS(local_88) <= 0.5) {
    if (ABS(fStack_84) <= 0.5) {
      fVar18 = (float)0x3f800000;
      fVar19 = (float)0;
      fVar21 = (float)0;
    }
    else {
      fVar18 = (float)0;
      fVar19 = (float)0;
      fVar21 = (float)0x3f800000;
    }
  }
  else {
    fVar18 = (float)0;
    fVar19 = (float)0x3f800000;
    fVar21 = (float)0;
  }
  phVar1 = param_6 + 0x10;
  fVar22 = fVar19 * local_88 - fStack_84 * fVar18;
  fVar19 = fVar21 * fStack_84 - fStack_80 * fVar19;
  fVar18 = fVar18 * fStack_80 - local_88 * fVar21;
  fVar21 = fVar19 * fVar19;
  fVar25 = fVar18 * fVar18;
  fVar29 = fVar22 * fVar22;
  fVar24 = fVar29 + fVar25 + fVar21;
  fVar28 = fVar29 + fVar25 + fVar21;
  fVar30 = fVar29 + fVar25 + fVar21;
  fVar29 = fVar29 + fVar25 + fVar21;
  auVar33._4_4_ = -(uint)(fVar28 <= 0.0);
  auVar33._0_4_ = -(uint)(fVar24 <= 0.0);
  auVar33._8_4_ = -(uint)(fVar30 <= 0.0);
  auVar33._12_4_ = -(uint)(fVar29 <= 0.0);
  auVar2._4_4_ = fVar28;
  auVar2._0_4_ = fVar24;
  auVar2._8_4_ = fVar30;
  auVar2._12_4_ = fVar29;
  auVar32 = rsqrtps(auVar33,auVar2);
  fVar21 = auVar32._0_4_;
  fVar25 = auVar32._4_4_;
  fVar34 = auVar32._8_4_;
  fVar35 = auVar32._12_4_;
  local_78 = param_3 * (float)(~-(uint)(fVar24 <= 0.0) &
                              (uint)(fVar21 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar24 * fVar21 * fVar21))) * fVar19;
  fStack_74 = param_3 * (float)(~-(uint)(fVar28 <= 0.0) &
                               (uint)(fVar25 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar28 * fVar25 * fVar25))) * fVar18;
  fStack_70 = param_3 * (float)(~-(uint)(fVar30 <= 0.0) &
                               (uint)(fVar34 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar30 * fVar34 * fVar34))) * fVar22;
  fStack_6c = param_3 * (float)(~-(uint)(fVar29 <= 0.0) &
                               (uint)(fVar35 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar29 * fVar35 * fVar35))) *
                        (fStack_7c * (float)0 - fStack_7c * (float)0);
  hkQuaternionf::setAxisAngle
            ((hkQuaternionf *)&local_68,(hkVector4f *)&local_88,6.2831855 / (float)param_4);
  hkQuaternionf::setAxisAngle((hkQuaternionf *)&local_58,(hkVector4f *)&local_88,0.0);
  iVar16 = *(int *)(param_6 + 0x18);
  iVar9 = iVar16 + 1;
  if ((int)(*(uint *)(param_6 + 0x1c) & 0x3fffffff) < iVar9) {
    iVar11 = (*(uint *)(param_6 + 0x1c) & 0x3fffffff) * 2;
    if (iVar9 <= iVar11) {
      iVar9 = iVar11;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar9,0x10)
    ;
    iVar9 = *(int *)(param_6 + 0x18) + 1;
  }
  *(int *)(param_6 + 0x18) = iVar9;
  uVar3 = *(undefined8 *)(param_2 + 8);
  puVar7 = (undefined8 *)((long)iVar16 * 0x10 + *(long *)(param_6 + 0x10));
  *puVar7 = *(undefined8 *)param_2;
  puVar7[1] = uVar3;
  iVar16 = *(int *)(param_6 + 0x18);
  iVar9 = iVar16 + 1;
  fVar18 = *(float *)param_2;
  fVar19 = *(float *)(param_2 + 4);
  fVar21 = *(float *)(param_2 + 8);
  fVar22 = *(float *)(param_2 + 0xc);
  if ((int)(*(uint *)(param_6 + 0x1c) & 0x3fffffff) < iVar9) {
    iVar11 = (*(uint *)(param_6 + 0x1c) & 0x3fffffff) * 2;
    if (iVar9 <= iVar11) {
      iVar9 = iVar11;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar9,0x10)
    ;
    iVar9 = *(int *)(param_6 + 0x18) + 1;
  }
  *(int *)(param_6 + 0x18) = iVar9;
  pfVar8 = (float *)((long)iVar16 * 0x10 + *(long *)(param_6 + 0x10));
  *pfVar8 = fVar26 * fVar17 + fVar18;
  pfVar8[1] = fVar26 * fVar20 + fVar19;
  pfVar8[2] = fVar26 * fVar23 + fVar21;
  pfVar8[3] = fVar26 * fVar27 + fVar22;
  if (param_4 < 1) {
    local_9c = param_4 * (param_5 + 1);
    local_98 = local_9c + 2;
  }
  else {
    iVar9 = 0;
    do {
      hkVector4f::setRotatedDir
                ((hkVector4f *)&local_48,(hkQuaternionf *)&local_58,(hkVector4f *)&local_78);
      fVar18 = *(float *)param_2 + local_48;
      fVar19 = *(float *)(param_2 + 4) + fStack_44;
      fVar21 = *(float *)(param_2 + 8) + fStack_40;
      fVar22 = *(float *)(param_2 + 0xc) + fStack_3c;
      if (0 < param_5) {
        iVar16 = 0;
        do {
          iVar11 = *(int *)(param_6 + 0x18);
          iVar10 = iVar11 + 1;
          if ((int)(*(uint *)(param_6 + 0x1c) & 0x3fffffff) < iVar10) {
            iVar6 = (*(uint *)(param_6 + 0x1c) & 0x3fffffff) * 2;
            if (iVar10 <= iVar6) {
              iVar10 = iVar6;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar10,0x10);
            iVar10 = *(int *)(param_6 + 0x18) + 1;
          }
          iVar16 = iVar16 + 1;
          *(int *)(param_6 + 0x18) = iVar10;
          pfVar8 = (float *)((long)iVar11 * 0x10 + *(long *)phVar1);
          *pfVar8 = fVar18;
          pfVar8[1] = fVar19;
          pfVar8[2] = fVar21;
          pfVar8[3] = fVar22;
          fVar18 = fVar18 + fVar17;
          fVar19 = fVar19 + fVar20;
          fVar21 = fVar21 + fVar23;
          fVar22 = fVar22 + fVar27;
        } while (iVar16 != param_5);
      }
      iVar16 = *(int *)(param_6 + 0x18);
      iVar11 = iVar16 + 1;
      if ((int)(*(uint *)(param_6 + 0x1c) & 0x3fffffff) < iVar11) {
        iVar10 = (*(uint *)(param_6 + 0x1c) & 0x3fffffff) * 2;
        if (iVar11 <= iVar10) {
          iVar11 = iVar10;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar11,0x10);
        iVar11 = *(int *)(param_6 + 0x18) + 1;
      }
      *(int *)(param_6 + 0x18) = iVar11;
      iVar9 = iVar9 + 1;
      pfVar8 = (float *)((long)iVar16 * 0x10 + *(long *)phVar1);
      *pfVar8 = fVar18;
      pfVar8[1] = fVar19;
      pfVar8[2] = fVar21;
      pfVar8[3] = fVar22;
      fVar24 = fStack_54 * local_68;
      fVar25 = local_58 * fStack_60;
      fVar18 = fStack_64 * local_58;
      fVar19 = local_68 * local_58;
      fVar21 = fStack_64 * fStack_54;
      fVar22 = fStack_60 * fStack_50;
      local_58 = (fStack_60 * fStack_54 - fStack_50 * fStack_64) + fStack_4c * local_68 +
                 fStack_5c * local_58;
      fStack_54 = (local_68 * fStack_50 - fVar25) + fStack_4c * fStack_64 + fStack_5c * fStack_54;
      fStack_50 = (fVar18 - fVar24) + fStack_4c * fStack_60 + fStack_5c * fStack_50;
      fStack_4c = fStack_5c * fStack_4c - (fVar22 + fVar21 + fVar19);
    } while (iVar9 != param_4);
    local_94 = 0;
    local_c4 = 3;
    local_c0 = 2;
    local_9c = param_4 * (param_5 + 1);
    iVar9 = param_5 + 4;
    local_98 = local_9c + 2;
    local_d8 = param_5 + 3;
    uVar5 = param_5 - 1;
    do {
      if (0 < param_5) {
        lVar13 = 0;
        do {
          iVar16 = *(int *)(param_6 + 0x28);
          iVar11 = (int)lVar13;
          iVar10 = iVar16 + 1;
          if ((int)(*(uint *)(param_6 + 0x2c) & 0x3fffffff) < iVar10) {
            iVar6 = (*(uint *)(param_6 + 0x2c) & 0x3fffffff) * 2;
            if (iVar6 < iVar10) {
              iVar6 = iVar10;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6 + 0x20,iVar6,
                       0x10);
            iVar10 = *(int *)(param_6 + 0x28) + 1;
          }
          *(int *)(param_6 + 0x28) = iVar10;
          piVar14 = (int *)((long)iVar16 * 0x10 + *(long *)(param_6 + 0x20));
          *piVar14 = local_c0 + iVar11;
          piVar14[1] = local_d8 + iVar11;
          piVar14[2] = local_c4 + iVar11;
          piVar14[3] = -1;
          iVar16 = *(int *)(param_6 + 0x28);
          iVar10 = iVar16 + 1;
          if ((int)(*(uint *)(param_6 + 0x2c) & 0x3fffffff) < iVar10) {
            iVar6 = (*(uint *)(param_6 + 0x2c) & 0x3fffffff) * 2;
            if (iVar6 < iVar10) {
              iVar6 = iVar10;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6 + 0x20,iVar6,
                       0x10);
            iVar10 = *(int *)(param_6 + 0x28) + 1;
          }
          lVar13 = lVar13 + 1;
          *(int *)(param_6 + 0x28) = iVar10;
          piVar14 = (int *)((long)iVar16 * 0x10 + *(long *)(param_6 + 0x20));
          *piVar14 = local_c4 + iVar11;
          piVar14[1] = local_d8 + iVar11;
          piVar14[2] = iVar9 + iVar11;
          piVar14[3] = -1;
        } while (lVar13 != (ulong)uVar5 + 1);
        iVar9 = iVar9 + 1 + uVar5;
        local_c0 = local_c0 + 1 + uVar5;
        local_d8 = local_d8 + 1 + uVar5;
        local_c4 = local_c4 + 1 + uVar5;
      }
      local_c0 = local_c0 + 1;
      iVar9 = iVar9 + 1;
      local_d8 = local_d8 + 1;
      local_c4 = local_c4 + 1;
      if (local_98 <= iVar9) {
        local_d8 = local_d8 - local_9c;
        iVar9 = iVar9 - local_9c;
      }
      local_94 = local_94 + 1;
    } while (local_94 != param_4);
  }
  local_8c = param_5 + 1;
  bVar4 = false;
  iVar9 = 2;
  while( true ) {
    iVar16 = 0;
    if (0 < param_4) {
      while( true ) {
        iVar11 = iVar9 + local_8c;
        iVar10 = *(int *)(param_6 + 0x28);
        if (local_98 <= iVar11) {
          iVar11 = iVar11 - local_9c;
        }
        uVar5 = *(uint *)(param_6 + 0x2c) & 0x3fffffff;
        iVar6 = iVar10 + 1;
        if (bVar4) {
          if ((int)uVar5 < iVar6) {
            iVar12 = uVar5 * 2;
            if ((int)(uVar5 * 2) < iVar6) {
              iVar12 = iVar6;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6 + 0x20,iVar12
                       ,0x10);
            iVar6 = *(int *)(param_6 + 0x28) + 1;
          }
          *(int *)(param_6 + 0x28) = iVar6;
          puVar15 = (undefined4 *)((long)iVar10 * 0x10 + *(long *)(param_6 + 0x20));
          puVar15[3] = 0xffffffff;
          *puVar15 = 1;
          puVar15[1] = iVar9;
          puVar15[2] = iVar11;
        }
        else {
          if ((int)uVar5 < iVar6) {
            iVar12 = uVar5 * 2;
            if ((int)(uVar5 * 2) < iVar6) {
              iVar12 = iVar6;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6 + 0x20,iVar12
                       ,0x10);
            iVar6 = *(int *)(param_6 + 0x28) + 1;
          }
          *(int *)(param_6 + 0x28) = iVar6;
          puVar15 = (undefined4 *)((long)iVar10 * 0x10 + *(long *)(param_6 + 0x20));
          puVar15[3] = 0xffffffff;
          *puVar15 = 0;
          puVar15[1] = iVar11;
          puVar15[2] = iVar9;
        }
        if (iVar16 + 1 == param_4) break;
        iVar16 = iVar16 + 1;
        iVar9 = iVar11;
      }
    }
    if (bVar4) break;
    bVar4 = true;
    iVar9 = param_5 + 2;
  }
  return;
}

