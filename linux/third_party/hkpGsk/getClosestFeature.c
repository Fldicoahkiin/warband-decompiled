// hkpGsk::getClosestFeature(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&, hkVector4f&)  Linux 0x12c26d0

/* hkpGsk::getClosestFeature(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&,
   hkVector4f&) */

undefined8 __thiscall
hkpGsk::getClosestFeature
          (hkpGsk *this,hkpConvexShape *param_1,hkpConvexShape *param_2,hkTransformf *param_3,
          hkVector4f *param_4)

{
  hkVector4f *phVar1;
  hkVector4f *phVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  hkpGsk *phVar9;
  uint uVar10;
  hkpGsk *phVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [12];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar32;
  undefined1 auVar31 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar44;
  float fVar45;
  undefined1 auVar43 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  phVar2 = (hkVector4f *)(this + 0xa0);
  fVar33 = *(float *)param_3;
  fVar24 = *(float *)(param_3 + 4);
  fVar27 = *(float *)(param_3 + 8);
  fVar22 = *(float *)(param_3 + 0xc);
  auVar29 = *(undefined1 (*) [16])(param_3 + 0x10);
  fVar18 = *(float *)(param_3 + 0x20);
  fVar20 = *(float *)(param_3 + 0x24);
  fVar34 = *(float *)(param_3 + 0x28);
  fVar26 = *(float *)(param_3 + 0x2c);
  iVar7 = *(int *)(this + 4) + -1;
  fVar36 = *(float *)(param_3 + 0x30);
  fVar38 = *(float *)(param_3 + 0x34);
  fVar40 = *(float *)(param_3 + 0x38);
  fVar41 = *(float *)(param_3 + 0x3c);
  phVar9 = this + ((long)iVar7 + 0xe) * 0x10;
  phVar11 = this + ((long)iVar7 + 10) * 0x10;
  do {
    fVar32 = *(float *)phVar9;
    fVar21 = *(float *)(phVar9 + 4);
    fVar23 = *(float *)(phVar9 + 8);
    phVar9 = phVar9 + -0x10;
    *(float *)phVar11 = fVar32 * fVar33 + fVar21 * auVar29._0_4_ + fVar23 * fVar18 + fVar36;
    *(float *)(phVar11 + 4) = fVar32 * fVar24 + fVar21 * auVar29._4_4_ + fVar23 * fVar20 + fVar38;
    *(float *)(phVar11 + 8) = fVar32 * fVar27 + fVar21 * auVar29._8_4_ + fVar23 * fVar34 + fVar40;
    *(float *)(phVar11 + 0xc) = fVar32 * fVar22 + fVar21 * auVar29._12_4_ + fVar23 * fVar26 + fVar41
    ;
    phVar11 = phVar11 + -0x10;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  iVar7 = *(int *)this;
  fVar33 = 1.192093e-10;
  bVar6 = false;
  uVar10 = *(uint *)(this + 4);
LAB_012c278b:
  fVar33 = fVar33 + fVar33;
  iVar14 = iVar7 + uVar10;
  *(undefined4 *)(this + 0x194) = 0;
  phVar1 = (hkVector4f *)(this + 0x20);
LAB_012c27a6:
  switch(iVar7 * 8 | uVar10) {
  case 9:
    goto switchD_012c2896_caseD_9;
  case 10:
    goto switchD_012c2896_caseD_a;
  case 0xb:
    goto switchD_012c2896_caseD_b;
  case 0xc:
    iVar13 = FUN_012c10a0(phVar1,phVar2);
    if (iVar13 < 0) break;
    uVar5 = *(undefined8 *)(this + 0xd8);
    *(uint *)(this + 4) = uVar10 - 1;
    *(undefined8 *)(this + ((long)iVar13 + 10) * 0x10) = *(undefined8 *)(this + 0xd0);
    *(undefined8 *)(this + ((long)iVar13 + 10) * 0x10 + 8) = uVar5;
    uVar5 = *(undefined8 *)(this + 0x118);
    *(undefined8 *)(this + ((long)iVar13 + 0xe) * 0x10) = *(undefined8 *)(this + 0x110);
    *(undefined8 *)(this + ((long)iVar13 + 0xe) * 0x10 + 8) = uVar5;
switchD_012c2896_caseD_b:
    iVar7 = checkTriangleBoundaries(this,phVar1,phVar2,1);
    if (iVar7 == 7) {
LAB_012c3114:
      iVar7 = *(int *)this;
      uVar10 = *(uint *)(this + 4);
      auVar29 = *(undefined1 (*) [16])(this + 0x120);
      auVar19._0_4_ = *(float *)(this + 0x20) - *(float *)(this + 0xa0);
      auVar19._4_4_ = *(float *)(this + 0x24) - *(float *)(this + 0xa4);
      auVar19._8_4_ = *(float *)(this + 0x28) - *(float *)(this + 0xa8);
      iVar13 = iVar7 + uVar10;
      goto LAB_012c2c90;
    }
    iVar7 = (int)*(char *)((long)&hkpCollideTriangleUtil::maskToIndex + (long)iVar7);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 8;
      if (iVar7 == 7) {
LAB_012c369b:
        iVar13 = 2;
        uVar10 = 1;
        iVar7 = 1;
        *(undefined4 *)this = 1;
        *(undefined4 *)(this + 4) = 1;
        goto LAB_012c3143;
      }
      uVar5 = *(undefined8 *)(this + 200);
      *(int *)(this + 4) = *(int *)(this + 4) + -1;
      *(undefined8 *)(this + ((long)iVar7 + 10) * 0x10) = *(undefined8 *)(this + 0xc0);
      *(undefined8 *)(this + ((long)iVar7 + 10) * 0x10 + 8) = uVar5;
      uVar5 = *(undefined8 *)(this + 0x108);
      *(undefined8 *)(this + ((long)iVar7 + 0xe) * 0x10) = *(undefined8 *)(this + 0x100);
      *(undefined8 *)(this + ((long)iVar7 + 0xe) * 0x10 + 8) = uVar5;
switchD_012c2896_caseD_a:
      fVar24 = *(float *)(this + 0xb0);
      fVar27 = *(float *)(this + 0xb4);
      fVar22 = *(float *)(this + 0xb8);
      fVar18 = *(float *)(this + 0xbc);
      fVar20 = *(float *)(this + 0x20);
      fVar34 = *(float *)(this + 0x24);
      fVar26 = *(float *)(this + 0x28);
      fVar36 = *(float *)(this + 0x2c);
      fVar38 = *(float *)(this + 0xa0);
      fVar40 = *(float *)(this + 0xa4);
      fVar41 = *(float *)(this + 0xa8);
      fVar32 = *(float *)(this + 0xac);
      fVar42 = fVar24 - fVar20;
      fVar44 = fVar27 - fVar34;
      fVar45 = fVar22 - fVar26;
      fVar21 = fVar24 - fVar38;
      fVar23 = fVar27 - fVar40;
      fVar25 = fVar22 - fVar41;
      fVar35 = fVar38 - fVar20;
      fVar37 = fVar40 - fVar34;
      fVar39 = fVar41 - fVar26;
      bVar4 = fVar45 * fVar25 + fVar44 * fVar23 + fVar42 * fVar21 < 0.0;
      if (bVar4 == fVar39 * fVar25 + fVar37 * fVar23 + fVar35 * fVar21 < 0.0) {
        if (bVar4) {
          *(float *)(this + 0xa0) = fVar24;
          *(float *)(this + 0xa4) = fVar27;
          *(float *)(this + 0xa8) = fVar22;
          *(float *)(this + 0xac) = fVar18;
          *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0xf0);
          *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xf8);
          fVar38 = fVar24;
          fVar40 = fVar27;
          fVar41 = fVar22;
          fVar32 = fVar18;
        }
        iVar7 = *(int *)this;
        auVar29._0_8_ = CONCAT44(fVar34 - fVar40,fVar20 - fVar38);
        auVar29._8_4_ = fVar26 - fVar41;
        auVar29._12_4_ = fVar36 - fVar32;
        uVar10 = *(int *)(this + 4) - 1;
        *(undefined1 (*) [16])(this + 0x120) = auVar29;
        auVar19._8_4_ = auVar29._8_4_;
        auVar19._0_8_ = auVar29._0_8_;
        *(uint *)(this + 4) = uVar10;
        iVar13 = uVar10 + iVar7;
      }
      else {
        iVar7 = *(int *)this;
        auVar19._0_4_ = fVar20 - fVar38;
        auVar19._4_4_ = fVar34 - fVar40;
        auVar19._8_4_ = fVar26 - fVar41;
        fVar24 = fVar21 * fVar21;
        fVar27 = fVar23 * fVar23;
        fVar22 = fVar25 * fVar25;
        uVar10 = *(uint *)(this + 4);
        iVar13 = iVar7 + uVar10;
        auVar28._0_4_ = fVar27 + fVar24;
        auVar28._4_4_ = fVar27 + fVar24;
        auVar28._8_4_ = fVar27 + fVar24;
        auVar28._12_4_ = fVar27 + fVar24;
        auVar17._0_4_ = fVar22 + auVar28._0_4_;
        auVar17._4_4_ = fVar22 + auVar28._4_4_;
        auVar17._8_4_ = fVar22 + auVar28._8_4_;
        auVar17._12_4_ = fVar22 + auVar28._12_4_;
        auVar29 = rsqrtps(auVar28,auVar17);
        fVar21 = auVar29._0_4_ * fVar21;
        fVar23 = auVar29._4_4_ * fVar23;
        fVar25 = auVar29._8_4_ * fVar25;
        fVar20 = auVar29._12_4_ * (fVar18 - fVar32);
        fVar24 = fVar37 * fVar42 - fVar44 * fVar35;
        fVar27 = fVar39 * fVar44 - fVar45 * fVar37;
        fVar22 = fVar35 * fVar45 - fVar42 * fVar39;
        fVar18 = (fVar32 - fVar36) * (fVar18 - fVar36) - (fVar18 - fVar36) * (fVar32 - fVar36);
        auVar15._0_4_ = fVar22 * fVar21 - fVar23 * fVar27;
        auVar15._4_4_ = fVar24 * fVar23 - fVar25 * fVar22;
        auVar15._8_4_ = fVar27 * fVar25 - fVar21 * fVar24;
        auVar29._12_4_ = fVar18 * fVar20 - fVar20 * fVar18;
        auVar29._0_8_ = auVar15._4_8_;
        auVar29._8_4_ = auVar15._0_4_;
        *(undefined1 (*) [16])(this + 0x120) = auVar29;
      }
      goto LAB_012c2c90;
    }
    fVar24 = *(float *)(this + 0x20);
    fVar27 = *(float *)(this + 0x24);
    fVar22 = *(float *)(this + 0x28);
    cVar3 = (&hkpCollideTriangleUtil::vertexToEdgeLut)[iVar7 + 2];
    lVar12 = (long)(char)(&hkpCollideTriangleUtil::vertexToEdgeLut)[iVar7];
    phVar9 = this + ((long)iVar7 + 10) * 0x10;
    fVar18 = *(float *)phVar9;
    fVar20 = *(float *)(phVar9 + 4);
    fVar34 = *(float *)(phVar9 + 8);
    lVar8 = (long)(int)cVar3;
    phVar9 = this + (lVar12 + 10) * 0x10;
    fVar26 = *(float *)phVar9;
    fVar36 = *(float *)(phVar9 + 4);
    fVar38 = *(float *)(phVar9 + 8);
    phVar11 = this + (lVar8 + 10) * 0x10;
    fVar40 = *(float *)phVar11;
    fVar41 = *(float *)(phVar11 + 4);
    fVar32 = *(float *)(phVar11 + 8);
    *(undefined4 *)(this + 4) = 2;
    uVar5 = *(undefined8 *)(this + 200);
    if (0.0 <= (fVar38 - fVar34) * (fVar22 - fVar34) +
               (fVar36 - fVar20) * (fVar27 - fVar20) + (fVar26 - fVar18) * (fVar24 - fVar18)) {
      *(undefined8 *)phVar11 = *(undefined8 *)(this + 0xc0);
      *(undefined8 *)(phVar11 + 8) = uVar5;
      uVar5 = *(undefined8 *)(this + 0x108);
      *(undefined8 *)(this + (lVar8 + 0xe) * 0x10) = *(undefined8 *)(this + 0x100);
      *(undefined8 *)(this + (lVar8 + 0xe) * 0x10 + 8) = uVar5;
      uVar10 = *(uint *)(this + 4);
    }
    else {
      *(undefined8 *)phVar9 = *(undefined8 *)(this + 0xc0);
      *(undefined8 *)(phVar9 + 8) = uVar5;
      uVar5 = *(undefined8 *)(this + 0x108);
      *(undefined8 *)(this + (lVar12 + 0xe) * 0x10) = *(undefined8 *)(this + 0x100);
      *(undefined8 *)(this + (lVar12 + 0xe) * 0x10 + 8) = uVar5;
      if (0.0 <= (fVar22 - fVar34) * (fVar32 - fVar34) +
                 (fVar27 - fVar20) * (fVar41 - fVar20) + (fVar24 - fVar18) * (fVar40 - fVar18)) {
LAB_012c3548:
        uVar10 = *(uint *)(this + 4);
      }
      else {
        if ((int)cVar3 == *(int *)(this + 4)) {
          lVar8 = lVar12;
        }
        iVar7 = *(int *)(this + 4) + -1;
        *(int *)(this + 4) = iVar7;
        uVar5 = *(undefined8 *)(this + ((long)iVar7 + 10) * 0x10 + 8);
        *(undefined8 *)(this + (lVar8 + 10) * 0x10) =
             *(undefined8 *)(this + ((long)iVar7 + 10) * 0x10);
        *(undefined8 *)(this + (lVar8 + 10) * 0x10 + 8) = uVar5;
        uVar5 = *(undefined8 *)(this + ((long)*(int *)(this + 4) + 0xe) * 0x10 + 8);
        *(undefined8 *)(this + (lVar8 + 0xe) * 0x10) =
             *(undefined8 *)(this + ((long)*(int *)(this + 4) + 0xe) * 0x10);
        *(undefined8 *)(this + (lVar8 + 0xe) * 0x10 + 8) = uVar5;
        uVar10 = *(uint *)(this + 4);
      }
    }
