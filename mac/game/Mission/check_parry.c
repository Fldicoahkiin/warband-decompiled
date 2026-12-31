// Mission::check_parry(int const&, int const&, Missile const*, rglVec3 const&, rglVec3 const&, Attack_rec const&, float&, float&) const  macOS 0x100a43b9c

char FUN_100a43b9c(long param_1,uint *param_2,uint *param_3,long param_4,undefined8 *param_5,
                  undefined8 *param_6,int *param_7,undefined4 *param_8,float *param_9)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  long lVar13;
  undefined1 auVar14 [8];
  long lVar15;
  byte bVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float extraout_XMM1_Da;
  float fVar24;
  undefined1 auVar25 [12];
  float fVar26;
  undefined1 auVar27 [12];
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined **local_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined **local_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  float local_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_198;
  float local_190 [4];
  float local_180;
  undefined8 local_17c;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  float local_158;
  undefined4 local_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 local_108 [8];
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [8];
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [8];
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  float fStack_70;
  float fStack_6c;
  undefined1 local_68 [8];
  float fStack_60;
  float fStack_5c;
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  float local_34;
  
  *param_9 = 1.0;
  *param_8 = 0x3f800000;
  local_118 = SUB84(param_2,0);
  fStack_114 = (float)((ulong)param_2 >> 0x20);
  lVar13 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(*param_2 >> 4) * 8);
  local_78 = (ulong)(*param_2 & 0xf) * 0x94a0;
  local_a8 = (undefined1  [8])param_3;
  auVar14 = *(undefined1 (*) [8])(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(*param_3 >> 4) * 8);
  local_88 = (undefined1  [8])lVar13;
  lVar15 = (ulong)(*param_3 & 0xf) * 0x94a0;
  local_68 = (undefined1  [8])(lVar13 + local_78);
  local_b8 = param_1;
  local_48 = param_6;
  cVar5 = FUN_100a7c200();
  iVar7 = *param_7;
  if (cVar5 != '\0') {
    iVar7 = 0;
  }
  if (param_4 != 0) {
    iVar7 = 0;
  }
  uVar6 = *(int *)((long)auVar14 + 0x828 + lVar15) - 0x136;
  iVar8 = -1;
  if (uVar6 < 0x4a) {
    iVar8 = *(int *)(&DAT_100b4f6f0 + (long)(int)uVar6 * 4);
  }
  uVar20 = *(undefined8 *)((long)local_88 + 0x44 + local_78);
  uVar2 = *(undefined8 *)((long)auVar14 + 0x44 + lVar15);
  local_108._0_4_ = (float)uVar20 - (float)uVar2;
  local_108._4_4_ = (float)((ulong)uVar20 >> 0x20) - (float)((ulong)uVar2 >> 0x20);
  fVar17 = SQRT((float)local_108._4_4_ * (float)local_108._4_4_ +
                (float)local_108._0_4_ * (float)local_108._0_4_);
  if (fVar17 <= 0.0) {
    local_108._0_4_ = 0.0;
    fVar17 = 1.0;
    fVar26 = 0.0;
  }
  else {
    local_108._0_4_ = (float)local_108._0_4_ / fVar17;
    fVar17 = (float)local_108._4_4_ / fVar17;
    fVar26 = (float)local_108._4_4_;
  }
  uVar28 = 0;
  uVar19 = 0;
  uStack_fc = 0;
  fStack_100 = 0.0;
  uVar20 = *(undefined8 *)((long)auVar14 + 0x14 + lVar15);
  fVar23 = (float)uVar20;
  fVar29 = (float)((ulong)uVar20 >> 0x20);
  fVar18 = SQRT(fVar29 * fVar29 + fVar23 * fVar23);
  if (fVar18 <= 0.0) {
    fVar23 = 0.0;
    fVar18 = 1.0;
    fVar30 = 0.0;
  }
  else {
    fVar23 = fVar23 / fVar18;
    fVar18 = fVar29 / fVar18;
    fVar30 = fVar29;
  }
  fStack_144 = 0.0;
  local_58 = auVar14;
  if (*(int *)((long)auVar14 + 0x2c + lVar15) == 0) {
    if (*(int *)((long)auVar14 + 0x120 + lVar15) != -1) {
      if (*(int *)((long)auVar14 + 0x907c + lVar15) == 0) {
        if (*(int *)((long)auVar14 + 0x9080 + lVar15) == 0) goto LAB_100a43dc2;
      }
      _fStack_100 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      fStack_140 = 0.0;
      fStack_13c = 0.0;
      local_98 = CONCAT44(fVar30,fVar18);
      uStack_90 = 0;
      local_148 = fVar23;
      fStack_144 = fVar29;
      local_138 = fVar17;
      fStack_134 = fVar26;
      uVar20 = ___sincosf_stret();
      fVar17 = (float)((ulong)uVar20 >> 0x20);
      fVar23 = local_148 * fVar17 - (float)local_98 * (float)uVar20;
      fVar18 = local_148 * (float)uVar20 + (float)local_98 * fVar17;
      auVar14 = local_58;
      fVar17 = local_138;
      fVar26 = fStack_134;
      uVar19 = uStack_130;
      uVar28 = uStack_12c;
    }
  }
