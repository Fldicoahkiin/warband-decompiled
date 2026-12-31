// FUN_006d8790  Windows 0x6d8790

uint FUN_006d8790(int param_1,undefined4 *param_2,float *param_3,int *param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [28];
  
  local_128 = param_5 + -1;
  local_154 = 0x7fffffff;
  uVar8 = 0x7fffffff;
  if (-1 < local_128) {
    do {
      iVar20 = *param_4 + param_6;
      local_124 = (float)((int)*(short *)(iVar20 + 0x11e) << 0x10);
      switch(*(undefined1 *)(iVar20 + 8)) {
      case 4:
        break;
      case 5:
        goto switchD_006d87e4_caseD_5;
      case 6:
        *(float *)(iVar20 + 0xd0) = *(float *)(iVar20 + 0xd0) + local_124 * *param_3;
        *(float *)(iVar20 + 0xd4) = param_3[1] * local_124 + *(float *)(iVar20 + 0xd4);
        *(float *)(iVar20 + 0xd8) = param_3[2] * local_124 + *(float *)(iVar20 + 0xd8);
        *(float *)(iVar20 + 0xdc) = local_124 * param_3[3] + *(float *)(iVar20 + 0xdc);
        fVar3 = (float)param_2[2];
        local_188 = 1.0 - fVar3 * *(float *)(iVar20 + 0xb4);
        if (local_188 < 0.0) {
          local_188 = 0.0;
        }
        *(float *)(iVar20 + 0xd0) = local_188 * *(float *)(iVar20 + 0xd0);
        *(float *)(iVar20 + 0xd4) = local_188 * *(float *)(iVar20 + 0xd4);
        *(float *)(iVar20 + 0xd8) = *(float *)(iVar20 + 0xd8) * local_188;
        *(float *)(iVar20 + 0xdc) = local_188 * *(float *)(iVar20 + 0xdc);
        fVar3 = 1.0 - *(float *)(iVar20 + 0xb8) * fVar3;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        pfVar1 = (float *)(iVar20 + 0xe0);
        pfVar2 = (float *)(iVar20 + 0x10);
        *pfVar1 = fVar3 * *pfVar1;
        *(float *)(iVar20 + 0xe4) = *(float *)(iVar20 + 0xe4) * fVar3;
        *(float *)(iVar20 + 0xe8) = fVar3 * *(float *)(iVar20 + 0xe8);
        *(float *)(iVar20 + 0xec) = fVar3 * *(float *)(iVar20 + 0xec);
        FUN_00686110(pfVar2,pfVar1);
        local_a0 = 1.0 / *(float *)(iVar20 + 0xc0);
        local_9c = 1.0 / *(float *)(iVar20 + 0xc4);
        local_98 = 1.0 / *(float *)(iVar20 + 200);
        local_94 = 1.0 / *(float *)(iVar20 + 0xcc);
        local_110 = local_110 * local_a0;
        local_10c = local_9c * local_10c;
        local_108 = local_108 * local_98;
        local_104 = local_104 * local_94;
        FUN_00646270(pfVar2,&local_110);
        local_d0 = ABS(*(float *)(iVar20 + 0xd0));
        local_cc = ABS(*(float *)(iVar20 + 0xd4));
        local_c8 = ABS(*(float *)(iVar20 + 0xd8));
        local_c4 = ABS(*(float *)(iVar20 + 0xdc));
        local_b0 = ABS(*pfVar1);
        local_ac = ABS(*(float *)(iVar20 + 0xe4));
        local_a8 = ABS(*(float *)(iVar20 + 0xe8));
        local_90 = 0x49742400;
        local_88 = 0x49742400;
        local_8c = 0x49742400;
        local_a4 = ABS(*(float *)(iVar20 + 0xec));
        local_84 = 0x49742400;
        local_188._0_1_ = 8;
        if (1e+06 <= local_d0) {
          local_188._0_1_ = 0;
        }
        if (1e+06 <= local_cc) {
          bVar16 = 0;
        }
        else {
          bVar16 = 4;
        }
        if (1e+06 <= local_c8) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        bVar16 = bVar17 | bVar16 | local_188._0_1_;
        local_188._0_1_ = 8;
        if (1e+06 <= local_b0) {
          local_188._0_1_ = 0;
        }
        if (1e+06 <= local_ac) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (1e+06 <= local_a8) {
          bVar10 = 0;
        }
        else {
          bVar10 = 2;
        }
        bVar10 = bVar10 | bVar17 | local_188._0_1_;
        bVar17 = 8;
        if (NAN(*(float *)(iVar20 + 0xd0))) {
          bVar17 = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xd4))) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xd8))) {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
        local_188._0_1_ = 8;
        if (NAN(*pfVar1)) {
          local_188._0_1_ = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xe4))) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xe8))) {
          bVar12 = 0;
        }
        else {
          bVar12 = 2;
        }
        if ((byte)((bVar12 | bVar19 | local_188._0_1_) & (bVar11 | bVar18 | bVar17) &
                  bVar10 & bVar16) != 0xe) {
          *(float *)(iVar20 + 0xd0) = DAT_02dad200;
          *(undefined4 *)(iVar20 + 0xd4) = DAT_02dad204;
          *(undefined4 *)(iVar20 + 0xd8) = DAT_02dad208;
          *(undefined4 *)(iVar20 + 0xdc) = DAT_02dad20c;
          *pfVar1 = DAT_02dad200;
          *(undefined4 *)(iVar20 + 0xe4) = DAT_02dad204;
          *(undefined4 *)(iVar20 + 0xe8) = DAT_02dad208;
          *(undefined4 *)(iVar20 + 0xec) = DAT_02dad20c;
        }
        *(undefined4 *)(iVar20 + 0x50) = *(undefined4 *)(iVar20 + 0x60);
        *(undefined4 *)(iVar20 + 0x54) = *(undefined4 *)(iVar20 + 100);
        *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)(iVar20 + 0x68);
        *(undefined4 *)(iVar20 + 0x5c) = *(undefined4 *)(iVar20 + 0x6c);
        *(undefined4 *)(iVar20 + 0x5c) = *param_2;
        if (*(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) *
            *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) <
            *(float *)(iVar20 + 0xd4) * *(float *)(iVar20 + 0xd4) +
            *(float *)(iVar20 + 0xd0) * *(float *)(iVar20 + 0xd0) +
            *(float *)(iVar20 + 0xd8) * *(float *)(iVar20 + 0xd8)) {
          fVar22 = (float10)FUN_00623ff0();
          fVar3 = (1.0 / (float)fVar22) *
                  *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4);
          *(float *)(iVar20 + 0xd0) = fVar3 * *(float *)(iVar20 + 0xd0);
          *(float *)(iVar20 + 0xd4) = fVar3 * *(float *)(iVar20 + 0xd4);
          *(float *)(iVar20 + 0xd8) = fVar3 * *(float *)(iVar20 + 0xd8);
          *(float *)(iVar20 + 0xdc) = fVar3 * *(float *)(iVar20 + 0xdc);
        }
        fVar3 = (float)param_2[2];
        *(float *)(iVar20 + 0x60) = *(float *)(iVar20 + 0x60) + fVar3 * *(float *)(iVar20 + 0xd0);
        *(float *)(iVar20 + 100) = fVar3 * *(float *)(iVar20 + 0xd4) + *(float *)(iVar20 + 100);
        *(float *)(iVar20 + 0x68) = fVar3 * *(float *)(iVar20 + 0xd8) + *(float *)(iVar20 + 0x68);
        *(float *)(iVar20 + 0x6c) = fVar3 * *(float *)(iVar20 + 0xdc) + *(float *)(iVar20 + 0x6c);
        local_140 = *(undefined4 *)(iVar20 + 0x80);
        local_13c = *(undefined4 *)(iVar20 + 0x84);
        *(undefined4 *)(iVar20 + 0x6c) = param_2[3];
        local_138 = *(undefined4 *)(iVar20 + 0x88);
        local_134 = *(undefined4 *)(iVar20 + 0x8c);
        *(undefined4 *)(iVar20 + 0x70) = local_140;
        *(undefined4 *)(iVar20 + 0x74) = local_13c;
        *(undefined4 *)(iVar20 + 0x78) = local_138;
        *(undefined4 *)(iVar20 + 0x7c) = local_134;
        local_178 = (float)param_2[2] * 0.5;
        local_180 = local_178 * *pfVar1;
        local_17c = *(float *)(iVar20 + 0xe4) * local_178;
        local_178 = local_178 * *(float *)(iVar20 + 0xe8);
        fVar3 = (local_178 * local_178 + local_17c * local_17c + local_180 * local_180) * 0.4052847;
        fVar4 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbd) * 4) * (float)param_2[2];
        if (0.9 < fVar4) {
          fVar4 = 0.9;
        }
        fVar5 = fVar4 * fVar4;
        if (fVar5 < fVar3) {
          fVar22 = (float10)FUN_00623ff0();
          fVar4 = (1.0 / (float)fVar22) * fVar4;
          *pfVar1 = fVar4 * *pfVar1;
          *(float *)(iVar20 + 0xe4) = *(float *)(iVar20 + 0xe4) * fVar4;
          *(float *)(iVar20 + 0xe8) = *(float *)(iVar20 + 0xe8) * fVar4;
          *(float *)(iVar20 + 0xec) = *(float *)(iVar20 + 0xec) * fVar4;
          local_180 = local_180 * fVar4;
          local_17c = local_17c * fVar4;
          local_178 = fVar4 * local_178;
          local_174 = ((1.0 - fVar5 * 0.822948) - fVar5 * fVar5 * 0.130529) -
                      fVar5 * 0.044408 * fVar5 * fVar5;
        }
        else {
          local_174 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                      fVar3 * 0.044408 * fVar3 * fVar3;
        }
        FUN_006533f0(&local_180,&local_140);
        FUN_0064f5e0();
        *(float *)(iVar20 + 0xa0) = local_180 + local_180;
        *(float *)(iVar20 + 0xa4) = local_17c + local_17c;
        *(float *)(iVar20 + 0xa8) = local_178 + local_178;
        *(float *)(iVar20 + 0xac) = local_174 + local_174;
        fVar22 = (float10)FUN_00623ff0();
        *(float *)(iVar20 + 0xac) = (float)fVar22 * 3.1415927;
        *(undefined4 *)(iVar20 + 0x80) = local_140;
        *(undefined4 *)(iVar20 + 0x84) = local_13c;
        *(undefined4 *)(iVar20 + 0x88) = local_138;
        *(undefined4 *)(iVar20 + 0x8c) = local_134;
        FUN_006484d0(iVar20 + 0x80);
        fVar3 = *(float *)(iVar20 + 0x90);
        fVar4 = *(float *)(iVar20 + 0x94);
        fVar5 = *(float *)(iVar20 + 0x98);
        local_30 = fVar3 * *pfVar2 + fVar4 * *(float *)(iVar20 + 0x20) +
                   fVar5 * *(float *)(iVar20 + 0x30);
        local_2c = *(float *)(iVar20 + 0x34) * fVar5 +
                   *(float *)(iVar20 + 0x14) * fVar3 + *(float *)(iVar20 + 0x24) * fVar4;
        local_28 = fVar3 * *(float *)(iVar20 + 0x18) + *(float *)(iVar20 + 0x28) * fVar4 +
                   *(float *)(iVar20 + 0x38) * fVar5;
        *(float *)(iVar20 + 0x40) = *(float *)(iVar20 + 0x60) - local_30;
        *(float *)(iVar20 + 0x44) = *(float *)(iVar20 + 100) - local_2c;
        *(float *)(iVar20 + 0x48) = *(float *)(iVar20 + 0x68) - local_28;
        *(float *)(iVar20 + 0x4c) = *(float *)(iVar20 + 0x6c) - 0.0;
        FUN_00686110(pfVar2,local_20);
        local_120 = *(float *)(iVar20 + 0xc0) * local_120;
        local_11c = *(float *)(iVar20 + 0xc4) * local_11c;
        local_118 = *(float *)(iVar20 + 200) * local_118;
        local_114 = *(float *)(iVar20 + 0xcc) * local_114;
        FUN_00646270(pfVar2,&local_120);
        fVar4 = *(float *)(iVar20 + 0xd8) * *(float *)(iVar20 + 0xd8) +
                *(float *)(iVar20 + 0xd0) * *(float *)(iVar20 + 0xd0) +
                *(float *)(iVar20 + 0xd4) * *(float *)(iVar20 + 0xd4);
        fVar5 = *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8) +
                *pfVar1 * *pfVar1 + *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4);
        fVar3 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbd) * 4);
        if ((*(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) *
             *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) < fVar4) || (NAN(fVar4))
           ) {
          fVar22 = (float10)FUN_00623ff0();
          fVar6 = (1.0 / (float)fVar22) *
                  *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4);
          *(float *)(iVar20 + 0xd0) = fVar6 * *(float *)(iVar20 + 0xd0);
          *(float *)(iVar20 + 0xd4) = fVar6 * *(float *)(iVar20 + 0xd4);
          *(float *)(iVar20 + 0xd8) = fVar6 * *(float *)(iVar20 + 0xd8);
          *(float *)(iVar20 + 0xdc) = fVar6 * *(float *)(iVar20 + 0xdc);
          if (NAN(fVar4)) {
            *(float *)(iVar20 + 0xd0) = DAT_02dad200;
            *(undefined4 *)(iVar20 + 0xd4) = DAT_02dad204;
            *(undefined4 *)(iVar20 + 0xd8) = DAT_02dad208;
            *(undefined4 *)(iVar20 + 0xdc) = DAT_02dad20c;
          }
        }
        if ((fVar3 * fVar3 < fVar5) || (NAN(fVar5))) {
          fVar22 = (float10)FUN_00623ff0();
          fVar3 = (1.0 / (float)fVar22) *
                  *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbd) * 4);
          *pfVar1 = fVar3 * *pfVar1;
          *(float *)(iVar20 + 0xe4) = fVar3 * *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = fVar3 * *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = fVar3 * *(float *)(iVar20 + 0xec);
          if (NAN(fVar5)) {
            *pfVar1 = DAT_02dad200;
            *(undefined4 *)(iVar20 + 0xe4) = DAT_02dad204;
            *(undefined4 *)(iVar20 + 0xe8) = DAT_02dad208;
            *(undefined4 *)(iVar20 + 0xec) = DAT_02dad20c;
          }
        }
        goto LAB_006d9bee;
      default:
        *(float *)(iVar20 + 0xd0) = *(float *)(iVar20 + 0xd0) + local_124 * *param_3;
        *(float *)(iVar20 + 0xd4) = param_3[1] * local_124 + *(float *)(iVar20 + 0xd4);
        *(float *)(iVar20 + 0xd8) = param_3[2] * local_124 + *(float *)(iVar20 + 0xd8);
        *(float *)(iVar20 + 0xdc) = local_124 * param_3[3] + *(float *)(iVar20 + 0xdc);
      case 7:
        fVar3 = (float)param_2[2];
        local_190 = 1.0 - fVar3 * *(float *)(iVar20 + 0xb4);
        if (local_190 < 0.0) {
          local_190 = 0.0;
        }
        *(float *)(iVar20 + 0xd0) = local_190 * *(float *)(iVar20 + 0xd0);
        *(float *)(iVar20 + 0xd4) = local_190 * *(float *)(iVar20 + 0xd4);
        *(float *)(iVar20 + 0xd8) = local_190 * *(float *)(iVar20 + 0xd8);
        *(float *)(iVar20 + 0xdc) = local_190 * *(float *)(iVar20 + 0xdc);
        fVar3 = 1.0 - *(float *)(iVar20 + 0xb8) * fVar3;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        *(float *)(iVar20 + 0xe0) = fVar3 * *(float *)(iVar20 + 0xe0);
        *(float *)(iVar20 + 0xe4) = fVar3 * *(float *)(iVar20 + 0xe4);
        *(float *)(iVar20 + 0xe8) = fVar3 * *(float *)(iVar20 + 0xe8);
        *(float *)(iVar20 + 0xec) = fVar3 * *(float *)(iVar20 + 0xec);
      }
      pfVar2 = (float *)(iVar20 + 0xe0);
      local_70 = ABS(*(float *)(iVar20 + 0xd0));
      local_100 = 0x49742400;
      local_6c = ABS(*(float *)(iVar20 + 0xd4));
      local_f8 = 0x49742400;
      local_fc = 0x49742400;
      local_f4 = 0x49742400;
      local_190._0_1_ = 8;
      local_68 = ABS(*(float *)(iVar20 + 0xd8));
      local_64 = ABS(*(float *)(iVar20 + 0xdc));
      local_f0 = ABS(*pfVar2);
      local_ec = ABS(*(float *)(iVar20 + 0xe4));
      local_e8 = ABS(*(float *)(iVar20 + 0xe8));
      local_e4 = ABS(*(float *)(iVar20 + 0xec));
      if (1e+06 <= local_70) {
        local_190._0_1_ = 0;
      }
      if (1e+06 <= local_6c) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      if (1e+06 <= local_68) {
        bVar17 = 0;
      }
      else {
        bVar17 = 2;
      }
      bVar16 = bVar17 | bVar16 | local_190._0_1_;
      local_190._0_1_ = 8;
      if (1e+06 <= local_f0) {
        local_190._0_1_ = 0;
      }
      if (1e+06 <= local_ec) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if (1e+06 <= local_e8) {
        bVar10 = 0;
      }
      else {
        bVar10 = 2;
      }
      bVar10 = bVar10 | bVar17 | local_190._0_1_;
      bVar17 = 8;
      if (NAN(*(float *)(iVar20 + 0xd0))) {
        bVar17 = 0;
      }
      if (NAN(*(float *)(iVar20 + 0xd4))) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if (NAN(*(float *)(iVar20 + 0xd8))) {
        bVar11 = 0;
      }
      else {
        bVar11 = 2;
      }
      local_190._0_1_ = 8;
      if (NAN(*pfVar2)) {
        local_190._0_1_ = 0;
      }
      if (NAN(*(float *)(iVar20 + 0xe4))) {
        bVar19 = 0;
      }
      else {
        bVar19 = 4;
      }
      if (NAN(*(float *)(iVar20 + 0xe8))) {
        bVar12 = 0;
      }
      else {
        bVar12 = 2;
      }
      if ((byte)((bVar12 | bVar19 | local_190._0_1_) & (bVar11 | bVar18 | bVar17) & bVar10 & bVar16)
          != 0xe) {
        *(float *)(iVar20 + 0xd0) = DAT_02dad200;
        *(undefined4 *)(iVar20 + 0xd4) = DAT_02dad204;
        *(undefined4 *)(iVar20 + 0xd8) = DAT_02dad208;
        *(undefined4 *)(iVar20 + 0xdc) = DAT_02dad20c;
        *pfVar2 = DAT_02dad200;
        *(undefined4 *)(iVar20 + 0xe4) = DAT_02dad204;
        *(undefined4 *)(iVar20 + 0xe8) = DAT_02dad208;
        *(undefined4 *)(iVar20 + 0xec) = DAT_02dad20c;
      }
      *(undefined4 *)(iVar20 + 0x50) = *(undefined4 *)(iVar20 + 0x60);
      *(undefined4 *)(iVar20 + 0x54) = *(undefined4 *)(iVar20 + 100);
      *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)(iVar20 + 0x68);
      *(undefined4 *)(iVar20 + 0x5c) = *(undefined4 *)(iVar20 + 0x6c);
      *(undefined4 *)(iVar20 + 0x5c) = *param_2;
      if (*(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) *
          *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4) <
          *(float *)(iVar20 + 0xd4) * *(float *)(iVar20 + 0xd4) +
          *(float *)(iVar20 + 0xd0) * *(float *)(iVar20 + 0xd0) +
          *(float *)(iVar20 + 0xd8) * *(float *)(iVar20 + 0xd8)) {
        fVar22 = (float10)FUN_00623ff0();
        fVar3 = (1.0 / (float)fVar22) *
                *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbc) * 4);
        *(float *)(iVar20 + 0xd0) = fVar3 * *(float *)(iVar20 + 0xd0);
        *(float *)(iVar20 + 0xd4) = *(float *)(iVar20 + 0xd4) * fVar3;
        *(float *)(iVar20 + 0xd8) = *(float *)(iVar20 + 0xd8) * fVar3;
        *(float *)(iVar20 + 0xdc) = fVar3 * *(float *)(iVar20 + 0xdc);
      }
      fVar3 = (float)param_2[2];
      *(float *)(iVar20 + 0x60) = *(float *)(iVar20 + 0x60) + fVar3 * *(float *)(iVar20 + 0xd0);
      *(float *)(iVar20 + 100) = *(float *)(iVar20 + 0xd4) * fVar3 + *(float *)(iVar20 + 100);
      *(float *)(iVar20 + 0x68) = *(float *)(iVar20 + 0xd8) * fVar3 + *(float *)(iVar20 + 0x68);
      *(float *)(iVar20 + 0x6c) = fVar3 * *(float *)(iVar20 + 0xdc) + *(float *)(iVar20 + 0x6c);
      local_150 = *(undefined4 *)(iVar20 + 0x80);
      local_14c = *(undefined4 *)(iVar20 + 0x84);
      *(undefined4 *)(iVar20 + 0x6c) = param_2[3];
      local_148 = *(undefined4 *)(iVar20 + 0x88);
      local_144 = *(undefined4 *)(iVar20 + 0x8c);
      *(undefined4 *)(iVar20 + 0x70) = local_150;
      *(undefined4 *)(iVar20 + 0x74) = local_14c;
      *(undefined4 *)(iVar20 + 0x78) = local_148;
      *(undefined4 *)(iVar20 + 0x7c) = local_144;
      local_168 = (float)param_2[2] * 0.5;
      local_170 = local_168 * *pfVar2;
      local_16c = *(float *)(iVar20 + 0xe4) * local_168;
      local_168 = local_168 * *(float *)(iVar20 + 0xe8);
      local_184 = (local_168 * local_168 + local_170 * local_170 + local_16c * local_16c) *
                  0.4052847;
      fVar3 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar20 + 0xbd) * 4) * (float)param_2[2];
      if (0.9 < fVar3) {
        fVar3 = 0.9;
      }
      if (fVar3 * fVar3 < local_184) {
        fVar22 = (float10)FUN_00623ff0();
        fVar4 = (1.0 / (float)fVar22) * fVar3;
        *pfVar2 = fVar4 * *pfVar2;
        *(float *)(iVar20 + 0xe4) = fVar4 * *(float *)(iVar20 + 0xe4);
        *(float *)(iVar20 + 0xe8) = fVar4 * *(float *)(iVar20 + 0xe8);
        *(float *)(iVar20 + 0xec) = fVar4 * *(float *)(iVar20 + 0xec);
        local_170 = fVar4 * local_170;
        local_16c = fVar4 * local_16c;
        local_168 = fVar4 * local_168;
        local_184 = fVar3 * fVar3;
      }
      local_164 = ((1.0 - local_184 * 0.822948) - local_184 * local_184 * 0.130529) -
                  local_184 * 0.044408 * local_184 * local_184;
      FUN_006533f0(&local_170,&local_150);
      FUN_0064f5e0();
      *(float *)(iVar20 + 0xa0) = local_170 + local_170;
      *(float *)(iVar20 + 0xa4) = local_16c + local_16c;
      *(float *)(iVar20 + 0xa8) = local_168 + local_168;
      *(float *)(iVar20 + 0xac) = local_164 + local_164;
      fVar22 = (float10)FUN_00623ff0();
      *(float *)(iVar20 + 0xac) = (float)fVar22 * 3.1415927;
      *(undefined4 *)(iVar20 + 0x80) = local_150;
      *(undefined4 *)(iVar20 + 0x84) = local_14c;
      *(undefined4 *)(iVar20 + 0x88) = local_148;
      *(undefined4 *)(iVar20 + 0x8c) = local_144;
      FUN_006484d0(iVar20 + 0x80);
      fVar3 = *(float *)(iVar20 + 0x90);
      fVar4 = *(float *)(iVar20 + 0x94);
      fVar5 = *(float *)(iVar20 + 0x98);
      local_50 = fVar4 * *(float *)(iVar20 + 0x20) + fVar3 * *(float *)(iVar20 + 0x10) +
                 fVar5 * *(float *)(iVar20 + 0x30);
      local_4c = *(float *)(iVar20 + 0x34) * fVar5 +
                 *(float *)(iVar20 + 0x14) * fVar3 + *(float *)(iVar20 + 0x24) * fVar4;
      local_48 = fVar5 * *(float *)(iVar20 + 0x38) +
                 *(float *)(iVar20 + 0x28) * fVar4 + *(float *)(iVar20 + 0x18) * fVar3;
      *(float *)(iVar20 + 0x40) = *(float *)(iVar20 + 0x60) - local_50;
      *(float *)(iVar20 + 0x44) = *(float *)(iVar20 + 100) - local_4c;
      *(float *)(iVar20 + 0x48) = *(float *)(iVar20 + 0x68) - local_48;
      *(float *)(iVar20 + 0x4c) = *(float *)(iVar20 + 0x6c) - 0.0;
