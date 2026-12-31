// hkpGenericConstraintData::hatchScheme(hkpGenericConstraintDataScheme*, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x12904f0

/* hkpGenericConstraintData::hatchScheme(hkpGenericConstraintDataScheme*, hkpConstraintQueryIn
   const&, hkpConstraintQueryOut&) */

void __thiscall
hkpGenericConstraintData::hatchScheme
          (hkpGenericConstraintData *this,hkpGenericConstraintDataScheme *param_1,
          hkpConstraintQueryIn *param_2,hkpConstraintQueryOut *param_3)

{
  hkVector4f *phVar1;
  hkVector4f *phVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 auVar6 [8];
  long lVar7;
  long lVar8;
  long lVar9;
  hkMatrix3f *phVar10;
  hkpConstraintQueryIn *phVar11;
  hkpConstraintQueryIn *phVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar19;
  undefined1 auVar17 [12];
  float fVar20;
  undefined1 auVar18 [16];
  float fVar21;
  float fVar22;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar30;
  undefined1 in_XMM5 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 in_XMM6 [16];
  undefined1 auVar33 [16];
  hkVector4f *local_238 [2];
  hkMatrix3f *local_228 [2];
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [8];
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  hkpConstraintQueryIn local_198 [36];
  float local_174;
  hkMatrix3f *local_158;
  hkMatrix3f *local_150;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float afStack_e8 [12];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  hkMatrix3f *local_58;
  hkMatrix3f *local_50;
  int local_48;
  
  local_48 = 0;
  phVar11 = param_2;
  phVar12 = local_198;
  for (lVar8 = 0x12; lVar8 != 0; lVar8 = lVar8 + -1) {
    *(undefined8 *)phVar12 = *(undefined8 *)phVar11;
    phVar11 = phVar11 + 8;
    phVar12 = phVar12 + 8;
  }
  local_228[0] = *(hkMatrix3f **)(param_1 + 0x10);
  puVar13 = *(undefined8 **)(param_1 + 0x30);
  local_58 = local_158;
  local_50 = local_150;
  local_238[0] = *(hkVector4f **)(param_1 + 0x20);
  do {
    phVar10 = local_228[0];
    switch(*(int *)local_238[0]) {
    case 0:
      return;
    case 1:
      hkVector4f::setTransformedPos
                ((hkVector4f *)&local_108,(hkTransformf *)local_58,(hkVector4f *)local_228[0]);
      local_228[0] = local_228[0] + 0x10;
      break;
    case 2:
      hkVector4f::setTransformedPos
                ((hkVector4f *)&local_f8,(hkTransformf *)local_50,(hkVector4f *)local_228[0]);
      local_228[0] = local_228[0] + 0x10;
      break;
    case 3:
      phVar10 = local_58;
      goto LAB_0129126e;
    case 4:
      phVar10 = local_50;
LAB_0129126e:
      fVar16 = *(float *)local_228[0];
      fVar19 = *(float *)(local_228[0] + 4);
      fVar20 = *(float *)(local_228[0] + 8);
      local_228[0] = local_228[0] + 0x10;
      local_238[0] = local_238[0] + 4;
      auVar18._0_4_ =
           fVar16 * *(float *)phVar10 + fVar19 * *(float *)(phVar10 + 0x10) +
           fVar20 * *(float *)(phVar10 + 0x20);
      auVar18._4_4_ =
           fVar16 * *(float *)(phVar10 + 4) + fVar19 * *(float *)(phVar10 + 0x14) +
           fVar20 * *(float *)(phVar10 + 0x24);
      auVar18._8_4_ =
           fVar16 * *(float *)(phVar10 + 8) + fVar19 * *(float *)(phVar10 + 0x18) +
           fVar20 * *(float *)(phVar10 + 0x28);
      auVar18._12_4_ =
           fVar16 * *(float *)(phVar10 + 0xc) + fVar19 * *(float *)(phVar10 + 0x1c) +
           fVar20 * *(float *)(phVar10 + 0x2c);
      *(undefined1 (*) [16])(afStack_e8 + (long)*(int *)local_238[0] * 4) = auVar18;
      break;
    case 5:
      auVar24 = *(undefined1 (*) [16])local_228[0];
      local_228[0] = local_228[0] + 0x10;
      *(undefined1 (*) [16])(afStack_e8 + (long)*(int *)(local_238[0] + 4) * 4) = auVar24;
      local_238[0] = local_238[0] + 4;
      break;
    case 6:
      local_1b8 = *(undefined8 *)(afStack_e8 + (long)*(int *)(local_238[0] + 4) * 4);
      uStack_1b0 = *(undefined8 *)(afStack_e8 + (long)*(int *)(local_238[0] + 4) * 4 + 2);
      local_1d8._4_4_ = fStack_104;
      local_1d8._0_4_ = local_108;
      uStack_1d0._4_4_ = (float)uStack_fc;
      uStack_1d0._0_4_ = fStack_100;
      local_1c8 = CONCAT44(fStack_f4,local_f8);
      uStack_1c0 = CONCAT44(uStack_ec,fStack_f0);
      local_238[0] = local_238[0] + 4;
      hk1dLinearBilateralConstraintBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 1;
      break;
    case 7:
      constrainAllLinearW((int **)this,local_238,(hkpGenericConstraintDataScheme *)local_228,
                          (hkpGenericConstraintDataParameters *)param_1,
                          (hkpConstraintQueryIn *)&local_108,(hkpConstraintQueryOut *)local_198);
      break;
    case 8:
      local_228[0] = local_228[0] + 0x30;
      hkMatrix3f::setMul((hkMatrix3f *)&local_b8,local_58,phVar10);
      break;
    case 9:
      local_228[0] = local_228[0] + 0x30;
      hkMatrix3f::setMul((hkMatrix3f *)&local_88,local_50,phVar10);
      break;
    case 10:
      local_b8 = *(undefined8 *)local_58;
      uStack_b0 = *(undefined8 *)(local_58 + 8);
      local_a8 = *(undefined8 *)(local_58 + 0x10);
      lStack_a0 = *(long *)(local_58 + 0x18);
      local_98 = *(undefined1 (*) [16])(local_58 + 0x20);
      break;
    case 0xb:
      local_88 = *(undefined8 *)local_50;
      uStack_80 = *(undefined8 *)(local_50 + 8);
      local_78 = *(undefined8 *)(local_50 + 0x10);
      uStack_70 = *(undefined8 *)(local_50 + 0x18);
      local_68 = *(undefined1 (*) [16])(local_50 + 0x20);
      break;
    case 0xc:
      iVar3 = *(int *)(local_238[0] + 4);
      local_1c8 = *(ulong *)(local_98 +
                            (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 1) * 4) * 0x10 + -0x20);
      uStack_1c0 = *(long *)(local_98 +
                            (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 1) * 4) * 0x10 + -0x18);
      local_1d8 = *(undefined1 (*) [8])
                   (local_98 + (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 2) * 4) * 0x10 + -0x20)
      ;
      uStack_1d0 = *(long *)(local_98 +
                            (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 2) * 4) * 0x10 + -0x18);
      local_1b8 = *(undefined8 *)(local_98 + (long)iVar3 * 0x10 + 0x10);
      uStack_1b0 = *(undefined8 *)(local_68 + (long)iVar3 * 0x10 + -0x18);
      local_238[0] = local_238[0] + 4;
      hk1dAngularBilateralConstraintBuildJacobian(local_1d8,local_198,param_3);
      lVar8 = uStack_1d0;
      auVar6 = local_1d8;
      local_1d8 = (undefined1  [8])(local_1c8 ^ 0x8000000080000000);
      uStack_1d0._0_4_ = (uint)uStack_1c0 ^ 0x80000000;
      uStack_1d0._4_4_ = (float)(uStack_1c0._4_4_ ^ 0x80000000);
      local_1c8 = (ulong)auVar6;
      uStack_1c0 = lVar8;
      hk1dAngularBilateralConstraintBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 2;
      break;
    case 0xd:
      local_208 = local_b8;
      uStack_200 = uStack_b0;
      local_1e8 = local_78;
      uStack_1e0 = uStack_70;
      local_1f8 = local_98._0_8_;
      uStack_1f0 = local_98._8_8_;
      hk1dAngularBilateralConstraintBuildJacobian(&local_208,local_198,param_3);
      local_1d8 = (undefined1  [8])local_a8;
      uStack_1d0 = lStack_a0;
      local_1b8 = local_68._0_8_;
      uStack_1b0 = local_68._8_8_;
      local_1c8 = local_208;
      uStack_1c0 = uStack_200;
      hk1dAngularBilateralConstraintBuildJacobian(local_1d8,local_198,param_3);
      local_1b8 = local_88;
      uStack_1b0 = uStack_80;
      local_1c8 = (ulong)local_1d8;
      uStack_1c0 = uStack_1d0;
      uStack_1d0 = uStack_1f0;
      local_1d8 = (undefined1  [8])local_1f8;
      hk1dAngularBilateralConstraintBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 3;
      break;
    case 0xe:
      lVar8 = *(long *)(*(long *)(param_1 + 0x40) + (long)(int)*(float *)local_228[0] * 8);
      if (lVar8 == 0) {
LAB_012913f8:
        local_228[0] = local_228[0] + 0x10;
        local_238[0] = local_238[0] + 4;
      }
      else {
        iVar3 = *(int *)(local_238[0] + 4);
        fVar16 = *(float *)(local_228[0] + 8);
        lVar9 = (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 1) * 4) * 0x10;
        lVar7 = (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 2) * 4) * 0x10;
        fVar27 = *(float *)(local_98 + lVar7 + 0x10) * *(float *)(local_98 + lVar9 + -0x20);
        fVar29 = *(float *)(local_98 + lVar7 + 0x14) * *(float *)(local_98 + lVar9 + -0x1c);
        fVar21 = *(float *)(local_68 + lVar7 + -0x18) * *(float *)(local_98 + lVar9 + -0x18);
        fVar19 = *(float *)(local_98 + lVar9 + -0x20) * *(float *)(local_98 + lVar9 + 0x10);
        fVar20 = *(float *)(local_98 + lVar9 + -0x1c) * *(float *)(local_98 + lVar9 + 0x14);
        fVar22 = *(float *)(local_98 + lVar9 + -0x18) * *(float *)(local_68 + lVar9 + -0x18);
        auVar32._0_4_ = 0.0 - (fVar21 + fVar29 + fVar27);
        auVar32._4_4_ = 0.0 - (fVar21 + fVar29 + fVar27);
        auVar32._8_4_ = 0.0 - (fVar21 + fVar29 + fVar27);
        auVar32._12_4_ = 0.0 - (fVar21 + fVar29 + fVar27);
        auVar31._0_4_ = fVar22 + fVar20 + fVar19;
        auVar31._4_4_ = fVar22 + fVar20 + fVar19;
        auVar31._8_4_ = fVar22 + fVar20 + fVar19;
        auVar31._12_4_ = fVar22 + fVar20 + fVar19;
        auVar25._0_4_ = 0.0 - auVar31._0_4_;
        auVar25._4_4_ = 0.0 - auVar31._4_4_;
        auVar25._8_4_ = 0.0 - auVar31._8_4_;
        auVar25._12_4_ = 0.0 - auVar31._12_4_;
        auVar33 = divps(auVar32,auVar25);
        uVar14 = -(uint)(auVar25._0_4_ == 0.0);
        auVar24 = rcpps(auVar31,auVar33);
        fVar30 = auVar33._0_4_;
        fVar19 = auVar33._4_4_;
        fVar20 = auVar33._8_4_;
        fVar22 = auVar33._12_4_;
        uVar15 = -(uint)((float)0x3f800000 < ABS(fVar30));
        fVar29 = (float)(~uVar15 & (uint)fVar30 |
                        (uint)-(((float)0x40000000 - fVar30 * auVar24._0_4_) * auVar24._0_4_) &
                        uVar15);
        fVar21 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar19)) & (uint)fVar19 |
                        (uint)-(((float)0x40000000 - fVar19 * auVar24._4_4_) * auVar24._4_4_) &
                        -(uint)((float)0x3f800000 < ABS(fVar19)));
        fVar26 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar20)) & (uint)fVar20 |
                        (uint)-(((float)0x40000000 - fVar20 * auVar24._8_4_) * auVar24._8_4_) &
                        -(uint)((float)0x3f800000 < ABS(fVar20)));
        fVar28 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar22)) & (uint)fVar22 |
                        (uint)-(((float)0x40000000 - fVar22 * auVar24._12_4_) * auVar24._12_4_) &
                        -(uint)((float)0x3f800000 < ABS(fVar22)));
        fVar19 = fVar29 * fVar29;
        fVar20 = fVar21 * fVar21;
        fVar22 = fVar26 * fVar26;
        fVar27 = fVar28 * fVar28;
        in_XMM6._0_4_ = (fVar19 + -3.8319519) * fVar19 + 5.503148;
        in_XMM6._4_4_ = (fVar20 + -3.8319519) * fVar20 + 5.503148;
        in_XMM6._8_4_ = (fVar22 + -3.8319519) * fVar22 + 5.503148;
        in_XMM6._12_4_ = (fVar27 + -3.8319519) * fVar27 + 5.503148;
        in_XMM5._0_4_ =
             fVar19 * fVar29 * (fVar19 * 0.0028662258 + -0.007186844) *
             ((fVar19 + 1.7041799) * fVar19 + 2.2365003);
        in_XMM5._4_4_ =
             fVar20 * fVar21 * (fVar20 * 0.0028662258 + -0.007186844) *
             ((fVar20 + 1.7041799) * fVar20 + 2.2365003);
        in_XMM5._8_4_ =
             fVar22 * fVar26 * (fVar22 * 0.0028662258 + -0.007186844) *
             ((fVar22 + 1.7041799) * fVar22 + 2.2365003);
        in_XMM5._12_4_ =
             fVar27 * fVar28 * (fVar27 * 0.0028662258 + -0.007186844) *
             ((fVar27 + 1.7041799) * fVar27 + 2.2365003);
        fVar19 = (float)(~-(uint)(auVar32._0_4_ == 0.0) &
                         ((uint)auVar32._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar14 |
                        ~uVar14 & (-(uint)(auVar25._0_4_ < 0.0) & 0x40490fdb ^
                                  (uint)auVar32._0_4_ & 0x80000000)) +
                 (float)(~(uVar14 | -(uint)(auVar32._0_4_ == 0.0)) &
                        (uint)(((fVar19 + -1.0048817) * fVar19 + 3.768408) * in_XMM6._0_4_ *
                               in_XMM5._0_4_ +
                              (float)(((uint)fVar30 & 0x80000000 | 0x3fc90fdb) & uVar15) + fVar29))
                 + (float)0x40490fdb;
        if (fVar19 - *(float *)(local_228[0] + 4) < -3.1415927) {
          fVar16 = fVar16 + 1.0;
        }
        else if (3.1415927 < fVar19 - *(float *)(local_228[0] + 4)) {
          fVar16 = fVar16 - 1.0;
        }
        *(float *)(local_228[0] + 8) = fVar16;
        *(float *)(local_228[0] + 4) = fVar19;
        uVar4 = *(undefined8 *)param_3;
        lVar9 = *(long *)(param_3 + 8);
        local_1c8 = 0;
        local_238[0] = local_238[0] + 4;
        local_228[0] = local_228[0] + 0x10;
        hk1dAngularVelocityMotorBeginJacobian
                  (local_98 + (long)iVar3 * 0x10 + -0x20,local_198,uVar4,local_1d8);
        uStack_1d0 = (long)local_198;
        local_1c8 = *(undefined8 *)(lVar9 + (long)local_48 * 8);
        uStack_1c0 = (ulong)(uint)-(fVar16 * 6.2831855 + fVar19) << 0x20;
        hkCalcMotorData(lVar8,local_1d8,&local_208);
        hk1dAngularVelocityMotorCommitJacobian(&local_208,local_198,uVar4,param_3);
      }
      goto LAB_01290bea;
    case 0xf:
      lVar8 = *(long *)(*(long *)(param_1 + 0x40) + (long)(int)*(float *)local_228[0] * 8);
      if (lVar8 == 0) goto LAB_012913f8;
      lVar7 = (long)*(int *)(local_238[0] + 4);
      lVar9 = *(long *)(param_3 + 8);
      local_1c8 = 0;
      local_218 = afStack_e8[lVar7 * 4];
      fStack_214 = afStack_e8[lVar7 * 4 + 1];
      fStack_210 = afStack_e8[lVar7 * 4 + 2];
      fStack_20c = afStack_e8[lVar7 * 4 + 3];
      uVar4 = *(undefined8 *)param_3;
      fVar16 = (local_108 - local_f8) * local_218;
      fVar19 = (fStack_104 - fStack_f4) * fStack_214;
      fVar20 = (fStack_100 - fStack_f0) * fStack_210;
      local_238[0] = local_238[0] + 4;
      local_228[0] = local_228[0] + 0x10;
      hk1dLinearVelocityMotorBeginJacobian(&local_218,&local_f8,local_198,uVar4,local_1d8);
      local_1c8 = *(undefined8 *)(lVar9 + (long)local_48 * 8);
      uStack_1d0 = (long)local_198;
      uStack_1c0 = (ulong)(uint)-(fVar20 + fVar19 + fVar16) << 0x20;
      hkCalcMotorData(lVar8,local_1d8,&local_208);
      hk1dLinearVelocityMotorCommitJacobian(&local_208,local_198,uVar4,param_3);
