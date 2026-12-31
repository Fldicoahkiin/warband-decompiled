// hkpPointToPathConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1245e70

/* WARNING: Removing unreachable block (ram,0x01245ffe) */
/* hkpPointToPathConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)
    */

void __thiscall
hkpPointToPathConstraintData::buildJacobian
          (hkpPointToPathConstraintData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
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
  float fVar33;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined1 local_118 [16];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  float local_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  hkTransformf::setMul
            ((hkTransformf *)&local_e8,*(hkTransformf **)(param_1 + 0x48),
             (hkTransformf *)(this + 0x90));
  hkTransformf::setMul
            ((hkTransformf *)&local_a8,*(hkTransformf **)(param_1 + 0x40),
             (hkTransformf *)(this + 0x50));
  fVar5 = local_78 - local_b8;
  fVar7 = fStack_74 - fStack_b4;
  fVar8 = fStack_70 - fStack_b0;
  uVar1 = *(ulong *)(param_2 + 8);
  local_68 = fVar5 * local_e8 + fStack_e4 * fVar7 + fStack_e0 * fVar8;
  fStack_64 = fVar5 * local_d8 + fStack_d4 * fVar7 + fStack_d0 * fVar8;
  _fStack_60 = CONCAT44(fVar5 * fStack_c4 + fStack_bc * fVar7 + fStack_bc * fVar8,
                        fVar5 * local_c8 + fStack_c4 * fVar7 + fStack_c0 * fVar8);
  uVar6 = (**(code **)(**(long **)(this + 0x40) + 0x30))(*(long **)(this + 0x40),&local_68);
  *(undefined4 *)(uVar1 + 0x40) = uVar6;
  fVar17 = local_68 * local_e8;
  fVar18 = local_68 * fStack_e4;
  fVar19 = local_68 * fStack_e0;
  fVar20 = local_68 * fStack_dc;
  fVar21 = fStack_64 * local_d8;
  fVar22 = fStack_64 * fStack_d4;
  fVar25 = fStack_64 * fStack_d0;
  fVar28 = fStack_64 * fStack_cc;
  fVar9 = fStack_60 * local_c8;
  fVar11 = fStack_60 * fStack_c4;
  fVar13 = fStack_60 * fStack_c0;
  fVar15 = fStack_60 * fStack_bc;
  (**(code **)(**(long **)(this + 0x40) + 0x38))(*(long **)(this + 0x40),&local_68);
  fVar10 = local_68 * local_e8 + fStack_64 * local_d8 + fStack_60 * local_c8;
  fVar12 = local_68 * fStack_e4 + fStack_64 * fStack_d4 + fStack_60 * fStack_c4;
  fVar14 = local_68 * fStack_e0 + fStack_64 * fStack_d0 + fStack_60 * fStack_c0;
  fVar16 = local_68 * fStack_dc + fStack_64 * fStack_cc + fStack_60 * fStack_bc;
  fVar5 = fVar10 * fVar10;
  fVar7 = fVar12 * fVar12;
  fVar8 = fVar10 * fVar10 + fVar14 * fVar14;
  fVar30 = fVar14 * fVar14 + fVar10 * fVar10;
  auVar31._0_4_ = fVar8 + 0.0;
  auVar31._4_4_ = fVar8 + 0.0;
  auVar31._8_4_ = fVar30 + 0.0;
  auVar31._12_4_ = fVar30 + 0.0;
  uVar4 = -(uint)(fVar7 + fVar5 < auVar31._0_4_);
  fVar8 = (float)((uint)fVar10 & -(uint)(fVar7 + fVar5 < auVar31._8_4_));
  fVar29 = (float)(~-(uint)(fVar7 + fVar5 < auVar31._4_4_) & (uint)fVar10);
  fVar5 = (float)((uint)-fVar14 & uVar4 | ~uVar4 & (uint)-fVar12);
  fVar7 = fVar5 * fVar5;
  fVar23 = fVar29 * fVar29;
  fVar26 = fVar8 * fVar8;
  fVar30 = fVar26 + fVar23 + fVar7;
  fVar24 = fVar26 + fVar23 + fVar7;
  fVar27 = fVar26 + fVar23 + fVar7;
  fVar26 = fVar26 + fVar23 + fVar7;
  auVar32._4_4_ = fVar24;
  auVar32._0_4_ = fVar30;
  auVar32._8_4_ = fVar27;
  auVar32._12_4_ = fVar26;
  auVar32 = rsqrtps(auVar31,auVar32);
  fVar7 = auVar32._0_4_;
  fVar23 = auVar32._4_4_;
  fVar33 = auVar32._8_4_;
  fVar34 = auVar32._12_4_;
  fVar5 = (float)(~-(uint)(fVar30 <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar30 * fVar7 * fVar7))) *
          fVar5;
  fVar29 = (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar23 * fVar23)
                        )) * fVar29;
  fVar8 = (float)(~-(uint)(fVar27 <= 0.0) &
                 (uint)(fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar33 * fVar33))
                 ) * fVar8;
  fVar30 = (float)(~-(uint)(fVar26 <= 0.0) &
                  (uint)(fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar34 * fVar34)
                        )) * 0.0;
  fVar7 = (float)(**(code **)(**(long **)(this + 0x40) + 0x50))();
  fVar7 = -fVar7;
  fVar23 = fVar7 * fVar10 + local_78;
  fVar24 = fVar7 * fVar12 + fStack_74;
  fVar26 = fVar7 * fVar14 + fStack_70;
  fVar7 = fVar7 * fVar16 + fStack_6c;
  if (0.0 < *(float *)(this + 0x48)) {
    local_58 = CONCAT44(fVar12,fVar10);
    uStack_50 = CONCAT44(fVar16,fVar14);
    _fStack_60 = CONCAT44(fVar7,fVar26);
    local_48 = CONCAT44(local_48._4_4_,*(float *)(this + 0x48));
    uStack_40 = uVar1;
    local_68 = fVar23;
    fStack_64 = fVar24;
    hk1dLinearFrictionBuildJacobian(&local_68,param_1,param_2);
  }
  uStack_f0 = CONCAT44(fVar30,fVar8);
  local_f8 = CONCAT44(fVar29,fVar5);
  local_108 = fVar17 + fVar21 + fVar9 + local_b8;
  fStack_104 = fVar18 + fVar22 + fVar11 + fStack_b4;
  fStack_100 = fVar19 + fVar25 + fVar13 + fStack_b0;
  fStack_fc = fVar20 + fVar28 + fVar15 + fStack_ac;
  hk1dLinearBilateralConstraintBuildJacobian(local_118,param_1,param_2);
  local_f8 = CONCAT44(fVar5 * fVar14 - fVar10 * fVar8,fVar8 * fVar12 - fVar14 * fVar29);
  uStack_f0 = CONCAT44(fVar30 * fVar16 - fVar16 * fVar30,fVar29 * fVar10 - fVar12 * fVar5);
  hk1dLinearBilateralConstraintBuildJacobian(local_118,param_1,param_2);
  if ('\x01' < (char)this[0x4c]) {
    _fStack_60 = CONCAT44(fVar16,fVar14);
    local_58 = local_98;
    uStack_50 = uStack_90;
    local_68 = fVar10;
    fStack_64 = fVar12;
    hk1dAngularBilateralConstraintBuildJacobian(&local_68,param_1,param_2);
    local_48 = local_98;
    uStack_40 = uStack_90;
    local_58 = CONCAT44(fStack_84,local_88) ^ 0x8000000080000000;
    uStack_50 = CONCAT44(uStack_7c,uStack_80) ^ 0x8000000080000000;
    hk1dAngularBilateralConstraintBuildJacobian(&local_68,param_1,param_2);
    if (this[0x4c] == (hkpPointToPathConstraintData)0x3) {
      (**(code **)(**(long **)(this + 0x40) + 0x58))(*(long **)(this + 0x40),&local_128);
      local_68 = local_88;
      fStack_64 = fStack_84;
      _fStack_60 = CONCAT44(uStack_7c,uStack_80);
      local_48 = CONCAT44(local_128 * fStack_e4 + fStack_124 * fStack_d4 + fStack_120 * fStack_c4,
                          local_128 * local_e8 + fStack_124 * local_d8 + fStack_120 * local_c8) ^
                 0x8000000080000000;
      uStack_40 = CONCAT44(local_128 * fStack_dc + fStack_124 * fStack_cc + fStack_120 * fStack_bc,
                           local_128 * fStack_e0 + fStack_124 * fStack_d0 + fStack_120 * fStack_c0)
                  ^ 0x8000000080000000;
      local_58 = local_a8;
      uStack_50 = uStack_a0;
      hk1dAngularBilateralConstraintBuildJacobian(&local_68,param_1,param_2);
    }
  }
  cVar3 = (**(code **)(**(long **)(this + 0x40) + 0x60))();
  if (cVar3 == '\0') {
    local_58 = CONCAT44(fVar24,fVar23);
    uStack_50 = CONCAT44(fVar7,fVar26);
    pcVar2 = *(code **)(**(long **)(this + 0x40) + 0x50);
    (**(code **)(**(long **)(this + 0x40) + 0x40))();
    local_38 = (*pcVar2)(*(undefined8 *)(this + 0x40));
    pcVar2 = *(code **)(**(long **)(this + 0x40) + 0x50);
    (**(code **)(**(long **)(this + 0x40) + 0x48))();
    local_34 = (*pcVar2)(*(undefined8 *)(this + 0x40));
    local_48 = CONCAT44(fVar12,fVar10);
    uStack_40 = CONCAT44(fVar16,fVar14);
    hk1dLinearLimitBuildJacobian(&local_68,param_1,param_2);
  }
  return;
}

