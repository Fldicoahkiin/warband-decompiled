// hkInertiaTensorComputer::computeCapsuleVolumeMassProperties(hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  macOS 0x100730aa0

undefined4
FUN_100730aa0(float param_1,float param_2,float *param_3,float *param_4,undefined8 param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float local_3f8;
  undefined4 *local_3a8;
  uint local_3a0;
  uint uStack_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8 [2];
  float local_1e0 [2];
  undefined1 local_1d8 [24];
  undefined4 local_1c0 [2];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulong uStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  undefined8 local_b8;
  ulong uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = 1;
  if ((0.0 < param_2) && (0.0 < param_1)) {
    fVar7 = *param_4;
    fVar19 = param_4[1];
    fVar5 = *param_3;
    fVar6 = param_3[1];
    fVar4 = fVar7 - fVar5;
    fVar17 = fVar19 - fVar6;
    fVar8 = param_4[2];
    fVar12 = param_3[2];
    fVar18 = fVar8 - fVar12;
    fVar15 = param_4[3];
    fVar16 = param_3[3];
    fVar13 = fVar18 * fVar18 + fVar17 * fVar17 + fVar4 * fVar4;
    fVar21 = 0.0;
    if ((fVar13 <= 0.0) || (fVar21 = SQRT(fVar13), fVar21 <= 0.0)) {
      local_1a8 = 0x3f800000;
      uStack_1a0 = 0;
      local_198 = 0x3f80000000000000;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0x3f800000;
    }
    else {
      fVar14 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
      fVar18 = fVar13 * fVar18;
      if (0.99999 <= ABS(fVar18)) {
        local_1a8 = 0x3f800000;
        uStack_1a0 = 0;
        local_198 = 0x3f80000000000000;
        uStack_190 = 0;
        local_188 = 0;
        uStack_180 = 0x3f800000;
      }
      else {
        local_1b8 = fVar18 * 0.0 - fVar13 * fVar17 * 1.0;
        fStack_1b4 = fVar13 * fVar4 * 1.0 - fVar18 * 0.0;
        fStack_1b0 = fVar13 * fVar17 * 0.0 - fVar13 * fVar4 * 0.0;
        fVar5 = fStack_1b0 * fStack_1b0 + fStack_1b4 * fStack_1b4 + local_1b8 * local_1b8;
        fStack_1ac = 0.0;
        if (0.0 < fVar5) {
          fVar6 = fVar5 * 0.5;
          fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
          fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
          fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
          fStack_1ac = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
        }
        local_1b8 = fStack_1ac * local_1b8;
        fStack_1b4 = fStack_1ac * fStack_1b4;
        fStack_1b0 = fStack_1ac * fStack_1b0;
        fStack_1ac = fStack_1ac * 0.0;
        if (1.0 <= ABS(fVar18)) {
          local_1c0[0] = *(undefined4 *)(&DAT_100b47728 + (ulong)(0.0 < fVar18) * 4);
        }
        else {
          local_1c0[0] = _acosf();
        }
        FUN_1008170a0(local_1d8,&local_1b8,local_1c0);
        FUN_1008061a0(&local_1a8,local_1d8);
        fVar5 = *param_3;
        fVar6 = param_3[1];
        fVar7 = *param_4;
        fVar19 = param_4[1];
        fVar12 = param_3[2];
        fVar8 = param_4[2];
        fVar16 = param_3[3];
        fVar15 = param_4[3];
      }
    }
    local_1e0[0] = 0.5;
    local_178 = CONCAT44((fVar19 + fVar6) * 0.5,(fVar7 + fVar5) * 0.5);
    uStack_170 = CONCAT44((fVar15 + fVar16) * 0.5,(fVar8 + fVar12) * 0.5);
    fVar5 = param_1 * 4.1887903 * param_1 * param_1;
    fVar7 = param_1 * 3.1415927 * param_1 * fVar21;
    fVar6 = (fVar5 * param_2) / (fVar5 + fVar7);
    local_1e8[0] = (param_2 * fVar7) / (fVar5 + fVar7);
    local_3a8 = &local_398;
    local_3a0 = 0;
    uStack_39c = 0x80000003;
    local_398 = 0;
    local_394 = 0;
    local_358 = 0;
    uStack_350 = 0;
    local_368 = 0;
    uStack_360 = 0;
    local_378 = 0;
    uStack_370 = 0;
    local_388 = 0;
    uStack_380 = 0;
    local_348 = 0x3f800000;
    uStack_340 = 0;
    local_338 = 0x3f80000000000000;
    uStack_330 = 0;
    local_328 = 0;
    uStack_320 = 0x3f800000;
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0;
    local_318 = 0;
    uStack_310 = 0;
    local_308 = 0;
    local_2b8 = 0x3f800000;
    uStack_2b0 = 0;
    local_2a8 = 0x3f80000000000000;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0x3f800000;
    local_238 = 0;
    uStack_230 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
    local_228 = 0x3f800000;
    uStack_220 = 0;
    local_218 = 0x3f80000000000000;
    uStack_210 = 0;
    local_208 = 0;
    uStack_200 = 0x3f800000;
    local_1f8 = 0;
    uStack_1f0 = 0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_78 = local_1a8;
    uStack_70 = uStack_1a0;
    local_68 = local_198;
    uStack_60 = uStack_190;
    local_58 = local_188;
    uStack_50 = uStack_180;
    local_48 = local_178;
    uStack_40 = uStack_170;
    local_a8 = (fVar21 * fVar21 * 0.33333334 + param_1 * param_1) * 0.25;
    local_3f8 = 0.5;
    local_88 = 0;
    uStack_90 = 0;
    fStack_a4 = 0.0;
    fStack_a0 = 0.0;
    fStack_9c = 0.0;
    local_98 = (ulong)(uint)local_a8 << 0x20;
    uStack_80 = (ulong)(uint)(param_1 * param_1 * 0.5);
    FUN_1008001e0(&local_a8,local_1e8);
    local_b8 = 0;
    uStack_b0 = 0;
    local_c4 = local_1e8[0];
    local_c8 = fVar7;
    if (local_3a0 == (uStack_39c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_3a8,0x90);
      local_3f8 = local_1e0[0];
    }
    _memcpy(local_3a8 + (long)(int)local_3a0 * 0x24,&local_c8,0x90);
    local_3a0 = local_3a0 + 1;
    local_158 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_138 = 0.0;
    fStack_134 = 0.0;
    fStack_130 = 0.0;
    fStack_12c = 0.0;
    local_108 = local_1a8;
    uStack_100 = uStack_1a0;
    local_f8 = local_198;
    uStack_f0 = uStack_190;
    local_e8 = local_188;
    uStack_e0 = uStack_180;
    local_3f8 = local_3f8 * fVar21;
    local_d8 = (float)local_178;
    fStack_d4 = (float)((ulong)local_178 >> 0x20);
    fStack_d0 = (float)uStack_170;
    fStack_cc = (float)((ulong)uStack_170 >> 0x20);
    _local_d8 = CONCAT44(local_3f8 * local_188._4_4_ + local_198._4_4_ * 0.0 + local_1a8._4_4_ * 0.0
                         + fStack_d4,
                         local_3f8 * (float)local_188 +
                         (float)local_198 * 0.0 + (float)local_1a8 * 0.0 + local_d8);
    _fStack_d0 = CONCAT44(local_3f8 * uStack_180._4_4_ +
                          uStack_190._4_4_ * 0.0 + uStack_1a0._4_4_ * 0.0 + fStack_cc,
                          local_3f8 * (float)uStack_180 +
                          (float)uStack_190 * 0.0 + (float)uStack_1a0 * 0.0 + fStack_d0);
    local_148 = 0;
    uStack_140 = (ulong)(uint)(param_1 * 0.375);
    local_168 = 0;
    uStack_160 = 0;
    uVar3 = 1;
    if (0.0 < fVar6) {
      fVar8 = fVar6 * param_1 * param_1 * 0.4;
      local_168 = 0;
      uStack_160 = 0;
      fStack_12c = 0.0;
      fStack_134 = 0.0;
      fStack_130 = 0.0;
      local_128 = (ulong)(uint)fVar8 << 0x20;
      local_118 = 0;
      uStack_120 = 0;
      uStack_110 = (ulong)(uint)fVar8;
      local_138 = fVar8;
      FUN_1008001e0(&local_138,local_1e0);
      fVar4 = fVar6 * local_1e0[0];
      fVar19 = local_148._4_4_ * local_148._4_4_;
      fVar7 = -fVar4;
      auVar9._0_4_ = fVar7 * (fVar19 + (float)uStack_140 * (float)uStack_140);
      auVar9._4_4_ = fVar7 * ((float)uStack_140 * (float)uStack_140 +
                             (float)local_148 * (float)local_148);
      auVar9._8_4_ = fVar7 * ((float)local_148 * (float)local_148 + fVar19);
      auVar9._12_4_ = fVar7 * (fVar19 + fVar19);
      fVar7 = fVar4 * (float)local_148 * local_148._4_4_;
      fVar15 = fVar4 * local_148._4_4_ * (float)uStack_140;
      fVar16 = fVar4 * (float)local_148 * (float)uStack_140;
      local_138 = auVar9._0_4_ + local_138;
      fStack_134 = fVar7 + fStack_134;
      fStack_130 = fVar16 + fStack_130;
      fStack_12c = fStack_12c + 0.0;
      auVar1._4_4_ = auVar9._4_4_;
      auVar1._0_4_ = fVar7;
      auVar1._8_4_ = fVar15;
      auVar1._12_4_ = fVar7;
      auVar20._4_12_ = auVar1._4_12_;
      auVar20._0_4_ = uStack_120._4_4_;
      local_128 = CONCAT44(auVar9._4_4_ + local_128._4_4_,fVar7 + (float)local_128);
      uStack_120 = CONCAT44(uStack_120._4_4_ + 0.0,fVar15 + (float)uStack_120);
      fVar12 = uStack_110._4_4_;
      fVar7 = (float)local_118;
      fVar19 = (float)uStack_110;
      auVar2._4_8_ = auVar9._8_8_;
      auVar2._0_4_ = fVar15;
      auVar10._0_8_ = auVar2._0_8_ << 0x20;
      auVar10._8_4_ = auVar9._8_4_;
      auVar10._12_4_ = auVar9._0_4_;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = uStack_110._4_4_;
      fVar16 = fVar16 + (float)local_118;
      local_118 = CONCAT44(fVar15 + local_118._4_4_,fVar16);
      uStack_110 = CONCAT44(uStack_110._4_4_ + 0.0,auVar9._8_4_ + (float)uStack_110);
      local_158 = CONCAT44(fVar4,local_1e0[0] * fVar5);
      if (local_3a0 == (uStack_39c & 0x3fffffff)) {
        FUN_1007fb310(fVar12,fVar7,auVar11._0_8_,fVar16,fVar19,auVar20._0_8_,&DAT_103b87f60,
                      &local_3a8,0x90);
      }
      _memcpy(local_3a8 + (long)(int)local_3a0 * 0x24,&local_158,0x90);
      local_3a0 = local_3a0 + 1;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_78 = local_1a8;
      uStack_70 = uStack_1a0;
      local_68 = local_198;
      uStack_60 = uStack_190;
      local_58 = local_188;
      uStack_50 = uStack_180;
      fVar21 = fVar21 * local_1e0[0];
      local_48._0_4_ = (float)local_178;
      local_48._4_4_ = (float)((ulong)local_178 >> 0x20);
      uStack_40._0_4_ = (float)uStack_170;
      uStack_40._4_4_ = (float)((ulong)uStack_170 >> 0x20);
      local_48 = CONCAT44(((local_198._4_4_ * 0.0 + local_1a8._4_4_ * 0.0) -
                          local_188._4_4_ * fVar21) + local_48._4_4_,
                          (((float)local_198 * 0.0 + (float)local_1a8 * 0.0) -
                          (float)local_188 * fVar21) + (float)local_48);
      uStack_40 = CONCAT44(((uStack_190._4_4_ * 0.0 + uStack_1a0._4_4_ * 0.0) -
                           fVar21 * uStack_180._4_4_) + uStack_40._4_4_,
                           (((float)uStack_190 * 0.0 + (float)uStack_1a0 * 0.0) -
                           (float)uStack_180 * fVar21) + (float)uStack_40);
      local_b8 = 0;
      uStack_b0 = (ulong)(uint)(param_1 * -0.375);
      local_158 = 0;
      uStack_150 = 0;
      fStack_9c = 0.0;
      fStack_a4 = 0.0;
      fStack_a0 = 0.0;
      local_98 = (ulong)(uint)fVar8 << 0x20;
      local_88 = 0;
      uStack_90 = 0;
      uStack_80 = (ulong)(uint)fVar8;
      local_a8 = fVar8;
      FUN_1008001e0(&local_a8,local_1e0);
      local_c4 = fVar6 * local_1e0[0];
      fVar6 = -local_c4;
      fVar7 = local_c4 * (float)local_b8 * local_b8._4_4_;
      fVar19 = local_c4 * local_b8._4_4_ * (float)uStack_b0;
      fVar12 = local_c4 * (float)local_b8 * (float)uStack_b0;
      local_a8 = fVar6 * (local_b8._4_4_ * local_b8._4_4_ + (float)uStack_b0 * (float)uStack_b0) +
                 local_a8;
      fStack_a4 = fVar7 + fStack_a4;
      fStack_a0 = fVar12 + fStack_a0;
      fStack_9c = fStack_9c + 0.0;
      local_98 = CONCAT44(fVar6 * ((float)uStack_b0 * (float)uStack_b0 +
                                  (float)local_b8 * (float)local_b8) + local_98._4_4_,
                          fVar7 + (float)local_98);
      uStack_90 = CONCAT44(uStack_90._4_4_ + 0.0,fVar19 + (float)uStack_90);
      local_88 = CONCAT44(fVar19 + local_88._4_4_,fVar12 + (float)local_88);
      uStack_80 = CONCAT44(uStack_80._4_4_ + 0.0,
                           fVar6 * ((float)local_b8 * (float)local_b8 +
                                   local_b8._4_4_ * local_b8._4_4_) + (float)uStack_80);
      local_c8 = fVar5 * local_1e0[0];
      if (local_3a0 == (uStack_39c & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_3a8,0x90);
      }
      _memcpy(local_3a8 + (long)(int)local_3a0 * 0x24,&local_c8,0x90);
      local_3a0 = local_3a0 + 1;
      uVar3 = FUN_100731b00(&local_3a8,param_5);
    }
    local_3a0 = 0;
    if (-1 < (int)uStack_39c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_3a8,(uStack_39c & 0x3fffffff) * 0x90)
      ;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