LAB_012c2cc5:
    iVar7 = *(int *)this;
    goto LAB_012c27a6;
  case 0x11:
switchD_012c2896_caseD_11:
    fVar24 = *(float *)(this + 0x30);
    fVar27 = *(float *)(this + 0x34);
    fVar22 = *(float *)(this + 0x38);
    fVar18 = *(float *)(this + 0x3c);
    fVar36 = fVar24 - *(float *)(this + 0xa0);
    fVar38 = fVar27 - *(float *)(this + 0xa4);
    fVar40 = fVar22 - *(float *)(this + 0xa8);
    fVar41 = fVar18 - *(float *)(this + 0xac);
    fVar20 = fVar24 - *(float *)(this + 0x20);
    fVar34 = fVar27 - *(float *)(this + 0x24);
    fVar26 = fVar22 - *(float *)(this + 0x28);
    auVar19._0_4_ = *(float *)(this + 0x20) - *(float *)(this + 0xa0);
    auVar19._4_4_ = *(float *)(this + 0x24) - *(float *)(this + 0xa4);
    auVar19._8_4_ = *(float *)(this + 0x28) - *(float *)(this + 0xa8);
    auVar29._12_4_ = *(float *)(this + 0x2c) - *(float *)(this + 0xac);
    auVar29._0_12_ = auVar19;
    bVar4 = fVar40 * fVar26 + fVar38 * fVar34 + fVar36 * fVar20 < 0.0;
    if (bVar4 == auVar19._8_4_ * fVar26 + auVar19._4_4_ * fVar34 + auVar19._0_4_ * fVar20 < 0.0) {
      if (bVar4) {
        *(float *)(this + 0x20) = fVar24;
        *(float *)(this + 0x24) = fVar27;
        *(float *)(this + 0x28) = fVar22;
        *(float *)(this + 0x2c) = fVar18;
        auVar29._4_4_ = (uint)fVar38;
        auVar29._0_4_ = (uint)fVar36;
        auVar29._8_4_ = fVar40;
        auVar29._12_4_ = fVar41;
        *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x70);
        *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x78);
      }
      auVar19 = auVar29._0_12_;
      *(undefined1 (*) [16])(this + 0x120) = auVar29;
      uVar10 = *(uint *)(this + 4);
      iVar7 = *(int *)this + -1;
      *(int *)this = iVar7;
      iVar13 = iVar7 + uVar10;
    }
    else {
      iVar7 = *(int *)this;
      fVar24 = fVar20 * fVar20;
      fVar27 = fVar34 * fVar34;
      fVar22 = fVar26 * fVar26;
      uVar10 = *(uint *)(this + 4);
      iVar13 = iVar7 + uVar10;
      auVar30._0_4_ = fVar27 + fVar24;
      auVar30._4_4_ = fVar27 + fVar24;
      auVar30._8_4_ = fVar27 + fVar24;
      auVar30._12_4_ = fVar27 + fVar24;
      auVar43._0_4_ = fVar22 + auVar30._0_4_;
      auVar43._4_4_ = fVar22 + auVar30._4_4_;
      auVar43._8_4_ = fVar22 + auVar30._8_4_;
      auVar43._12_4_ = fVar22 + auVar30._12_4_;
      auVar43 = rsqrtps(auVar30,auVar43);
      fVar20 = auVar43._0_4_ * fVar20;
      fVar34 = auVar43._4_4_ * fVar34;
      fVar26 = auVar43._8_4_ * fVar26;
      fVar32 = auVar43._12_4_ * (fVar18 - *(float *)(this + 0x2c));
      fVar24 = auVar19._4_4_ * fVar36 - fVar38 * auVar19._0_4_;
      fVar27 = auVar19._8_4_ * fVar38 - fVar40 * auVar19._4_4_;
      fVar22 = auVar19._0_4_ * fVar40 - fVar36 * auVar19._8_4_;
      fVar18 = auVar29._12_4_ * fVar41 - fVar41 * auVar29._12_4_;
      auVar16._0_4_ = fVar34 * fVar27 - fVar22 * fVar20;
      auVar16._4_4_ = fVar26 * fVar22 - fVar24 * fVar34;
      auVar16._8_4_ = fVar20 * fVar24 - fVar27 * fVar26;
      auVar29._12_4_ = fVar32 * fVar18 - fVar18 * fVar32;
      auVar29._0_8_ = auVar16._4_8_;
      auVar29._8_4_ = auVar16._0_4_;
      *(undefined1 (*) [16])(this + 0x120) = auVar29;
    }
    goto LAB_012c2c90;
  case 0x12:
