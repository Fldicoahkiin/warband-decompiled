// hkGeometryProcessing::generateClusters(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkArray<hkSimdFloat32, hkContainerHeapAllocator> const*, int, hkArray<int, hkContainerHeapAllocator>&, int)  Linux 0x13b1040

/* hkGeometryProcessing::generateClusters(hkArray<hkVector4f, hkContainerHeapAllocator> const&,
   hkArray<hkSimdFloat32, hkContainerHeapAllocator> const*, int, hkArray<int,
   hkContainerHeapAllocator>&, int) */

void hkGeometryProcessing::generateClusters
               (hkArray *param_1,hkArray *param_2,int param_3,hkArray *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  float *pfVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar31 [16];
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  float *local_58;
  int local_50;
  int local_4c;
  undefined8 *local_48;
  undefined4 local_40;
  int local_3c;
  
  iVar2 = *(int *)(param_1 + 8);
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar2) {
    iVar14 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
    iVar17 = iVar2;
    if (iVar2 <= iVar14) {
      iVar17 = iVar14;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar17,4);
    *(int *)(param_4 + 8) = iVar2;
  }
  else {
    *(int *)(param_4 + 8) = iVar2;
    if (iVar2 < 1) goto LAB_013b10b1;
  }
  uVar12 = 0;
  do {
    *(int *)(*(long *)param_4 + uVar12 * 4) =
         (int)((long)((ulong)(uint)((int)uVar12 >> 0x1f) << 0x20 | uVar12 & 0xffffffff) %
              (long)param_3);
    uVar12 = uVar12 + 1;
  } while ((int)uVar12 < iVar2);