LAB_100a43dc2:
  puVar3 = local_48;
  local_98 = (long)auVar14 + lVar15;
  local_148 = fVar23;
  fStack_140 = fStack_144;
  fStack_13c = fStack_140;
  local_38 = iVar8;
  if (param_4 != 0) {
    local_118 = (float)*local_48 - (float)*param_5;
    fStack_114 = (float)((ulong)*local_48 >> 0x20) - (float)((ulong)*param_5 >> 0x20);
    fVar26 = *(float *)(local_48 + 1) - *(float *)(param_5 + 1);
    fVar17 = SQRT(fVar26 * fVar26 + fStack_114 * fStack_114 + local_118 * local_118);
    if (fVar17 <= 1e-10) {
      _local_108 = ZEXT816(0);
      local_118 = 0.0;
      fStack_114 = 1.0;
    }
    else {
      fVar17 = 1.0 / fVar17;
      local_118 = local_118 * fVar17;
      fStack_114 = fStack_114 * fVar17;
      _local_108 = ZEXT416((uint)(fVar26 * fVar17));
    }
    fStack_10c = 0.0;
    fStack_110 = 0.0;
    fStack_144 = fVar18;
    iVar7 = FUN_100a6fa64(local_98,1);
    if (iVar7 < 0) {
      return '\0';
    }
    if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar7 * 0xd28) != '\a') {
      return '\0';
    }
    local_220 = 0xffffffff;
    uStack_21c = 8;
    uStack_218 = 0xffffffff;
    uStack_214 = 100000000;
    local_210 = 0xfa0a1f0005f5e100;
    local_208 = 0xfa0a1f00;
    uVar6 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    local_1f0 = 0;
    local_1f8 = 0;
    local_200 = 0;
    local_228 = &PTR_FUN_1012c2418;
    local_2b8 = 0xffffffff;
    uStack_2b4 = 8;
    uStack_2b0 = 0xffffffff;
    uStack_2ac = 100000000;
    local_2a8 = 0xfa0a1f0005f5e100;
    local_2a0 = 0xfa0a1f00;
    local_280 = 0;
    local_278 = 0;
    local_288 = 0;
    local_290 = 0;
    local_298 = 0;
    local_2c0 = &PTR_FUN_1012c2418;
    FUN_100a865c8(local_98,(long *)&local_2c0,-NAN,extraout_XMM1_Da);
    local_68._0_4_ = (float)*param_5 - local_118 * 0.5;
    local_68._4_4_ = (float)((ulong)*param_5 >> 0x20) - fStack_114 * 0.5;
    fStack_60 = 0.0 - fStack_110 * 0.0;
    fStack_5c = 0.0 - fStack_10c * 0.0;
    local_48._0_4_ = *(float *)(param_5 + 1) - (float)local_108._0_4_ * 0.5;
    local_48._4_4_ = 0;
    uStack_40 = 0.0;
    uStack_3c = 0.0;
    uVar20 = *puVar3;
    fVar17 = (float)uVar20;
    fVar26 = (float)((ulong)uVar20 >> 0x20);
    fVar18 = 0.0;
    fVar23 = 0.0;
    uVar20 = puVar3[1];
    fVar29 = (float)uVar20;
    uVar19 = (undefined4)((ulong)uVar20 >> 0x20);
    fVar30 = 0.0;
    fVar31 = 0.0;
    while( true ) {
      if ((0x13 < uVar6) ||
         ((fVar29 - (float)local_48) * (fVar29 - (float)local_48) +
          (fVar26 - (float)local_68._4_4_) * (fVar26 - (float)local_68._4_4_) +
          (fVar17 - (float)local_68._0_4_) * (fVar17 - (float)local_68._0_4_) <= 0.002)) break;
      local_b8 = CONCAT44(fVar26,fVar17);
      uStack_b0 = CONCAT44(fVar23,fVar18);
      local_88._0_4_ = (fVar17 + (float)local_68._0_4_) * 0.5;
      local_88._4_4_ = (fVar26 + (float)local_68._4_4_) * 0.5;
      local_a8._4_4_ = uVar19;
      local_a8._0_4_ = fVar29;
      fStack_a0 = fVar30;
      fStack_9c = fVar31;
      fVar17 = (fVar29 + (float)local_48) * 0.5;
      local_1d8 = CONCAT44(local_68._4_4_,local_68._0_4_);
      fStack_80 = (fVar18 + fStack_60) * 0.0;
      fStack_7c = (fVar23 + fStack_5c) * 0.0;
      local_1c8 = CONCAT44(local_88._4_4_,local_88._0_4_);
      local_78 = CONCAT44(uVar19,fVar17);
      local_1c0 = CONCAT44(uVar19,fVar17);
      local_198 = 0x3c23d70a;
      local_1d0 = (float)local_48;
      uStack_1cc = local_48._4_4_;
      fStack_70 = fVar30;
      fStack_6c = fVar31;
      (*(code *)local_228[0xf])(&local_228);
      local_190[0] = 0.0;
      FUN_100aab7c6(&local_2c0,&local_228,0,0,local_190);
      if (local_190[0] == 0.0) {
        local_68._0_4_ = local_88._0_4_;
        local_68._4_4_ = local_88._4_4_;
        fStack_60 = fStack_80;
        fStack_5c = fStack_7c;
        fVar17 = (float)local_b8;
        fVar26 = local_b8._4_4_;
        fVar18 = (float)uStack_b0;
        fVar23 = uStack_b0._4_4_;
        fVar29 = (float)local_a8._0_4_;
        uVar19 = local_a8._4_4_;
        fVar30 = fStack_a0;
        fVar31 = fStack_9c;
        local_48._0_4_ = (float)local_78;
        local_48._4_4_ = local_78._4_4_;
        uStack_40 = fStack_70;
        uStack_3c = fStack_6c;
      }
      else {
        fVar17 = (float)local_88._0_4_;
        fVar26 = (float)local_88._4_4_;
        fVar18 = fStack_80;
        fVar23 = fStack_7c;
        fVar29 = (float)local_78;
        uVar19 = local_78._4_4_;
        fVar30 = fStack_70;
        fVar31 = fStack_6c;
      }
      uVar6 = uVar6 + 1;
    }
    piVar1 = (int *)((long)local_58 + 0x2d0 + lVar15);
    local_190[0] = 3.64338e-44;
    local_128 = (float)local_68._0_4_;
    fStack_124 = (float)local_68._4_4_;
    local_120 = (float)local_48;
    uStack_11c = local_48._4_4_;
    iVar7 = FUN_1009098b0(DAT_1018450c0,piVar1,local_190,1);
    iVar8 = FUN_100a6fa64(local_98,1);
    if (iVar8 < 0) {
      auVar27 = ZEXT812(0x3dcccccd);
    }
    else {
      fVar17 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar8 * 0xd28) * 0.01;
      auVar27 = ZEXT812(0x3f19999a);
      if (fVar17 <= auVar27._0_4_) {
        auVar27._4_8_ = auVar27._4_8_;
        auVar27._0_4_ = fVar17;
      }
    }
    fStack_7c = 0.0;
    _local_88 = auVar27;
    local_78._0_4_ = fStack_114;
    fVar17 = SQRT(fStack_114 * fStack_114 + local_118 * local_118);
    fStack_70 = fStack_10c;
    fStack_6c = fStack_10c;
    if (fVar17 <= 0.0) {
      _local_a8 = ZEXT416((uint)-fStack_114) << 0x20;
      local_b8 = 0x3f800000;
      uStack_b0 = 0;
    }
    else {
      local_a8 = (undefined1  [8])(CONCAT44(fStack_114,-local_118 / fVar17) ^ 0x8000000000000000);
      fStack_a0 = -fStack_114;
      fStack_9c = -fStack_114;
      local_b8 = CONCAT44(fStack_114,-fStack_114 / fVar17) ^ 0x8000000000000000;
      uStack_b0 = CONCAT44(fStack_10c,fStack_10c) ^ 0x8000000080000000;
    }
    lVar13 = *(long *)(*(long *)((long)local_58 + 0xa38 + lVar15) + 0x338);
    local_78._4_4_ = (float)local_78;
    if (*(char *)(lVar13 + 0x8c) == '\0') {
      FUN_1008e1a3c(lVar13);
    }
    FUN_1008e1484(local_190,(long)local_58 + 200 + lVar15,*(long *)(lVar13 + 8) + 0x1be8);
    iVar4 = local_38;
    local_138 = (float)local_17c;
    fStack_134 = (float)((ulong)local_17c >> 0x20);
    _local_58 = ZEXT416((uint)local_180);
    local_d8 = local_180 + local_190[0];
    fStack_d4 = local_138 + local_190[1];
    fStack_cc = fStack_134 + local_190[2];
    local_180 = local_180 - local_190[0];
    fStack_f4 = local_138 - local_190[1];
    fVar26 = fStack_134 - local_190[2];
    local_e8 = (float)local_170;
    fStack_e4 = (float)((ulong)local_170 >> 0x20);
    local_e0 = (float)local_168;
    uStack_dc = (undefined4)((ulong)local_168 >> 0x20);
    fVar17 = SQRT(fVar26 * fVar26 + local_180 * local_180 + fStack_f4 * fStack_f4);
    if (fVar17 <= 1e-10) {
      local_f8 = 0.0;
      fStack_f4 = 1.0;
      fVar17 = 0.0;
    }
    else {
      fVar17 = 1.0 / fVar17;
      local_f8 = local_180 * fVar17;
      fStack_f4 = fStack_f4 * fVar17;
      fVar17 = fVar26 * fVar17;
    }
    _local_f0 = CONCAT44(fVar26,fVar17);
    fVar17 = SQRT(local_e0 * local_e0 + local_e8 * local_e8 + fStack_e4 * fStack_e4);
    if (fVar17 <= 1e-10) {
      local_e8 = 0.0;
      fStack_e4 = 1.0;
      local_e0 = 0.0;
    }
    else {
      fVar17 = 1.0 / fVar17;
      local_e8 = local_e8 * fVar17;
      fStack_e4 = fStack_e4 * fVar17;
      local_e0 = local_e0 * fVar17;
    }
    fStack_d0 = SQRT(fStack_cc * fStack_cc + local_d8 * local_d8 + fStack_d4 * fStack_d4);
    local_98 = local_160;
    uStack_90 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    local_34 = local_158;
    if (fStack_d0 <= 1e-10) {
      local_d8 = 0.0;
      fStack_d4 = 1.0;
      fStack_d0 = 0.0;
    }
    else {
      fStack_d0 = 1.0 / fStack_d0;
      local_d8 = local_d8 * fStack_d0;
      fStack_d4 = fStack_d4 * fStack_d0;
      fStack_d0 = fStack_d0 * fStack_cc;
    }
    FUN_100994f1a();
    fVar17 = fStack_144 * (float)local_b8 + local_148 * (float)local_a8._0_4_;
    local_c0 = fStack_134 * 0.2 + local_34;
    fVar17 = fVar17 * fVar17 * fVar17;
    local_c8 = (float)local_58._0_4_ * 0.2 + (float)local_98;
    fStack_c4 = local_138 * 0.2 + local_98._4_4_;
    local_58._4_4_ = fStack_134;
    local_58._0_4_ = local_c0;
    uStack_50 = uStack_12c;
    uStack_4c = uStack_12c;
    fStack_bc = fStack_134;
    local_68._0_4_ = (float)local_68._0_4_ - local_c8;
    fVar26 = fStack_124 - fStack_c4;
    fVar23 = local_120 - local_c0;
    fVar30 = fVar23 * local_f0 + fVar26 * fStack_f4 + (float)local_68._0_4_ * local_f8;
    fVar31 = fVar23 * local_e0 + fVar26 * fStack_e4 + (float)local_68._0_4_ * local_e8;
    fVar32 = fStack_60 * 0.0 + 0.0 + 0.0;
    fVar33 = fStack_60 * 0.0 + 0.0 + 0.0;
    local_b8._0_4_ = fVar23 * fStack_d0 + fVar26 * fStack_d4 + local_d8 * (float)local_68._0_4_;
    fVar29 = (float)local_108._0_4_ * fStack_d0 + (float)local_78 * fStack_d4 + local_d8 * local_118
    ;
    fVar26 = (float)local_108._0_4_ * local_f0 + fStack_f4 * (float)local_78 + local_118 * local_f8;
    fVar18 = (float)local_108._0_4_ * local_e0 + fStack_e4 * local_78._4_4_ + local_118 * local_e8;
    local_78._0_4_ = fVar30;
    local_78._4_4_ = fVar31;
    if (0.0 < (float)local_b8 * fVar29 + fVar31 * fVar18 + fVar30 * fVar26) {
      fVar24 = fVar31 / fVar18;
      local_78._0_4_ = fVar30 - fVar24 * fVar26;
      local_78._4_4_ = fVar31 - fVar24 * fVar18;
      fVar32 = fVar32 - fVar33 * (fStack_100 * 0.0 + fStack_70 * 0.0 + fStack_110 * 0.0);
      fVar33 = fVar33 - fVar33 * (fStack_100 * 0.0 + fStack_6c * 0.0 + fStack_110 * 0.0);
      local_b8._0_4_ = (float)local_b8 - fVar24 * fVar29;
    }
    local_68._0_4_ = 0.0;
    if (0.0 <= fVar17) {
      local_68._0_4_ = fVar17;
    }
    if (iVar4 == 0x13f) {
      local_88._0_4_ = local_88._0_4_ + (float)iVar7 * 0.04 * (float)local_68._0_4_;
    }
    if (iVar8 < 0) {
      local_a8._0_4_ = 0.0;
      local_a8._4_4_ = 0.0;
    }
    else {
      fVar17 = (float)*(int *)(DAT_1028261e8 + 0xcdc + (long)iVar8 * 0xd28) * 0.01;
      local_a8._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar8 * 0xd28) * 0.01;
      if (fVar17 <= (float)local_a8._0_4_) {
        fVar17 = (float)local_a8._0_4_;
      }
      local_a8._4_4_ = -(uint)(fVar17 < 0.01) & 0x3f000000 | ~-(uint)(fVar17 < 0.01) & (uint)fVar17;
      if (0.3 < (float)local_a8._0_4_) {
        local_a8._0_4_ = 0.3;
      }
    }
    if (-1 < *piVar1) {
      _fStack_a0 = 0;
      local_b8 = CONCAT44(fVar29,(float)local_b8);
      uStack_b0 = CONCAT44((float)local_108._0_4_ * fStack_d0 + local_d8 * fStack_114 + 0.0,
                           fVar23 * fStack_d0 + local_d8 * (float)local_68._4_4_ + 0.0);
      _local_68 = ZEXT416((uint)local_68._0_4_);
      local_14c = 0x1a;
      fStack_70 = fVar32;
      fStack_6c = fVar33;
      iVar9 = FUN_1009098b0(DAT_1018450c0,piVar1,&local_14c,1);
      fVar26 = (float)iVar9 * 0.02 + 1.0;
      fVar17 = (float)iVar9 * 0.1;
      local_a8._0_4_ = (float)local_a8._0_4_ * fVar26 + fVar17;
      local_a8._4_4_ = (float)local_a8._4_4_ * fVar26 + fVar17;
    }
    if (iVar4 == 0x13f) {
      local_a8._0_4_ = (float)local_68._0_4_ * (float)iVar7 * 0.02 + (float)local_a8._0_4_;
      fVar17 = (float)local_68._0_4_ * (float)iVar7 * 0.05 + (float)local_a8._4_4_;
    }
    else {
      local_a8._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar8 * 0xd28) * 0.01 * 0.9;
      fVar17 = (float)local_a8._0_4_;
    }
    if (local_78._4_4_ <= -0.1) {
      return '\0';
    }
    if ((float)local_a8._0_4_ <= (float)local_b8) {
      return '\0';
    }
    if ((float)local_b8 <= -fVar17) {
      return '\0';
    }
    if ((float)local_78 <= -(float)local_88._0_4_) {
      return '\0';
    }
    if ((float)local_88._0_4_ <= (float)local_78) {
      return '\0';
    }
    if (-fVar17 < (float)local_48 - (float)local_58._0_4_) {
      return ((float)local_48 - (float)local_58._0_4_ < (float)local_a8._0_4_) * '\x05';
    }
    return '\0';
  }
  lVar13 = (long)auVar14 + 0x828 + lVar15;
  local_f8 = -NAN;
  local_128 = -NAN;
  fStack_144 = fVar18;
  local_138 = fVar17;
  fStack_134 = fVar26;
  uStack_130 = uVar19;
  uStack_12c = uVar28;
  FUN_1009b962a(lVar13,local_190,&local_2c0);
  if ((int)local_190[0] < 0) {
    FUN_1009ba3ae(lVar13,&local_f8,&local_128);
    if ((*(int *)((long)local_58 + 0x7f8 + lVar15) - 0x14U < 5) || (local_f8 != 0.0)) {
      local_f8 = -NAN;
      local_128 = -NAN;
    }
  }
  auVar21._0_8_ = _atan2f();
  auVar21._8_8_ = extraout_XMM0_Qb;
  auVar22._4_12_ = auVar21._4_12_;
  auVar22._0_4_ = (float)auVar21._0_8_ + 3.1415927;
  uVar19 = _fmodf(auVar22._0_8_);
  local_48 = (undefined8 *)CONCAT44(local_48._4_4_,uVar19);
  bVar16 = 0;
  auVar14 = local_68;
  iVar8 = FUN_100a6fa64(local_68,0);
  lVar13 = DAT_1028261e8;
  if (-1 < iVar8) {
    iVar8 = FUN_100a6fa64(auVar14,0);
    bVar16 = (*(byte *)(lVar13 + 0xcb6 + (long)iVar8 * 0xd28) & 0x20) >> 5;
  }
  local_48 = (undefined8 *)CONCAT44(local_48._4_4_,(float)local_48 + -3.1415927);
  fVar17 = FUN_100a3c05c(local_b8,*(uint *)CONCAT44(fStack_114,local_118),(ulong)*(uint *)local_a8,
                         bVar16);
  auVar25 = ZEXT812(0x3fc00000);
  if (fVar17 <= auVar25._0_4_) {
    auVar25._4_8_ = auVar25._4_8_;
    auVar25._0_4_ = fVar17;
  }
  *param_9 = (float)(-(uint)(fVar17 < 0.5) & 0x40000000 |
                    ~-(uint)(fVar17 < 0.5) & (uint)(1.0 / auVar25._0_4_)) * *param_9;
  if (iVar7 == 1) {
    if (4 < (uint)local_2c0 - 1) goto LAB_100a4435c;
    uVar10 = (ulong)(int)((uint)local_2c0 - 1);
    fVar17 = *(float *)(&DAT_100b4f940 + uVar10 * 4);
    puVar12 = &DAT_100b4f960;
  }
  else {
    if (iVar7 != 2) {
      if (iVar7 == 3) {
        if (((uint)local_2c0 == 5) || ((uint)local_2c0 == 3)) goto LAB_100a4434a;
      }
      else if (((uint)local_2c0 == 5) || ((uint)local_2c0 == 0)) {
LAB_100a4434a:
        fVar26 = -1.4;
        fVar17 = 1.4;
        goto LAB_100a4436c;
      }
LAB_100a4435c:
      fVar26 = -0.7;
      fVar17 = 0.7;
      goto LAB_100a4436c;
    }
    if (((uint)local_2c0 | 4) == 5) {
      fVar26 = -1.2;
      fVar17 = 1.6;
      goto LAB_100a4436c;
    }
    uVar10 = (ulong)((uint)local_2c0 == 2);
    fVar17 = *(float *)(&DAT_100b4d628 + uVar10 * 4);
    puVar12 = &DAT_100b4d630;
  }
  fVar26 = *(float *)(puVar12 + uVar10 * 4);