switchD_012c2896_caseD_12:
    local_58 = *(float *)(this + 0x30) - *(float *)(this + 0x20);
    fStack_54 = *(float *)(this + 0x34) - *(float *)(this + 0x24);
    fStack_50 = *(float *)(this + 0x38) - *(float *)(this + 0x28);
    fStack_4c = *(float *)(this + 0x3c) - *(float *)(this + 0x2c);
    local_48 = *(float *)(this + 0xb0) - *(float *)(this + 0xa0);
    fStack_44 = *(float *)(this + 0xb4) - *(float *)(this + 0xa4);
    fStack_40 = *(float *)(this + 0xb8) - *(float *)(this + 0xa8);
    fStack_3c = *(float *)(this + 0xbc) - *(float *)(this + 0xac);
    uVar10 = hkLineSegmentUtil::closestLineSegLineSeg
                       (phVar1,(hkVector4f *)&local_58,phVar2,(hkVector4f *)&local_48,
                        (ClosestLineSegLineSegResult *)(this + 0x130));
    if (uVar10 != 0) {
      if ((uVar10 & 1) != 0) {
        *(undefined4 *)this = 1;
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x30);
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x38);
        if ((uVar10 & 4) != 0) goto LAB_012c2cfc;
LAB_012c3572:
        if ((uVar10 & 8) != 0) {
          *(undefined4 *)(this + 4) = 1;
          uVar10 = 1;
          goto LAB_012c2cc5;
        }
        goto LAB_012c3548;
      }
      if ((uVar10 & 2) != 0) {
        *(undefined4 *)this = 1;
      }
      if ((uVar10 & 4) == 0) goto LAB_012c3572;
