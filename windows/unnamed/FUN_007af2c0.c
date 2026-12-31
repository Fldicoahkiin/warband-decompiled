// FUN_007af2c0  Windows 0x7af2c0

void FUN_007af2c0(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  float *pfVar27;
  uint uVar28;
  float *pfVar29;
  int *piVar30;
  float *pfVar31;
  int iVar32;
  float *pfVar33;
  float10 fVar34;
  float local_2d8;
  float local_2d4;
  int local_2b0;
  float *local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_1f1;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108 [2];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_e8 [5];
  float local_d4;
  float local_d0;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((DAT_02db2285 == '\0') && (FUN_007acb40(&DAT_02db2285), DAT_02db2285 == '\0')) {
    return;
  }
  pfVar31 = (float *)(param_2 + 0x54);
  pfVar29 = (float *)(param_3 + 0x28);
  local_284 = (float *)0x2;
  pfVar27 = &local_10c;
  pfVar33 = param_4 + 6;
  while( true ) {
    fVar22 = pfVar29[2];
    pfVar27[-0x11] = pfVar29[-2];
    pfVar27[-0x10] = pfVar29[-1];
    pfVar27[-0xf] = *pfVar29;
    pfVar27[-0xe] = pfVar29[1];
    local_170 = pfVar29[-10] - *(float *)(param_3 + 0x110);
    local_16c = pfVar29[-9] - *(float *)(param_3 + 0x114);
    local_168 = pfVar29[-8] - *(float *)(param_3 + 0x118);
    local_160 = pfVar29[-10] - *(float *)((int)fVar22 + 0x40);
    local_15c = pfVar29[-9] - *(float *)((int)fVar22 + 0x44);
    local_158 = pfVar29[-8] - *(float *)((int)fVar22 + 0x48);
    local_190 = local_16c * *pfVar29 - local_168 * pfVar29[-1];
    local_18c = pfVar29[-2] * local_168 - local_170 * *pfVar29;
    local_188 = pfVar29[-1] * local_170 - local_16c * pfVar29[-2];
    local_180 = local_158 * pfVar29[-1] - local_15c * *pfVar29;
    local_17c = local_160 * *pfVar29 - pfVar29[-2] * local_158;
    local_178 = local_15c * pfVar29[-2] - pfVar29[-1] * local_160;
    pfVar27[-0xd] =
         local_190 * *(float *)(param_3 + 0x120) + local_18c * *(float *)(param_3 + 0x130) +
         local_188 * *(float *)(param_3 + 0x140);
    pfVar27[-0xc] =
         *(float *)(param_3 + 0x144) * local_188 +
         *(float *)(param_3 + 0x134) * local_18c + *(float *)(param_3 + 0x124) * local_190;
    pfVar27[-0xb] =
         local_190 * *(float *)(param_3 + 0x128) + *(float *)(param_3 + 0x138) * local_18c +
         *(float *)(param_3 + 0x148) * local_188;
    pfVar27[-10] = 0.0;
    pfVar27[-9] = local_180 * *(float *)((int)fVar22 + 0x50) +
                  local_17c * *(float *)((int)fVar22 + 0x60) +
                  local_178 * *(float *)((int)fVar22 + 0x70);
    pfVar27[-8] = *(float *)((int)fVar22 + 0x74) * local_178 +
                  *(float *)((int)fVar22 + 100) * local_17c +
                  *(float *)((int)fVar22 + 0x54) * local_180;
    pfVar27[-7] = local_180 * *(float *)((int)fVar22 + 0x58) +
                  *(float *)((int)fVar22 + 0x68) * local_17c +
                  *(float *)((int)fVar22 + 0x78) * local_178;
    pfVar27[-6] = 0.0;
    local_1f0 = *(float *)((int)fVar22 + 0x30) * pfVar27[-9] * pfVar27[-9];
    local_1ec = *(float *)((int)fVar22 + 0x34) * pfVar27[-8] * pfVar27[-8];
    local_1e8 = *(float *)((int)fVar22 + 0x38) * pfVar27[-7] * pfVar27[-7];
    local_204 = *(float *)((int)fVar22 + 0x3c) + *(float *)(param_3 + 0x10c);
    fVar2 = local_1ec + *(float *)(param_3 + 0x104) * pfVar27[-0xc] * pfVar27[-0xc] +
            local_1f0 + pfVar27[-0xd] * pfVar27[-0xd] * *(float *)(param_3 + 0x100) +
            local_1e8 + *(float *)(param_3 + 0x108) * pfVar27[-0xb] * pfVar27[-0xb] + local_204 +
            1.1920929e-07;
    pfVar27[-6] = fVar2;
    pfVar27[-10] = 1.0 / fVar2;
    fVar1 = *pfVar31;
    pfVar27[0xe] = fVar2 + fVar1;
    pfVar27[0xd] = 1.0 / (fVar2 + fVar1);
    pfVar27[-5] = pfVar29[-6];
    pfVar27[-4] = pfVar29[-5];
    pfVar27[-3] = pfVar29[-4];
    pfVar27[-2] = pfVar29[-3];
    local_1a0 = pfVar29[-10] - *(float *)(param_3 + 0x110);
    local_19c = pfVar29[-9] - *(float *)(param_3 + 0x114);
    local_198 = pfVar29[-8] - *(float *)(param_3 + 0x118);
    local_1d0 = pfVar29[-10] - *(float *)((int)fVar22 + 0x40);
    local_1cc = pfVar29[-9] - *(float *)((int)fVar22 + 0x44);
    local_1c8 = pfVar29[-8] - *(float *)((int)fVar22 + 0x48);
    local_1c0 = local_19c * pfVar29[-4] - local_198 * pfVar29[-5];
    local_1bc = local_198 * pfVar29[-6] - local_1a0 * pfVar29[-4];
    local_1b8 = local_1a0 * pfVar29[-5] - pfVar29[-6] * local_19c;
    local_1b0 = local_1c8 * pfVar29[-5] - local_1cc * pfVar29[-4];
    local_1ac = local_1d0 * pfVar29[-4] - pfVar29[-6] * local_1c8;
    local_1a8 = local_1cc * pfVar29[-6] - pfVar29[-5] * local_1d0;
    pfVar27[-1] = local_1b8 * *(float *)(param_3 + 0x140) +
                  local_1bc * *(float *)(param_3 + 0x130) + local_1c0 * *(float *)(param_3 + 0x120);
    *pfVar27 = local_1b8 * *(float *)(param_3 + 0x144) +
               local_1bc * *(float *)(param_3 + 0x134) + local_1c0 * *(float *)(param_3 + 0x124);
    pfVar27[1] = local_1b8 * *(float *)(param_3 + 0x148) +
                 *(float *)(param_3 + 0x128) * local_1c0 + *(float *)(param_3 + 0x138) * local_1bc;
    pfVar27[2] = 0.0;
    pfVar27[3] = local_1ac * *(float *)((int)fVar22 + 0x60) +
                 local_1b0 * *(float *)((int)fVar22 + 0x50) +
                 local_1a8 * *(float *)((int)fVar22 + 0x70);
    pfVar27[4] = *(float *)((int)fVar22 + 0x74) * local_1a8 +
                 *(float *)((int)fVar22 + 0x54) * local_1b0 +
                 *(float *)((int)fVar22 + 100) * local_1ac;
    pfVar27[5] = local_1a8 * *(float *)((int)fVar22 + 0x78) +
                 *(float *)((int)fVar22 + 0x68) * local_1ac +
                 *(float *)((int)fVar22 + 0x58) * local_1b0;
    pfVar27[6] = 0.0;
    local_210 = pfVar27[3] * pfVar27[3] * *(float *)((int)fVar22 + 0x30) +
                pfVar27[-1] * pfVar27[-1] * *(float *)(param_3 + 0x100);
    local_20c = *(float *)((int)fVar22 + 0x34) * pfVar27[4] * pfVar27[4] +
                *pfVar27 * *pfVar27 * *(float *)(param_3 + 0x104);
    local_208 = *(float *)((int)fVar22 + 0x38) * pfVar27[5] * pfVar27[5] +
                pfVar27[1] * pfVar27[1] * *(float *)(param_3 + 0x108);
    fVar1 = local_20c + local_210 + local_208 + local_204 + 1.1920929e-07;
    fVar23 = pfVar29[3];
    pfVar27[6] = fVar1;
    pfVar27[2] = 1.0 / fVar1;
    pfVar27[0xb] = pfVar27[2];
    pfVar27[0xc] = pfVar27[6];
    fVar1 = *(float *)(param_3 + 0x160);
    fVar22 = *(float *)((int)fVar23 + 0x10);
    fVar2 = *(float *)(param_3 + 0x164);
    fVar3 = *(float *)((int)fVar23 + 0x14);
    fVar4 = *(float *)(param_3 + 0x168);
    fVar5 = *(float *)((int)fVar23 + 0x18);
    fVar6 = *(float *)(param_3 + 0x170);
    fVar7 = pfVar27[-0xd];
    fVar8 = *(float *)(param_3 + 0x174);
    fVar9 = pfVar27[-0xc];
    fVar10 = *(float *)(param_3 + 0x178);
    fVar11 = pfVar27[-0xb];
    fVar12 = pfVar27[-9];
    fVar13 = *(float *)((int)fVar23 + 0x20);
    fVar14 = *(float *)((int)fVar23 + 0x24);
    fVar15 = pfVar27[-8];
    fVar16 = *(float *)((int)fVar23 + 0x28);
    fVar17 = pfVar27[-7];
    fVar18 = pfVar27[-0x11];
    fVar19 = pfVar27[-0x10];
    fVar20 = pfVar27[-0xf];
    pfVar29 = pfVar29 + 0x18;
    pfVar31 = pfVar31 + 0x19;
    local_284 = (float *)((int)local_284 + -1);
    pfVar33[-1] = *(float *)((int)fVar23 + 0x24) * pfVar27[4] +
                  *(float *)(param_3 + 0x174) * *pfVar27 +
                  (*(float *)(param_3 + 0x164) - *(float *)((int)fVar23 + 0x14)) * pfVar27[-4] +
                  *(float *)((int)fVar23 + 0x20) * pfVar27[3] +
                  *(float *)(param_3 + 0x170) * pfVar27[-1] +
                  pfVar27[-5] * (*(float *)(param_3 + 0x160) - *(float *)((int)fVar23 + 0x10)) +
                  *(float *)((int)fVar23 + 0x28) * pfVar27[5] +
                  *(float *)(param_3 + 0x178) * pfVar27[1] +
                  (*(float *)(param_3 + 0x168) - *(float *)((int)fVar23 + 0x18)) * pfVar27[-3] +
                  pfVar33[-1];
    *pfVar33 = fVar14 * fVar15 + fVar8 * fVar9 + (fVar2 - fVar3) * fVar19 +
               fVar6 * fVar7 + fVar12 * fVar13 + (fVar1 - fVar22) * fVar18 +
               fVar16 * fVar17 + fVar10 * fVar11 + (fVar4 - fVar5) * fVar20 + *pfVar33;
    if (local_284 == (float *)0x0) break;
    pfVar27 = pfVar27 + 0x28;
    pfVar33 = pfVar33 + 9;
  }
  iVar32 = *(int *)(param_3 + 0x30);
  fVar1 = local_120 * local_80;
  fVar22 = local_11c * local_7c;
  fVar2 = local_118 * local_78;
  if (iVar32 == *(int *)(param_3 + 0x90)) {
    fVar3 = *(float *)(param_3 + 0x10c);
    fVar4 = *(float *)(iVar32 + 0x3c);
    local_23c = fVar22 * fVar4 + fVar22 * fVar3 +
                *(float *)(iVar32 + 0x34) * local_5c * local_fc +
                *(float *)(param_3 + 0x104) * local_10c * local_6c +
                fVar4 * fVar1 + fVar1 * fVar3 +
                local_60 * local_100 * *(float *)(iVar32 + 0x30) +
                local_110 * local_70 * *(float *)(param_3 + 0x100) +
                fVar4 * fVar2 + fVar2 * fVar3 +
                *(float *)(iVar32 + 0x38) * local_58 * local_f8 +
                *(float *)(param_3 + 0x108) * local_108[0] * local_68;
  }
  else {
    fVar3 = *(float *)(param_3 + 0x10c);
    local_23c = fVar22 * fVar3 + *(float *)(param_3 + 0x104) * local_10c * local_6c +
                fVar3 * fVar1 + local_110 * local_70 * *(float *)(param_3 + 0x100) +
                fVar3 * fVar2 + *(float *)(param_3 + 0x108) * local_108[0] * local_68;
  }
  local_240 = local_e8[3];
  local_234 = local_3c;
  fVar1 = param_4[4];
  if (fVar1 != 0.0) {
    fVar22 = *(float *)(param_3 + 0x100);
    fVar2 = *(float *)(param_3 + 0x104);
    fVar3 = *(float *)(param_3 + 0x108);
    fVar7 = *(float *)(param_3 + 0x10c) * fVar1;
    fVar4 = *(float *)(iVar32 + 0x30);
    fVar5 = *(float *)(iVar32 + 0x34);
    fVar6 = *(float *)(iVar32 + 0x38);
    fVar8 = fVar1 * *(float *)(iVar32 + 0x3c);
    *(float *)(param_3 + 0xe0) = *(float *)(param_3 + 0xe0) + local_150 * fVar7;
    *(float *)(param_3 + 0xe4) = local_14c * fVar7 + *(float *)(param_3 + 0xe4);
    *(float *)(param_3 + 0xe8) = local_148 * fVar7 + *(float *)(param_3 + 0xe8);
    *(float *)(iVar32 + 0x10) = *(float *)(iVar32 + 0x10) - fVar8 * local_150;
    *(float *)(iVar32 + 0x14) = *(float *)(iVar32 + 0x14) - local_14c * fVar8;
    *(float *)(iVar32 + 0x18) = *(float *)(iVar32 + 0x18) - fVar8 * local_148;
    *(float *)(param_3 + 0xf0) = fVar22 * fVar1 * local_140 + *(float *)(param_3 + 0xf0);
    *(float *)(param_3 + 0xf4) = fVar2 * fVar1 * local_13c + *(float *)(param_3 + 0xf4);
    *(float *)(param_3 + 0xf8) = fVar3 * fVar1 * local_138 + *(float *)(param_3 + 0xf8);
    *(float *)(iVar32 + 0x20) = *(float *)(iVar32 + 0x20) + fVar4 * fVar1 * local_130;
    *(float *)(iVar32 + 0x24) = fVar5 * fVar1 * local_12c + *(float *)(iVar32 + 0x24);
    *(float *)(iVar32 + 0x28) = fVar6 * fVar1 * local_128 + *(float *)(iVar32 + 0x28);
  }
  fVar1 = param_4[0xd];
  if (fVar1 != 0.0) {
    fVar22 = *(float *)(param_3 + 0x100);
    iVar32 = *(int *)(param_3 + 0x90);
    fVar2 = *(float *)(param_3 + 0x104);
    fVar3 = *(float *)(param_3 + 0x108);
    fVar7 = *(float *)(param_3 + 0x10c) * fVar1;
    fVar4 = *(float *)(iVar32 + 0x30);
    fVar5 = *(float *)(iVar32 + 0x34);
    fVar6 = *(float *)(iVar32 + 0x38);
    fVar8 = fVar1 * *(float *)(iVar32 + 0x3c);
    *(float *)(param_3 + 0xe0) = *(float *)(param_3 + 0xe0) + local_b0 * fVar7;
    *(float *)(param_3 + 0xe4) = local_ac * fVar7 + *(float *)(param_3 + 0xe4);
    *(float *)(param_3 + 0xe8) = local_a8 * fVar7 + *(float *)(param_3 + 0xe8);
    *(float *)(iVar32 + 0x10) = *(float *)(iVar32 + 0x10) - fVar8 * local_b0;
    *(float *)(iVar32 + 0x14) = *(float *)(iVar32 + 0x14) - local_ac * fVar8;
    *(float *)(iVar32 + 0x18) = *(float *)(iVar32 + 0x18) - fVar8 * local_a8;
    *(float *)(param_3 + 0xf0) = local_a0 * fVar22 * fVar1 + *(float *)(param_3 + 0xf0);
    *(float *)(param_3 + 0xf4) = fVar2 * fVar1 * local_9c + *(float *)(param_3 + 0xf4);
    *(float *)(param_3 + 0xf8) = fVar3 * fVar1 * local_98 + *(float *)(param_3 + 0xf8);
    *(float *)(iVar32 + 0x20) = *(float *)(iVar32 + 0x20) + local_90 * fVar4 * fVar1;
    *(float *)(iVar32 + 0x24) = fVar5 * fVar1 * local_8c + *(float *)(iVar32 + 0x24);
    *(float *)(iVar32 + 0x28) = fVar6 * fVar1 * local_88 + *(float *)(iVar32 + 0x28);
  }
  local_284 = param_4 + 6;
  pfVar29 = (float *)(param_3 + 0x48);
  fVar1 = *(float *)(param_3 + 0x44) + *(float *)(param_3 + 0xa4);
  local_2b0 = 2;
  local_e8[1] = fVar1 * *(float *)(param_2 + 0x68) +
                *(float *)(param_2 + 100) * *(float *)(param_3 + 0x44);
  local_44 = fVar1 * *(float *)(param_2 + 0xcc) +
             *(float *)(param_2 + 200) * *(float *)(param_3 + 0xa4);
  param_4[2] = 0.0;
  param_4[0xb] = 0.0;
  pfVar27 = local_108;
  local_238 = local_23c;
  local_214 = local_23c;
  do {
    fVar1 = pfVar29[-6];
    local_250 = pfVar27[-10] * *(float *)((int)fVar1 + 0x20);
    local_24c = *(float *)((int)fVar1 + 0x24) * pfVar27[-9];
    local_248 = *(float *)((int)fVar1 + 0x28) * pfVar27[-8];
    local_280 = pfVar27[-0x12] * (*(float *)(param_3 + 0xe0) - *(float *)((int)fVar1 + 0x10));
    local_27c = pfVar27[-0x11] * (*(float *)(param_3 + 0xe4) - *(float *)((int)fVar1 + 0x14));
    local_278 = pfVar27[-0x10] * (*(float *)(param_3 + 0xe8) - *(float *)((int)fVar1 + 0x18));
    fVar22 = local_24c + *(float *)(param_3 + 0xf4) * pfVar27[-0xd] + local_27c +
             local_250 + pfVar27[-0xe] * *(float *)(param_3 + 0xf0) + local_280 +
             local_248 + *(float *)(param_3 + 0xf8) * pfVar27[-0xc] + local_278;
    pfVar27[6] = fVar22;
    cVar21 = *(char *)(pfVar29 + 2);
    local_230 = pfVar27[2] * *(float *)((int)fVar1 + 0x20);
    local_22c = *(float *)((int)fVar1 + 0x24) * pfVar27[3];
    local_228 = *(float *)((int)fVar1 + 0x28) * pfVar27[4];
    local_260 = pfVar27[-6] * (*(float *)(param_3 + 0xe0) - *(float *)((int)fVar1 + 0x10));
    local_25c = pfVar27[-5] * (*(float *)(param_3 + 0xe4) - *(float *)((int)fVar1 + 0x14));
    local_258 = pfVar27[-4] * (*(float *)(param_3 + 0xe8) - *(float *)((int)fVar1 + 0x18));
    local_270 = local_230 + pfVar27[-2] * *(float *)(param_3 + 0xf0) + local_260;
    local_26c = local_22c + pfVar27[-1] * *(float *)(param_3 + 0xf4) + local_25c;
    local_268 = local_228 + *pfVar27 * *(float *)(param_3 + 0xf8) + local_258;
    pfVar27[8] = local_284[-1] * 0.25 + local_26c + local_270 + local_268;
    local_1d4 = ABS(pfVar27[9]) * *param_1;
    local_2d4 = *pfVar29;
    if (cVar21 == '\0') {
      *local_284 = 0.0;
      pfVar27[7] = local_284[-6];
    }
    else {
      fVar2 = -fVar22;
      pfVar27[7] = fVar2;
      fVar1 = pfVar27[10] * pfVar27[0xd] * (*local_284 * 0.5 + fVar22) * 0.5;
      fVar22 = pfVar29[-4] * local_1d4 * pfVar27[0xd];
      if (ABS(fVar1) <= fVar22) {
        pfVar27[7] = fVar2 - fVar1;
        local_2d4 = 0.0;
      }
      else if (fVar1 <= 0.0) {
        pfVar27[7] = fVar2 - -fVar22;
        local_2d4 = 0.0;
      }
      else {
        pfVar27[7] = fVar2 - fVar22;
        local_2d4 = 0.0;
      }
    }
    local_2d8 = pfVar29[-4];
    if (pfVar29[-3] != 0.0) {
      fVar34 = (float10)FUN_00623ff0();
      local_2d8 = (float)fVar34 * pfVar29[-3] + local_2d8;
      if (pfVar29[-2] <= local_2d8) {
        local_2d8 = pfVar29[-2];
      }
      if (local_2d8 < 0.0) {
        local_2d8 = 0.0;
      }
    }
    fVar22 = 1.0;
    fVar1 = 0.0;
    local_2d8 = local_2d8 * local_1d4;
    local_284 = local_284 + 9;
    pfVar29 = pfVar29 + 0x18;
    local_2b0 = local_2b0 + -1;
    pfVar27[0x10] = local_2d8;
    pfVar27[0x11] = local_2d8;
    fVar2 = 1.0 / (local_2d8 + 1.1920929e-07);
    pfVar27[0x12] = fVar2;
    pfVar27[0x13] = fVar2;
    pfVar27[0xe] = *param_1 * local_2d4 + pfVar27[0xc] * pfVar27[7];
    pfVar27 = pfVar27 + 0x28;
  } while (local_2b0 != 0);
  if (0.0 < *(float *)(param_3 + 0xac) + *(float *)(param_3 + 0x4c)) {
    fVar2 = *param_1 *
            (ABS(*(float *)(param_3 + 0x44)) + ABS(*(float *)(param_3 + 0xa4))) *
            *(float *)(param_2 + 4);
    local_2d8 = *(float *)(param_3 + 0x4c);
    if (local_2d8 <= 0.0) {
      local_2d8 = 0.0;
    }
    if ((NAN(local_2d8) || NAN(fVar2)) || local_2d8 < fVar2 == (local_2d8 == fVar2)) {
      local_2d8 = fVar2 / local_2d8;
    }
    else {
      local_2d8 = fVar22;
    }
    if (local_2d8 < 0.0001) {
      local_2d8 = 0.0001;
    }
    if (0.0 < *(float *)(param_3 + 0xac)) {
      fVar1 = *(float *)(param_3 + 0xac);
    }
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      fVar22 = fVar2 / fVar1;
    }
    if (fVar22 < 0.0001) {
      fVar22 = 0.0001;
    }
    local_240 = local_2d8 * local_240;
    local_238 = fVar22 * local_214;
    fVar34 = (float10)FUN_00623ff0();
    local_23c = (float)fVar34 * local_214;
    local_234 = (float)fVar34 * local_234;
    local_e8[2] = local_2d8 * local_e8[2];
    local_e8[3] = local_e8[3] / local_2d8;
    local_40 = fVar22 * local_40;
    local_3c = local_3c / fVar22;
  }
  local_280 = 1.0;
  local_274 = 1.0;
  local_27c = 0.0;
  local_278 = 0.0;
  FUN_007aeb80(&local_1f1,&local_240,&local_280,0);
  local_cc[0] = -(local_e8[0] * local_280 + local_48 * local_27c);
  local_2c = -(local_e8[0] * local_278 + local_274 * local_48);
  local_cc[3] = local_d0 * local_cc[3];
  local_bc = local_cc[0] * local_bc;
  fVar22 = local_cc[3] * local_cc[3] + local_bc * local_bc;
  local_20 = local_20 * local_30;
  local_1c = local_1c * local_2c;
  fVar2 = local_20 * local_20 + local_1c * local_1c;
  local_f0 = ABS(local_f0);
  fVar1 = *(float *)(param_3 + 0xc0);
  if ((!NAN(fVar1) && !NAN(local_f0)) && fVar1 < local_f0 != (fVar1 == local_f0)) {
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[0xe] = 0.0;
    param_4[0xf] = 0.0;
  }
  if (1.0 < fVar22) {
LAB_007b0b13:
    param_4[5] = (1.0 / fVar22) * param_4[5];
    param_4[6] = (1.0 / fVar22) * param_4[6];
  }
  else {
    if (fVar2 <= 1.0) {
      param_4[7] = local_bc;
      param_4[8] = local_cc[3];
      param_4[0x10] = local_1c;
      param_4[0x11] = local_20;
      *param_4 = 0.0;
      param_4[9] = 0.0;
      param_4[1] = 0.0;
      param_4[10] = 0.0;
      goto LAB_007b0c33;
    }
    if (1.0 < fVar22) goto LAB_007b0b13;
  }
  if (1.0 < fVar2) {
    param_4[0xe] = (1.0 / fVar2) * param_4[0xe];
    param_4[0xf] = (1.0 / fVar2) * param_4[0xf];
  }
  bVar25 = fVar22 <= fVar2;
  local_2b0 = 2;
  bVar26 = bVar25;
  do {
    uVar28 = (uint)bVar26;
    local_cc[uVar28 * 0x28] = -local_e8[uVar28 * 0x28] * local_e8[uVar28 * 0x28 + 2];
    FUN_007aef80();
    local_2b0 = local_2b0 + -1;
    local_e8[(uint)!bVar25 * 0x28] =
         local_cc[uVar28 * 0x28] * local_23c + local_e8[(uint)!bVar25 * 0x28];
    bVar26 = !bVar25;
  } while (local_2b0 != 0);
  *param_4 = local_d4 * local_b8;
  param_4[9] = local_34 * local_18;
  param_4[1] = local_e8[0];
  param_4[10] = local_48;
