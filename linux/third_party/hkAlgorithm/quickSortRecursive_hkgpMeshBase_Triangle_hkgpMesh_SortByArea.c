// void hkAlgorithm::quickSortRecursive<hkgpMeshBase::Triangle*, hkgpMesh::SortByArea>(hkgpMeshBase::Triangle**, int, int, hkgpMesh::SortByArea)  Linux 0x13ee460

/* void hkAlgorithm::quickSortRecursive<hkgpMeshBase::Triangle*,
   hkgpMesh::SortByArea>(hkgpMeshBase::Triangle**, int, int, hkgpMesh::SortByArea) */

void hkAlgorithm::quickSortRecursive<hkgpMeshBase::Triangle*,hkgpMesh::SortByArea>
               (long param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 in_XMM3 [16];
  undefined1 auVar24 [16];
  undefined1 in_XMM4 [16];
  
LAB_013ee488:
  uVar10 = (uint)param_2;
  lVar1 = *(long *)(param_1 + (long)((int)(uVar10 + param_3) >> 1) * 8);
  lVar2 = *(long *)(lVar1 + 0x10);
  lVar3 = *(long *)(lVar1 + 0x18);
  lVar4 = *(long *)(lVar1 + 0x20);
  fVar20 = *(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20);
  fVar21 = *(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24);
  fVar22 = *(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28);
  plVar12 = (long *)(param_1 + (long)(int)uVar10 * 8);
  fVar17 = *(float *)(lVar4 + 0x20) - *(float *)(lVar2 + 0x20);
  fVar18 = *(float *)(lVar4 + 0x24) - *(float *)(lVar2 + 0x24);
  fVar19 = *(float *)(lVar4 + 0x28) - *(float *)(lVar2 + 0x28);
  fVar16 = fVar18 * fVar20 - fVar21 * fVar17;
  fVar18 = fVar19 * fVar21 - fVar22 * fVar18;
  fVar19 = fVar17 * fVar22 - fVar20 * fVar19;
  fVar18 = fVar18 * fVar18;
  fVar19 = fVar19 * fVar19;
  fVar16 = fVar16 * fVar16;
  fVar17 = fVar16 + fVar19 + fVar18;
  auVar24._4_4_ = fVar16 + fVar19 + fVar18;
  auVar24._0_4_ = fVar17;
  auVar24._8_4_ = fVar16 + fVar19 + fVar18;
  auVar24._12_4_ = fVar16 + fVar19 + fVar18;
  auVar24 = rsqrtps(in_XMM3,auVar24);
  fVar16 = auVar24._0_4_;
  fVar16 = (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar16 * fVar16)
                        * fVar17));
  uVar14 = uVar10;
  uVar15 = param_3;
  do {
    uVar13 = uVar14 + 1;
    lVar2 = *plVar12;
    lVar3 = *(long *)(lVar2 + 0x10);
    lVar4 = *(long *)(lVar2 + 0x18);
    lVar5 = *(long *)(lVar2 + 0x20);
    fVar21 = *(float *)(lVar4 + 0x20) - *(float *)(lVar3 + 0x20);
    fVar22 = *(float *)(lVar4 + 0x24) - *(float *)(lVar3 + 0x24);
    fVar23 = *(float *)(lVar4 + 0x28) - *(float *)(lVar3 + 0x28);
    fVar19 = *(float *)(lVar5 + 0x20) - *(float *)(lVar3 + 0x20);
    fVar17 = *(float *)(lVar5 + 0x24) - *(float *)(lVar3 + 0x24);
    fVar20 = *(float *)(lVar5 + 0x28) - *(float *)(lVar3 + 0x28);
    fVar18 = fVar17 * fVar21 - fVar22 * fVar19;
    fVar17 = fVar20 * fVar22 - fVar23 * fVar17;
    fVar20 = fVar19 * fVar23 - fVar21 * fVar20;
    fVar17 = fVar17 * fVar17;
    fVar20 = fVar20 * fVar20;
    fVar18 = fVar18 * fVar18;
    fVar19 = fVar18 + fVar20 + fVar17;
    fVar21 = fVar18 + fVar20 + fVar17;
    fVar22 = fVar18 + fVar20 + fVar17;
    fVar18 = fVar18 + fVar20 + fVar17;
    auVar7._4_4_ = fVar21;
    auVar7._0_4_ = fVar19;
    auVar7._8_4_ = fVar22;
    auVar7._12_4_ = fVar18;
    auVar24 = rsqrtps(in_XMM4,auVar7);
    fVar17 = auVar24._0_4_;
    in_XMM4._0_4_ = (float)0x40400000 - fVar19 * fVar17 * fVar17;
    in_XMM4._4_4_ = (float)0x40400000 - fVar21 * auVar24._4_4_ * auVar24._4_4_;
    in_XMM4._8_4_ = (float)0x40400000 - fVar22 * auVar24._8_4_ * auVar24._8_4_;
    in_XMM4._12_4_ = (float)0x40400000 - fVar18 * auVar24._12_4_ * auVar24._12_4_;
    if ((float)(~-(uint)(fVar19 <= 0.0) &
               (uint)(fVar17 * (float)0x3f000000 * in_XMM4._0_4_ * fVar19)) <= fVar16) {
      plVar11 = (long *)(param_1 + (long)(int)uVar15 * 8);
      while( true ) {
        lVar3 = *plVar11;
        lVar4 = *(long *)(lVar3 + 0x10);
        lVar5 = *(long *)(lVar3 + 0x18);
        lVar6 = *(long *)(lVar3 + 0x20);
        fVar21 = *(float *)(lVar5 + 0x20) - *(float *)(lVar4 + 0x20);
        fVar22 = *(float *)(lVar5 + 0x24) - *(float *)(lVar4 + 0x24);
        fVar23 = *(float *)(lVar5 + 0x28) - *(float *)(lVar4 + 0x28);
        fVar19 = *(float *)(lVar6 + 0x20) - *(float *)(lVar4 + 0x20);
        fVar17 = *(float *)(lVar6 + 0x24) - *(float *)(lVar4 + 0x24);
        fVar20 = *(float *)(lVar6 + 0x28) - *(float *)(lVar4 + 0x28);
        fVar18 = fVar17 * fVar21 - fVar22 * fVar19;
        fVar17 = fVar20 * fVar22 - fVar23 * fVar17;
        fVar20 = fVar19 * fVar23 - fVar21 * fVar20;
        fVar17 = fVar17 * fVar17;
        fVar20 = fVar20 * fVar20;
        fVar18 = fVar18 * fVar18;
        fVar19 = fVar18 + fVar20 + fVar17;
        fVar21 = fVar18 + fVar20 + fVar17;
        fVar22 = fVar18 + fVar20 + fVar17;
        fVar18 = fVar18 + fVar20 + fVar17;
        auVar8._4_4_ = fVar21;
        auVar8._0_4_ = fVar19;
        auVar8._8_4_ = fVar22;
        auVar8._12_4_ = fVar18;
        auVar24 = rsqrtps(in_XMM4,auVar8);
        fVar17 = auVar24._0_4_;
        in_XMM3._0_4_ = fVar19 * fVar17 * fVar17;
        in_XMM3._4_4_ = fVar21 * auVar24._4_4_ * auVar24._4_4_;
        in_XMM3._8_4_ = fVar22 * auVar24._8_4_ * auVar24._8_4_;
        in_XMM3._12_4_ = fVar18 * auVar24._12_4_ * auVar24._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - in_XMM3._0_4_;
        in_XMM4._4_4_ = (float)0x40400000 - in_XMM3._4_4_;
        in_XMM4._8_4_ = (float)0x40400000 - in_XMM3._8_4_;
        in_XMM4._12_4_ = (float)0x40400000 - in_XMM3._12_4_;
        if (fVar16 <= (float)(~-(uint)(fVar19 <= 0.0) &
                             (uint)(fVar17 * (float)0x3f000000 * in_XMM4._0_4_ * fVar19))) break;
        uVar15 = uVar15 - 1;
        plVar11 = plVar11 + -1;
      }
      if ((int)uVar15 < (int)uVar14) break;
      if (uVar15 != uVar14) {
        *plVar11 = lVar2;
        *plVar12 = lVar3;
      }
      uVar15 = uVar15 - 1;
      uVar14 = uVar13;
      if ((int)uVar15 < (int)uVar13) break;
      lVar2 = *(long *)(lVar1 + 0x10);
      lVar3 = *(long *)(lVar1 + 0x18);
      lVar4 = *(long *)(lVar1 + 0x20);
      fVar20 = *(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20);
      fVar21 = *(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24);
      fVar22 = *(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28);
      fVar17 = *(float *)(lVar4 + 0x20) - *(float *)(lVar2 + 0x20);
      fVar18 = *(float *)(lVar4 + 0x24) - *(float *)(lVar2 + 0x24);
      fVar19 = *(float *)(lVar4 + 0x28) - *(float *)(lVar2 + 0x28);
      fVar16 = fVar18 * fVar20 - fVar21 * fVar17;
      fVar18 = fVar19 * fVar21 - fVar22 * fVar18;
      fVar17 = fVar17 * fVar22 - fVar20 * fVar19;
      fVar18 = fVar18 * fVar18;
      fVar17 = fVar17 * fVar17;
      fVar16 = fVar16 * fVar16;
      fVar19 = fVar16 + fVar17 + fVar18;
      auVar9._4_4_ = fVar16 + fVar17 + fVar18;
      auVar9._0_4_ = fVar19;
      auVar9._8_4_ = fVar16 + fVar17 + fVar18;
      auVar9._12_4_ = fVar16 + fVar17 + fVar18;
      auVar24 = rsqrtps(in_XMM3,auVar9);
      fVar16 = auVar24._0_4_;
      fVar16 = (float)(~-(uint)(fVar19 <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar19 * fVar16 * fVar16) * fVar19));
    }
    plVar12 = plVar12 + 1;
    uVar14 = uVar13;
  } while( true );
  if ((int)uVar10 < (int)uVar15) {
    quickSortRecursive<hkgpMeshBase::Triangle*,hkgpMesh::SortByArea>(param_1,param_2,uVar15);
  }
  if ((int)param_3 <= (int)uVar14) {
    return;
  }
  param_2 = (ulong)uVar14;
  goto LAB_013ee488;
}