LAB_012c2cfc:
      *(undefined4 *)(this + 4) = 1;
      uVar10 = 1;
      *(undefined8 *)(this + 0xa0) = *(undefined8 *)(this + 0xb0);
      *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0xb8);
      *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0xf0);
      *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xf8);
      goto LAB_012c2cc5;
    }
    iVar7 = *(int *)this;
    uVar10 = *(uint *)(this + 4);
    auVar19._0_4_ = *(float *)(this + 0x20) - *(float *)(this + 0xa0);
    auVar19._4_4_ = *(float *)(this + 0x24) - *(float *)(this + 0xa4);
    auVar19._8_4_ = *(float *)(this + 0x28) - *(float *)(this + 0xa8);
    fVar18 = fStack_44 * local_58 - fStack_54 * local_48;
    fVar20 = fStack_40 * fStack_54 - fStack_50 * fStack_44;
    fVar34 = local_48 * fStack_50 - local_58 * fStack_40;
    iVar13 = iVar7 + uVar10;
    fVar24 = fVar20 * auVar19._0_4_;
    fVar27 = fVar34 * auVar19._4_4_;
    fVar22 = fVar18 * auVar19._8_4_;
    auVar29._0_4_ = (uint)(fVar22 + fVar27 + fVar24) & 0x80000000 ^ (uint)fVar20;
    auVar29._4_4_ = (uint)(fVar22 + fVar27 + fVar24) & 0x80000000 ^ (uint)fVar34;
    auVar29._8_4_ = (float)((uint)(fVar22 + fVar27 + fVar24) & 0x80000000 ^ (uint)fVar18);
    auVar29._12_4_ =
         (float)((uint)(fVar22 + fVar27 + fVar24) & 0x80000000 ^
                (uint)(fStack_3c * fStack_4c - fStack_4c * fStack_3c));
    *(undefined1 (*) [16])(this + 0x120) = auVar29;
    goto LAB_012c2c90;
  case 0x13:
    iVar7 = processEdgeTriangle(this,phVar1,phVar2,this,this + 4,*(int *)(this + 400) == 2,1);
    if (iVar7 == 1) goto LAB_012c3193;