LAB_007b0c33:
  param_4[4] = local_d0;
  piVar30 = (int *)(param_3 + 0x30);
  iVar32 = 2;
  param_4[0xd] = local_30;
  param_4[3] = param_1[1] * local_cc[0];
  param_4[0xc] = param_1[1] * local_2c;
  pfVar29 = local_108;
  do {
    fVar1 = pfVar29[0xf];
    iVar24 = *piVar30;
    fVar22 = *(float *)(param_3 + 0x100);
    fVar2 = *(float *)(param_3 + 0x104);
    fVar3 = *(float *)(param_3 + 0x108);
    fVar13 = fVar1 * *(float *)(param_3 + 0x10c);
    fVar4 = *(float *)(iVar24 + 0x30);
    fVar5 = *(float *)(iVar24 + 0x34);
    fVar6 = *(float *)(iVar24 + 0x38);
    fVar12 = fVar1 * *(float *)(iVar24 + 0x3c);
    fVar7 = pfVar29[-5];
    fVar8 = pfVar29[-4];
    fVar9 = pfVar29[-6];
    fVar10 = pfVar29[-5];
    fVar11 = pfVar29[-4];
    *(float *)(param_3 + 0xe0) = fVar13 * pfVar29[-6] + *(float *)(param_3 + 0xe0);
    *(float *)(param_3 + 0xe4) = fVar7 * fVar13 + *(float *)(param_3 + 0xe4);
    *(float *)(param_3 + 0xe8) = *(float *)(param_3 + 0xe8) + fVar13 * fVar8;
    *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar12 * fVar9;
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar10 * fVar12;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar12 * fVar11;
    fVar7 = pfVar29[-1];
    fVar8 = *pfVar29;
    fVar9 = pfVar29[2];
    fVar10 = pfVar29[3];
    fVar11 = pfVar29[4];
    piVar30 = piVar30 + 0x18;
    iVar32 = iVar32 + -1;
    *(float *)(param_3 + 0xf0) = pfVar29[-2] * fVar1 * fVar22 + *(float *)(param_3 + 0xf0);
    *(float *)(param_3 + 0xf4) = *(float *)(param_3 + 0xf4) + fVar7 * fVar1 * fVar2;
    *(float *)(param_3 + 0xf8) = fVar8 * fVar1 * fVar3 + *(float *)(param_3 + 0xf8);
    *(float *)(iVar24 + 0x20) = fVar9 * fVar1 * fVar4 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = fVar10 * fVar5 * fVar1 + *(float *)(iVar24 + 0x24);
    *(float *)(iVar24 + 0x28) = *(float *)(iVar24 + 0x28) + fVar11 * fVar6 * fVar1;
    pfVar29 = pfVar29 + 0x28;
  } while (iVar32 != 0);
  return;
}