LAB_006d9bee:
      uVar8 = *(byte *)(iVar20 + 9) + 1;
      *(char *)(iVar20 + 9) = (char)uVar8;
      if ((uVar8 & 3) == 0) {
        if ((uVar8 & 0xf) == 0) {
          if (uVar8 == 0x100) {
            *(undefined1 *)(iVar20 + 9) = 0xff;
            goto LAB_006d9f33;
          }
          *(undefined1 *)(iVar20 + 9) = 0;
          iVar21 = 1;
        }
        else {
          iVar21 = 0;
        }
        fVar3 = *(float *)(iVar20 + 0xb0);
        if (1.0 < fVar3) {
          fVar3 = 1.0;
        }
        pfVar2 = (float *)(iVar21 * 0x10 + 0xfc + iVar20);
        fVar4 = fVar3 * fVar3 *
                (*(float *)(iVar20 + 0xe0) * *(float *)(iVar20 + 0xe0) +
                 *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4) +
                *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8)) +
                *(float *)(iVar20 + 0xd0) * *(float *)(iVar20 + 0xd0) +
                *(float *)(iVar20 + 0xd4) * *(float *)(iVar20 + 0xd4) +
                *(float *)(iVar20 + 0xd8) * *(float *)(iVar20 + 0xd8);
        fVar3 = *pfVar2;
        if (fVar4 < fVar3) {
          fVar4 = fVar3;
        }
        *pfVar2 = fVar4;
        iVar13 = (iVar21 + 0xf) * 0x10;
        puVar14 = (undefined4 *)(iVar13 + iVar20);
        local_40 = *(float *)(iVar13 + iVar20) - *(float *)(iVar20 + 0x60);
        iVar13 = param_1 + 100 + (uint)*(byte *)(iVar20 + 0xbe) * 0x1c;
        local_3c = (float)puVar14[1] - *(float *)(iVar20 + 100);
        local_38 = (float)puVar14[2] - *(float *)(iVar20 + 0x68);
        if (local_38 * local_38 + local_3c * local_3c + local_40 * local_40 <=
            *(float *)(iVar13 + 0x10 + iVar21 * 4)) {
          uVar8 = *(uint *)(iVar20 + 0x110 + iVar21 * 4);
          local_e0 = (float)(int)((uVar8 & 0xff) - 0x80) * 0.00859375;
          local_dc = (float)(int)((uVar8 >> 8 & 0xff) - 0x80) * 0.00859375;
          local_d8 = (float)(int)((uVar8 >> 0x10 & 0xff) - 0x80) * 0.00859375;
          local_74 = (float)((int)*(short *)(iVar13 + 0x18 + iVar21 * 2) << 0x10);
          local_d4 = (float)(int)((uVar8 >> 0x18) - 0x80) * 0.00859375;
          local_c0 = local_e0 - *(float *)(iVar20 + 0x80);
          local_bc = local_dc - *(float *)(iVar20 + 0x84);
          local_b8 = local_d8 - *(float *)(iVar20 + 0x88);
          local_b4 = local_d4 - *(float *)(iVar20 + 0x8c);
          if (local_b4 * local_b4 + local_b8 * local_b8 + local_bc * local_bc + local_c0 * local_c0
              <= local_74) {
            uVar8 = *(ushort *)(iVar20 + 10 + iVar21 * 2) & 0x7f;
            uVar7 = (ushort)uVar8;
            *(ushort *)(iVar20 + 10 + iVar21 * 2) =
                 (uVar7 - (short)((int)uVar8 >> 6)) + 1 |
                 ((ushort)*(byte *)(iVar21 + 0x125 + param_1) << 7 | uVar7) << 7;
            goto LAB_006d9f33;
          }
        }
        *(ushort *)(iVar20 + 10 + iVar21 * 2) =
             ((ushort)*(byte *)(iVar21 + 0x125 + param_1) << 7 |
             *(ushort *)(iVar20 + 10 + iVar21 * 2) & 0x7f) << 7;
        local_60 = *(undefined4 *)(iVar20 + 0x60);
        local_5c = *(undefined4 *)(iVar20 + 100);
        local_58 = *(undefined4 *)(iVar20 + 0x68);
        local_54 = *(undefined4 *)(iVar20 + 0x6c);
        *puVar14 = local_60;
        puVar14[1] = local_5c;
        puVar14[2] = local_58;
        puVar14[3] = 0;
        uVar9 = FUN_00756df0((float *)(iVar20 + 0x80));
        *(undefined4 *)(iVar20 + 0x110 + iVar21 * 4) = uVar9;
      }
LAB_006d9f33:
      uVar8 = *(ushort *)(iVar20 + 0xc) & 0x7f;
      uVar15 = *(ushort *)(iVar20 + 10) & 0x7f;
      if (uVar8 < uVar15) {
        uVar8 = uVar15;
      }
      if ((int)uVar8 <= (int)local_154) {
        local_154 = uVar8;
      }
switchD_006d87e4_caseD_5:
      param_4 = param_4 + 1;
      local_128 = local_128 + -1;
    } while (-1 < local_128);
    uVar8 = local_154;
  }
  return uVar8;
}