LAB_012c310b:
    if (iVar7 == 2) goto switchD_012c2896_caseD_12;
    goto LAB_012c3114;
  case 0x19:
switchD_012c2896_caseD_19:
    iVar7 = checkTriangleBoundaries(this,phVar2,phVar1,0xffffffff);
    if (iVar7 == 7) goto LAB_012c3114;
    iVar7 = (int)*(char *)((long)&hkpCollideTriangleUtil::maskToIndex + (long)iVar7);
    if (-1 < iVar7) {
      fVar24 = *(float *)(this + 0xa0);
      fVar27 = *(float *)(this + 0xa4);
      fVar22 = *(float *)(this + 0xa8);
      cVar3 = (&hkpCollideTriangleUtil::vertexToEdgeLut)[iVar7];
      iVar13 = (int)(char)(&hkpCollideTriangleUtil::vertexToEdgeLut)[iVar7 + 2];
      phVar9 = this + ((long)iVar7 + 2) * 0x10;
      fVar18 = *(float *)phVar9;
      fVar20 = *(float *)(phVar9 + 4);
      fVar34 = *(float *)(phVar9 + 8);
      lVar12 = ((long)cVar3 + 2) * 0x10;
      phVar9 = this + lVar12;
      fVar26 = *(float *)phVar9;
      fVar36 = *(float *)(phVar9 + 4);
      fVar38 = *(float *)(phVar9 + 8);
      lVar8 = ((long)iVar13 + 2) * 0x10;
      phVar9 = this + lVar8;
      fVar40 = *(float *)phVar9;
      fVar41 = *(float *)(phVar9 + 4);
      fVar32 = *(float *)(phVar9 + 8);
      *(undefined4 *)this = 2;
      uVar5 = *(undefined8 *)(this + 0x48);
      if ((fVar38 - fVar34) * (fVar22 - fVar34) +
          (fVar36 - fVar20) * (fVar27 - fVar20) + (fVar26 - fVar18) * (fVar24 - fVar18) < 0.0) {
        *(undefined8 *)(this + lVar12) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + lVar12 + 8) = uVar5;
        if (0.0 <= (fVar22 - fVar34) * (fVar32 - fVar34) +
                   (fVar27 - fVar20) * (fVar41 - fVar20) + (fVar24 - fVar18) * (fVar40 - fVar18))
        goto LAB_012c3548;
        lVar8 = (long)iVar13;
        if (iVar13 == *(int *)this) {
          lVar8 = (long)cVar3;
        }
        iVar7 = *(int *)this + -1;
        *(int *)this = iVar7;
        uVar5 = *(undefined8 *)(this + ((long)iVar7 + 2) * 0x10 + 8);
        *(undefined8 *)(this + (lVar8 + 2) * 0x10) =
             *(undefined8 *)(this + ((long)iVar7 + 2) * 0x10);
        *(undefined8 *)(this + (lVar8 + 2) * 0x10 + 8) = uVar5;
        uVar10 = *(uint *)(this + 4);
      }
      else {
        *(undefined8 *)(this + lVar8) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + lVar8 + 8) = uVar5;
        uVar10 = *(uint *)(this + 4);
      }
      goto LAB_012c2cc5;
    }
    if (iVar7 + 8 != 7) {
      uVar5 = *(undefined8 *)(this + 0x48);
      *(int *)this = *(int *)this + -1;
      *(undefined8 *)(this + ((long)(iVar7 + 8) + 2) * 0x10) = *(undefined8 *)(this + 0x40);
      *(undefined8 *)(this + ((long)(iVar7 + 8) + 2) * 0x10 + 8) = uVar5;
      goto switchD_012c2896_caseD_11;
    }
    goto LAB_012c369b;
  case 0x1a:
    iVar7 = processEdgeTriangle(this,phVar2,phVar1,this + 4,this,*(int *)(this + 400) == 2,
                                0xffffffff);
    if (iVar7 != 1) goto LAB_012c310b;
