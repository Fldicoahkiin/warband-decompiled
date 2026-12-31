// hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool, hkpGsk::SupportTypes)  Linux 0x12c1910

/* hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool,
   hkpGsk::SupportTypes) */

undefined4 __thiscall
hkpGsk::processEdgeTriangle
          (hkpGsk *this,hkVector4f *param_1,float *param_2,int *param_3,int *param_4,char param_6,
          undefined4 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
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
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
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
    fVar16 = *param_2;
    fVar20 = param_2[1];
    fVar22 = param_2[2];
    local_f8 = fVar16 - param_2[8];
    fStack_f4 = fVar20 - param_2[9];
    fStack_f0 = fVar22 - param_2[10];
    fStack_ec = param_2[3] - param_2[0xb];
    fVar5 = *(float *)param_1;
    fVar6 = *(float *)(param_1 + 4);
    fVar7 = *(float *)(param_1 + 8);
    fVar9 = *(float *)(param_1 + 0xc);
    local_108 = param_2[4] - param_2[8];
    fStack_104 = param_2[5] - param_2[9];
    fStack_100 = param_2[6] - param_2[10];
    fStack_fc = param_2[7] - param_2[0xb];
    fVar10 = *(float *)(param_1 + 0x10);
    fVar11 = *(float *)(param_1 + 0x14);
    fVar13 = *(float *)(param_1 + 0x18);
    fVar4 = fStack_f4 * local_108 - fStack_104 * local_f8;
    fVar8 = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
    fVar12 = local_f8 * fStack_100 - local_108 * fStack_f0;
    fVar15 = (fVar5 - fVar16) * fVar8;
    fVar19 = (fVar6 - fVar20) * fVar12;
    fVar21 = (fVar7 - fVar22) * fVar4;
    fVar8 = (fVar10 - fVar16) * fVar8;
    fVar12 = (fVar11 - fVar20) * fVar12;
    fVar4 = (fVar13 - fVar22) * fVar4;
    fVar16 = fVar21 + fVar19 + fVar15;
    fVar20 = fVar21 + fVar19 + fVar15;
    fVar22 = fVar21 + fVar19 + fVar15;
    fVar21 = fVar21 + fVar19 + fVar15;
    auVar18._0_4_ = fVar4 + fVar12 + fVar8;
    auVar18._4_4_ = fVar4 + fVar12 + fVar8;
    auVar18._8_4_ = fVar4 + fVar12 + fVar8;
    auVar18._12_4_ = fVar4 + fVar12 + fVar8;
    if (auVar18._0_4_ < 0.0 == fVar16 < 0.0) {
      if (ABS(auVar18._0_4_) < ABS(fVar16)) {
        *(float *)param_1 = fVar10;
        *(float *)(param_1 + 4) = fVar11;
        *(float *)(param_1 + 8) = fVar13;
        *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x1c);
        uVar1 = *(undefined8 *)(param_1 + 0x50);
        uVar2 = *(undefined8 *)(param_1 + 0x58);
        *(float *)(param_1 + 0x10) = fVar5;
        *(float *)(param_1 + 0x14) = fVar6;
        *(float *)(param_1 + 0x18) = fVar7;
        *(float *)(param_1 + 0x1c) = fVar9;
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x4c);
        *(undefined8 *)(param_1 + 0x40) = uVar1;
        *(undefined8 *)(param_1 + 0x48) = uVar2;
      }
      iVar3 = checkTriangleBoundaries(this,param_1,param_2,1);
      if (iVar3 == 7) {
        *param_3 = *param_3 + -1;
        return 0;
      }
    }
    else {
      fVar4 = fVar20 - auVar18._4_4_;
      fVar8 = fVar22 - auVar18._8_4_;
      fVar12 = fVar21 - auVar18._12_4_;
      auVar14._4_4_ = fVar4;
      auVar14._0_4_ = fVar16 - auVar18._0_4_;
      auVar14._8_4_ = fVar8;
      auVar14._12_4_ = fVar12;
      auVar14 = rcpps(auVar18,auVar14);
      local_88 = ((float)0x40000000 - (fVar16 - auVar18._0_4_) * auVar14._0_4_) * auVar14._0_4_ *
                 fVar16 * (fVar10 - fVar5) + fVar5;
      fStack_84 = ((float)0x40000000 - fVar4 * auVar14._4_4_) * auVar14._4_4_ * fVar20 *
                  (fVar11 - fVar6) + fVar6;
      fStack_80 = ((float)0x40000000 - fVar8 * auVar14._8_4_) * auVar14._8_4_ * fVar22 *
                  (fVar13 - fVar7) + fVar7;
      fStack_7c = ((float)0x40000000 - fVar12 * auVar14._12_4_) * auVar14._12_4_ * fVar21 *
                  (*(float *)(param_1 + 0x1c) - fVar9) + fVar9;
      iVar3 = checkTriangleBoundaries(this,&local_88,param_2,0);
      if (iVar3 == 7) {
        return 1;
      }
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
    uVar1 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_2 + (ulong)(local_68 < local_b8) * 4) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + (ulong)(local_68 < local_b8) * 4 + 2) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_2 + ((ulong)(local_68 < local_b8) + 4) * 4) =
         *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + ((ulong)(local_68 < local_b8) + 4) * 4 + 2) = uVar1;
    *param_4 = *param_4 + -1;
    return 2;
  }
  uVar1 = *(undefined8 *)(this + 0x180);
  uVar2 = *(undefined8 *)(this + 0x188);
  fVar16 = *(float *)param_1;
  fVar20 = *(float *)(param_1 + 4);
  fVar22 = *(float *)(param_1 + 8);
  fVar5 = (*(float *)(param_1 + 0x10) - *param_2) * *(float *)(this + 0x120);
  fVar9 = (*(float *)(param_1 + 0x14) - param_2[1]) * *(float *)(this + 0x124);
  fVar13 = (*(float *)(param_1 + 0x18) - param_2[2]) * *(float *)(this + 0x128);
  fVar12 = fVar13 + fVar9 + fVar5;
  fVar6 = (fVar16 - *param_2) * *(float *)(this + 0x120);
  fVar10 = (fVar20 - param_2[1]) * *(float *)(this + 0x124);
  fVar4 = (fVar22 - param_2[2]) * *(float *)(this + 0x128);
  fVar7 = fVar4 + fVar10 + fVar6;
  fVar11 = fVar4 + fVar10 + fVar6;
  fVar8 = fVar4 + fVar10 + fVar6;
  fVar4 = fVar4 + fVar10 + fVar6;
  if (fVar7 * fVar12 < 0.0) {
    auVar17._0_4_ = fVar7 - fVar12;
    auVar17._4_4_ = fVar11 - (fVar13 + fVar9 + fVar5);
    auVar17._8_4_ = fVar8 - (fVar13 + fVar9 + fVar5);
    auVar17._12_4_ = fVar4 - (fVar13 + fVar9 + fVar5);
    auVar18 = rcpps(auVar17,auVar17);
    local_88 = ((float)0x40000000 - auVar17._0_4_ * auVar18._0_4_) * auVar18._0_4_ * fVar7 *
               (*(float *)(param_1 + 0x10) - fVar16) + fVar16;
    fStack_84 = ((float)0x40000000 - auVar17._4_4_ * auVar18._4_4_) * auVar18._4_4_ * fVar11 *
                (*(float *)(param_1 + 0x14) - fVar20) + fVar20;
    fStack_80 = ((float)0x40000000 - auVar17._8_4_ * auVar18._8_4_) * auVar18._8_4_ * fVar8 *
                (*(float *)(param_1 + 0x18) - fVar22) + fVar22;
    fStack_7c = ((float)0x40000000 - auVar17._12_4_ * auVar18._12_4_) * auVar18._12_4_ * fVar4 *
                (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) + *(float *)(param_1 + 0xc)
    ;
    iVar3 = checkTriangleBoundaries(this,&local_88,param_2,0);
    if (iVar3 == 7) {
      return 1;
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