LAB_01290bea:
      local_48 = local_48 + 1;
      break;
    case 0x10:
      local_1b8 = *(undefined8 *)(afStack_e8 + (long)*(int *)(local_238[0] + 4) * 4);
      uStack_1b0 = *(undefined8 *)(afStack_e8 + (long)*(int *)(local_238[0] + 4) * 4 + 2);
      local_1d8._4_4_ = fStack_104;
      local_1d8._0_4_ = local_108;
      uStack_1d0._4_4_ = (float)uStack_fc;
      uStack_1d0._0_4_ = fStack_100;
      local_1c8 = CONCAT44(fStack_f4,local_f8);
      uStack_1c0 = CONCAT44(uStack_ec,fStack_f0);
      local_1a8 = *(undefined4 *)local_228[0];
      local_1a4 = *(undefined4 *)(local_228[0] + 4);
      local_238[0] = local_238[0] + 4;
      local_228[0] = local_228[0] + 0x10;
      hk1dLinearLimitBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 1;
      break;
    case 0x11:
      iVar3 = *(int *)(local_238[0] + 4);
      local_1b8 = CONCAT44(local_1b8._4_4_,0x3f800000);
      uStack_1d0 = *(undefined8 *)(local_98 + (long)iVar3 * 0x10 + -0x18);
      local_1d8 = (undefined1  [8])*(undefined8 *)(local_98 + (long)iVar3 * 0x10 + -0x20);
      lVar8 = (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 1) * 4) * 0x10;
      lVar9 = (long)*(int *)(&DAT_014eace0 + (long)(iVar3 + 2) * 4) * 0x10;
      fVar22 = *(float *)(local_98 + lVar9 + 0x10) * *(float *)(local_98 + lVar8 + -0x20);
      fVar27 = *(float *)(local_98 + lVar9 + 0x14) * *(float *)(local_98 + lVar8 + -0x1c);
      fVar29 = *(float *)(local_68 + lVar9 + -0x18) * *(float *)(local_98 + lVar8 + -0x18);
      fVar16 = *(float *)(local_98 + lVar8 + -0x20) * *(float *)(local_98 + lVar8 + 0x10);
      fVar19 = *(float *)(local_98 + lVar8 + -0x1c) * *(float *)(local_98 + lVar8 + 0x14);
      fVar20 = *(float *)(local_98 + lVar8 + -0x18) * *(float *)(local_68 + lVar8 + -0x18);
      auVar23._0_4_ = fVar29 + fVar27 + fVar22;
      auVar23._4_4_ = fVar29 + fVar27 + fVar22;
      auVar23._8_4_ = fVar29 + fVar27 + fVar22;
      auVar23._12_4_ = fVar29 + fVar27 + fVar22;
      auVar33._0_4_ = fVar20 + fVar19 + fVar16;
      auVar33._4_4_ = fVar20 + fVar19 + fVar16;
      auVar33._8_4_ = fVar20 + fVar19 + fVar16;
      auVar33._12_4_ = fVar20 + fVar19 + fVar16;
      auVar24 = divps(auVar23,auVar33);
      uVar14 = -(uint)(auVar33._0_4_ == 0.0);
      auVar31 = rcpps(in_XMM5,auVar24);
      fVar16 = auVar24._0_4_;
      fVar19 = auVar24._4_4_;
      fVar20 = auVar24._8_4_;
      fVar22 = auVar24._12_4_;
      uVar15 = -(uint)((float)0x3f800000 < ABS(fVar16));
      fVar29 = (float)(~uVar15 & (uint)fVar16 |
                      (uint)-(((float)0x40000000 - fVar16 * auVar31._0_4_) * auVar31._0_4_) & uVar15
                      );
      fVar21 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar19)) & (uint)fVar19 |
                      (uint)-(((float)0x40000000 - fVar19 * auVar31._4_4_) * auVar31._4_4_) &
                      -(uint)((float)0x3f800000 < ABS(fVar19)));
      fVar26 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar20)) & (uint)fVar20 |
                      (uint)-(((float)0x40000000 - fVar20 * auVar31._8_4_) * auVar31._8_4_) &
                      -(uint)((float)0x3f800000 < ABS(fVar20)));
      fVar28 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar22)) & (uint)fVar22 |
                      (uint)-(((float)0x40000000 - fVar22 * auVar31._12_4_) * auVar31._12_4_) &
                      -(uint)((float)0x3f800000 < ABS(fVar22)));
      fVar19 = fVar29 * fVar29;
      fVar20 = fVar21 * fVar21;
      fVar22 = fVar26 * fVar26;
      fVar27 = fVar28 * fVar28;
      in_XMM6._0_4_ = (fVar19 + -3.8319519) * fVar19 + 5.503148;
      in_XMM6._4_4_ = (fVar20 + -3.8319519) * fVar20 + 5.503148;
      in_XMM6._8_4_ = (fVar22 + -3.8319519) * fVar22 + 5.503148;
      in_XMM6._12_4_ = (fVar27 + -3.8319519) * fVar27 + 5.503148;
      in_XMM5._0_4_ =
           fVar19 * fVar29 * (fVar19 * 0.0028662258 + -0.007186844) *
           ((fVar19 + 1.7041799) * fVar19 + 2.2365003);
      in_XMM5._4_4_ =
           fVar20 * fVar21 * (fVar20 * 0.0028662258 + -0.007186844) *
           ((fVar20 + 1.7041799) * fVar20 + 2.2365003);
      in_XMM5._8_4_ =
           fVar22 * fVar26 * (fVar22 * 0.0028662258 + -0.007186844) *
           ((fVar22 + 1.7041799) * fVar22 + 2.2365003);
      in_XMM5._12_4_ =
           fVar27 * fVar28 * (fVar27 * 0.0028662258 + -0.007186844) *
           ((fVar27 + 1.7041799) * fVar27 + 2.2365003);
      fVar19 = (float)(~-(uint)(auVar23._0_4_ == 0.0) &
                       ((uint)auVar23._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar14 |
                      ~uVar14 & (-(uint)(auVar33._0_4_ < 0.0) & 0x40490fdb ^
                                (uint)auVar23._0_4_ & 0x80000000)) +
               (float)(~(uVar14 | -(uint)(auVar23._0_4_ == 0.0)) &
                      (uint)(((fVar19 + -1.0048817) * fVar19 + 3.768408) * in_XMM6._0_4_ *
                             in_XMM5._0_4_ +
                            (float)(((uint)fVar16 & 0x80000000 | 0x3fc90fdb) & uVar15) + fVar29));
      uStack_1c0 = CONCAT44(0x3f000000,fVar19);
      local_1c8 = *(ulong *)local_228[0];
      fVar16 = *(float *)(local_228[0] + 8);
      if (((fVar19 < 0.0) && (0.0 < fVar16)) && (3.1415927 < fVar16 - fVar19)) {
        fVar19 = fVar19 + 6.2831855;
        uStack_1c0 = CONCAT44(0x3f000000,fVar19);
      }
      if (((0.0 < fVar19) && (fVar16 < 0.0)) && (3.1415927 < fVar19 - fVar16)) {
        fVar19 = fVar19 - 6.2831855;
        uStack_1c0 = CONCAT44(uStack_1c0._4_4_,fVar19);
      }
      *(float *)(local_228[0] + 8) = fVar19;
      local_238[0] = local_238[0] + 4;
      goto LAB_0129071e;
    case 0x12:
      uStack_1c0 = CONCAT44(0x3f000000,(uint)uStack_1c0);
      local_1b8 = CONCAT44(local_1b8._4_4_,0x3f800000);
      lVar8 = (long)*(int *)(local_238[0] + 4) * 0x10;
      fVar16 = *(float *)(local_98 + lVar8 + -0x20);
      fVar19 = *(float *)(local_98 + lVar8 + -0x1c);
      fVar20 = *(float *)(local_98 + lVar8 + -0x18);
      fVar22 = *(float *)(local_98 + lVar8 + 0x10);
      fVar27 = *(float *)(local_98 + lVar8 + 0x14);
      fVar29 = *(float *)(local_68 + lVar8 + -0x18);
      auVar17._0_4_ = fVar27 * fVar16 - fVar19 * fVar22;
      auVar17._4_4_ = fVar29 * fVar19 - fVar20 * fVar27;
      auVar17._8_4_ = fVar22 * fVar20 - fVar16 * fVar29;
      uStack_1d0._4_4_ =
           *(float *)(local_68 + lVar8 + -0x14) * *(float *)(local_98 + lVar8 + -0x14) -
           *(float *)(local_98 + lVar8 + -0x14) * *(float *)(local_68 + lVar8 + -0x14);
      local_1d8 = auVar17._4_8_;
      uStack_1d0._0_4_ = auVar17._0_4_;
      fVar21 = auVar17._4_4_ * auVar17._4_4_;
      fVar26 = auVar17._8_4_ * auVar17._8_4_;
      fVar28 = auVar17._0_4_ * auVar17._0_4_;
      in_XMM5._4_4_ = fVar21;
      in_XMM5._0_4_ = fVar21;
      in_XMM5._8_4_ = fVar21;
      in_XMM5._12_4_ = fVar21;
      auVar24._0_4_ = fVar28 + fVar26 + fVar21;
      auVar24._4_4_ = fVar28 + fVar26 + fVar21;
      auVar24._8_4_ = fVar28 + fVar26 + fVar21;
      auVar24._12_4_ = fVar28 + fVar26 + fVar21;
      if ((float)0x34000000 <= auVar24._0_4_) {
        auVar33 = rsqrtps(in_XMM6,auVar24);
        fVar21 = auVar33._0_4_;
        fVar26 = auVar33._4_4_;
        fVar28 = auVar33._8_4_;
        fVar30 = auVar33._12_4_;
        in_XMM6._0_4_ = (float)0x40400000 - auVar24._0_4_ * fVar21 * fVar21;
        in_XMM6._4_4_ = (float)0x40400000 - auVar24._4_4_ * fVar26 * fVar26;
        in_XMM6._8_4_ = (float)0x40400000 - auVar24._8_4_ * fVar28 * fVar28;
        in_XMM6._12_4_ = (float)0x40400000 - auVar24._12_4_ * fVar30 * fVar30;
        in_XMM5._0_4_ = fVar21 * (float)0x3f000000 * in_XMM6._0_4_;
        in_XMM5._4_4_ = fVar26 * (float)0x3f000000 * in_XMM6._4_4_;
        in_XMM5._8_4_ = fVar28 * (float)0x3f000000 * in_XMM6._8_4_;
        in_XMM5._12_4_ = fVar30 * (float)0x3f000000 * in_XMM6._12_4_;
        local_1d8._4_4_ =
             (float)(~-(uint)(auVar24._4_4_ <= 0.0) & (uint)in_XMM5._4_4_) * auVar17._8_4_;
        local_1d8._0_4_ =
             (float)(~-(uint)(auVar24._0_4_ <= 0.0) & (uint)in_XMM5._0_4_) * auVar17._4_4_;
        uStack_1d0._0_4_ =
             (float)(~-(uint)(auVar24._8_4_ <= 0.0) & (uint)in_XMM5._8_4_) * auVar17._0_4_;
        uStack_1d0._4_4_ =
             (float)(~-(uint)(auVar24._12_4_ <= 0.0) & (uint)in_XMM5._12_4_) * uStack_1d0._4_4_;
        uStack_1c0 = CONCAT44(0x3f000000,fVar29 * fVar20 + fVar27 * fVar19 + fVar22 * fVar16);
        local_238[0] = local_238[0] + 4;
        goto LAB_012906f5;
      }
      local_228[0] = local_228[0] + 0x10;
      local_238[0] = local_238[0] + 4;
      break;
    case 0x13:
      phVar2 = local_238[0] + 4;
      phVar1 = local_238[0] + 8;
      uStack_1c0 = CONCAT44(0x3f000000,(uint)uStack_1c0);
      local_1b8 = CONCAT44(local_1b8._4_4_,0x3f800000);
      local_238[0] = local_238[0] + 8;
      hkInternalConstraintUtils_calcRelativeAngle
                (local_98 + (long)*(int *)phVar2 * 0x10 + -0x20,
                 local_98 + (long)*(int *)phVar2 * 0x10 + 0x10,
                 local_98 + (long)*(int *)phVar1 * 0x10 + -0x20,
                 local_98 + (long)*(int *)phVar1 * 0x10 + 0x10,local_1d8,&uStack_1c0);
LAB_012906f5:
      local_1c8 = *(ulong *)local_228[0];
LAB_0129071e:
      local_228[0] = local_228[0] + 0x10;
      hk1dAngularLimitBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 1;
      break;
    case 0x14:
      local_1c8 = CONCAT44(1,*(undefined4 *)local_228[0]);
      uStack_1d0 = *(long *)(param_3 + 8) + (long)local_48 * 8;
      local_1d8 = (undefined1  [8])(local_98 + (long)*(int *)(local_238[0] + 4) * 0x10 + -0x20);
      local_238[0] = local_238[0] + 4;
      local_228[0] = local_228[0] + 0x10;
      hk1dAngularFrictionBuildJacobian(local_1d8,local_198,param_3);
      local_48 = local_48 + 1;
      break;
    case 0x15:
      setLinearFrictionW(this,(int **)local_238,(hkVector4f **)local_228,param_1,
                         (hkpGenericConstraintDataParameters *)&local_108,local_198,param_3);
      break;
    case 0x16:
      local_174 = local_174 * *(float *)local_228[0];
      local_228[0] = local_228[0] + 0x10;
      break;
    case 0x17:
      local_174 = *(float *)(param_2 + 0x24);
      break;
    case 0x18:
      plVar5 = (long *)*puVar13;
      puVar13 = puVar13 + 1;
      phVar2 = local_238[0] + 4;
      local_238[0] = local_238[0] + 4;
      (**(code **)(*plVar5 + 0x10))(plVar5,&local_108,*(int *)phVar2);
    }
    local_238[0] = local_238[0] + 4;
  } while( true );
}