LAB_012c3193:
    iVar7 = *(int *)this;
    uVar10 = *(uint *)(this + 4);
    break;
  case 0x21:
    iVar13 = FUN_012c10a0(phVar2,phVar1);
    if (-1 < iVar13) {
      uVar5 = *(undefined8 *)(this + 0x58);
      *(int *)this = iVar7 + -1;
      *(undefined8 *)(this + ((long)iVar13 + 2) * 0x10) = *(undefined8 *)(this + 0x50);
      *(undefined8 *)(this + ((long)iVar13 + 2) * 0x10 + 8) = uVar5;
      goto switchD_012c2896_caseD_19;
    }
  }
  iVar13 = iVar7 + uVar10;
  bVar4 = true;
  auVar29 = *(undefined1 (*) [16])(this + 0x120);
  auVar19._0_4_ = *(float *)(this + 0x20) - *(float *)(this + 0xa0);
  auVar19._4_4_ = *(float *)(this + 0x24) - *(float *)(this + 0xa4);
  auVar19._8_4_ = *(float *)(this + 0x28) - *(float *)(this + 0xa8);
  goto LAB_012c27d8;
switchD_012c2896_caseD_9:
  iVar13 = iVar7 + uVar10;
LAB_012c3143:
  auVar29._0_8_ =
       CONCAT44(*(float *)(this + 0x24) - *(float *)(this + 0xa4),
                *(float *)(this + 0x20) - *(float *)(this + 0xa0));
  auVar29._8_4_ = *(float *)(this + 0x28) - *(float *)(this + 0xa8);
  auVar29._12_4_ = *(float *)(this + 0x2c) - *(float *)(this + 0xac);
  *(undefined1 (*) [16])(this + 0x120) = auVar29;
  auVar19._8_4_ = auVar29._8_4_;
  auVar19._0_8_ = auVar29._0_8_;
LAB_012c2c90:
  bVar4 = false;
  *(undefined4 *)(this + 400) = *(undefined4 *)(this + 4);
