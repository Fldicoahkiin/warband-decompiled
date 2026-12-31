// Agent::check_collision_agent_limbs(rglCapsule const&, rglVec3&, rglVec3&, int&) const  macOS 0x100a83974

undefined8
FUN_100a83974(long param_1,long param_2,float *param_3,undefined8 *param_4,undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auVar17 [16];
  float fVar19;
  undefined1 auVar18 [16];
  float fVar20;
  undefined **local_230;
  float local_228;
  undefined4 uStack_224;
  float fStack_220;
  float fStack_21c;
  undefined8 local_218;
  float local_210;
  float fStack_20c;
  undefined8 local_208;
  undefined8 local_200;
  float local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  ulong local_1c8;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  undefined4 uStack_1b4;
  ulong local_1b0;
  ulong local_1a8;
  undefined4 local_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 local_188 [16];
  float local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 local_168 [16];
  undefined **local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  ulong local_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  ulong local_d0;
  float local_c8;
  undefined4 *local_c0;
  undefined8 *local_b8;
  float *local_b0;
  undefined8 local_a8;
  float fStack_a0;
  float fStack_9c;
  undefined1 local_98 [16];
  long local_80;
  long local_78;
  int local_6c;
  undefined8 local_68;
  undefined8 local_60;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_150 = 0xffffffff;
  uStack_14c = 8;
  uStack_148 = 0xffffffff;
  uStack_144 = 100000000;
  local_140 = 0xfa0a1f0005f5e100;
  local_138 = 0xfa0a1f00;
  uVar3 = 0;
  local_118 = 0;
  local_110 = 0;
  local_120 = 0;
  local_128 = 0;
  local_130 = 0;
  local_158 = &PTR_FUN_1012c2418;
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x10);
  local_78 = param_2;
  lVar2 = CONCAT44(local_a8._4_4_,(float)local_a8);
  if (0 < (long)*(int *)(lVar1 + 0xac)) {
    local_a8 = param_1 + 200;
    lVar2 = *(long *)(lVar1 + 0xb8);
    local_80 = (long)*(int *)(lVar1 + 0xac);
    local_c0 = param_5;
    local_b8 = param_4;
    local_b0 = param_3;
    do {
      local_98._0_8_ = local_80;
      local_80 = local_80 + -1;
      lVar5 = local_80 * 0x1c0;
      if (*(long *)(lVar2 + 0x1b0 + lVar5) != *(long *)(lVar2 + 0x1a8 + lVar5)) {
        uVar6 = 0;
        do {
          lVar2 = *(long *)(*(long *)(lVar2 + 0x1a8 + lVar5) + uVar6 * 8);
          fVar19 = *(float *)(param_1 + 0x2c0);
          local_e8 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 4) >> 0x20) * fVar19,
                              (float)*(undefined8 *)(lVar2 + 4) * fVar19);
          local_d8 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0x14) >> 0x20) * fVar19,
                              (float)*(undefined8 *)(lVar2 + 0x14) * fVar19);
          local_c8 = fVar19 * *(float *)(lVar2 + 0x24);
          local_e0 = (ulong)(uint)(*(float *)(lVar2 + 0xc) * fVar19);
          local_d0 = (ulong)(uint)(*(float *)(lVar2 + 0x1c) * fVar19);
          (*(code *)local_158[0xf])(&local_158);
          lVar2 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
          if (*(char *)(lVar2 + 0x8c) == '\0') {
            FUN_1008e1a3c(lVar2);
          }
          FUN_1008e1484(&local_230,local_a8,*(long *)(lVar2 + 8) + 0x88 + local_80 * 0x248);
          fVar20 = (float)((ulong)local_230 >> 0x20);
          fVar19 = (float)((ulong)local_200 >> 0x20);
          local_108 = CONCAT44((float)local_e0 * fStack_20c +
                               local_e8._4_4_ * fStack_21c + (float)local_e8 * fVar20 + fVar19,
                               (float)local_e0 * local_210 +
                               local_e8._4_4_ * fStack_220 + (float)local_e8 * SUB84(local_230,0) +
                               (float)local_200);
          local_100 = (ulong)(uint)((float)local_e0 * (float)local_208 +
                                    local_e8._4_4_ * (float)local_218 + (float)local_e8 * local_228
                                   + local_1f8);
          local_f8 = CONCAT44((float)local_d0 * fStack_20c +
                              local_d8._4_4_ * fStack_21c + (float)local_d8 * fVar20 + fVar19,
                              (float)local_d0 * local_210 +
                              local_d8._4_4_ * fStack_220 + (float)local_d8 * SUB84(local_230,0) +
                              (float)local_200);
          local_f0 = (ulong)(uint)((float)local_d0 * (float)local_208 +
                                   local_d8._4_4_ * (float)local_218 + (float)local_d8 * local_228 +
                                  local_1f8);
          (*(code *)local_158[0xf])(&local_158);
          local_230 = (undefined **)((ulong)local_230 & 0xffffffff00000000);
          FUN_100aab7c6(&local_158,local_78,1,&local_68,&local_230);
          if ((int)local_230 != 0) {
            fVar19 = *(float *)(local_78 + 0x50);
            fVar20 = *(float *)(local_78 + 0x54);
            local_1e0 = *(undefined8 *)(local_78 + 0x50);
            fVar13 = *(float *)(local_78 + 0x58);
            uVar14 = *(undefined4 *)(local_78 + 0x5c);
            local_1d8 = *(undefined8 *)(local_78 + 0x58);
            fVar10 = 0.0;
            fVar11 = 0.0;
            uVar15 = 0;
            uVar16 = 0;
            local_1d0 = *(ulong *)(local_78 + 0x60);
            auVar12._8_8_ = 0;
            auVar12._0_8_ = local_1d0;
            local_1c8 = *(ulong *)(local_78 + 0x68);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = local_1c8;
            local_1a0 = *(undefined4 *)(local_78 + 0x90);
            local_228 = -NAN;
            uStack_224 = 8;
            fStack_220 = -NAN;
            fStack_21c = 2.3122341e-35;
            local_218 = 0xfa0a1f0005f5e100;
            local_210 = -1.7929143e+35;
            uVar4 = 0;
            local_1f0 = 0;
            local_1e8 = 0;
            local_1f8 = 0.0;
            local_200 = 0;
            local_208 = 0;
            local_230 = &PTR_FUN_1012c2418;
            local_1c0 = fVar19;
            fStack_1bc = fVar20;
            local_1b8 = fVar13;
            uStack_1b4 = uVar14;
            local_1b0 = local_1d0;
            local_1a8 = local_1c8;
            lVar2 = local_a8;
            while( true ) {
              local_a8._0_4_ = (auVar12._0_4_ + fVar19) * 0.5;
              local_a8._4_4_ = (auVar12._4_4_ + fVar20) * 0.5;
              auVar17._4_12_ = auVar18._4_12_;
              auVar17._0_4_ = (auVar18._0_4_ + fVar13) * 0.5;
              if ((0x13 < uVar4) ||
                 (fVar7 = auVar12._4_4_ - fVar20, fVar8 = auVar12._0_4_ - fVar19,
                 fVar9 = auVar18._0_4_ - fVar13,
                 fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 <= 0.001)) break;
              local_1a0 = *(undefined4 *)(local_78 + 0x90);
              local_1e0 = CONCAT44(fVar20,fVar19);
              local_1d8 = CONCAT44(uVar14,fVar13);
              local_1d0 = CONCAT44(local_a8._4_4_,(float)local_a8);
              local_1c8 = auVar17._0_8_;
              local_198 = fVar19;
              fStack_194 = fVar20;
              fStack_190 = fVar10;
              fStack_18c = fVar11;
              local_188 = auVar12;
              local_178 = fVar13;
              uStack_174 = uVar14;
              uStack_170 = uVar15;
              uStack_16c = uVar16;
              local_168 = auVar18;
              fStack_a0 = (auVar12._8_4_ + fVar10) * 0.0;
              fStack_9c = (auVar12._12_4_ + fVar11) * 0.0;
              local_98 = auVar17;
              (*(code *)local_230[0xf])(&local_230);
              local_6c = 0;
              FUN_100aab7c6(&local_158,&local_230,0,0,&local_6c);
              lVar2 = CONCAT44(local_a8._4_4_,(float)local_a8);
              if (local_6c == 0) {
                auVar12 = local_188;
                auVar18 = local_168;
                fVar19 = (float)local_a8;
                fVar20 = local_a8._4_4_;
                fVar10 = fStack_a0;
                fVar11 = fStack_9c;
                fVar13 = (float)local_98._0_4_;
                uVar14 = local_98._4_4_;
                uVar15 = local_98._8_4_;
                uVar16 = local_98._12_4_;
              }
              else {
                auVar12._4_4_ = local_a8._4_4_;
                auVar12._0_4_ = (float)local_a8;
                auVar12._8_4_ = fStack_a0;
                auVar12._12_4_ = fStack_9c;
                auVar18 = local_98;
                fVar19 = local_198;
                fVar20 = fStack_194;
                fVar10 = fStack_190;
                fVar11 = fStack_18c;
                fVar13 = local_178;
                uVar14 = uStack_174;
                uVar15 = uStack_170;
                uVar16 = uStack_16c;
              }
              uVar4 = uVar4 + 1;
            }
            *local_b0 = (float)local_a8;
            local_b0[1] = local_a8._4_4_;
            *(ulong *)(local_b0 + 2) = auVar17._0_8_;
            local_b8[1] = local_60;
            *local_b8 = local_68;
            *local_c0 = (int)local_80;
            uVar3 = 1;
            goto LAB_100a83efa;
          }
          uVar6 = uVar6 + 1;
          lVar2 = *(long *)(lVar1 + 0xb8);
        } while (uVar6 < (ulong)(*(long *)(lVar2 + 0x1b0 + lVar5) - *(long *)(lVar2 + 0x1a8 + lVar5)
                                >> 3));
      }
    } while (1 < (long)local_98._0_8_);
    uVar3 = 0;
    lVar2 = local_a8;
  }
LAB_100a83efa:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
    local_a8 = lVar2;
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

