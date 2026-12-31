// FUN_1007a76d0  macOS 0x1007a76d0

void FUN_1007a76d0(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  undefined4 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  ulong local_308;
  ulong uStack_300;
  ulong local_2f8;
  ulong uStack_2f0;
  ulong local_2e8;
  ulong local_2e0;
  ulong local_2d8;
  ulong local_2d0;
  ulong local_2c8;
  ulong local_2c0;
  ulong local_2b8;
  ulong local_2b0;
  ulong local_2a8;
  ulong local_2a0;
  ulong local_298;
  ulong local_290;
  ulong local_288;
  ulong local_280;
  ulong local_278;
  ulong local_270;
  ulong local_268;
  ulong local_260;
  ulong local_258;
  ulong uStack_250;
  ulong uStack_248;
  ulong local_240;
  long local_238;
  long local_230;
  ulong local_218;
  ulong uStack_210;
  ulong local_208;
  ulong local_200;
  long local_1f8;
  long local_1f0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  long local_178;
  ulong local_170;
  ulong local_158;
  long lStack_150;
  ulong local_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  ulong local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  ulong local_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uStack_250 = -(*param_1 >> 0xd & 0x4000000000000) | *param_1 >> 0xe;
  uStack_248 = -(param_1[1] >> 0xd & 0x4000000000000) | param_1[1] >> 0xe;
  local_258 = -(param_1[2] >> 0xd & 0x4000000000000) | param_1[2] >> 0xe;
  uVar3 = -(param_1[3] >> 0xd & 0x4000000000000) | param_1[3] >> 0xe;
  uVar2 = param_1[8] >> 0xe;
  local_a8 = -(param_1[8] >> 0xd & 0x4000000000000) | uVar2;
  uVar5 = param_1[9] >> 0xe;
  local_b8 = -(param_1[9] >> 0xd & 0x4000000000000) | uVar5;
  local_d8 = -(param_1[10] >> 0xd & 0x4000000000000) | param_1[10] >> 0xe;
  uVar8 = -(param_1[0xb] >> 0xd & 0x4000000000000) | param_1[0xb] >> 0xe;
  local_98 = -(param_1[0x10] >> 0xd & 0x4000000000000) | param_1[0x10] >> 0xe;
  uStack_90 = -(param_1[0x11] >> 0xd & 0x4000000000000) | param_1[0x11] >> 0xe;
  uStack_88 = -(param_1[0x12] >> 0xd & 0x4000000000000) | param_1[0x12] >> 0xe;
  uVar7 = -(param_1[0x13] >> 0xd & 0x4000000000000) | param_1[0x13] >> 0xe;
  local_78._4_4_ = (undefined4)(local_a8 >> 0x20);
  uStack_70._4_4_ = (undefined4)(local_b8 >> 0x20);
  uVar1 = (undefined4)uVar2;
  uVar2 = CONCAT44(local_78._4_4_,uVar1);
  uStack_d0 = CONCAT44(local_78._4_4_,uVar1);
  uStack_c8 = CONCAT44(uStack_70._4_4_,(int)uVar5);
  local_240 = uVar3;
  local_218 = uStack_248;
  uStack_210 = local_258;
  local_208 = uStack_250;
  local_200 = uVar3;
  local_c0 = uVar8;
  uStack_b0 = local_d8;
  local_a0 = uVar8;
  local_78 = local_a8;
  uStack_70 = local_b8;
  uStack_68 = local_d8;
  local_58 = uStack_250;
  uStack_50 = uStack_248;
  uStack_48 = local_258;
  FUN_1007a1eb0(&local_158,&local_218,&local_d8);
  FUN_1007a1eb0(&local_198,&local_258,&local_b8);
  local_1d8 = -local_198 + local_158;
  local_1d0 = ~local_190 + (ulong)(local_198 == 0) + lStack_150 +
              (ulong)CARRY8(-local_198,local_158);
  local_1c8 = -local_188 + local_148;
  local_1c0 = ~local_180 + (ulong)(local_188 == 0) + local_140 + (ulong)CARRY8(-local_188,local_148)
  ;
  local_1b8 = -local_178 + local_138;
  local_1b0 = ~local_170 + (ulong)(local_178 == 0) + local_130 + (ulong)CARRY8(-local_178,local_138)
  ;
  local_258 = uStack_70;
  uStack_250 = uStack_68;
  local_b8 = uStack_68;
  uStack_b0 = local_78;
  local_a8 = uStack_70;
  local_d8 = uStack_90;
  uStack_d0 = uStack_88;
  uStack_c8 = local_98;
  local_f8 = uStack_88;
  uStack_f0 = local_98;
  uStack_e8 = uStack_90;
  uStack_248 = uVar2;
  local_240 = uVar8;
  local_e0 = uVar7;
  local_c0 = uVar7;
  local_a0 = uVar8;
  FUN_1007a1eb0(&local_158,&local_258,&local_f8);
  FUN_1007a1eb0(&local_198,&local_b8,&local_d8);
  local_218 = -local_198 + local_158;
  uStack_210 = ~local_190 + (ulong)(local_198 == 0) + lStack_150 +
               (ulong)CARRY8(-local_198,local_158);
  local_208 = -local_188 + local_148;
  local_200 = ~local_180 + (ulong)(local_188 == 0) + local_140 + (ulong)CARRY8(-local_188,local_148)
  ;
  local_1f8 = -local_178 + local_138;
  local_1f0 = ~local_170 + (ulong)(local_178 == 0) + local_130 + (ulong)CARRY8(-local_178,local_138)
  ;
  local_b8 = uStack_90;
  uStack_b0 = uStack_88;
  local_a8 = local_98;
  local_d8 = uStack_88;
  uStack_d0 = local_98;
  uStack_c8 = uStack_90;
  local_f8 = uStack_50;
  uStack_f0 = uStack_48;
  uStack_e8 = local_58;
  local_118 = uStack_48;
  local_110 = (undefined4)local_58;
  uStack_10c = local_58._4_4_;
  uStack_108 = (undefined4)uStack_50;
  uStack_104 = uStack_50._4_4_;
  local_100 = uVar3;
  local_e0 = uVar3;
  local_c0 = uVar7;
  local_a0 = uVar7;
  FUN_1007a1eb0(&local_158,&local_b8,&local_118);
  FUN_1007a1eb0(&local_198,&local_d8,&local_f8);
  local_258 = -local_198 + local_158;
  uStack_250 = ~local_190 + (ulong)(local_198 == 0) + lStack_150 +
               (ulong)CARRY8(-local_198,local_158);
  uStack_248 = -local_188 + local_148;
  local_240 = ~local_180 + (ulong)(local_188 == 0) + local_140 + (ulong)CARRY8(-local_188,local_148)
  ;
  local_238 = -local_178 + local_138;
  local_230 = ~local_170 + (ulong)(local_178 == 0) + local_130 + (ulong)CARRY8(-local_178,local_138)
  ;
  local_268 = param_1[3];
  local_260 = ((long)(param_1[2] << 0x35) >> 0x3f) << 0xb | param_1[2] & 0x7ff;
  local_278 = param_1[0xb];
  local_270 = ((long)(param_1[10] << 0x35) >> 0x3f) << 0xb | param_1[10] & 0x7ff;
  local_288 = param_1[0x13];
  local_280 = ((long)(param_1[0x12] << 0x35) >> 0x3f) << 0xb | param_1[0x12] & 0x7ff;
  if (param_2 != (ulong *)0x0) {
    FUN_1007a1bb0(&local_2a8,&local_268,&local_218);
    FUN_1007a1bb0(&local_158,&local_278,&local_258);
    uVar3 = local_298 + local_148;
    uVar2 = -(ulong)CARRY8(local_298,local_148) & 1;
    uVar7 = local_290 + local_140 + uVar2;
    uVar8 = (-(ulong)CARRY8(local_290 + local_140,uVar2) & 1) + (ulong)CARRY8(local_290,local_140);
    lVar4 = lStack_150 + local_2a0;
    bVar9 = CARRY8(local_2a8,local_158);
    uVar5 = local_2a8 + local_158;
    FUN_1007a1bb0(&local_158,&local_288,&local_1d8);
    local_298 = uVar3 + local_148;
    uVar3 = -(ulong)CARRY8(uVar3,local_148) & 1;
    uVar2 = uVar7 + local_140;
    local_290 = uVar2 + uVar3;
    uVar2 = (-(ulong)CARRY8(uVar2,uVar3) & 1) + (ulong)CARRY8(uVar7,local_140);
    uVar3 = uVar5 + uVar8;
    uVar7 = uVar3 + local_158;
    local_2a8 = uVar7 + uVar2;
    local_2a0 = lVar4 + (ulong)bVar9 + (ulong)CARRY8(uVar5,uVar8) + lStack_150 +
                (ulong)CARRY8(uVar3,local_158) + (ulong)CARRY8(uVar7,uVar2);
    *param_2 = ~local_2a8;
    param_2[1] = ~local_2a0;
    param_2[2] = ~local_298;
    param_2[3] = ~local_290;
    local_158 = *param_2 + 1;
    lStack_150 = param_2[1] + (ulong)(*param_2 + 1 == 0);
    puVar6 = param_2;
    if ((local_298 == 0) && (puVar6 = &local_158, local_290 != 0)) {
      puVar6 = param_2;
    }
    *param_2 = *puVar6;
    param_2[1] = puVar6[1];
    param_2[2] = -local_298;
    param_2[3] = (ulong)(local_298 == 0) + ~local_290;
  }
  if (param_3 != (ulong *)0x0) {
    FUN_1007a1bb0(&local_2c8,&local_268,&local_208);
    FUN_1007a1bb0(&local_158,&local_278,&uStack_248);
    uVar3 = local_2b8 + local_148;
    uVar2 = -(ulong)CARRY8(local_2b8,local_148) & 1;
    uVar7 = local_2b0 + local_140 + uVar2;
    uVar8 = (-(ulong)CARRY8(local_2b0 + local_140,uVar2) & 1) + (ulong)CARRY8(local_2b0,local_140);
    lVar4 = lStack_150 + local_2c0;
    bVar9 = CARRY8(local_2c8,local_158);
    uVar5 = local_2c8 + local_158;
    FUN_1007a1bb0(&local_158,&local_288,&local_1c8);
    local_2b8 = uVar3 + local_148;
    uVar3 = -(ulong)CARRY8(uVar3,local_148) & 1;
    uVar2 = uVar7 + local_140;
    local_2b0 = uVar2 + uVar3;
    uVar2 = (-(ulong)CARRY8(uVar2,uVar3) & 1) + (ulong)CARRY8(uVar7,local_140);
    uVar3 = uVar5 + uVar8;
    uVar7 = uVar3 + local_158;
    local_2c8 = uVar7 + uVar2;
    local_2c0 = lVar4 + (ulong)bVar9 + (ulong)CARRY8(uVar5,uVar8) + lStack_150 +
                (ulong)CARRY8(uVar3,local_158) + (ulong)CARRY8(uVar7,uVar2);
    *param_3 = ~local_2c8;
    param_3[1] = ~local_2c0;
    param_3[2] = ~local_2b8;
    param_3[3] = ~local_2b0;
    local_158 = *param_3 + 1;
    lStack_150 = param_3[1] + (ulong)(*param_3 + 1 == 0);
    puVar6 = param_3;
    if ((local_2b8 == 0) && (puVar6 = &local_158, local_2b0 != 0)) {
      puVar6 = param_3;
    }
    *param_3 = *puVar6;
    param_3[1] = puVar6[1];
    param_3[2] = -local_2b8;
    param_3[3] = (ulong)(local_2b8 == 0) + ~local_2b0;
  }
  if (param_4 != (ulong *)0x0) {
    FUN_1007a1bb0(&local_2e8,&local_268,&local_1f8);
    FUN_1007a1bb0(&local_158,&local_278,&local_238);
    uVar3 = local_2d8 + local_148;
    uVar2 = -(ulong)CARRY8(local_2d8,local_148) & 1;
    uVar7 = local_2d0 + local_140 + uVar2;
    uVar8 = (-(ulong)CARRY8(local_2d0 + local_140,uVar2) & 1) + (ulong)CARRY8(local_2d0,local_140);
    lVar4 = lStack_150 + local_2e0;
    bVar9 = CARRY8(local_2e8,local_158);
    uVar5 = local_2e8 + local_158;
    FUN_1007a1bb0(&local_158,&local_288,&local_1b8);
    local_2d8 = uVar3 + local_148;
    uVar3 = -(ulong)CARRY8(uVar3,local_148) & 1;
    uVar2 = uVar7 + local_140;
    local_2d0 = uVar2 + uVar3;
    uVar2 = (-(ulong)CARRY8(uVar2,uVar3) & 1) + (ulong)CARRY8(uVar7,local_140);
    uVar3 = uVar5 + uVar8;
    uVar7 = uVar3 + local_158;
    local_2e8 = uVar7 + uVar2;
    local_2e0 = lVar4 + (ulong)bVar9 + (ulong)CARRY8(uVar5,uVar8) + lStack_150 +
                (ulong)CARRY8(uVar3,local_158) + (ulong)CARRY8(uVar7,uVar2);
    *param_4 = ~local_2e8;
    param_4[1] = ~local_2e0;
    param_4[2] = ~local_2d8;
    param_4[3] = ~local_2d0;
    local_158 = *param_4 + 1;
    lStack_150 = param_4[1] + (ulong)(*param_4 + 1 == 0);
    puVar6 = param_4;
    if ((local_2d8 == 0) && (puVar6 = &local_158, local_2d0 != 0)) {
      puVar6 = param_4;
    }
    *param_4 = *puVar6;
    param_4[1] = puVar6[1];
    param_4[2] = -local_2d8;
    param_4[3] = (ulong)(local_2d8 == 0) + ~local_2d0;
  }
  if (param_5 != (ulong *)0x0) {
    FUN_1007a21c0(&local_308,&local_218,local_58);
    FUN_1007a21c0(&local_158,&local_208,uStack_50);
    FUN_1007a21c0(&local_198,&local_1f8,uStack_48);
    uVar2 = local_2f8 + local_148;
    uVar5 = -(ulong)CARRY8(local_2f8,local_148) & 1;
    uVar3 = uStack_2f0 + local_140 + uVar5;
    uVar7 = (-(ulong)CARRY8(uStack_2f0 + local_140,uVar5) & 1) + (ulong)CARRY8(uStack_2f0,local_140)
    ;
    local_2f8 = uVar2 + local_188;
    uVar5 = -(ulong)CARRY8(uVar2,local_188) & 1;
    uVar2 = uVar3 + local_180;
    uStack_2f0 = uVar2 + uVar5;
    uVar8 = (-(ulong)CARRY8(uVar2,uVar5) & 1) + (ulong)CARRY8(uVar3,local_180);
    bVar9 = CARRY8(local_308,local_158);
    uVar2 = local_308 + local_158;
    uVar3 = uVar2 + uVar7;
    uVar5 = uVar3 + local_198;
    local_308 = uVar5 + uVar8;
    uStack_300 = lStack_150 + uStack_300 + (ulong)bVar9 + (ulong)CARRY8(uVar2,uVar7) + local_190 +
                 (ulong)CARRY8(uVar3,local_198) + (ulong)CARRY8(uVar5,uVar8);
    param_5[2] = local_2f8;
    param_5[3] = uStack_2f0;
    *param_5 = local_308;
    param_5[1] = uStack_300;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