LAB_012c27d8:
  fVar24 = auVar29._0_4_;
  fVar27 = auVar29._4_4_;
  fVar22 = auVar29._8_4_;
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | iVar13 - iVar14;
  fVar20 = fVar22 * fVar22 + fVar27 * fVar27 + fVar24 * fVar24;
  fVar18 = auVar19._8_4_ * fVar22 + auVar19._4_4_ * fVar27 + auVar19._0_4_ * fVar24;
  if (((bVar4) || (fVar34 = fVar33 * fVar20, fVar18 * ABS(fVar18) <= fVar34)) || (fVar20 < fVar33))
  {
    if (*(int *)(this + 0x10) != 0) {
      if (iVar13 < 5) {
        return 4;
      }
      if ((int)uVar10 < iVar7) {
        *(undefined4 *)this = 3;
        *(undefined4 *)(this + 4) = 1;
        return 4;
      }
      *(undefined4 *)this = 1;
      *(undefined4 *)(this + 4) = 3;
      return 4;
    }
    handlePenetration(this,param_1,param_2,param_3);
    auVar29 = *(undefined1 (*) [16])(this + 0x20);
    auVar19 = SUB1612(*(undefined1 (*) [16])(this + 0x120),0);
    goto LAB_012c3403;
  }
  bVar6 = (bool)(bVar6 ^ 1);
  if (((bVar6) && (*(int *)(this + 8) != iVar7)) && (*(int *)(this + 0x194) != 1)) {
    local_48 = -fVar24;
    fStack_44 = -fVar27;
    fStack_40 = -fVar22;
    fStack_3c = -auVar29._12_4_;
    (**(code **)(*(long *)param_1 + 0x50))(param_1,&local_48,this + ((long)iVar7 + 2) * 0x10);
    iVar7 = *(int *)this;
    phVar9 = this + ((long)iVar7 + 2) * 0x10;
    fVar24 = *(float *)phVar9;
    fVar27 = *(float *)(phVar9 + 4);
    fVar22 = *(float *)(phVar9 + 8);
    fVar18 = (fVar22 - *(float *)(this + 0x28)) * fStack_40 +
             (fVar27 - *(float *)(this + 0x24)) * fStack_44 +
             (fVar24 - *(float *)(this + 0x20)) * local_48;
    if (fVar34 < fVar18 * ABS(fVar18)) {
      if (iVar7 != 2) {
        if (iVar7 != 3) goto LAB_012c3367;
        fVar18 = (fVar22 - *(float *)(this + 0x48)) * fStack_40 +
                 (fVar27 - *(float *)(this + 0x44)) * fStack_44 +
                 (fVar24 - *(float *)(this + 0x40)) * local_48;
        if (fVar18 * ABS(fVar18) < fVar34) goto LAB_012c3290;
      }
      fVar24 = (fVar22 - *(float *)(this + 0x38)) * fStack_40 +
               (fVar27 - *(float *)(this + 0x34)) * fStack_44 +
               (fVar24 - *(float *)(this + 0x30)) * local_48;
      if (fVar34 <= fVar24 * ABS(fVar24)) goto LAB_012c3367;
    }
LAB_012c3290:
    uVar10 = *(uint *)(this + 4);
    auVar29 = *(undefined1 (*) [16])(this + 0x120);
    if (*(uint *)(this + 0xc) != uVar10) {
LAB_012c2d4c:
      if (*(int *)(this + 0x194) != -1) {
        fVar24 = auVar29._0_4_;
        fVar27 = auVar29._4_4_;
        fVar22 = auVar29._8_4_;
        local_48 = fVar24 * *(float *)param_3 + *(float *)(param_3 + 4) * fVar27 +
                   *(float *)(param_3 + 8) * fVar22;
        fStack_44 = fVar24 * *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x14) * fVar27 +
                    *(float *)(param_3 + 0x18) * fVar22;
        fStack_40 = fVar24 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x24) * fVar27 +
                    *(float *)(param_3 + 0x28) * fVar22;
        fStack_3c = fVar24 * *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x2c) * fVar27 +
                    *(float *)(param_3 + 0x2c) * fVar22;
        (**(code **)(*(long *)param_2 + 0x50))
                  (param_2,&local_48,this + ((long)(int)uVar10 + 0xe) * 0x10);
        iVar7 = *(int *)(this + 4);
        phVar9 = this + ((long)iVar7 + 0xe) * 0x10;
        fVar24 = *(float *)phVar9;
        fVar27 = *(float *)(phVar9 + 4);
        fVar22 = *(float *)(phVar9 + 8);
        fVar18 = (fVar22 - *(float *)(this + 0xe8)) * fStack_40 +
                 (fVar27 - *(float *)(this + 0xe4)) * fStack_44 +
                 (fVar24 - *(float *)(this + 0xe0)) * local_48;
        if (fVar34 < fVar18 * ABS(fVar18)) {
          if (iVar7 != 2) {
            if (iVar7 != 3) goto LAB_012c2e3d;
            fVar18 = (fVar22 - *(float *)(this + 0x108)) * fStack_40 +
                     (fVar27 - *(float *)(this + 0x104)) * fStack_44 +
                     (fVar24 - *(float *)(this + 0x100)) * local_48;
            if (fVar18 * ABS(fVar18) < fVar34) goto LAB_012c3538;
          }
          fVar18 = (fVar22 - *(float *)(this + 0xf8)) * fStack_40 +
                   (fVar27 - *(float *)(this + 0xf4)) * fStack_44 +
                   (fVar24 - *(float *)(this + 0xf0)) * local_48;
          if (fVar34 <= fVar18 * ABS(fVar18)) {
LAB_012c2e3d:
            fVar18 = *(float *)(param_3 + 4);
            fVar20 = *(float *)(param_3 + 8);
            fVar34 = *(float *)(param_3 + 0xc);
            fVar26 = *(float *)(param_3 + 0x14);
            fVar36 = *(float *)(param_3 + 0x18);
            fVar38 = *(float *)(param_3 + 0x1c);
            fVar40 = *(float *)(param_3 + 0x24);
            fVar41 = *(float *)(param_3 + 0x28);
            fVar32 = *(float *)(param_3 + 0x2c);
            fVar21 = *(float *)(param_3 + 0x34);
            fVar23 = *(float *)(param_3 + 0x38);
            fVar25 = *(float *)(param_3 + 0x3c);
            phVar9 = this + ((long)iVar7 + 10) * 0x10;
            *(float *)phVar9 =
                 fVar24 * *(float *)param_3 + fVar27 * *(float *)(param_3 + 0x10) +
                 fVar22 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x30);
            *(float *)(phVar9 + 4) = fVar24 * fVar18 + fVar27 * fVar26 + fVar22 * fVar40 + fVar21;
            *(float *)(phVar9 + 8) = fVar24 * fVar20 + fVar27 * fVar36 + fVar22 * fVar41 + fVar23;
            *(float *)(phVar9 + 0xc) = fVar24 * fVar34 + fVar27 * fVar38 + fVar22 * fVar32 + fVar25;
            *(undefined4 *)(this + 0x14) = 1;
            iVar7 = *(int *)this;
            uVar10 = *(int *)(this + 4) + 1;
            *(uint *)(this + 4) = uVar10;
            goto LAB_012c278b;
          }
        }