LAB_100a4436c:
  if (fVar17 <= (float)local_48) {
    return '\0';
  }
  if ((float)local_48 < fVar26) {
    return '\0';
  }
  local_48 = (undefined8 *)((ulong)local_2c0 & 0xffffffff);
  cVar5 = FUN_100a7c200(local_68);
  if ((cVar5 != '\0') && (iVar8 = FUN_100a6fa64(local_98,1), iVar8 < 0)) {
    return '\0';
  }
  lVar13 = local_98;
  ppuVar11 = (undefined **)FUN_100a6fa64(local_98,1);
  if (((int)ppuVar11 < 0) && (ppuVar11 = (undefined **)FUN_100a6fa64(lVar13,0), (int)ppuVar11 < 0))
  {
    iVar8 = 100;
  }
  else {
    local_228 = ppuVar11;
    iVar8 = FUN_1008db726();
  }
  fVar17 = (100.0 / (float)iVar8) * 0.05;
  if ((DAT_101464ca8 | 1) == 3) {
    fVar18 = (float)(ushort)(&DAT_10185643e)
                            [(long)*(int *)((long)local_58 + 0x3c + lVar15) * 0x81e4] * -0.001 * 0.8
             + fVar17;
    fVar26 = 0.0;
    if (0.0 <= fVar18) {
      fVar26 = (float)(~-(uint)(fVar17 <= fVar18) & (uint)fVar18 |
                      (uint)fVar17 & -(uint)(fVar17 <= fVar18));
    }
  }
  else {
    fVar26 = fVar17;
  }
  if ((-1 < (int)local_190[0]) &&
     ((float)((&DAT_101843d90)[*(int *)((long)local_58 + 0x340 + lVar15)] -
             *(long *)((long)local_58 + 0x348 + lVar15)) / 100000.0 < fVar26)) {
    return '\0';
  }
  local_34 = (float)iVar7;
  if (local_38 == 0x136) {
    iVar7 = FUN_100a6fa64(local_68,0);
    if (iVar7 < 0) {
      return '\x05';
    }
  }
  if (((int)local_190[0] < 0) && (local_f8 == 0.0)) {
    fVar17 = *(float *)((long)local_58 + 0x844 + lVar15);
    if (((((0.7 <= fVar17) ||
          (((fVar17 < 0.3 || (local_34 != 4.2039e-45)) || (local_128 != 4.2039e-45)))) &&
         ((bVar16 | ((fVar17 < 0.3 || 0.7 <= fVar17) || (local_128 != 4.2039e-45 || local_34 != 0.0)
                    )) == 1)) &&
        (((0.7 <= fVar17 || (fVar17 < 0.3)) || (local_128 != 0.0 || local_34 != 0.0)))) &&
       (((0.7 <= fVar17 || (fVar17 < 0.3)) ||
        ((local_34 != 2.8026e-45 || (local_128 != 1.4013e-45)))))) {
      if (0.7 <= fVar17) {
        return '\0';
      }
      if (fVar17 < 0.3) {
        return '\0';
      }
      if (local_34 != 1.4013e-45) {
        return '\0';
      }
      if (local_128 != 2.8026e-45) {
        return '\0';
      }
    }
    return '\a';
  }
  if ((int)local_190[0] < 0) {
    return '\0';
  }
  cVar5 = '\0';
  if (((local_38 == 0x13f) && (cVar5 = '\x05', local_190[0] == 0.0)) &&
     ((((fVar17 = *(float *)((long)local_58 + 0x844 + lVar15), fVar17 < 0.4 ||
        ((float)local_48 == 7.00649e-45)) ||
       (((local_34 == 2.8026e-45 && ((float)local_48 == 1.4013e-45)) ||
        ((local_34 == 1.4013e-45 && ((float)local_48 == 2.8026e-45)))))) ||
      (((float)local_48 == 4.2039e-45 && local_34 == 4.2039e-45 ||
       (cVar5 = '\0', (float)local_48 == 0.0 && local_34 == 0.0)))))) {
    cVar5 = (fVar17 < 0.9 && 0.2 <= fVar17) + '\x05';
  }
  if (local_38 != 0x136) {
    if (((((float)local_48 == 7.00649e-45) ||
         ((local_34 == 2.8026e-45 && ((float)local_48 == 1.4013e-45)))) ||
        ((local_34 == 1.4013e-45 && ((float)local_48 == 2.8026e-45)))) ||
       (((float)local_48 == 4.2039e-45 && local_34 == 4.2039e-45 ||
        ((float)local_48 == 0.0 && local_34 == 0.0)))) {
      if (local_190[0] == 0.0) {
        fVar17 = *(float *)((long)local_58 + 0x844 + lVar15);
        return (fVar17 < 0.9 && 0.2 <= fVar17) + '\x05';
      }
    }
    else if ((local_34 != 2.8026e-45 || (float)local_48 != 2.8026e-45) &&
            ((float)local_48 != 1.4013e-45 || local_34 != 1.4013e-45)) {
      return '\0';
    }
    return '\x05';
  }
  lVar13 = (long)*(int *)((long)local_88 + 0xa00 + local_78);
  if (lVar13 < 0) {
    return '\x06';
  }
  if (*(int *)((long)local_68 + 0x9a4 + lVar13 * 8) < 0) {
    return '\x06';
  }
  return cVar5;
}

