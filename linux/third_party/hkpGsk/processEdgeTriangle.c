// hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool, hkpGsk::SupportTypes)  Linux 0x12c1910

/* hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool,
   hkpGsk::SupportTypes) */

ulong __thiscall
hkpGsk::processEdgeTriangle
          (hkpGsk *this,hkVector4f *param_1,float *param_2,int *param_3,int *param_4,char param_6,
          undefined4 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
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
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float local_118;
  float fStack_114;
  float fStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  ClosestLineSegLineSegResult local_d8 [32];
  float local_b8;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_68;
  
  if (param_6 != '\0') {
    fVar17 = *param_2;
    fVar21 = param_2[1];
    fVar23 = param_2[2];
    local_f8 = fVar17 - param_2[8];
    fStack_f4 = fVar21 - param_2[9];
    fStack_f0 = fVar23 - param_2[10];
    fStack_ec = param_2[3] - param_2[0xb];
    fVar6 = *(float *)param_1;
    fVar7 = *(float *)(param_1 + 4);
    fVar8 = *(float *)(param_1 + 8);
    fVar10 = *(float *)(param_1 + 0xc);
    local_108 = param_2[4] - param_2[8];
    fStack_104 = param_2[5] - param_2[9];
    fStack_100 = param_2[6] - param_2[10];
    fStack_fc = param_2[7] - param_2[0xb];
    fVar11 = *(float *)(param_1 + 0x10);
    fVar12 = *(float *)(param_1 + 0x14);
    fVar14 = *(float *)(param_1 + 0x18);
    fVar5 = fStack_f4 * local_108 - fStack_104 * local_f8;
    fVar9 = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
    fVar13 = local_f8 * fStack_100 - local_108 * fStack_f0;
    fVar16 = (fVar6 - fVar17) * fVar9;
    fVar20 = (fVar7 - fVar21) * fVar13;
    fVar22 = (fVar8 - fVar23) * fVar5;
    fVar9 = (fVar11 - fVar17) * fVar9;
    fVar13 = (fVar12 - fVar21) * fVar13;
    fVar5 = (fVar14 - fVar23) * fVar5;
    fVar17 = fVar22 + fVar20 + fVar16;
    fVar21 = fVar22 + fVar20 + fVar16;
    fVar23 = fVar22 + fVar20 + fVar16;
    fVar22 = fVar22 + fVar20 + fVar16;
    auVar19._0_4_ = fVar5 + fVar13 + fVar9;
    auVar19._4_4_ = fVar5 + fVar13 + fVar9;
    auVar19._8_4_ = fVar5 + fVar13 + fVar9;
    auVar19._12_4_ = fVar5 + fVar13 + fVar9;
    if (auVar19._0_4_ < 0.0 == fVar17 < 0.0) {
      if (ABS(auVar19._0_4_) < ABS(fVar17)) {
        *(float *)param_1 = fVar11;
        *(float *)(param_1 + 4) = fVar12;
        *(float *)(param_1 + 8) = fVar14;
        *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x1c);
        uVar4 = *(undefined8 *)(param_1 + 0x50);
        uVar1 = *(undefined8 *)(param_1 + 0x58);
        *(float *)(param_1 + 0x10) = fVar6;
        *(float *)(param_1 + 0x14) = fVar7;
        *(float *)(param_1 + 0x18) = fVar8;
        *(float *)(param_1 + 0x1c) = fVar10;
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x4c);
        *(undefined8 *)(param_1 + 0x40) = uVar4;
        *(undefined8 *)(param_1 + 0x48) = uVar1;
      }
      iVar3 = checkTriangleBoundaries(this,param_1,param_2,1);
      if (iVar3 == 7) {
        *param_3 = *param_3 + -1;
        return CONCAT44(extraout_var_01,iVar3) & 0xffffffffffffff00;
      }
    }
    else {
      fVar5 = fVar21 - auVar19._4_4_;
      fVar9 = fVar23 - auVar19._8_4_;
      fVar13 = fVar22 - auVar19._12_4_;
      auVar15._4_4_ = fVar5;
      auVar15._0_4_ = fVar17 - auVar19._0_4_;
      auVar15._8_4_ = fVar9;
      auVar15._12_4_ = fVar13;
      auVar15 = rcpps(auVar19,auVar15);
      local_88 = ((float)0x40000000 - (fVar17 - auVar19._0_4_) * auVar15._0_4_) * auVar15._0_4_ *
                 fVar17 * (fVar11 - fVar6) + fVar6;
      fStack_84 = ((float)0x40000000 - fVar5 * auVar15._4_4_) * auVar15._4_4_ * fVar21 *
                  (fVar12 - fVar7) + fVar7;
      fStack_80 = ((float)0x40000000 - fVar9 * auVar15._8_4_) * auVar15._8_4_ * fVar23 *
                  (fVar14 - fVar8) + fVar8;
      fStack_7c = ((float)0x40000000 - fVar13 * auVar15._12_4_) * auVar15._12_4_ * fVar22 *
                  (*(float *)(param_1 + 0x1c) - fVar10) + fVar10;
      iVar3 = checkTriangleBoundaries(this,&local_88,param_2,0);
      uVar4 = CONCAT44(extraout_var,iVar3);
      if (iVar3 == 7) goto LAB_012c1c5e;
    }
    local_e8 = *(float *)(param_1 + 0x10) - *(float *)param_1;
    fStack_e4 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
    fStack_e0 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
    fStack_dc = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
    hkLineSegmentUtil::closestLineSegLineSeg
              (param_1,(hkVector4f *)&local_e8,(hkVector4f *)(param_2 + 8),(hkVector4f *)&local_108,
               local_d8);
    hkLineSegmentUtil::closestLineSegLineSeg
              (param_1,(hkVector4f *)&local_e8,(hkVector4f *)(param_2 + 8),(hkVector4f *)&local_f8,
               (ClosestLineSegLineSegResult *)&local_88);
    uVar4 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_2 + (ulong)(local_68 < local_b8) * 4) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + (ulong)(local_68 < local_b8) * 4 + 2) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_2 + ((ulong)(local_68 < local_b8) + 4) * 4) =
         *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + ((ulong)(local_68 < local_b8) + 4) * 4 + 2) = uVar4;
    *param_4 = *param_4 + -1;
    return 2;
  }
  uVar1 = *(undefined8 *)(this + 0x180);
  uVar2 = *(undefined8 *)(this + 0x188);
  fVar17 = *(float *)param_1;
  fVar21 = *(float *)(param_1 + 4);
  fVar23 = *(float *)(param_1 + 8);
  fVar6 = (*(float *)(param_1 + 0x10) - *param_2) * *(float *)(this + 0x120);
  fVar10 = (*(float *)(param_1 + 0x14) - param_2[1]) * *(float *)(this + 0x124);
  fVar14 = (*(float *)(param_1 + 0x18) - param_2[2]) * *(float *)(this + 0x128);
  fVar13 = fVar14 + fVar10 + fVar6;
  fVar7 = (fVar17 - *param_2) * *(float *)(this + 0x120);
  fVar11 = (fVar21 - param_2[1]) * *(float *)(this + 0x124);
  fVar5 = (fVar23 - param_2[2]) * *(float *)(this + 0x128);
  fVar8 = fVar5 + fVar11 + fVar7;
  fVar12 = fVar5 + fVar11 + fVar7;
  fVar9 = fVar5 + fVar11 + fVar7;
  fVar5 = fVar5 + fVar11 + fVar7;
  if (fVar8 * fVar13 < 0.0) {
    auVar18._0_4_ = fVar8 - fVar13;
    auVar18._4_4_ = fVar12 - (fVar14 + fVar10 + fVar6);
    auVar18._8_4_ = fVar9 - (fVar14 + fVar10 + fVar6);
    auVar18._12_4_ = fVar5 - (fVar14 + fVar10 + fVar6);
    auVar19 = rcpps(auVar18,auVar18);
    local_88 = ((float)0x40000000 - auVar18._0_4_ * auVar19._0_4_) * auVar19._0_4_ * fVar8 *
               (*(float *)(param_1 + 0x10) - fVar17) + fVar17;
    fStack_84 = ((float)0x40000000 - auVar18._4_4_ * auVar19._4_4_) * auVar19._4_4_ * fVar12 *
                (*(float *)(param_1 + 0x14) - fVar21) + fVar21;
    fStack_80 = ((float)0x40000000 - auVar18._8_4_ * auVar19._8_4_) * auVar19._8_4_ * fVar9 *
                (*(float *)(param_1 + 0x18) - fVar23) + fVar23;
    fStack_7c = ((float)0x40000000 - auVar18._12_4_ * auVar19._12_4_) * auVar19._12_4_ * fVar5 *
                (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) + *(float *)(param_1 + 0xc)
    ;
    iVar3 = checkTriangleBoundaries(this,&local_88,param_2,0);
    uVar4 = CONCAT44(extraout_var_00,iVar3);
    if (iVar3 == 7) {
LAB_012c1c5e:
      return CONCAT71((int7)((ulong)uVar4 >> 8),1);
    }
  }
  iVar3 = checkTriangleBoundaries(this,param_1 + 0x10,param_2,0);
  if (iVar3 == 7) {
    *param_3 = *param_3 + -1;
    *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x58);
    *(undefined4 *)(this + 0x194) = param_7;
    return 0;
  }
  if (iVar3 == 6) goto LAB_012c1d10;
  if (iVar3 == 5) {
LAB_012c1bf0:
    *param_4 = *param_4 + -1;
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x16) = *(undefined8 *)(param_2 + 0x1a);
    return 2;
  }
  if (iVar3 != 3) {
    fStack_114 = (float)((ulong)uVar1 >> 0x20);
    fStack_110 = (float)uVar2;
    if (iVar3 != 1) {
      local_118 = (float)uVar1;
      if (iVar3 == 2) {
        if ((*(float *)(this + 0x188) - fStack_110) * local_118 <=
            (*(float *)(this + 0x180) - local_118) * fStack_110) goto LAB_012c1da0;
      }
      else if ((iVar3 == 4) &&
              ((*(float *)(this + 0x184) - fStack_114) * local_118 <
               (*(float *)(this + 0x180) - local_118) * fStack_114)) goto LAB_012c1bf0;
LAB_012c1d10:
      *param_4 = *param_4 + -1;
      *(undefined8 *)param_2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x1a);
      return 2;
    }
    if ((*(float *)(this + 0x184) - fStack_114) * fStack_110 <=
        (*(float *)(this + 0x188) - fStack_110) * fStack_114) goto LAB_012c1bf0;
  }
LAB_012c1da0:
  *param_4 = *param_4 + -1;
  return 2;
}