LAB_013b10b1:
  local_58 = (float *)0x0;
  local_50 = 0;
  local_4c = -0x80000000;
  if (param_3 < 1) {
    local_48 = (undefined8 *)0x0;
    local_3c = -0x80000000;
    local_50 = param_3;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,param_3,0x10);
    local_48 = (undefined8 *)0x0;
    local_40 = 0;
    local_3c = -0x80000000;
    local_50 = param_3;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,param_3,0x10);
  }
  uVar11 = param_3 - 1;
  uVar12 = (ulong)uVar11;
  pfVar10 = local_58;
  if (-1 < (int)uVar11) {
    do {
      uVar11 = uVar11 - 1;
      pfVar10[0] = 0.0;
      pfVar10[1] = 0.0;
      pfVar10[2] = 0.0;
      pfVar10[3] = 0.0;
      pfVar10 = pfVar10 + 4;
    } while (uVar11 != 0xffffffff);
    puVar8 = local_48;
    uVar13 = uVar12;
    do {
      uVar11 = (int)uVar13 - 1;
      uVar13 = (ulong)uVar11;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar11 != 0xffffffff);
  }
  auVar4 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (0 < param_5) {
    iVar14 = 0;
    lVar1 = (ulong)(iVar2 - 1) * 4 + 4;
    while( true ) {
      if (param_2 == (hkArray *)0x0) {
        lVar9 = 0;
        if (0 < iVar2) {
          do {
            iVar17 = *(int *)(*(long *)param_4 + lVar9);
            pfVar10 = (float *)(local_48 + (long)iVar17 * 2);
            *pfVar10 = *pfVar10 + (float)0x3f800000;
            pfVar10[1] = pfVar10[1] + (float)0x3f800000;
            pfVar10[2] = pfVar10[2] + (float)0x3f800000;
            pfVar10[3] = pfVar10[3] + (float)0x3f800000;
            pfVar15 = local_58 + (long)iVar17 * 4;
            pfVar10 = (float *)(*(long *)param_1 + lVar9 * 4);
            fVar22 = pfVar10[1];
            fVar26 = pfVar10[2];
            fVar25 = pfVar10[3];
            lVar9 = lVar9 + 4;
            *pfVar15 = *pfVar15 + *pfVar10;
            pfVar15[1] = pfVar15[1] + fVar22;
            pfVar15[2] = pfVar15[2] + fVar26;
            pfVar15[3] = pfVar15[3] + fVar25;
          } while (lVar9 != lVar1);
        }
      }
      else if (0 < iVar2) {
        lVar9 = 0;
        do {
          pfVar10 = (float *)(*(long *)param_2 + lVar9 * 4);
          fVar22 = *pfVar10;
          fVar26 = pfVar10[1];
          fVar25 = pfVar10[2];
          fVar28 = pfVar10[3];
          iVar17 = *(int *)(*(long *)param_4 + lVar9);
          pfVar10 = (float *)(local_48 + (long)iVar17 * 2);
          *pfVar10 = *pfVar10 + fVar22;
          pfVar10[1] = pfVar10[1] + fVar26;
          pfVar10[2] = pfVar10[2] + fVar25;
          pfVar10[3] = pfVar10[3] + fVar28;
          pfVar15 = local_58 + (long)iVar17 * 4;
          pfVar10 = (float *)(*(long *)param_1 + lVar9 * 4);
          fVar27 = pfVar10[1];
          fVar30 = pfVar10[2];
          fVar3 = pfVar10[3];
          lVar9 = lVar9 + 4;
          *pfVar15 = fVar22 * *pfVar10 + *pfVar15;
          pfVar15[1] = fVar26 * fVar27 + pfVar15[1];
          pfVar15[2] = fVar25 * fVar30 + pfVar15[2];
          pfVar15[3] = fVar28 * fVar3 + pfVar15[3];
        } while (lVar9 != lVar1);
      }
      pfVar10 = (float *)0x0;
      if (0 < param_3) {
        do {
          auVar31 = *(undefined1 (*) [16])((long)local_48 + (long)pfVar10);
          in_XMM2 = rcpps(in_XMM2,auVar31);
          pfVar15 = (float *)((long)local_58 + (long)pfVar10);
          *pfVar15 = (float)(~-(uint)(auVar31._0_4_ == 0.0) &
                            (uint)(((float)0x40000000 - auVar31._0_4_ * in_XMM2._0_4_) *
                                  in_XMM2._0_4_)) * *pfVar15;
          pfVar15[1] = (float)(~-(uint)(auVar31._4_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar31._4_4_ * in_XMM2._4_4_) *
                                    in_XMM2._4_4_)) * pfVar15[1];
          pfVar15[2] = (float)(~-(uint)(auVar31._8_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar31._8_4_ * in_XMM2._8_4_) *
                                    in_XMM2._8_4_)) * pfVar15[2];
          pfVar15[3] = (float)(~-(uint)(auVar31._12_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar31._12_4_ * in_XMM2._12_4_) *
                                    in_XMM2._12_4_)) * pfVar15[3];
          *(undefined8 *)((long)local_48 + (long)pfVar10) = 0;
          ((undefined8 *)((long)local_48 + (long)pfVar10))[1] = 0;
          pfVar10 = pfVar10 + 4;
        } while (pfVar10 != (float *)((uVar12 + 1) * 0x10));
      }
      if (iVar2 < 1) break;
      lVar9 = 0;
      iVar17 = 0;
      do {
        uVar11 = 0xffffffff;
        uVar32 = 0xffffffff;
        uVar33 = 0xffffffff;
        uVar34 = 0xffffffff;
        if (0 < param_3) {
          pfVar15 = (float *)(*(long *)param_1 + lVar9 * 4);
          pfVar5 = local_58 + 4;
          pfVar16 = local_58;
          in_XMM2 = auVar4;
          uVar7 = 0;
          uVar35 = 0;
          uVar36 = 0;
          uVar37 = 0;
          while( true ) {
            pfVar10 = pfVar5;
            fVar22 = (*pfVar15 - *pfVar16) * (*pfVar15 - *pfVar16);
            fVar25 = (pfVar15[1] - pfVar16[1]) * (pfVar15[1] - pfVar16[1]);
            fVar26 = (pfVar15[2] - pfVar16[2]) * (pfVar15[2] - pfVar16[2]);
            fVar27 = (pfVar15[3] - pfVar16[3]) * (pfVar15[3] - pfVar16[3]);
            fVar28 = fVar26 + fVar22;
            fVar30 = fVar27 + fVar25;
            fVar22 = fVar22 + fVar26;
            fVar25 = fVar25 + fVar27;
            fVar26 = fVar30 + fVar28;
            fVar28 = fVar28 + fVar30;
            fVar27 = fVar25 + fVar22;
            fVar22 = fVar22 + fVar25;
            uVar18 = -(uint)(fVar26 < in_XMM2._0_4_);
            uVar19 = -(uint)(fVar28 < in_XMM2._4_4_);
            uVar20 = -(uint)(fVar27 < in_XMM2._8_4_);
            uVar21 = -(uint)(fVar22 < in_XMM2._12_4_);
            uVar11 = uVar7 & uVar18 | ~uVar18 & uVar11;
            uVar32 = uVar35 & uVar19 | ~uVar19 & uVar32;
            uVar33 = uVar36 & uVar20 | ~uVar20 & uVar33;
            uVar34 = uVar37 & uVar21 | ~uVar21 & uVar34;
            auVar38._0_4_ = ~uVar18 & (uint)in_XMM2._0_4_;
            auVar38._4_4_ = ~uVar19 & (uint)in_XMM2._4_4_;
            auVar38._8_4_ = ~uVar20 & (uint)in_XMM2._8_4_;
            auVar38._12_4_ = ~uVar21 & (uint)in_XMM2._12_4_;
            auVar31._0_4_ = uVar18 & (uint)fVar26;
            auVar31._4_4_ = uVar19 & (uint)fVar28;
            auVar31._8_4_ = uVar20 & (uint)fVar27;
            auVar31._12_4_ = uVar21 & (uint)fVar22;
            in_XMM2 = auVar31 | auVar38;
            if (pfVar10 == local_58 + 4 + uVar12 * 4) break;
            pfVar5 = pfVar10 + 4;
            pfVar16 = pfVar10;
            uVar7 = uVar7 + 1;
            uVar35 = uVar35 + 1;
            uVar36 = uVar36 + 1;
            uVar37 = uVar37 + 1;
          }
        }
        auVar23._0_4_ = -(uint)(uVar11 == 0);
        auVar23._4_4_ = -(uint)(uVar32 == 0);
        auVar23._8_4_ = -(uint)(uVar33 == 0);
        auVar23._12_4_ = -(uint)(uVar34 == 0);
        auVar29._0_4_ = -(uint)((int)0 < (int)uVar11);
        auVar29._4_4_ = -(uint)((int)0 < (int)uVar32);
        auVar29._8_4_ = -(uint)((int)0 < (int)uVar33);
        auVar29._12_4_ = -(uint)((int)0 < (int)uVar34);
        iVar6 = movmskps((int)pfVar10,auVar23 | auVar29);
        uVar7 = 0;
        if (iVar6 != 0) {
          uVar7 = *(uint *)(*(long *)param_4 + lVar9);
          *(uint *)(*(long *)param_4 + lVar9) = uVar11;
          auVar24._0_4_ = -(uint)(uVar7 == uVar11);
          auVar24._4_4_ = -(uint)(uVar32 == 0);
          auVar24._8_4_ = -(uint)(uVar33 == 0);
          auVar24._12_4_ = -(uint)(uVar34 == 0);
          uVar7 = movmskps(iVar6,auVar24);
          uVar7 = uVar7 & 1;
          iVar17 = iVar17 + (uint)(uVar7 == 0);
        }
        pfVar10 = (float *)(ulong)uVar7;
        lVar9 = lVar9 + 4;
      } while (lVar9 != lVar1);
      if ((iVar17 == 0) || (iVar14 = iVar14 + 1, iVar14 == param_5)) break;
    }
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  local_3c = 0x80000000;
  local_48 = (undefined8 *)0x0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}

