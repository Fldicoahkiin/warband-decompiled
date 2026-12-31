// _hkGskRecalcContactInternal  Linux 0x12c3890

float hkGskRecalcContactInternal
                (float param_1,hkVector4f *param_2,hkVector4f *param_3,int param_4,uint param_5,
                undefined1 (*param_6) [16],float *param_7,undefined1 (*param_8) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  hkVector4f *phVar6;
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
  undefined1 auVar20 [12];
  undefined1 in_XMM4 [16];
  undefined1 auVar21 [16];
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  
  param_5 = param_5 | param_4 << 3;
  phVar6 = param_3;
  switch(param_5) {
  case 9:
    fVar7 = *(float *)(param_2 + 0xc);
    fVar9 = *(float *)(param_3 + 0xc);
    fVar8 = *(float *)param_2 - *(float *)param_3;
    fVar10 = *(float *)(param_2 + 4) - *(float *)(param_3 + 4);
    fVar11 = *(float *)(param_2 + 8) - *(float *)(param_3 + 8);
    *(float *)*param_8 = fVar8;
    *(float *)(*param_8 + 4) = fVar10;
    *(float *)(*param_8 + 8) = fVar11;
    *(float *)(*param_8 + 0xc) = fVar7 - fVar9;
    auVar21 = *param_6;
    auVar20 = auVar21._0_12_;
    fVar7 = auVar21._0_4_ * fVar8;
    fVar12 = auVar21._4_4_ * fVar10;
    fVar15 = auVar21._8_4_ * fVar11;
    fVar9 = fVar8 * fVar8;
    fVar13 = fVar10 * fVar10;
    fVar19 = fVar11 * fVar11;
    fVar18 = fVar15 + fVar12 + fVar7;
    fVar16 = fVar19 + fVar13 + fVar9;
    fVar17 = fVar19 + fVar13 + fVar9;
    fVar14 = fVar19 + fVar13 + fVar9;
    fVar19 = fVar19 + fVar13 + fVar9;
    if (fVar16 <= (fVar15 + fVar12 + fVar7) * 1000.0) {
      auVar3._4_4_ = fVar17;
      auVar3._0_4_ = fVar16;
      auVar3._8_4_ = fVar14;
      auVar3._12_4_ = fVar19;
      auVar21 = rsqrtps(auVar21,auVar3);
      fVar7 = auVar21._0_4_;
      fVar9 = auVar21._4_4_;
      fVar12 = auVar21._8_4_;
      fVar13 = auVar21._12_4_;
      auVar20._0_4_ =
           (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar7 * fVar7)))
           * fVar8;
      auVar20._4_4_ =
           (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar9 * fVar9)))
           * fVar10;
      auVar20._8_4_ =
           (float)(~-(uint)(fVar14 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar12 * fVar12)
                        )) * fVar11;
      fVar18 = (float)(~-(uint)(fVar19 <= 0.0) &
                      (uint)(fVar13 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar19 * fVar13 * fVar13))) * fVar19;
    }
    auVar22._12_4_ = fVar18;
    auVar22._0_12_ = auVar20;
    *param_8 = auVar22;
    param_1 = *(float *)param_2;
    fVar7 = *(float *)(param_2 + 4);
    fVar9 = *(float *)(param_2 + 8);
    fVar8 = *(float *)(param_2 + 0xc);
    *param_7 = param_1;
    param_7[1] = fVar7;
    param_7[2] = fVar9;
    param_7[3] = fVar8;
    break;
  case 10:
    fVar7 = *(float *)param_2;
    fVar9 = *(float *)(param_2 + 4);
    fVar8 = *(float *)(param_2 + 8);
    fVar10 = *(float *)*param_6;
    fVar11 = *(float *)(*param_6 + 4);
    fVar12 = *(float *)(*param_6 + 8);
    fVar13 = *(float *)param_3;
    fVar15 = *(float *)(param_3 + 4);
    fVar19 = *(float *)(param_3 + 8);
    *(float *)*param_8 = fVar10;
    *(float *)(*param_8 + 4) = fVar11;
    *(float *)(*param_8 + 8) = fVar12;
    *(float *)(*param_8 + 0xc) =
         (fVar8 - fVar19) * fVar12 + (fVar9 - fVar15) * fVar11 + (fVar7 - fVar13) * fVar10;
    param_1 = *(float *)param_2;
    fVar7 = *(float *)(param_2 + 4);
    fVar9 = *(float *)(param_2 + 8);
    fVar8 = *(float *)(param_2 + 0xc);
    *param_7 = param_1;
    param_7[1] = fVar7;
    param_7[2] = fVar9;
    param_7[3] = fVar8;
    break;
  case 0x11:
    fVar7 = *(float *)param_3;
    fVar9 = *(float *)(param_3 + 4);
    fVar8 = *(float *)(param_3 + 8);
    fVar10 = *(float *)*param_6;
    fVar11 = *(float *)(*param_6 + 4);
    fVar12 = *(float *)(*param_6 + 8);
    uVar4 = *(undefined4 *)(*param_6 + 0xc);
    fVar13 = *(float *)param_2;
    fVar15 = *(float *)(param_2 + 4);
    fVar19 = *(float *)(param_2 + 8);
    *(float *)*param_8 = fVar10;
    *(float *)(*param_8 + 4) = fVar11;
    *(float *)(*param_8 + 8) = fVar12;
    *(undefined4 *)(*param_8 + 0xc) = uVar4;
    fVar10 = (fVar7 - fVar13) * fVar10;
    fVar11 = (fVar9 - fVar15) * fVar11;
    fVar12 = (fVar8 - fVar19) * fVar12;
    fVar17 = fVar12 + fVar11 + fVar10;
    fVar7 = *(float *)param_3;
    fVar9 = *(float *)(param_3 + 4);
    fVar8 = *(float *)(param_3 + 8);
    fVar13 = *(float *)(param_3 + 0xc);
    *param_7 = fVar7;
    param_7[1] = fVar9;
    param_7[2] = fVar8;
    param_7[3] = fVar13;
    fVar15 = *(float *)(*param_8 + 4);
    fVar19 = *(float *)(*param_8 + 8);
    fVar16 = *(float *)(*param_8 + 0xc);
    *param_7 = fVar7 - *(float *)*param_8 * (fVar12 + fVar11 + fVar10);
    param_7[1] = fVar9 - fVar15 * (fVar12 + fVar11 + fVar10);
    param_7[2] = fVar8 - fVar19 * (fVar12 + fVar11 + fVar10);
    param_7[3] = fVar13 - fVar16 * fVar17;
    param_1 = *(float *)*param_8;
    uVar4 = *(undefined4 *)(*param_8 + 4);
    uVar5 = *(undefined4 *)(*param_8 + 8);
    *(float *)*param_8 = param_1;
    *(undefined4 *)(*param_8 + 4) = uVar4;
    *(undefined4 *)(*param_8 + 8) = uVar5;
    *(float *)(*param_8 + 0xc) = 0.0 - fVar17;
    break;
  case 0x12:
    local_98 = *(float *)(param_2 + 0x10) - *(float *)param_2;
    fStack_94 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 4);
    fStack_90 = *(float *)(param_2 + 0x18) - *(float *)(param_2 + 8);
    fStack_8c = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0xc);
    local_88 = *(float *)(param_3 + 0x10) - *(float *)param_3;
    fStack_84 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
    fStack_80 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
    fStack_7c = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc);
    hkLineSegmentUtil::closestLineSegLineSeg
              (param_2,(hkVector4f *)&local_98,param_3,(hkVector4f *)&local_88,
               (ClosestLineSegLineSegResult *)&local_78);
    fVar8 = fStack_84 * local_98 - fStack_94 * local_88;
    fVar7 = fStack_80 * fStack_94 - fStack_90 * fStack_84;
    fVar9 = local_88 * fStack_90 - local_98 * fStack_80;
    fVar10 = fStack_7c * fStack_8c - fStack_8c * fStack_7c;
    *(float *)*param_8 = fVar7;
    *(float *)(*param_8 + 4) = fVar9;
    *(float *)(*param_8 + 8) = fVar8;
    *(float *)(*param_8 + 0xc) = fVar10;
    fVar11 = fStack_90 * fStack_90 + fStack_80 * fStack_80 +
             fStack_94 * fStack_94 + fStack_84 * fStack_84 +
             local_98 * local_98 + local_88 * local_88;
    fVar12 = fVar7 * fVar7;
    auVar21._4_4_ = fVar12;
    auVar21._0_4_ = fVar12;
    auVar21._8_4_ = fVar12;
    auVar21._12_4_ = fVar12;
    if (fVar11 * fVar11 < (fVar8 * fVar8 + fVar9 * fVar9 + fVar12) * 0.001) {
      fVar11 = *(float *)*param_6 * fVar7;
      fVar13 = *(float *)(*param_6 + 4) * fVar9;
      fVar19 = *(float *)(*param_6 + 8) * fVar8;
      fVar7 = (float)((uint)fVar7 ^ (uint)(fVar19 + fVar13 + fVar11) & 0x80000000);
      fVar9 = (float)((uint)fVar9 ^ (uint)(fVar19 + fVar13 + fVar11) & 0x80000000);
      fVar8 = (float)((uint)fVar8 ^ (uint)(fVar19 + fVar13 + fVar11) & 0x80000000);
      fVar12 = fVar7 * fVar7;
      fVar15 = fVar9 * fVar9;
      fVar16 = fVar8 * fVar8;
      fVar17 = fVar16 + fVar15 + fVar12;
      fVar14 = fVar16 + fVar15 + fVar12;
      fVar18 = fVar16 + fVar15 + fVar12;
      fVar16 = fVar16 + fVar15 + fVar12;
      auVar2._4_4_ = fVar14;
      auVar2._0_4_ = fVar17;
      auVar2._8_4_ = fVar18;
      auVar2._12_4_ = fVar16;
      auVar21 = rsqrtps(auVar21,auVar2);
      fVar12 = auVar21._0_4_;
      fVar15 = auVar21._4_4_;
      fVar23 = auVar21._8_4_;
      fVar24 = auVar21._12_4_;
      fVar7 = (float)(~-(uint)(fVar17 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar17 * fVar12 * fVar12))) * fVar7;
      fVar9 = (float)(~-(uint)(fVar14 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar14 * fVar15 * fVar15))) * fVar9;
      fVar8 = (float)(~-(uint)(fVar18 <= 0.0) &
                     (uint)(fVar23 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar18 * fVar23 * fVar23))) * fVar8;
      *(float *)*param_8 = fVar7;
      *(float *)(*param_8 + 4) = fVar9;
      *(float *)(*param_8 + 8) = fVar8;
      *(float *)(*param_8 + 0xc) =
           (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar24 * fVar24)
                        )) * (float)((uint)fVar10 ^ (uint)(fVar19 + fVar13 + fVar11) & 0x80000000);
    }
    else {
      fVar7 = *(float *)*param_6;
      fVar9 = *(float *)(*param_6 + 4);
      fVar8 = *(float *)(*param_6 + 8);
      uVar4 = *(undefined4 *)(*param_6 + 0xc);
      *(float *)*param_8 = fVar7;
      *(float *)(*param_8 + 4) = fVar9;
      *(float *)(*param_8 + 8) = fVar8;
      *(undefined4 *)(*param_8 + 0xc) = uVar4;
    }
    fVar7 = (*(float *)param_2 - *(float *)param_3) * fVar7;
    fVar9 = (*(float *)(param_2 + 4) - *(float *)(param_3 + 4)) * fVar9;
    fVar8 = (*(float *)(param_2 + 8) - *(float *)(param_3 + 8)) * fVar8;
    param_1 = fVar8 + fVar9 + fVar7;
    fVar8 = fVar8 + fVar9 + fVar7;
    *(undefined8 *)param_7 = local_78;
    *(undefined8 *)(param_7 + 2) = uStack_70;
    goto LAB_012c3b10;
  case 0x19:
    phVar6 = param_2;
    param_2 = param_3;
  case 0xb:
    fVar8 = *(float *)phVar6 - *(float *)(phVar6 + 0x20);
    fVar9 = *(float *)(phVar6 + 4) - *(float *)(phVar6 + 0x24);
    fVar10 = *(float *)(phVar6 + 8) - *(float *)(phVar6 + 0x28);
    fVar11 = *(float *)(phVar6 + 0xc) - *(float *)(phVar6 + 0x2c);
    fVar12 = *(float *)(phVar6 + 0x20) - *(float *)(phVar6 + 0x10);
    fVar13 = *(float *)(phVar6 + 0x24) - *(float *)(phVar6 + 0x14);
    fVar15 = *(float *)(phVar6 + 0x28) - *(float *)(phVar6 + 0x18);
    fVar19 = *(float *)(phVar6 + 0x2c) - *(float *)(phVar6 + 0x1c);
    fVar7 = fVar9 * fVar12 - fVar13 * fVar8;
    fVar9 = fVar10 * fVar13 - fVar15 * fVar9;
    fVar8 = fVar8 * fVar15 - fVar12 * fVar10;
    fVar10 = fVar11 * fVar19 - fVar19 * fVar11;
    *(float *)*param_8 = fVar9;
    *(float *)(*param_8 + 4) = fVar8;
    *(float *)(*param_8 + 8) = fVar7;
    *(float *)(*param_8 + 0xc) = fVar10;
    fVar11 = fVar9 * fVar9;
    fVar12 = fVar8 * fVar8;
    fVar13 = fVar7 * fVar7;
    fVar15 = fVar13 + fVar12 + fVar11;
    fVar19 = fVar13 + fVar12 + fVar11;
    fVar16 = fVar13 + fVar12 + fVar11;
    fVar13 = fVar13 + fVar12 + fVar11;
    auVar1._4_4_ = fVar19;
    auVar1._0_4_ = fVar15;
    auVar1._8_4_ = fVar16;
    auVar1._12_4_ = fVar13;
    auVar21 = rsqrtps(in_XMM4,auVar1);
    fVar14 = auVar21._0_4_;
    fVar18 = auVar21._4_4_;
    fVar23 = auVar21._8_4_;
    fVar24 = auVar21._12_4_;
    fVar11 = *(float *)*param_6 * fVar9;
    fVar12 = *(float *)(*param_6 + 4) * fVar8;
    fVar17 = *(float *)(*param_6 + 8) * fVar7;
    fVar15 = (float)(~-(uint)(fVar15 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar15 * fVar14 * fVar14))) *
             (float)((uint)fVar9 ^ (uint)(fVar17 + fVar12 + fVar11) & 0x80000000);
    fVar19 = (float)(~-(uint)(fVar19 <= 0.0) &
                    (uint)(fVar18 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar19 * fVar18 * fVar18))) *
             (float)((uint)fVar8 ^ (uint)(fVar17 + fVar12 + fVar11) & 0x80000000);
    fVar16 = (float)(~-(uint)(fVar16 <= 0.0) &
                    (uint)(fVar23 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar16 * fVar23 * fVar23))) *
             (float)((uint)fVar7 ^ (uint)(fVar17 + fVar12 + fVar11) & 0x80000000);
    *(float *)*param_8 = fVar15;
    *(float *)(*param_8 + 4) = fVar19;
    *(float *)(*param_8 + 8) = fVar16;
    *(float *)(*param_8 + 0xc) =
         (float)(~-(uint)(fVar13 <= 0.0) &
                (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar24 * fVar24)))
         * (float)((uint)fVar10 ^ (uint)(fVar17 + fVar12 + fVar11) & 0x80000000);
    fVar7 = *(float *)param_2;
    fVar9 = *(float *)(param_2 + 4);
    fVar10 = *(float *)(param_2 + 8);
    fVar11 = *(float *)(param_2 + 0xc);
    fVar8 = *(float *)phVar6;
    fVar12 = *(float *)(phVar6 + 4);
    fVar13 = *(float *)(phVar6 + 8);
    *param_7 = fVar7;
    param_7[1] = fVar9;
    param_7[2] = fVar10;
    param_7[3] = fVar11;
    fVar15 = (fVar7 - fVar8) * fVar15;
    fVar19 = (fVar9 - fVar12) * fVar19;
    fVar16 = (fVar10 - fVar13) * fVar16;
    param_1 = fVar16 + fVar19 + fVar15;
    fVar8 = fVar16 + fVar19 + fVar15;
    if (param_5 == 0xb) {
LAB_012c3b10:
      uVar4 = *(undefined4 *)(*param_8 + 4);
      uVar5 = *(undefined4 *)(*param_8 + 8);
      *(undefined4 *)*param_8 = *(undefined4 *)*param_8;
      *(undefined4 *)(*param_8 + 4) = uVar4;
      *(undefined4 *)(*param_8 + 8) = uVar5;
      *(float *)(*param_8 + 0xc) = fVar8;
    }
    else {
      fVar12 = *(float *)(*param_8 + 4);
      fVar13 = *(float *)(*param_8 + 8);
      fVar17 = *(float *)(*param_8 + 0xc);
      *param_7 = fVar7 - *(float *)*param_8 * param_1;
      param_7[1] = fVar9 - fVar12 * (fVar16 + fVar19 + fVar15);
      param_7[2] = fVar10 - fVar13 * (fVar16 + fVar19 + fVar15);
      param_7[3] = fVar11 - fVar17 * fVar8;
      param_1 = *(float *)*param_8;
      uVar4 = *(undefined4 *)(*param_8 + 4);
      uVar5 = *(undefined4 *)(*param_8 + 8);
      *(float *)*param_8 = param_1;
      *(undefined4 *)(*param_8 + 4) = uVar4;
      *(undefined4 *)(*param_8 + 8) = uVar5;
      *(float *)(*param_8 + 0xc) = 0.0 - fVar8;
    }
  }
  return param_1;
}

