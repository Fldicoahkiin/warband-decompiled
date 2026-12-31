// hkcdGskBase::handlePenetration(hkcdGskBase::ShapeInterface const*, void const*, void const*, hkTransformf const&, hkPadSpu<int>&, hkPadSpu<int>&, hkcdGsk::GetClosestPointOutput&, hkVector4f*)  Linux 0x139f2b0

/* WARNING: Removing unreachable block (ram,0x0139f70e) */
/* hkcdGskBase::handlePenetration(hkcdGskBase::ShapeInterface const*, void const*, void const*,
   hkTransformf const&, hkPadSpu<int>&, hkPadSpu<int>&, hkcdGsk::GetClosestPointOutput&,
   hkVector4f*) */

undefined8 __thiscall
hkcdGskBase::handlePenetration
          (hkcdGskBase *this,ShapeInterface *param_1,void *param_2,void *param_3,
          hkTransformf *param_4,hkPadSpu *param_5,hkPadSpu *param_6,GetClosestPointOutput *param_7,
          hkVector4f *param_8)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar17 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  undefined1 auVar33 [16];
  undefined1 local_1e8 [8];
  undefined8 uStack_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  int local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ShapeInterface *local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *local_78;
  void *local_70;
  undefined4 local_68;
  hkcdGskBase *local_60;
  hkcdGskBase *local_58;
  float *local_50;
  undefined4 local_48;
  
  iVar9 = *(int *)param_6;
  if (iVar9 < 3) {
    iVar1 = *(int *)param_5;
    if (iVar1 < 3) {
      uVar8 = *(undefined8 *)(this + 0x20);
      uVar5 = *(undefined8 *)(this + 0x28);
      uVar6 = *(undefined8 *)(this + 0x60);
      uVar7 = *(undefined8 *)(this + 0x68);
      *(undefined8 *)(this + ((long)iVar1 + 2) * 0x10) = uVar8;
      *(undefined8 *)(this + ((long)iVar1 + 2) * 0x10 + 8) = uVar5;
      iVar9 = *(int *)param_5;
      *(undefined8 *)(this + ((long)(iVar9 + 1) + 2) * 0x10) = uVar8;
      *(undefined8 *)(this + ((long)(iVar9 + 1) + 2) * 0x10 + 8) = uVar5;
      iVar9 = *(int *)param_6;
      *(undefined8 *)(this + ((long)iVar9 + 6) * 0x10) = uVar6;
      *(undefined8 *)(this + ((long)iVar9 + 6) * 0x10 + 8) = uVar7;
      iVar9 = *(int *)param_6;
      local_48 = 1;
      *(undefined8 *)(this + ((long)(iVar9 + 1) + 6) * 0x10) = uVar6;
      *(undefined8 *)(this + ((long)(iVar9 + 1) + 6) * 0x10 + 8) = uVar7;
      fVar11 = *(float *)(this + 0x60);
      fVar12 = *(float *)(this + 100);
      fVar13 = *(float *)(this + 0x68);
      fVar14 = *(float *)(this + 0x6c);
      local_128 = *(float *)(this + 0x20);
      fStack_124 = *(float *)(this + 0x24);
      fStack_120 = *(float *)(this + 0x28);
      fStack_11c = *(float *)(this + 0x2c);
      local_118 = *(float *)(this + 0x30);
      fStack_114 = *(float *)(this + 0x34);
      fStack_110 = *(float *)(this + 0x38);
      fStack_10c = *(float *)(this + 0x3c);
      local_108 = *(float *)(this + 0x40);
      fStack_104 = *(float *)(this + 0x44);
      fStack_100 = *(float *)(this + 0x48);
      fStack_fc = *(float *)(this + 0x4c);
      fVar16 = *(float *)(this + 0x90);
      fVar19 = *(float *)(this + 0x94);
      fVar21 = *(float *)(this + 0x98);
      fVar25 = *(float *)(this + 0x9c);
      local_f8 = *(float *)(this + 0x50);
      fStack_f4 = *(float *)(this + 0x54);
      fStack_f0 = *(float *)(this + 0x58);
      fStack_ec = *(float *)(this + 0x5c);
      fVar27 = *(float *)(this + 0x80);
      fVar29 = *(float *)(this + 0x84);
      fVar24 = *(float *)(this + 0x88);
      fVar15 = *(float *)(this + 0x8c);
      fVar18 = *(float *)(this + 0x70);
      fVar20 = *(float *)(this + 0x74);
      fVar23 = *(float *)(this + 0x78);
      fVar22 = *(float *)(this + 0x7c);
    }
    else {
      if (iVar1 == 3) {
        local_128 = *(float *)(this + 0x20);
        fStack_124 = *(float *)(this + 0x24);
        fStack_120 = *(float *)(this + 0x28);
        fStack_11c = *(float *)(this + 0x2c);
        if (iVar9 == 2) {
          fVar16 = *(float *)(this + 0x70);
          fVar19 = *(float *)(this + 0x74);
          fVar21 = *(float *)(this + 0x78);
          fVar25 = *(float *)(this + 0x7c);
          *(float *)(this + 0x50) = local_128;
          *(float *)(this + 0x54) = fStack_124;
          *(float *)(this + 0x58) = fStack_120;
          *(float *)(this + 0x5c) = fStack_11c;
          local_48 = 4;
          *(float *)(this + 0x90) = fVar16;
          *(float *)(this + 0x94) = fVar19;
          *(float *)(this + 0x98) = fVar21;
          *(float *)(this + 0x9c) = fVar25;
          local_f8 = local_128;
          fStack_f4 = fStack_124;
          fStack_f0 = fStack_120;
          fStack_ec = fStack_11c;
          fVar11 = *(float *)(this + 0x60);
          fVar12 = *(float *)(this + 100);
          fVar13 = *(float *)(this + 0x68);
          fVar14 = *(float *)(this + 0x6c);
        }
        else {
          local_48 = 3;
          fVar16 = *(float *)(this + 0x90);
          fVar19 = *(float *)(this + 0x94);
          fVar21 = *(float *)(this + 0x98);
          fVar25 = *(float *)(this + 0x9c);
          local_f8 = *(float *)(this + 0x50);
          fStack_f4 = *(float *)(this + 0x54);
          fStack_f0 = *(float *)(this + 0x58);
          fStack_ec = *(float *)(this + 0x5c);
          fVar11 = *(float *)(this + 0x60);
          fVar12 = *(float *)(this + 100);
          fVar13 = *(float *)(this + 0x68);
          fVar14 = *(float *)(this + 0x6c);
        }
      }
      else {
        fVar16 = *(float *)(this + 0x60);
        fVar19 = *(float *)(this + 100);
        fVar21 = *(float *)(this + 0x68);
        fVar25 = *(float *)(this + 0x6c);
        local_48 = 4;
        local_128 = *(float *)(this + 0x20);
        fStack_124 = *(float *)(this + 0x24);
        fStack_120 = *(float *)(this + 0x28);
        fStack_11c = *(float *)(this + 0x2c);
        *(float *)(this + 0x90) = fVar16;
        *(float *)(this + 0x94) = fVar19;
        *(float *)(this + 0x98) = fVar21;
        *(float *)(this + 0x9c) = fVar25;
        local_f8 = *(float *)(this + 0x50);
        fStack_f4 = *(float *)(this + 0x54);
        fStack_f0 = *(float *)(this + 0x58);
        fStack_ec = *(float *)(this + 0x5c);
        fVar11 = fVar16;
        fVar12 = fVar19;
        fVar13 = fVar21;
        fVar14 = fVar25;
      }
      *(float *)(this + 0x70) = fVar11;
      *(float *)(this + 0x74) = fVar12;
      *(float *)(this + 0x78) = fVar13;
      *(float *)(this + 0x7c) = fVar14;
      local_118 = *(float *)(this + 0x30);
      fStack_114 = *(float *)(this + 0x34);
      fStack_110 = *(float *)(this + 0x38);
      fStack_10c = *(float *)(this + 0x3c);
      *(float *)(this + 0x80) = fVar11;
      *(float *)(this + 0x84) = fVar12;
      *(float *)(this + 0x88) = fVar13;
      *(float *)(this + 0x8c) = fVar14;
      local_108 = *(float *)(this + 0x40);
      fStack_104 = *(float *)(this + 0x44);
      fStack_100 = *(float *)(this + 0x48);
      fStack_fc = *(float *)(this + 0x4c);
      fVar27 = fVar11;
      fVar29 = fVar12;
      fVar24 = fVar13;
      fVar15 = fVar14;
      fVar18 = fVar11;
      fVar20 = fVar12;
      fVar23 = fVar13;
      fVar22 = fVar14;
    }
  }
  else {
    if (iVar9 == 3) {
      if (*(int *)param_5 < 2) {
        local_128 = *(float *)(this + 0x20);
        fStack_124 = *(float *)(this + 0x24);
        fStack_120 = *(float *)(this + 0x28);
        fStack_11c = *(float *)(this + 0x2c);
        local_48 = 3;
        fVar11 = *(float *)(this + 0x60);
        fVar12 = *(float *)(this + 100);
        fVar13 = *(float *)(this + 0x68);
        fVar14 = *(float *)(this + 0x6c);
        fVar16 = *(float *)(this + 0x90);
        fVar19 = *(float *)(this + 0x94);
        fVar21 = *(float *)(this + 0x98);
        fVar25 = *(float *)(this + 0x9c);
        local_f8 = *(float *)(this + 0x50);
        fStack_f4 = *(float *)(this + 0x54);
        fStack_f0 = *(float *)(this + 0x58);
        fStack_ec = *(float *)(this + 0x5c);
      }
      else {
        fVar11 = *(float *)(this + 0x60);
        fVar12 = *(float *)(this + 100);
        fVar13 = *(float *)(this + 0x68);
        fVar14 = *(float *)(this + 0x6c);
        local_48 = 4;
        local_f8 = *(float *)(this + 0x30);
        fStack_f4 = *(float *)(this + 0x34);
        fStack_f0 = *(float *)(this + 0x38);
        fStack_ec = *(float *)(this + 0x3c);
        *(float *)(this + 0x90) = fVar11;
        *(float *)(this + 0x94) = fVar12;
        *(float *)(this + 0x98) = fVar13;
        *(float *)(this + 0x9c) = fVar14;
        local_128 = *(float *)(this + 0x20);
        fStack_124 = *(float *)(this + 0x24);
        fStack_120 = *(float *)(this + 0x28);
        fStack_11c = *(float *)(this + 0x2c);
        *(float *)(this + 0x50) = local_f8;
        *(float *)(this + 0x54) = fStack_f4;
        *(float *)(this + 0x58) = fStack_f0;
        *(float *)(this + 0x5c) = fStack_ec;
        fVar16 = fVar11;
        fVar19 = fVar12;
        fVar21 = fVar13;
        fVar25 = fVar14;
      }
    }
    else {
      local_128 = *(float *)(this + 0x20);
      fStack_124 = *(float *)(this + 0x24);
      fStack_120 = *(float *)(this + 0x28);
      fStack_11c = *(float *)(this + 0x2c);
      local_48 = 4;
      fVar11 = *(float *)(this + 0x60);
      fVar12 = *(float *)(this + 100);
      fVar13 = *(float *)(this + 0x68);
      fVar14 = *(float *)(this + 0x6c);
      *(float *)(this + 0x50) = local_128;
      *(float *)(this + 0x54) = fStack_124;
      *(float *)(this + 0x58) = fStack_120;
      *(float *)(this + 0x5c) = fStack_11c;
      local_f8 = local_128;
      fStack_f4 = fStack_124;
      fStack_f0 = fStack_120;
      fStack_ec = fStack_11c;
      fVar16 = *(float *)(this + 0x90);
      fVar19 = *(float *)(this + 0x94);
      fVar21 = *(float *)(this + 0x98);
      fVar25 = *(float *)(this + 0x9c);
    }
    *(float *)(this + 0x30) = local_128;
    *(float *)(this + 0x34) = fStack_124;
    *(float *)(this + 0x38) = fStack_120;
    *(float *)(this + 0x3c) = fStack_11c;
    *(float *)(this + 0x40) = local_128;
    *(float *)(this + 0x44) = fStack_124;
    *(float *)(this + 0x48) = fStack_120;
    *(float *)(this + 0x4c) = fStack_11c;
    fVar27 = *(float *)(this + 0x80);
    fVar29 = *(float *)(this + 0x84);
    fVar24 = *(float *)(this + 0x88);
    fVar15 = *(float *)(this + 0x8c);
    local_118 = local_128;
    fStack_114 = fStack_124;
    fStack_110 = fStack_120;
    fStack_10c = fStack_11c;
    fVar18 = *(float *)(this + 0x70);
    fVar20 = *(float *)(this + 0x74);
    fVar23 = *(float *)(this + 0x78);
    fVar22 = *(float *)(this + 0x7c);
    local_108 = local_128;
    fStack_104 = fStack_124;
    fStack_100 = fStack_120;
    fStack_fc = fStack_11c;
  }
  local_128 = local_128 - fVar11;
  fStack_124 = fStack_124 - fVar12;
  fStack_120 = fStack_120 - fVar13;
  fStack_11c = fStack_11c - fVar14;
  local_60 = this + 0x20;
  local_118 = local_118 - fVar18;
  fStack_114 = fStack_114 - fVar20;
  fStack_110 = fStack_110 - fVar23;
  fStack_10c = fStack_10c - fVar22;
  local_f8 = local_f8 - fVar16;
  fStack_f4 = fStack_f4 - fVar19;
  fStack_f0 = fStack_f0 - fVar21;
  fStack_ec = fStack_ec - fVar25;
  local_58 = this + 0x60;
  local_108 = local_108 - fVar27;
  fStack_104 = fStack_104 - fVar29;
  fStack_100 = fStack_100 - fVar24;
  fStack_fc = fStack_fc - fVar15;
  local_50 = &local_128;
  local_e8 = *(undefined8 *)param_4;
  uStack_e0 = *(undefined8 *)(param_4 + 8);
  local_d8 = *(undefined8 *)(param_4 + 0x10);
  uStack_d0 = *(undefined8 *)(param_4 + 0x18);
  local_c8 = *(undefined8 *)(param_4 + 0x20);
  uStack_c0 = *(undefined8 *)(param_4 + 0x28);
  local_b8 = *(undefined8 *)(param_4 + 0x30);
  uStack_b0 = *(undefined8 *)(param_4 + 0x38);
  local_68 = 0;
  local_a8 = 0x38d1b71738d1b717;
  uStack_a0 = 0x38d1b71738d1b717;
  local_88 = 0x322bcc76;
  uStack_84 = 0x322bcc76;
  uStack_80 = 0x322bcc76;
  uStack_7c = 0x322bcc76;
  local_98 = param_1;
  local_78 = param_2;
  local_70 = param_3;
  uVar8 = hkcdConvexPenetrationUtil::calculatePenetrationDepth
                    ((hkcdConvexPenetrationUtil *)&local_e8,param_7);
  if ((int)uVar8 == 7) {
    local_19c = 0x15;
    fVar11 = (float)0xff7fffee;
    fVar12 = (float)0xff7fffee;
    fVar13 = (float)0xff7fffee;
    fVar14 = (float)0xff7fffee;
    local_1c8 = 0.0;
    fStack_1c4 = 0.0;
    fStack_1c0 = 1.0;
    fStack_1bc = 0.0;
    fVar16 = (float)0x3f800000;
    fVar19 = (float)0;
    fVar21 = (float)0;
    fStack_15c = (float)0;
    fVar25 = (float)0;
    fVar27 = (float)0x3f800000;
    fVar29 = (float)0;
    fVar24 = (float)0;
    uStack_1e0._0_4_ = 0xff7fffee;
    local_1e8 = (undefined1  [8])0xff7fffeeff7fffee;
    uStack_1e0._4_4_ = 0xff7fffee;
    auVar17._8_4_ = 0x40400000;
    auVar17._0_8_ = 0x4040000040400000;
    auVar17._12_4_ = 0x40400000;
    auVar17 = rsqrtps(auVar17,auVar17);
    local_1d8 = auVar17._0_4_ * (float)0xbf800000;
    fStack_1d4 = auVar17._4_4_ * (float)0xbf800000;
    fStack_1d0 = auVar17._8_4_ * (float)0xbf800000;
    fStack_1cc = auVar17._12_4_ * (float)0xbf800000;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_1b8 = (float)0x3f800000;
    fStack_1b4 = (float)0x3f800000;
    fStack_1b0 = (float)0x3f800000;
    fStack_1ac = (float)0x3f800000;
    while( true ) {
      local_168 = -fVar16;
      fStack_164 = -fVar19;
      fStack_160 = -fVar21;
      fStack_15c = -fStack_15c;
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,&local_168,param_3,param_4,&local_158,&local_148,&local_138);
      fVar15 = (local_158 - local_138) * fVar16;
      fVar18 = (fStack_154 - fStack_134) * fVar19;
      fVar20 = (fStack_150 - fStack_130) * fVar21;
      auVar33._4_4_ = fVar15;
      auVar33._0_4_ = fVar15;
      auVar33._8_4_ = fVar15;
      auVar33._12_4_ = fVar15;
      fVar23 = fVar20 + fVar18 + fVar15;
      bVar4 = (float)local_1e8._0_4_ < fVar20 + fVar18 + fVar15;
      if (bVar4) {
        local_188 = CONCAT44(fStack_154,local_158);
        uStack_180 = CONCAT44(uStack_14c,fStack_150);
        auVar33._4_4_ = fVar23;
        auVar33._0_4_ = fVar23;
        auVar33._8_4_ = fVar23;
        auVar33._12_4_ = fVar23;
        local_198 = CONCAT44(uStack_144,local_148);
        uStack_190 = CONCAT44(uStack_13c,uStack_140);
        fVar11 = fVar16;
        fVar12 = fVar19;
        fVar13 = fVar21;
        fVar14 = fVar23;
        _local_1e8 = auVar33;
      }
      local_168 = -fVar25;
      fStack_164 = -fVar27;
      fStack_160 = -fVar29;
      fStack_15c = -fVar24;
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,&local_168,param_3,param_4,&local_158,&local_148,&local_138);
      fVar16 = (local_158 - local_138) * fVar25;
      fVar19 = (fStack_154 - fStack_134) * fVar27;
      fVar21 = (fStack_150 - fStack_130) * fVar29;
      fVar24 = fVar21 + fVar19 + fVar16;
      bVar4 = (float)local_1e8._0_4_ < fVar21 + fVar19 + fVar16;
      if (bVar4) {
        local_188 = CONCAT44(fStack_154,local_158);
        uStack_180 = CONCAT44(uStack_14c,fStack_150);
        local_198 = CONCAT44(uStack_144,local_148);
        uStack_190 = CONCAT44(uStack_13c,uStack_140);
        auVar33._4_4_ = fVar24;
        auVar33._0_4_ = fVar24;
        auVar33._8_4_ = fVar24;
        auVar33._12_4_ = fVar24;
        fVar11 = fVar25;
        fVar12 = fVar27;
        fVar13 = fVar29;
        fVar14 = fVar24;
        _local_1e8 = auVar33;
      }
      local_168 = -local_1c8;
      fStack_164 = -fStack_1c4;
      fStack_160 = -fStack_1c0;
      fStack_15c = -fStack_1bc;
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,&local_168,param_3,param_4,&local_158,&local_148,&local_138);
      fVar16 = (local_158 - local_138) * local_1c8;
      fVar19 = (fStack_154 - fStack_134) * fStack_1c4;
      fVar21 = (fStack_150 - fStack_130) * fStack_1c0;
      fVar25 = fVar21 + fVar19 + fVar16;
      if ((float)local_1e8._0_4_ < fVar21 + fVar19 + fVar16) {
        local_188 = CONCAT44(fStack_154,local_158);
        uStack_180 = CONCAT44(uStack_14c,fStack_150);
        local_198 = CONCAT44(uStack_144,local_148);
        uStack_190 = CONCAT44(uStack_13c,uStack_140);
        local_1e8._4_4_ = fVar25;
        local_1e8._0_4_ = fVar25;
        uStack_1e0._0_4_ = fVar25;
        uStack_1e0._4_4_ = fVar25;
        fVar11 = local_1c8;
        fVar12 = fStack_1c4;
        fVar13 = fStack_1c0;
        fVar14 = fVar25;
      }
      local_168 = -local_1d8;
      fStack_164 = -fStack_1d4;
      fStack_160 = -fStack_1d0;
      fStack_15c = -fStack_1cc;
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,&local_168,param_3,param_4,&local_158,&local_148,&local_138);
      fVar16 = (local_158 - local_138) * local_1d8;
      fVar19 = (fStack_154 - fStack_134) * fStack_1d4;
      fVar21 = (fStack_150 - fStack_130) * fStack_1d0;
      fVar25 = fVar21 + fVar19 + fVar16;
      bVar4 = (float)local_1e8._0_4_ < fVar21 + fVar19 + fVar16;
      if (bVar4) {
        local_188 = CONCAT44(fStack_154,local_158);
        uStack_180 = CONCAT44(uStack_14c,fStack_150);
        local_198 = CONCAT44(uStack_144,local_148);
        uStack_190 = CONCAT44(uStack_13c,uStack_140);
        auVar33._4_4_ = fVar25;
        auVar33._0_4_ = fVar25;
        auVar33._8_4_ = fVar25;
        auVar33._12_4_ = fVar25;
        fVar11 = local_1d8;
        fVar12 = fStack_1d4;
        fVar13 = fStack_1d0;
        fVar14 = fVar25;
        _local_1e8 = auVar33;
      }
      local_19c = local_19c + -1;
      if (local_19c == 0) break;
      fVar16 = fVar11 * fVar11;
      fVar19 = fVar12 * fVar12;
      fVar21 = fVar11 * fVar11 + fVar13 * fVar13;
      uVar10 = -(uint)(fVar19 + fVar16 < fVar21 + 0.0);
      fVar24 = (float)((uint)fVar11 &
                      -(uint)(fVar19 + fVar16 < fVar13 * fVar13 + fVar11 * fVar11 + 0.0));
      fVar28 = (float)(~-(uint)(fVar19 + fVar16 < fVar21 + 0.0) & (uint)fVar11);
      fVar25 = (float)((uint)-fVar13 & uVar10 | ~uVar10 & (uint)-fVar12);
      fVar16 = fVar25 * fVar25;
      fVar19 = fVar28 * fVar28;
      fVar21 = fVar24 * fVar24;
      fVar27 = fVar21 + fVar19 + fVar16;
      fVar29 = fVar21 + fVar19 + fVar16;
      fVar15 = fVar21 + fVar19 + fVar16;
      fVar21 = fVar21 + fVar19 + fVar16;
      auVar2._4_4_ = fVar29;
      auVar2._0_4_ = fVar27;
      auVar2._8_4_ = fVar15;
      auVar2._12_4_ = fVar21;
      auVar17 = rsqrtps(auVar33,auVar2);
      fVar16 = auVar17._0_4_;
      fVar19 = auVar17._4_4_;
      fVar18 = auVar17._8_4_;
      fVar20 = auVar17._12_4_;
      fVar25 = (float)(~-(uint)(fVar27 <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar27 * fVar16 * fVar16))) * fVar25;
      fVar28 = (float)(~-(uint)(fVar29 <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar29 * fVar19 * fVar19))) * fVar28;
      fVar24 = (float)(~-(uint)(fVar15 <= 0.0) &
                      (uint)(fVar18 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar15 * fVar18 * fVar18))) * fVar24;
      fVar26 = (float)(~-(uint)(fVar21 <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar21 * fVar20 * fVar20))) * 0.0;
      fVar16 = fVar11 + fVar25 * local_1b8;
      fVar19 = fVar12 + fVar28 * fStack_1b4;
      fVar21 = fVar13 + fVar24 * fStack_1b0;
      fVar15 = (fVar24 * fVar12 - fVar13 * fVar28) * local_1b8;
      fVar18 = (fVar25 * fVar13 - fVar11 * fVar24) * fStack_1b4;
      fVar20 = (fVar28 * fVar11 - fVar12 * fVar25) * fStack_1b0;
      fVar22 = (fVar26 * fVar14 - fVar14 * fVar26) * fStack_1ac;
      fVar27 = fVar16 * fVar16;
      fVar29 = fVar19 * fVar19;
      fVar23 = fVar21 * fVar21;
      fVar30 = fVar23 + fVar29 + fVar27;
      fVar31 = fVar23 + fVar29 + fVar27;
      fVar32 = fVar23 + fVar29 + fVar27;
      fVar23 = fVar23 + fVar29 + fVar27;
      auVar3._4_4_ = fVar31;
      auVar3._0_4_ = fVar30;
      auVar3._8_4_ = fVar32;
      auVar3._12_4_ = fVar23;
      auVar17 = rsqrtps(ZEXT816(0),auVar3);
      fVar27 = auVar17._0_4_;
      fVar29 = auVar17._4_4_;
      fVar34 = auVar17._8_4_;
      fVar35 = auVar17._12_4_;
      local_1d8 = (float)(~-(uint)(fVar30 <= 0.0) &
                         (uint)(fVar27 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar30 * fVar27 * fVar27)));
      fStack_1d4 = (float)(~-(uint)(fVar31 <= 0.0) &
                          (uint)(fVar29 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar31 * fVar29 * fVar29)));
      fStack_1d0 = (float)(~-(uint)(fVar32 <= 0.0) &
                          (uint)(fVar34 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar32 * fVar34 * fVar34)));
      fStack_1cc = (float)(~-(uint)(fVar23 <= 0.0) &
                          (uint)(fVar35 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar23 * fVar35 * fVar35)));
      local_1c8 = (fVar11 + fVar15) * local_1d8;
      fStack_1c4 = (fVar12 + fVar18) * fStack_1d4;
      fStack_1c0 = (fVar13 + fVar20) * fStack_1d0;
      fStack_1bc = (fVar14 + fVar22) * fStack_1cc;
      fVar16 = fVar16 * local_1d8;
      fVar19 = fVar19 * fStack_1d4;
      fVar21 = fVar21 * fStack_1d0;
      fStack_15c = (fVar14 + fVar26 * fStack_1ac) * fStack_1cc;
      fVar25 = (fVar11 - fVar25 * local_1b8) * local_1d8;
      fVar27 = (fVar12 - fVar28 * fStack_1b4) * fStack_1d4;
      fVar29 = (fVar13 - fVar24 * fStack_1b0) * fStack_1d0;
      fVar24 = (fVar14 - fVar26 * fStack_1ac) * fStack_1cc;
      local_1d8 = local_1d8 * (fVar11 - fVar15);
      fStack_1d4 = fStack_1d4 * (fVar12 - fVar18);
      fStack_1d0 = fStack_1d0 * (fVar13 - fVar20);
      fStack_1cc = fStack_1cc * (fVar14 - fVar22);
      local_1b8 = local_1b8 * (float)0x3f000000;
      fStack_1b4 = fStack_1b4 * (float)0x3f000000;
      fStack_1b0 = fStack_1b0 * (float)0x3f000000;
      fStack_1ac = fStack_1ac * (float)0x3f000000;
    }
    *(undefined8 *)(this + 0x20) = local_188;
    *(undefined8 *)(this + 0x28) = uStack_180;
    *(undefined8 *)(this + 0x60) = local_198;
    *(undefined8 *)(this + 0x68) = uStack_190;
    *(float *)(param_7 + 0x10) = fVar11;
    *(float *)(param_7 + 0x14) = fVar12;
    *(float *)(param_7 + 0x18) = fVar13;
    *(float *)(param_7 + 0x1c) = fVar14;
    *(undefined8 *)(param_7 + 0x20) = local_188;
    *(undefined8 *)(param_7 + 0x28) = uStack_180;
    *(undefined1 (*) [8])param_7 = local_1e8;
    *(undefined8 *)(param_7 + 8) = uStack_1e0;
    *(undefined4 *)param_5 = 1;
    uVar8 = 2;
    *(undefined4 *)param_6 = 1;
  }
  else {
    *(undefined4 *)param_5 = 3;
    *(undefined4 *)param_6 = 3;
    if (*(short *)(this + 0x3c) == *(short *)(this + 0x4c)) {
      iVar9 = *(int *)param_5 + -1;
      *(int *)param_5 = iVar9;
    }
    else if (*(short *)(this + 0x4c) == *(short *)(this + 0x2c)) {
      iVar9 = *(int *)param_5 + -1;
      *(int *)param_5 = iVar9;
    }
    else {
      iVar9 = *(int *)param_5;
    }
    if ((1 < iVar9) && (*(short *)(this + 0x2c) == *(short *)(this + 0x3c))) {
      *(int *)param_5 = iVar9 + -1;
      uVar5 = *(undefined8 *)(this + ((long)(iVar9 + -1) + 2) * 0x10 + 8);
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + ((long)(iVar9 + -1) + 2) * 0x10);
      *(undefined8 *)(this + 0x28) = uVar5;
    }
    if (*(short *)(this + 0x7c) == *(short *)(this + 0x8c)) {
      iVar9 = *(int *)param_6 + -1;
      *(int *)param_6 = iVar9;
    }
    else if (*(short *)(this + 0x8c) == *(short *)(this + 0x6c)) {
      iVar9 = *(int *)param_6 + -1;
      *(int *)param_6 = iVar9;
    }
    else {
      iVar9 = *(int *)param_6;
    }
    if ((1 < iVar9) && (*(short *)(this + 0x6c) == *(short *)(this + 0x7c))) {
      *(int *)param_6 = iVar9 + -1;
      uVar5 = *(undefined8 *)(this + ((long)(iVar9 + -1) + 6) * 0x10 + 8);
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + ((long)(iVar9 + -1) + 6) * 0x10);
      *(undefined8 *)(this + 0x68) = uVar5;
      iVar9 = *(int *)param_6;
    }
    if (4 < *(int *)param_5 + iVar9) {
      if (iVar9 < *(int *)param_5) {
        *(undefined4 *)param_5 = 3;
        *(undefined4 *)param_6 = 1;
      }
      else {
        *(undefined4 *)param_6 = 3;
        *(undefined4 *)param_5 = 1;
      }
    }
  }
  uVar5 = *(undefined8 *)(param_7 + 0x18);
  *(undefined8 *)param_8 = *(undefined8 *)(param_7 + 0x10);
  *(undefined8 *)(param_8 + 8) = uVar5;
  return uVar8;
}