LAB_012c3538:
        auVar29 = *(undefined1 (*) [16])(this + 0x120);
      }
    }
  }
  else if (*(uint *)(this + 0xc) != uVar10) goto LAB_012c2d4c;
  auVar19 = auVar29._0_12_;
  if (((bVar6) || (*(int *)this == *(int *)(this + 8))) || (*(int *)(this + 0x194) == 1)) {
    auVar29 = *(undefined1 (*) [16])(this + 0x20);
    goto LAB_012c3403;
  }
  local_48 = -auVar29._0_4_;
  fStack_44 = -auVar29._4_4_;
  fStack_40 = -auVar29._8_4_;
  fStack_3c = -auVar29._12_4_;
  (**(code **)(*(long *)param_1 + 0x50))(param_1,&local_48,this + ((long)*(int *)this + 2) * 0x10);
  iVar7 = *(int *)this;
  auVar29 = *(undefined1 (*) [16])(this + 0x20);
  phVar9 = this + ((long)iVar7 + 2) * 0x10;
  fVar24 = *(float *)phVar9;
  fVar27 = *(float *)(phVar9 + 4);
  fVar22 = *(float *)(phVar9 + 8);
  fVar18 = (fVar22 - auVar29._8_4_) * fStack_40 +
           (fVar27 - auVar29._4_4_) * fStack_44 + (fVar24 - auVar29._0_4_) * local_48;
  if (fVar18 * ABS(fVar18) <= fVar34) {
LAB_012c33fb:
    auVar19 = SUB1612(*(undefined1 (*) [16])(this + 0x120),0);
LAB_012c3403:
    fVar33 = auVar19._0_4_;
    fVar24 = auVar19._4_4_;
    fVar27 = auVar19._8_4_;
    fVar22 = fVar33 * fVar33;
    fVar18 = fVar24 * fVar24;
    fVar20 = fVar27 * fVar27;
    auVar31._0_4_ = fVar20 + fVar18 + fVar22;
    auVar31._4_4_ = fVar20 + fVar18 + fVar22;
    auVar31._8_4_ = fVar20 + fVar18 + fVar22;
    auVar31._12_4_ = fVar20 + fVar18 + fVar22;
    auVar43 = rsqrtps(auVar29,auVar31);
    fVar22 = auVar43._0_4_;
    fVar18 = auVar43._4_4_;
    fVar20 = auVar43._8_4_;
    fVar33 = (float)(~-(uint)(auVar31._0_4_ <= 0.0) &
                    (uint)(fVar22 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar31._0_4_ * fVar22 * fVar22))) * fVar33;
    fVar24 = (float)(~-(uint)(auVar31._4_4_ <= 0.0) &
                    (uint)(fVar18 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar31._4_4_ * fVar18 * fVar18))) * fVar24;
    fVar27 = (float)(~-(uint)(auVar31._8_4_ <= 0.0) &
                    (uint)(fVar20 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar31._8_4_ * fVar20 * fVar20))) * fVar27;
    fVar22 = (auVar29._8_4_ - *(float *)(this + 0xa8)) * fVar27 +
             (auVar29._4_4_ - *(float *)(this + 0xa4)) * fVar24 +
             (auVar29._0_4_ - *(float *)(this + 0xa0)) * fVar33;
    *(float *)param_4 = fVar33;
    *(float *)(param_4 + 4) = fVar24;
    *(float *)(param_4 + 8) = fVar27;
    *(float *)(param_4 + 0xc) = fVar22;
    *(float *)(this + 0x120) = fVar33;
    *(float *)(this + 0x124) = fVar24;
    *(float *)(this + 0x128) = fVar27;
    *(float *)(this + 300) = fVar22;
    return 0;
  }
  if (iVar7 != 2) {
    if (iVar7 != 3) goto LAB_012c3367;
    fVar18 = (fVar22 - *(float *)(this + 0x48)) * fStack_40 +
             (fVar27 - *(float *)(this + 0x44)) * fStack_44 +
             (fVar24 - *(float *)(this + 0x40)) * local_48;
    if (fVar18 * ABS(fVar18) < fVar34) goto LAB_012c33fb;
  }
  fVar24 = (fVar22 - *(float *)(this + 0x38)) * fStack_40 +
           (fVar27 - *(float *)(this + 0x34)) * fStack_44 +
           (fVar24 - *(float *)(this + 0x30)) * local_48;
  if (fVar24 * ABS(fVar24) < fVar34) goto LAB_012c33fb;
LAB_012c3367:
  iVar7 = iVar7 + 1;
  *(undefined4 *)(this + 0x14) = 1;
  uVar10 = *(uint *)(this + 4);
  *(int *)this = iVar7;
  goto LAB_012c278b;
}

