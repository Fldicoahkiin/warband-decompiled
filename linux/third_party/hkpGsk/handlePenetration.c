// hkpGsk::handlePenetration(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  Linux 0x12c2260

/* hkpGsk::handlePenetration(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&) */

void __thiscall
hkpGsk::handlePenetration
          (hkpGsk *this,hkpConvexShape *param_1,hkpConvexShape *param_2,hkTransformf *param_3)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  hkpGsk *phVar26;
  long lVar27;
  hkpGsk *phVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  hkVector4f local_68 [4];
  float afStack_64 [17];
  
  iVar23 = *(int *)(this + 4);
  if (iVar23 < 3) {
    iVar25 = *(int *)this;
    if (iVar25 < 3) {
      uVar21 = *(undefined8 *)(this + 0x20);
      uVar22 = *(undefined8 *)(this + 0x28);
      iVar24 = 1;
      *(undefined8 *)(this + ((long)iVar25 + 2) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)iVar25 + 2) * 0x10 + 8) = uVar22;
      iVar23 = *(int *)this;
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 2) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 2) * 0x10 + 8) = uVar22;
      iVar23 = *(int *)(this + 4);
      uVar21 = *(undefined8 *)(this + 0xe0);
      uVar22 = *(undefined8 *)(this + 0xe8);
      *(undefined8 *)(this + ((long)iVar23 + 0xe) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)iVar23 + 0xe) * 0x10 + 8) = uVar22;
      iVar23 = *(int *)(this + 4);
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 0xe) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 0xe) * 0x10 + 8) = uVar22;
      iVar23 = *(int *)(this + 4);
      uVar21 = *(undefined8 *)(this + 0xa0);
      uVar22 = *(undefined8 *)(this + 0xa8);
      *(undefined8 *)(this + ((long)iVar23 + 10) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)iVar23 + 10) * 0x10 + 8) = uVar22;
      iVar23 = *(int *)(this + 4);
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 10) * 0x10) = uVar21;
      *(undefined8 *)(this + ((long)(iVar23 + 1) + 10) * 0x10 + 8) = uVar22;
    }
    else {
      if (iVar25 == 3) {
        if (iVar23 == 2) {
          iVar24 = 4;
          uVar29 = *(undefined4 *)(this + 0xe0);
          uVar31 = *(undefined4 *)(this + 0xe4);
          uVar33 = *(undefined4 *)(this + 0xe8);
          uVar35 = *(undefined4 *)(this + 0xec);
          *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x20);
          *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x28);
          *(undefined8 *)(this + 0x110) = *(undefined8 *)(this + 0xf0);
          *(undefined8 *)(this + 0x118) = *(undefined8 *)(this + 0xf8);
          *(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 0xb0);
          *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xb8);
          uVar30 = *(undefined4 *)(this + 0xa0);
          uVar32 = *(undefined4 *)(this + 0xa4);
          uVar34 = *(undefined4 *)(this + 0xa8);
          uVar36 = *(undefined4 *)(this + 0xac);
        }
        else {
          uVar29 = *(undefined4 *)(this + 0xe0);
          uVar31 = *(undefined4 *)(this + 0xe4);
          uVar33 = *(undefined4 *)(this + 0xe8);
          uVar35 = *(undefined4 *)(this + 0xec);
          iVar24 = 3;
          uVar30 = *(undefined4 *)(this + 0xa0);
          uVar32 = *(undefined4 *)(this + 0xa4);
          uVar34 = *(undefined4 *)(this + 0xa8);
          uVar36 = *(undefined4 *)(this + 0xac);
        }
      }
      else {
        uVar29 = *(undefined4 *)(this + 0xe0);
        uVar31 = *(undefined4 *)(this + 0xe4);
        uVar33 = *(undefined4 *)(this + 0xe8);
        uVar35 = *(undefined4 *)(this + 0xec);
        iVar24 = 4;
        uVar30 = *(undefined4 *)(this + 0xa0);
        uVar32 = *(undefined4 *)(this + 0xa4);
        uVar34 = *(undefined4 *)(this + 0xa8);
        uVar36 = *(undefined4 *)(this + 0xac);
        *(undefined4 *)(this + 0x110) = uVar29;
        *(undefined4 *)(this + 0x114) = uVar31;
        *(undefined4 *)(this + 0x118) = uVar33;
        *(undefined4 *)(this + 0x11c) = uVar35;
        *(undefined4 *)(this + 0xd0) = uVar30;
        *(undefined4 *)(this + 0xd4) = uVar32;
        *(undefined4 *)(this + 0xd8) = uVar34;
        *(undefined4 *)(this + 0xdc) = uVar36;
      }
      *(undefined4 *)(this + 0xf0) = uVar29;
      *(undefined4 *)(this + 0xf4) = uVar31;
      *(undefined4 *)(this + 0xf8) = uVar33;
      *(undefined4 *)(this + 0xfc) = uVar35;
      *(undefined4 *)(this + 0xb0) = uVar30;
      *(undefined4 *)(this + 0xb4) = uVar32;
      *(undefined4 *)(this + 0xb8) = uVar34;
      *(undefined4 *)(this + 0xbc) = uVar36;
      *(undefined4 *)(this + 0x100) = uVar29;
      *(undefined4 *)(this + 0x104) = uVar31;
      *(undefined4 *)(this + 0x108) = uVar33;
      *(undefined4 *)(this + 0x10c) = uVar35;
      *(undefined4 *)(this + 0xc0) = uVar30;
      *(undefined4 *)(this + 0xc4) = uVar32;
      *(undefined4 *)(this + 200) = uVar34;
      *(undefined4 *)(this + 0xcc) = uVar36;
    }
  }
  else {
    if (iVar23 == 3) {
      if (*(int *)this < 2) {
        uVar29 = *(undefined4 *)(this + 0x20);
        uVar31 = *(undefined4 *)(this + 0x24);
        uVar33 = *(undefined4 *)(this + 0x28);
        uVar35 = *(undefined4 *)(this + 0x2c);
        iVar24 = 3;
      }
      else {
        iVar24 = 4;
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x30);
        *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x38);
        *(undefined8 *)(this + 0x110) = *(undefined8 *)(this + 0xe0);
        *(undefined8 *)(this + 0x118) = *(undefined8 *)(this + 0xe8);
        *(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 0xa0);
        *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xa8);
        uVar29 = *(undefined4 *)(this + 0x20);
        uVar31 = *(undefined4 *)(this + 0x24);
        uVar33 = *(undefined4 *)(this + 0x28);
        uVar35 = *(undefined4 *)(this + 0x2c);
      }
    }
    else {
      uVar29 = *(undefined4 *)(this + 0x20);
      uVar31 = *(undefined4 *)(this + 0x24);
      uVar33 = *(undefined4 *)(this + 0x28);
      uVar35 = *(undefined4 *)(this + 0x2c);
      iVar24 = 4;
      *(undefined4 *)(this + 0x50) = uVar29;
      *(undefined4 *)(this + 0x54) = uVar31;
      *(undefined4 *)(this + 0x58) = uVar33;
      *(undefined4 *)(this + 0x5c) = uVar35;
    }
    *(undefined4 *)(this + 0x30) = uVar29;
    *(undefined4 *)(this + 0x34) = uVar31;
    *(undefined4 *)(this + 0x38) = uVar33;
    *(undefined4 *)(this + 0x3c) = uVar35;
    *(undefined4 *)(this + 0x40) = uVar29;
    *(undefined4 *)(this + 0x44) = uVar31;
    *(undefined4 *)(this + 0x48) = uVar33;
    *(undefined4 *)(this + 0x4c) = uVar35;
  }
  iVar23 = 0;
  do {
    lVar27 = (long)iVar23;
    iVar23 = iVar23 + 1;
    phVar26 = this + (lVar27 + 2) * 0x10;
    fVar2 = *(float *)(phVar26 + 4);
    fVar3 = *(float *)(phVar26 + 8);
    fVar4 = *(float *)(phVar26 + 0xc);
    phVar28 = this + (lVar27 + 10) * 0x10;
    fVar5 = *(float *)(phVar28 + 4);
    fVar6 = *(float *)(phVar28 + 8);
    fVar7 = *(float *)(phVar28 + 0xc);
    *(float *)(local_68 + lVar27 * 0x10) = *(float *)phVar26 - *(float *)phVar28;
    afStack_64[lVar27 * 4] = fVar2 - fVar5;
    afStack_64[lVar27 * 4 + 1] = fVar3 - fVar6;
    afStack_64[lVar27 * 4 + 2] = fVar4 - fVar7;
  } while (iVar23 < iVar24);
  iVar23 = hkCalculatePenetrationDepth
                     (param_1,param_2,param_3,0.0001,(hkcdVertex *)(this + 0x20),
                      (hkcdVertex *)(this + 0xe0),local_68,iVar24,(hkpGskOut *)&local_98);
  if (iVar23 == 1) {
    *(undefined4 *)this = 1;
    *(undefined4 *)(this + 4) = 1;
  }
  else {
    *(undefined4 *)this = 3;
    *(undefined4 *)(this + 4) = 3;
    if (*(short *)(this + 0x3c) == *(short *)(this + 0x4c)) {
      sVar1 = *(short *)(this + 0x2c);
      *(undefined4 *)this = 2;
      lVar27 = 1;
      uVar29 = 1;
    }
    else {
      lVar27 = 2;
      uVar29 = 2;
      if (*(short *)(this + 0x4c) == *(short *)(this + 0x2c)) {
        *(undefined4 *)this = 2;
        lVar27 = 1;
        uVar29 = 1;
      }
      sVar1 = *(short *)(this + 0x2c);
    }
    if (*(short *)(this + 0x3c) == sVar1) {
      *(undefined4 *)this = uVar29;
      uVar21 = *(undefined8 *)(this + (lVar27 + 2) * 0x10 + 8);
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + (lVar27 + 2) * 0x10);
      *(undefined8 *)(this + 0x28) = uVar21;
    }
    if ((*(short *)(this + 0xfc) == *(short *)(this + 0x10c)) ||
       (*(short *)(this + 0x10c) == *(short *)(this + 0xec))) {
      iVar25 = 0;
      sVar1 = *(short *)(this + 0xec);
      *(undefined4 *)(this + 4) = 2;
      lVar27 = 1;
      iVar23 = 1;
    }
    else {
      iVar25 = 1;
      lVar27 = 2;
      iVar23 = 2;
      sVar1 = *(short *)(this + 0xec);
    }
    if (*(short *)(this + 0xfc) == sVar1) {
      *(int *)(this + 4) = iVar23;
      uVar21 = *(undefined8 *)(this + (lVar27 + 0xe) * 0x10 + 8);
      *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + (lVar27 + 0xe) * 0x10);
      *(undefined8 *)(this + 0xe8) = uVar21;
      iVar23 = iVar25;
    }
    fVar2 = *(float *)param_3;
    fVar3 = *(float *)(param_3 + 4);
    fVar4 = *(float *)(param_3 + 8);
    fVar5 = *(float *)(param_3 + 0xc);
    fVar6 = *(float *)(param_3 + 0x10);
    fVar7 = *(float *)(param_3 + 0x14);
    fVar8 = *(float *)(param_3 + 0x18);
    fVar9 = *(float *)(param_3 + 0x1c);
    fVar10 = *(float *)(param_3 + 0x20);
    fVar11 = *(float *)(param_3 + 0x24);
    fVar12 = *(float *)(param_3 + 0x28);
    fVar13 = *(float *)(param_3 + 0x2c);
    fVar14 = *(float *)(param_3 + 0x30);
    fVar15 = *(float *)(param_3 + 0x34);
    fVar16 = *(float *)(param_3 + 0x38);
    fVar17 = *(float *)(param_3 + 0x3c);
    phVar28 = this + ((long)iVar23 + 0xe) * 0x10;
    phVar26 = this + ((long)iVar23 + 10) * 0x10;
    do {
      fVar18 = *(float *)phVar28;
      fVar19 = *(float *)(phVar28 + 4);
      fVar20 = *(float *)(phVar28 + 8);
      phVar28 = phVar28 + -0x10;
      *(float *)phVar26 = fVar18 * fVar2 + fVar19 * fVar6 + fVar20 * fVar10 + fVar14;
      *(float *)(phVar26 + 4) = fVar18 * fVar3 + fVar19 * fVar7 + fVar20 * fVar11 + fVar15;
      *(float *)(phVar26 + 8) = fVar18 * fVar4 + fVar19 * fVar8 + fVar20 * fVar12 + fVar16;
      *(float *)(phVar26 + 0xc) = fVar18 * fVar5 + fVar19 * fVar9 + fVar20 * fVar13 + fVar17;
      phVar26 = phVar26 + -0x10;
      iVar23 = iVar23 + -1;
    } while (-1 < iVar23);
    iVar23 = *(int *)this;
    if (4 < *(int *)(this + 4) + iVar23) {
      reduceDimensionExtended(this);
      iVar23 = *(int *)this;
    }
    if ((iVar23 == 2) && (*(int *)(this + 4) == 2)) {
      local_b8 = *(float *)(this + 0x30) - *(float *)(this + 0x20);
      fStack_b4 = *(float *)(this + 0x34) - *(float *)(this + 0x24);
      fStack_b0 = *(float *)(this + 0x38) - *(float *)(this + 0x28);
      fStack_ac = *(float *)(this + 0x3c) - *(float *)(this + 0x2c);
      local_a8 = *(float *)(this + 0xb0) - *(float *)(this + 0xa0);
      fStack_a4 = *(float *)(this + 0xb4) - *(float *)(this + 0xa4);
      fStack_a0 = *(float *)(this + 0xb8) - *(float *)(this + 0xa8);
      fStack_9c = *(float *)(this + 0xbc) - *(float *)(this + 0xac);
      hkLineSegmentUtil::closestLineSegLineSeg
                ((hkVector4f *)(this + 0x20),(hkVector4f *)&local_b8,(hkVector4f *)(this + 0xa0),
                 (hkVector4f *)&local_a8,(ClosestLineSegLineSegResult *)(this + 0x130));
    }
  }
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined8 *)(this + 0x120) = local_98;
  *(undefined8 *)(this + 0x128) = uStack_90;
  return;
}

