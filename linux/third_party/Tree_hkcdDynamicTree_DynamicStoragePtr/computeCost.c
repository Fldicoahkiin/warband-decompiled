// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::computeCost() const  Linux 0x12a7420

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::computeCost() const */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::computeCost
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  
  if (*(long *)(this + 0x20) == 0) {
    return 0;
  }
  fVar11 = 0.0;
  fVar12 = 0.0;
  lVar1 = *(long *)this;
  lVar6 = *(long *)(this + 0x20);
LAB_012a7460:
  pfVar3 = (float *)(lVar6 * 0x40 + lVar1);
  lVar5 = *(long *)(pfVar3 + 10);
  if ((int)lVar5 != 0) {
    fVar13 = (pfVar3[5] - pfVar3[1]) * (pfVar3[4] - *pfVar3);
    fVar15 = (pfVar3[6] - pfVar3[2]) * (pfVar3[5] - pfVar3[1]);
    fVar17 = (pfVar3[4] - *pfVar3) * (pfVar3[6] - pfVar3[2]);
    fVar14 = fVar17 + fVar15 + fVar13;
    fVar16 = fVar17 + fVar15 + fVar13;
    if (fVar14 <= 1e-07) goto LAB_012a74a3;
    lVar6 = *(long *)(pfVar3 + 0xc);
    pfVar3 = (float *)(lVar5 * 0x40 + lVar1);
    pfVar10 = (float *)(lVar6 * 0x40 + lVar1);
    fVar18 = (pfVar3[5] - pfVar3[1]) * (pfVar3[4] - *pfVar3);
    fVar20 = (pfVar3[6] - pfVar3[2]) * (pfVar3[5] - pfVar3[1]);
    fVar22 = (pfVar3[4] - *pfVar3) * (pfVar3[6] - pfVar3[2]);
    fVar19 = (pfVar10[5] - pfVar10[1]) * (pfVar10[4] - *pfVar10);
    fVar21 = (pfVar10[6] - pfVar10[2]) * (pfVar10[5] - pfVar10[1]);
    fVar23 = (pfVar10[4] - *pfVar10) * (pfVar10[6] - pfVar10[2]);
    fVar24 = 1.0;
    if ((int)*(long *)(pfVar3 + 10) != 0) {
      iVar9 = 0;
      lVar7 = *(long *)(pfVar3 + 10);
      do {
        lVar8 = lVar7 * 0x40 + lVar1;
        lVar4 = *(long *)(lVar8 + 0x28);
        iVar2 = (int)lVar4;
        if (iVar2 == 0) {
          lVar8 = *(long *)(lVar8 + 0x20);
          if (lVar5 != lVar8) {
            lVar4 = lVar7;
            if (lVar7 == *(long *)(lVar1 + 0x30 + lVar8 * 0x40)) {
              do {
                lVar4 = lVar8;
                lVar8 = *(long *)(lVar1 + 0x20 + lVar4 * 0x40);
                lVar7 = lVar4;
                if (lVar5 == lVar8) goto LAB_012a7728;
              } while (*(long *)(lVar1 + 0x30 + lVar8 * 0x40) == lVar4);
            }
            lVar7 = lVar4;
            if (lVar8 == 0) goto LAB_012a7582;
          }
LAB_012a7728:
          lVar4 = *(long *)(lVar1 + 0x30 + lVar8 * 0x40);
          if ((lVar4 == lVar7) && (lVar5 == lVar8)) {
            lVar4 = 0;
          }
        }
LAB_012a7582:
        iVar9 = iVar9 + (uint)(iVar2 == 0);
        if (lVar4 == 0) goto LAB_012a75a0;
        lVar7 = lVar4;
      } while( true );
    }
    goto LAB_012a75a5;
  }
  lVar7 = *(long *)(pfVar3 + 8);
  lVar5 = 0;
  if ((lVar7 != 0) && (lVar5 = *(long *)(lVar1 + 0x30 + lVar7 * 0x40), lVar6 == lVar5)) {
    while (lVar6 = *(long *)(lVar1 + 0x20 + lVar7 * 0x40), lVar6 != 0) {
      lVar5 = *(long *)(lVar1 + 0x30 + lVar6 * 0x40);
      if (lVar7 != lVar5) goto LAB_012a74a3;
      lVar7 = lVar6;
    }
    lVar5 = 0;
  }
  goto LAB_012a74a3;
LAB_012a75a0:
  fVar24 = (float)iVar9;
LAB_012a75a5:
  fVar25 = 0.0;
  if (lVar6 != 0) {
    fVar25 = 1.0;
    if ((int)*(long *)(pfVar10 + 10) != 0) {
      iVar9 = 0;
      lVar7 = *(long *)(pfVar10 + 10);
      do {
        lVar8 = lVar7 * 0x40 + lVar1;
        lVar4 = *(long *)(lVar8 + 0x28);
        iVar2 = (int)lVar4;
        if (iVar2 == 0) {
          lVar8 = *(long *)(lVar8 + 0x20);
          if (lVar6 != lVar8) {
            lVar4 = lVar7;
            if (lVar7 == *(long *)(lVar1 + 0x30 + lVar8 * 0x40)) {
              do {
                lVar4 = lVar8;
                lVar8 = *(long *)(lVar1 + 0x20 + lVar4 * 0x40);
                lVar7 = lVar4;
                if (lVar6 == lVar8) goto LAB_012a7700;
              } while (*(long *)(lVar1 + 0x30 + lVar8 * 0x40) == lVar4);
            }
            lVar7 = lVar4;
            if (lVar8 == 0) goto LAB_012a75eb;
          }
LAB_012a7700:
          lVar4 = *(long *)(lVar1 + 0x30 + lVar8 * 0x40);
          if ((lVar4 == lVar7) && (lVar6 == lVar8)) {
            lVar4 = 0;
          }
        }
LAB_012a75eb:
        iVar9 = iVar9 + (uint)(iVar2 == 0);
        if (lVar4 == 0) goto LAB_012a7608;
        lVar7 = lVar4;
      } while( true );
    }
  }
LAB_012a760d:
  auVar26._4_4_ = fVar16;
  auVar26._0_4_ = fVar14;
  auVar26._8_4_ = fVar17 + fVar15 + fVar13;
  auVar26._12_4_ = fVar17 + fVar15 + fVar13;
  auVar26 = rcpps(ZEXT416((uint)fVar25),auVar26);
  fVar13 = ((float)0x40000000 - fVar14 * auVar26._0_4_) * auVar26._0_4_;
  fVar14 = ((float)0x40000000 - fVar16 * auVar26._4_4_) * auVar26._4_4_;
  fVar11 = fVar11 + fVar13 * (fVar22 + fVar20 + fVar18) * fVar24 +
           (fVar23 + fVar21 + fVar19) * fVar13 * fVar25;
  fVar12 = fVar12 + fVar14 * (fVar22 + fVar20 + fVar18) * fVar24 +
           (fVar23 + fVar21 + fVar19) * fVar14 * fVar25;
LAB_012a74a3:
  lVar6 = lVar5;
  if (lVar5 == 0) {
    return CONCAT44(fVar12,fVar11);
  }
  goto LAB_012a7460;
LAB_012a7608:
  fVar25 = (float)iVar9;
  goto LAB_012a760d;
}

