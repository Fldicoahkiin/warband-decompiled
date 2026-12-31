// _hkVehicleFrictionApplyVehicleFriction  macOS 0x10082de40

void FUN_10082de40(float *param_1,long param_2,long param_3,float *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  ulong uVar12;
  char *pcVar13;
  float *pfVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [12];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float local_184;
  float local_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118 [56];
  long local_38;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar11 = (float *)(param_2 + 0x60);
  pfVar9 = param_4 + 6;
  pfVar14 = &local_178;
  lVar15 = 0;
  fVar37 = 1.0;
  do {
    puVar1 = (undefined8 *)(param_3 + 0x20 + lVar15);
    uVar5 = puVar1[1];
    lVar8 = *(long *)(param_3 + 0x30 + lVar15);
    *(undefined8 *)pfVar14 = *puVar1;
    *(undefined8 *)(pfVar14 + 2) = uVar5;
    fVar33 = *(float *)(param_3 + 4 + lVar15);
    fVar19 = *(float *)(param_3 + lVar15) - *(float *)(param_3 + 0x140);
    fVar18 = fVar33 - *(float *)(param_3 + 0x144);
    fVar29 = *(float *)(param_3 + 8 + lVar15);
    fVar21 = fVar29 - *(float *)(param_3 + 0x148);
    fVar24 = *(float *)(param_3 + lVar15) - *(float *)(lVar8 + 0x70);
    fVar33 = fVar33 - *(float *)(lVar8 + 0x74);
    fVar29 = fVar29 - *(float *)(lVar8 + 0x78);
    fVar20 = *(float *)(param_3 + 0x28 + lVar15);
    fVar22 = *(float *)(param_3 + 0x24 + lVar15);
    fVar25 = *(float *)(param_3 + 0x20 + lVar15);
    fVar31 = fVar18 * fVar20 - fVar21 * fVar22;
    fVar21 = fVar21 * fVar25 - fVar19 * fVar20;
    fVar18 = fVar19 * fVar22 - fVar18 * fVar25;
    fVar28 = fVar29 * fVar22 - fVar33 * fVar20;
    fVar19 = fVar20 * fVar24 - fVar29 * fVar25;
    fVar34 = fVar33 * fVar25 - fVar24 * fVar22;
    fVar33 = *(float *)(param_3 + 0x11c);
    fVar29 = *(float *)(param_3 + 300);
    fVar20 = *(float *)(param_3 + 0x13c);
    fVar25 = fVar18 * *(float *)(param_3 + 0x130) +
             fVar21 * *(float *)(param_3 + 0x120) + *(float *)(param_3 + 0x110) * fVar31;
    fVar24 = fVar18 * *(float *)(param_3 + 0x134) +
             fVar21 * *(float *)(param_3 + 0x124) + *(float *)(param_3 + 0x114) * fVar31;
    fVar27 = fVar18 * *(float *)(param_3 + 0x138) +
             fVar21 * *(float *)(param_3 + 0x128) + *(float *)(param_3 + 0x118) * fVar31;
    pfVar14[4] = fVar25;
    pfVar14[5] = fVar24;
    pfVar14[6] = fVar27;
    pfVar14[7] = fVar18 * fVar20 + fVar21 * fVar29 + fVar33 * fVar31;
    fVar29 = *(float *)(lVar8 + 0x40) * fVar28;
    pfVar14[8] = fVar29;
    fVar20 = *(float *)(lVar8 + 0x44) * fVar28;
    pfVar14[9] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x48) * fVar28;
    pfVar14[10] = fVar22;
    fVar28 = fVar28 * *(float *)(lVar8 + 0x4c);
    pfVar14[0xb] = fVar28;
    fVar29 = *(float *)(lVar8 + 0x50) * fVar19 + fVar29;
    pfVar14[8] = fVar29;
    fVar20 = *(float *)(lVar8 + 0x54) * fVar19 + fVar20;
    pfVar14[9] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x58) * fVar19 + fVar22;
    pfVar14[10] = fVar22;
    fVar28 = fVar19 * *(float *)(lVar8 + 0x5c) + fVar28;
    pfVar14[0xb] = fVar28;
    fVar29 = *(float *)(lVar8 + 0x60) * fVar34 + fVar29;
    pfVar14[8] = fVar29;
    fVar20 = *(float *)(lVar8 + 100) * fVar34 + fVar20;
    pfVar14[9] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x68) * fVar34 + fVar22;
    pfVar14[10] = fVar22;
    pfVar14[0xb] = fVar34 * *(float *)(lVar8 + 0x6c) + fVar28;
    fVar33 = *(float *)(param_3 + 0x10c) + *(float *)(lVar8 + 0x3c);
    if (fVar33 <= 1.4210855e-14) {
      fVar33 = 1.4210855e-14;
    }
    fVar33 = fVar20 * fVar20 * *(float *)(lVar8 + 0x34) +
             fVar24 * fVar24 * *(float *)(param_3 + 0x104) +
             fVar29 * fVar29 * *(float *)(lVar8 + 0x30) +
             fVar25 * fVar25 * *(float *)(param_3 + 0x100) +
             fVar22 * fVar22 * *(float *)(lVar8 + 0x38) +
             fVar27 * fVar27 * *(float *)(param_3 + 0x108) + fVar33;
    pfVar14[0xb] = fVar33;
    fVar29 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                    0x7f000000U - (int)fVar33);
    fVar29 = (2.0 - fVar33 * fVar29) * fVar29;
    fVar29 = (2.0 - fVar33 * fVar29) * fVar29;
    pfVar14[7] = (2.0 - fVar33 * fVar29) * fVar29;
    fVar29 = *pfVar11;
    pfVar14[0x1f] = fVar33 + fVar29;
    pfVar14[0x1e] = 1.0 / (fVar33 + fVar29);
    puVar1 = (undefined8 *)(param_3 + 0x10 + lVar15);
    uVar5 = puVar1[1];
    *(undefined8 *)(pfVar14 + 0xc) = *puVar1;
    *(undefined8 *)(pfVar14 + 0xe) = uVar5;
    fVar33 = *(float *)(param_3 + 4 + lVar15);
    fVar18 = *(float *)(param_3 + lVar15) - *(float *)(param_3 + 0x140);
    fVar19 = fVar33 - *(float *)(param_3 + 0x144);
    fVar29 = *(float *)(param_3 + 8 + lVar15);
    fVar21 = fVar29 - *(float *)(param_3 + 0x148);
    fVar28 = *(float *)(param_3 + lVar15) - *(float *)(lVar8 + 0x70);
    fVar33 = fVar33 - *(float *)(lVar8 + 0x74);
    fVar29 = fVar29 - *(float *)(lVar8 + 0x78);
    fVar20 = *(float *)(param_3 + 0x18 + lVar15);
    fVar22 = *(float *)(param_3 + 0x14 + lVar15);
    fVar25 = *(float *)(param_3 + 0x10 + lVar15);
    fVar31 = fVar19 * fVar20 - fVar21 * fVar22;
    fVar27 = fVar21 * fVar25 - fVar18 * fVar20;
    fVar18 = fVar18 * fVar22 - fVar19 * fVar25;
    fVar21 = fVar29 * fVar22 - fVar33 * fVar20;
    fVar19 = fVar20 * fVar28 - fVar29 * fVar25;
    fVar34 = fVar33 * fVar25 - fVar28 * fVar22;
    fVar33 = *(float *)(param_3 + 0x11c);
    fVar29 = *(float *)(param_3 + 300);
    fVar20 = *(float *)(param_3 + 0x13c);
    fVar25 = fVar18 * *(float *)(param_3 + 0x130) +
             fVar27 * *(float *)(param_3 + 0x120) + *(float *)(param_3 + 0x110) * fVar31;
    fVar28 = fVar18 * *(float *)(param_3 + 0x134) +
             fVar27 * *(float *)(param_3 + 0x124) + *(float *)(param_3 + 0x114) * fVar31;
    fVar24 = fVar18 * *(float *)(param_3 + 0x138) +
             fVar27 * *(float *)(param_3 + 0x128) + *(float *)(param_3 + 0x118) * fVar31;
    pfVar14[0x10] = fVar25;
    pfVar14[0x11] = fVar28;
    pfVar14[0x12] = fVar24;
    pfVar14[0x13] = fVar18 * fVar20 + fVar27 * fVar29 + fVar33 * fVar31;
    fVar29 = *(float *)(lVar8 + 0x40) * fVar21;
    pfVar14[0x14] = fVar29;
    fVar20 = *(float *)(lVar8 + 0x44) * fVar21;
    pfVar14[0x15] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x48) * fVar21;
    pfVar14[0x16] = fVar22;
    fVar21 = fVar21 * *(float *)(lVar8 + 0x4c);
    pfVar14[0x17] = fVar21;
    fVar29 = *(float *)(lVar8 + 0x50) * fVar19 + fVar29;
    pfVar14[0x14] = fVar29;
    fVar20 = *(float *)(lVar8 + 0x54) * fVar19 + fVar20;
    pfVar14[0x15] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x58) * fVar19 + fVar22;
    pfVar14[0x16] = fVar22;
    fVar21 = fVar19 * *(float *)(lVar8 + 0x5c) + fVar21;
    pfVar14[0x17] = fVar21;
    fVar29 = *(float *)(lVar8 + 0x60) * fVar34 + fVar29;
    pfVar14[0x14] = fVar29;
    fVar20 = *(float *)(lVar8 + 100) * fVar34 + fVar20;
    pfVar14[0x15] = fVar20;
    fVar22 = *(float *)(lVar8 + 0x68) * fVar34 + fVar22;
    pfVar14[0x16] = fVar22;
    pfVar14[0x17] = fVar34 * *(float *)(lVar8 + 0x6c) + fVar21;
    fVar33 = *(float *)(param_3 + 0x10c) + *(float *)(lVar8 + 0x3c);
    if (fVar33 <= 1.4210855e-14) {
      fVar33 = 1.4210855e-14;
    }
    fVar33 = fVar20 * fVar20 * *(float *)(lVar8 + 0x34) +
             fVar28 * fVar28 * *(float *)(param_3 + 0x104) +
             fVar29 * fVar29 * *(float *)(lVar8 + 0x30) +
             fVar25 * fVar25 * *(float *)(param_3 + 0x100) +
             fVar22 * fVar22 * *(float *)(lVar8 + 0x38) +
             fVar24 * fVar24 * *(float *)(param_3 + 0x108) + fVar33;
    fVar29 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                    0x7f000000U - (int)fVar33);
    fVar29 = (2.0 - fVar33 * fVar29) * fVar29;
    fVar29 = (2.0 - fVar33 * fVar29) * fVar29;
    fVar29 = (2.0 - fVar33 * fVar29) * fVar29;
    pfVar14[0x17] = fVar33;
    pfVar14[0x13] = fVar29;
    pfVar14[0x1c] = fVar29;
    pfVar14[0x1d] = fVar33;
    fVar32 = local_118[0x2d];
    fVar30 = local_118[5];
    lVar8 = *(long *)(param_3 + 0x38 + lVar15);
    fVar36 = *(float *)(param_3 + 0x160) - *(float *)(lVar8 + 0x10);
    fVar35 = *(float *)(param_3 + 0x164) - *(float *)(lVar8 + 0x14);
    fVar33 = *(float *)(param_3 + 0x170);
    fVar29 = pfVar14[4];
    fVar20 = *(float *)(param_3 + 0x174);
    fVar22 = pfVar14[5];
    fVar25 = *(float *)(param_3 + 0x178);
    fVar18 = pfVar14[6];
    fVar19 = *(float *)(lVar8 + 0x20);
    fVar21 = *(float *)(lVar8 + 0x24);
    fVar28 = pfVar14[8];
    fVar24 = pfVar14[9];
    fVar27 = pfVar14[10];
    fVar31 = *(float *)(lVar8 + 0x28);
    fVar34 = *pfVar14;
    fVar26 = *(float *)(param_3 + 0x168) - *(float *)(lVar8 + 0x18);
    fVar2 = pfVar14[1];
    fVar3 = pfVar14[2];
    pfVar9[-1] = fVar21 * pfVar14[0x15] + fVar20 * pfVar14[0x11] + fVar35 * pfVar14[0xd] +
                 fVar19 * pfVar14[0x14] + fVar33 * pfVar14[0x10] + fVar36 * pfVar14[0xc] +
                 fVar31 * pfVar14[0x16] + fVar25 * pfVar14[0x12] + fVar26 * pfVar14[0xe] +
                 pfVar9[-1];
    *pfVar9 = fVar24 * fVar21 + fVar22 * fVar20 + fVar2 * fVar35 +
              fVar28 * fVar19 + fVar29 * fVar33 + fVar34 * fVar36 +
              fVar27 * fVar31 + fVar18 * fVar25 + fVar3 * fVar26 + *pfVar9;
    lVar15 = lVar15 + 0x60;
    pfVar11 = pfVar11 + 0x19;
    pfVar14 = pfVar14 + 0x28;
    pfVar9 = pfVar9 + 9;
  } while (lVar15 != 0xc0);
  lVar15 = *(long *)(param_3 + 0x30);
  fVar20 = local_148 * local_118[0x1c];
  fVar33 = fStack_144 * local_118[0x1d];
  fVar29 = fStack_140 * local_118[0x1e];
  if (lVar15 == *(long *)(param_3 + 0x90)) {
    fVar22 = *(float *)(param_3 + 0x10c);
    fVar25 = *(float *)(lVar15 + 0x3c);
    local_184 = fStack_124 * local_118[0x25] * *(float *)(lVar15 + 0x34) +
                fStack_134 * local_118[0x21] * *(float *)(param_3 + 0x104) +
                fVar33 * fVar25 + fVar33 * fVar22 +
                local_128 * local_118[0x24] * *(float *)(lVar15 + 0x30) +
                local_138 * local_118[0x20] * *(float *)(param_3 + 0x100) +
                fVar20 * fVar25 + fVar20 * fVar22 +
                fStack_120 * local_118[0x26] * *(float *)(lVar15 + 0x38) +
                fStack_130 * local_118[0x22] * *(float *)(param_3 + 0x108) +
                fVar29 * fVar25 + fVar22 * fVar29;
  }
  else {
    fVar22 = *(float *)(param_3 + 0x10c);
    local_184 = fStack_134 * local_118[0x21] * *(float *)(param_3 + 0x104) + fVar33 * fVar22 +
                local_138 * local_118[0x20] * *(float *)(param_3 + 0x100) + fVar20 * fVar22 +
                fStack_130 * local_118[0x22] * *(float *)(param_3 + 0x108) + fVar29 * fVar22;
  }
  fVar33 = param_4[4];
  if ((fVar33 != 0.0) || (NAN(fVar33))) {
    fVar29 = *(float *)(param_3 + 0x100);
    fVar20 = *(float *)(param_3 + 0x104);
    fVar22 = *(float *)(param_3 + 0x108);
    fVar21 = *(float *)(param_3 + 0x10c) * fVar33;
    fVar25 = *(float *)(lVar15 + 0x30);
    fVar18 = *(float *)(lVar15 + 0x34);
    fVar19 = *(float *)(lVar15 + 0x38);
    fVar28 = *(float *)(lVar15 + 0x3c) * fVar33;
    *(float *)(param_3 + 0xe0) = fVar21 * local_178 + *(float *)(param_3 + 0xe0);
    *(float *)(param_3 + 0xe4) = fVar21 * fStack_174 + *(float *)(param_3 + 0xe4);
    *(float *)(param_3 + 0xe8) = fVar21 * fStack_170 + *(float *)(param_3 + 0xe8);
    *(float *)(param_3 + 0xec) = fVar21 * fStack_16c + *(float *)(param_3 + 0xec);
    *(float *)(lVar15 + 0x10) = *(float *)(lVar15 + 0x10) - fVar28 * local_178;
    *(float *)(lVar15 + 0x14) = *(float *)(lVar15 + 0x14) - fVar28 * fStack_174;
    *(float *)(lVar15 + 0x18) = *(float *)(lVar15 + 0x18) - fVar28 * fStack_170;
    *(float *)(lVar15 + 0x1c) = *(float *)(lVar15 + 0x1c) - fVar28 * fStack_16c;
    *(float *)(param_3 + 0xf0) = *(float *)(param_3 + 0xf0) + fVar29 * fVar33 * local_168;
    *(float *)(param_3 + 0xf4) = *(float *)(param_3 + 0xf4) + fVar20 * fVar33 * fStack_164;
    *(float *)(param_3 + 0xf8) = *(float *)(param_3 + 0xf8) + fVar22 * fVar33 * fStack_160;
    *(float *)(param_3 + 0xfc) = *(float *)(param_3 + 0xfc) + fVar21 * fStack_15c;
    *(float *)(lVar15 + 0x20) = *(float *)(lVar15 + 0x20) + fVar25 * fVar33 * local_158;
    *(float *)(lVar15 + 0x24) = *(float *)(lVar15 + 0x24) + fVar18 * fVar33 * fStack_154;
    *(float *)(lVar15 + 0x28) = *(float *)(lVar15 + 0x28) + fVar19 * fVar33 * fStack_150;
    *(float *)(lVar15 + 0x2c) = *(float *)(lVar15 + 0x2c) + fVar28 * fStack_14c;
  }
  fVar33 = param_4[0xd];
  if ((fVar33 != 0.0) || (NAN(fVar33))) {
    lVar15 = *(long *)(param_3 + 0x90);
    fVar29 = *(float *)(param_3 + 0x100);
    fVar20 = *(float *)(param_3 + 0x104);
    fVar22 = *(float *)(param_3 + 0x108);
    fVar21 = *(float *)(param_3 + 0x10c) * fVar33;
    fVar25 = *(float *)(lVar15 + 0x30);
    fVar18 = *(float *)(lVar15 + 0x34);
    fVar19 = *(float *)(lVar15 + 0x38);
    fVar28 = *(float *)(lVar15 + 0x3c) * fVar33;
    *(float *)(param_3 + 0xe0) = *(float *)(param_3 + 0xe0) + fVar21 * local_118[0x10];
    *(float *)(param_3 + 0xe4) = *(float *)(param_3 + 0xe4) + fVar21 * local_118[0x11];
    *(float *)(param_3 + 0xe8) = *(float *)(param_3 + 0xe8) + fVar21 * local_118[0x12];
    *(float *)(param_3 + 0xec) = *(float *)(param_3 + 0xec) + fVar21 * local_118[0x13];
    *(float *)(lVar15 + 0x10) = *(float *)(lVar15 + 0x10) - fVar28 * local_118[0x10];
    *(float *)(lVar15 + 0x14) = *(float *)(lVar15 + 0x14) - fVar28 * local_118[0x11];
    *(float *)(lVar15 + 0x18) = *(float *)(lVar15 + 0x18) - fVar28 * local_118[0x12];
    *(float *)(lVar15 + 0x1c) = *(float *)(lVar15 + 0x1c) - fVar28 * local_118[0x13];
    *(float *)(param_3 + 0xf0) = *(float *)(param_3 + 0xf0) + fVar29 * fVar33 * local_118[0x14];
    *(float *)(param_3 + 0xf4) = *(float *)(param_3 + 0xf4) + fVar20 * fVar33 * local_118[0x15];
    *(float *)(param_3 + 0xf8) = *(float *)(param_3 + 0xf8) + fVar22 * fVar33 * local_118[0x16];
    *(float *)(param_3 + 0xfc) = *(float *)(param_3 + 0xfc) + fVar21 * local_118[0x17];
    *(float *)(lVar15 + 0x20) = *(float *)(lVar15 + 0x20) + fVar25 * fVar33 * local_118[0x18];
    *(float *)(lVar15 + 0x24) = *(float *)(lVar15 + 0x24) + fVar18 * fVar33 * local_118[0x19];
    *(float *)(lVar15 + 0x28) = *(float *)(lVar15 + 0x28) + fVar19 * fVar33 * local_118[0x1a];
    *(float *)(lVar15 + 0x2c) = *(float *)(lVar15 + 0x2c) + fVar28 * local_118[0x1b];
  }
  fVar33 = *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0xac);
  local_118[3] = *(float *)(param_2 + 0x74) * fVar33 +
                 *(float *)(param_3 + 0x4c) * *(float *)(param_2 + 0x70);
  local_118[0x2b] =
       fVar33 * *(float *)(param_2 + 0xd8) + *(float *)(param_3 + 0xac) * *(float *)(param_2 + 0xd4)
  ;
  param_4[2] = 0.0;
  param_4[0xb] = 0.0;
  pcVar13 = (char *)(param_3 + 0x58);
  pfVar11 = local_118 + 0xd;
  lVar15 = 0x18;
  do {
    lVar8 = *(long *)(pcVar13 + -0x28);
    fVar33 = *(float *)(param_3 + 0xe0);
    fVar29 = *(float *)(param_3 + 0xe4);
    fVar20 = *(float *)(param_3 + 0xf0);
    fVar22 = *(float *)(param_3 + 0xf4);
    fVar25 = *(float *)(param_3 + 0xf8);
    fVar18 = *(float *)(param_3 + 0xe8);
    fVar19 = *(float *)(lVar8 + 0x24) * pfVar11[-0x1c] + pfVar11[-0x20] * fVar22 +
             (fVar29 - *(float *)(lVar8 + 0x14)) * pfVar11[-0x24] +
             *(float *)(lVar8 + 0x20) * pfVar11[-0x1d] + pfVar11[-0x21] * fVar20 +
             (fVar33 - *(float *)(lVar8 + 0x10)) * pfVar11[-0x25] +
             *(float *)(lVar8 + 0x28) * pfVar11[-0x1b] + pfVar11[-0x1f] * fVar25 +
             (fVar18 - *(float *)(lVar8 + 0x18)) * pfVar11[-0x23];
    pfVar11[-0xd] = fVar19;
    fVar20 = *(float *)((long)param_4 + lVar15 + -4) * 0.25 +
             *(float *)(lVar8 + 0x24) * pfVar11[-0x10] + fVar22 * pfVar11[-0x14] +
             (fVar29 - *(float *)(lVar8 + 0x14)) * pfVar11[-0x18] +
             *(float *)(lVar8 + 0x20) * pfVar11[-0x11] + fVar20 * pfVar11[-0x15] +
             (fVar33 - *(float *)(lVar8 + 0x10)) * pfVar11[-0x19] +
             *(float *)(lVar8 + 0x28) * pfVar11[-0xf] + fVar25 * pfVar11[-0x13] +
             (fVar18 - *(float *)(lVar8 + 0x18)) * pfVar11[-0x17];
    pfVar11[-0xb] = fVar20;
    fVar33 = pfVar11[-10];
    fVar29 = *param_1;
    if (*pcVar13 == '\0') {
      fVar22 = *(float *)(pcVar13 + -8);
      *(undefined4 *)((long)param_4 + lVar15) = 0;
      fVar25 = *(float *)((long)param_4 + lVar15 + -0x18);
      pfVar11[-0xc] = fVar25;
      fVar18 = *(float *)(pcVar13 + -0x18);
      fVar21 = fVar25;
    }
    else {
      fVar21 = -fVar19;
      pfVar11[-0xc] = fVar21;
      fVar25 = (*(float *)((long)param_4 + lVar15) * 0.5 + fVar19) * pfVar11[-9] * pfVar11[-6] * 0.5
      ;
      fVar18 = *(float *)(pcVar13 + -0x18);
      fVar22 = ABS(fVar33) * fVar29 * fVar18 * pfVar11[-6];
      if (fVar22 < ABS(fVar25)) {
        if (fVar25 <= 0.0) {
          fVar22 = -fVar22;
        }
        fVar25 = fVar22;
      }
      fVar25 = fVar21 - fVar25;
      pfVar11[-0xc] = fVar25;
      fVar22 = 0.0;
    }
    fVar19 = *(float *)(pcVar13 + -0x14);
    if ((fVar19 != 0.0) || (NAN(fVar19))) {
      fVar20 = fVar18 + fVar19 * SQRT(fVar20 * fVar20 + fVar21 * fVar21);
      if (*(float *)(pcVar13 + -0x10) <= fVar20) {
        fVar20 = *(float *)(pcVar13 + -0x10);
      }
      fVar18 = 0.0;
      if (0.0 <= fVar20) {
        fVar18 = fVar20;
      }
    }
    fVar18 = ABS(fVar33) * fVar29 * fVar18;
    pfVar11[-3] = fVar18;
    pfVar11[-2] = fVar18;
    fVar33 = 1.0 / (fVar18 + 1.4210855e-14);
    pfVar11[-1] = fVar33;
    *pfVar11 = fVar33;
    fVar33 = *param_1;
    pfVar11[-5] = fVar22 * fVar33 + fVar25 * pfVar11[-7];
    pcVar13 = pcVar13 + 0x60;
    pfVar11 = pfVar11 + 0x28;
    lVar15 = lVar15 + 0x24;
  } while (lVar15 != 0x60);
  fVar29 = *(float *)(param_3 + 0x54);
  fVar20 = *(float *)(param_3 + 0xb4);
  fVar22 = 0.0;
  if (0.0 < fVar29 + fVar20) {
    fVar33 = (ABS(*(float *)(param_3 + 0xac)) + ABS(*(float *)(param_3 + 0x4c))) *
             *(float *)(param_2 + 0x10) * fVar33;
    if ((fVar33 != 0.0) || (NAN(fVar33))) {
      if (fVar29 <= 0.0) {
        fVar29 = 0.0;
      }
      fVar25 = 1.0;
      fVar18 = 1.0;
      if (fVar33 < fVar29) {
        fVar18 = fVar29 / fVar33;
      }
      auVar23 = ZEXT812(0x461c4000);
      fVar29 = auVar23._0_4_;
      local_180 = fVar29;
      if (fVar18 <= fVar29) {
        local_180 = fVar18;
      }
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (fVar33 < fVar20) {
        fVar25 = fVar20 / fVar33;
      }
      if (fVar25 <= fVar29) {
        auVar23._4_8_ = auVar23._4_8_;
        auVar23._0_4_ = fVar25;
      }
      fStack_17c = auVar23._0_4_;
    }
    else {
      local_180 = 10000.0;
      fStack_17c = 10000.0;
    }
    local_118[4] = local_118[4] / local_180;
    fVar30 = fVar30 * local_180;
    local_118[5] = local_180 * local_118[5];
    local_118[0x2c] = local_118[0x2c] / fStack_17c;
    fVar32 = fVar32 * fStack_17c;
    local_118[0x2d] = fStack_17c * local_118[0x2d];
    local_184 = local_184 * SQRT(local_180 * fStack_17c);
  }
  fVar29 = fVar32 * fVar30 - local_184 * local_184;
  fVar33 = 0.0;
  fVar20 = 1.0;
  if (0.0 < ABS(fVar29)) {
    fVar37 = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                    0x7f000000U - (int)fVar29);
    fVar37 = (2.0 - fVar29 * fVar37) * fVar37;
    fVar37 = (2.0 - fVar29 * fVar37) * fVar37;
    fVar37 = (2.0 - fVar29 * fVar37) * fVar37;
    fVar22 = fVar37 * -local_184;
    fVar33 = fVar37 * -local_184;
    fVar20 = fVar37 * fVar32;
    fVar37 = fVar37 * fVar30;
  }
  fVar33 = -(fVar33 * local_118[0x2a] + fVar20 * local_118[2]);
  local_118[9] = fVar33;
  local_118[0x31] = -(fVar37 * local_118[0x2a] + fVar22 * local_118[2]);
  fVar20 = local_118[0xc] * local_118[8];
  fVar22 = local_118[0x34] * local_118[0x30];
  fVar29 = local_118[0x31] * local_118[0x35];
  fVar37 = fVar33 * local_118[0xd] * fVar33 * local_118[0xd] + fVar20 * fVar20;
  fVar29 = fVar29 * fVar29 + fVar22 * fVar22;
  if (*(float *)(param_3 + 0xc0) <= ABS(local_118[0])) {
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[0xe] = 0.0;
    param_4[0xf] = 0.0;
  }
  if (fVar37 <= 1.0) {
    if (fVar29 <= 1.0) {
      pfVar11 = (float *)(param_2 + 0x18);
      lVar15 = 0;
      fVar25 = local_118[0x2a];
      fVar37 = local_118[0xd];
      fVar29 = local_118[8];
      do {
        fVar37 = fVar37 * fVar33;
        fVar29 = local_118[0xc] * fVar29;
        if (1.0 <= fVar29 * fVar29 + fVar37 * fVar37) {
          lVar8 = lVar15 * 100;
          fVar37 = fVar37 * *(float *)(param_2 + 0x58 + lVar8);
          fVar18 = *(float *)(param_2 + 0x14 + lVar8) * fVar29;
          fVar18 = fVar18 * fVar18 + fVar37 * fVar37;
          fVar19 = 0.0;
          if (fVar18 <= 1.0) {
            pfVar9 = pfVar11;
            iVar16 = 0;
            do {
              fVar21 = fVar18;
              fVar19 = fVar37;
              fVar37 = fVar19 * *(float *)(param_2 + 0x54 + lVar8);
              fVar18 = *pfVar9 * fVar29 * *pfVar9 * fVar29 + fVar37 * fVar37;
              if (1.0 < fVar18) break;
              pfVar9 = pfVar9 + 1;
              bVar4 = iVar16 < 0xe;
              iVar16 = iVar16 + 1;
            } while (bVar4);
          }
          else {
            fVar21 = 0.0;
          }
          fVar29 = (SQRT(fVar18) + -1.0) - (SQRT(fVar21) + -1.0);
          uVar17 = -(uint)(ABS(fVar29) <= 1.1920929e-07);
          fVar29 = (float)(uVar17 & 0x4b000000 | ~uVar17 & (uint)(1.0 / fVar29));
          fVar29 = fVar29 * (SQRT(fVar18) + -1.0) * fVar19 - (SQRT(fVar21) + -1.0) * fVar29 * fVar37
          ;
          fVar37 = -1.1;
          if ((-1.1 <= fVar29) && (fVar37 = 1.1, fVar29 <= 1.1)) {
            fVar37 = fVar29;
          }
          fVar29 = ABS(fVar37 * local_118[lVar15 * 0x28 + 0xb]);
          fVar37 = -fVar29;
          if ((fVar37 <= fVar33) && (fVar37 = fVar29, fVar33 <= fVar29)) {
            fVar37 = fVar33;
          }
        }
        else {
          fVar37 = -(local_118[lVar15 * 0x28 + 2] * local_118[lVar15 * 0x28 + 4]);
        }
        local_118[lVar15 * 0x28 + 9] = fVar37;
        fVar25 = fVar25 + fVar37 * local_184;
        local_118[0x2a] = fVar25;
        lVar15 = lVar15 + 1;
        if (lVar15 == 2) goto code_r0x00010082f4fb;
        fVar29 = local_118[lVar15 * 0x28 + 8];
        fVar33 = local_118[lVar15 * 0x28 + 9];
        fVar37 = local_118[lVar15 * 0x28 + 0xd];
        local_118[0xc] = local_118[lVar15 * 0x28 + 0xc];
        pfVar11 = pfVar11 + 0x19;
      } while( true );
    }
  }
  else {
    param_4[5] = param_4[5] * (1.0 / fVar37);
    param_4[6] = (1.0 / fVar37) * param_4[6];
  }
  if (1.0 < fVar29) {
    param_4[0xe] = param_4[0xe] * (1.0 / fVar29);
    param_4[0xf] = (1.0 / fVar29) * param_4[0xf];
  }
  uVar12 = (ulong)(fVar29 < fVar37);
  fVar37 = local_118[(uVar12 ^ 1) * 0x28 + 2];
  iVar16 = 0;
  uVar7 = uVar12 ^ 1;
  do {
    fVar20 = -(local_118[uVar7 * 0x28 + 4] * fVar37);
    local_118[uVar7 * 0x28 + 9] = fVar20;
    fVar29 = local_118[uVar7 * 0x28 + 0xd] * fVar20;
    fVar33 = -1.8446726e+19;
    if ((-1.8446726e+19 <= fVar29) && (fVar33 = 1.8446726e+19, fVar29 <= 1.8446726e+19)) {
      fVar33 = fVar29;
    }
    fVar29 = local_118[uVar7 * 0x28 + 8];
    fVar25 = local_118[uVar7 * 0x28 + 0xc] * fVar29;
    fVar22 = -1.8446726e+19;
    if ((-1.8446726e+19 <= fVar25) && (fVar22 = 1.8446726e+19, fVar25 <= 1.8446726e+19)) {
      fVar22 = fVar25;
    }
    param_4[uVar7 * 9 + 7] = fVar33;
    param_4[uVar7 * 9 + 8] = fVar22;
    if (1.0 <= fVar22 * fVar22 + fVar33 * fVar33) {
      lVar15 = uVar7 * 100;
      fVar33 = fVar33 * *(float *)(param_2 + 0x58 + lVar15);
      fVar18 = *(float *)(param_2 + 0x14 + lVar15) * fVar22;
      fVar25 = fVar18 * fVar18 + fVar33 * fVar33;
      fVar19 = 0.0;
      if (fVar25 <= 1.0) {
        lVar8 = 0;
        do {
          fVar28 = fVar18;
          fVar19 = fVar33;
          fVar21 = fVar25;
          fVar33 = *(float *)(param_2 + 0x54 + lVar15) * fVar19;
          fVar18 = *(float *)(param_2 + 0x18 + uVar7 * 100 + lVar8 * 4) * fVar22;
          fVar25 = fVar18 * fVar18 + fVar33 * fVar33;
          if (1.0 < fVar25) break;
          iVar10 = (int)lVar8;
          lVar8 = lVar8 + 1;
        } while (iVar10 < 0xe);
      }
      else {
        fVar21 = 0.0;
        fVar28 = 0.0;
      }
      fVar22 = (SQRT(fVar25) + -1.0) - (SQRT(fVar21) + -1.0);
      uVar17 = -(uint)(ABS(fVar22) <= 1.1920929e-07);
      fVar22 = (float)(uVar17 & 0x4b000000 | ~uVar17 & (uint)(1.0 / fVar22));
      fVar21 = (SQRT(fVar21) + -1.0) * fVar22;
      fVar22 = fVar22 * (SQRT(fVar25) + -1.0);
      fVar25 = fVar19 * fVar22 - fVar33 * fVar21;
      fVar33 = -1.1;
      if ((-1.1 <= fVar25) && (fVar33 = 1.1, fVar25 <= 1.1)) {
        fVar33 = fVar25;
      }
      fVar25 = fVar28 * fVar22 + fVar18 * -fVar21;
      fVar22 = -1.1;
      if ((-1.1 <= fVar25) && (fVar22 = 1.1, fVar25 <= 1.1)) {
        fVar22 = fVar25;
      }
      fVar33 = fVar33 * local_118[uVar7 * 0x28 + 0xb];
      fVar22 = fVar22 * local_118[uVar7 * 0x28 + 10];
      local_118[uVar7 * 0x28 + 9] = fVar33;
      fVar29 = fVar29 - fVar22;
      local_118[uVar7 * 0x28 + 0xe] = fVar29;
      local_118[uVar7 * 0x28 + 8] = fVar22;
      fVar22 = fVar37 * fVar37 + local_118[uVar7 * 0x28] * local_118[uVar7 * 0x28];
      uVar17 = -(uint)(ABS(fVar22) <= 1.1920929e-07);
      fVar29 = fVar29 * local_118[uVar7 * 0x28 + 7] * local_118[uVar7 * 0x28 + 10];
      fVar37 = (fVar20 - fVar33) * local_118[uVar7 * 0x28 + 5] * local_118[uVar7 * 0x28 + 0xb];
      param_4[uVar7 * 9 + 2] =
           SQRT((fVar37 * fVar37 + fVar29 * fVar29) *
                (float)(uVar17 & 0x4b000000 | ~uVar17 & (uint)(1.0 / fVar22)));
    }
    else {
      local_118[uVar7 * 0x28 + 0xe] = 0.0;
      fVar33 = fVar20;
    }
    fVar37 = fVar33 * local_184 + local_118[uVar12 * 0x28 + 2];
    local_118[uVar12 * 0x28 + 2] = fVar37;
    iVar16 = iVar16 + 1;
    uVar7 = uVar12;
  } while (iVar16 != 2);
  *param_4 = local_118[0xe] * local_118[7];
  param_4[9] = local_118[0x36] * local_118[0x2f];
  param_4[1] = local_118[2];
  param_4[10] = local_118[0x2a];
LAB_10082f552:
  param_4[4] = local_118[8];
  param_4[0xd] = local_118[0x30];
  param_4[3] = local_118[9] * param_1[1];
  param_4[0xc] = local_118[0x31] * param_1[1];
  lVar15 = *(long *)(param_3 + 0x30);
  fVar37 = *(float *)(param_3 + 0x100);
  fVar33 = *(float *)(param_3 + 0x104);
  fVar29 = *(float *)(param_3 + 0x108);
  fVar18 = *(float *)(param_3 + 0x10c) * local_118[9];
  fVar20 = *(float *)(lVar15 + 0x30);
  fVar22 = *(float *)(lVar15 + 0x34);
  fVar25 = *(float *)(lVar15 + 0x38);
  fVar19 = *(float *)(lVar15 + 0x3c) * local_118[9];
  *(float *)(param_3 + 0xe0) = *(float *)(param_3 + 0xe0) + fVar18 * local_148;
  *(float *)(param_3 + 0xe4) = *(float *)(param_3 + 0xe4) + fVar18 * fStack_144;
  *(float *)(param_3 + 0xe8) = *(float *)(param_3 + 0xe8) + fVar18 * fStack_140;
  *(float *)(param_3 + 0xec) = *(float *)(param_3 + 0xec) + fVar18 * fStack_13c;
  *(float *)(lVar15 + 0x10) = *(float *)(lVar15 + 0x10) - fVar19 * local_148;
  *(float *)(lVar15 + 0x14) = *(float *)(lVar15 + 0x14) - fVar19 * fStack_144;
  *(float *)(lVar15 + 0x18) = *(float *)(lVar15 + 0x18) - fVar19 * fStack_140;
  *(float *)(lVar15 + 0x1c) = *(float *)(lVar15 + 0x1c) - fVar19 * fStack_13c;
  *(float *)(param_3 + 0xf0) = *(float *)(param_3 + 0xf0) + fVar37 * local_118[9] * local_138;
  *(float *)(param_3 + 0xf4) = *(float *)(param_3 + 0xf4) + fVar33 * local_118[9] * fStack_134;
  *(float *)(param_3 + 0xf8) = *(float *)(param_3 + 0xf8) + fVar29 * local_118[9] * fStack_130;
  *(float *)(param_3 + 0xfc) = *(float *)(param_3 + 0xfc) + fVar18 * fStack_12c;
  *(float *)(lVar15 + 0x20) = *(float *)(lVar15 + 0x20) + fVar20 * local_118[9] * local_128;
  *(float *)(lVar15 + 0x24) = *(float *)(lVar15 + 0x24) + fVar22 * local_118[9] * fStack_124;
  *(float *)(lVar15 + 0x28) = *(float *)(lVar15 + 0x28) + fVar25 * local_118[9] * fStack_120;
  *(float *)(lVar15 + 0x2c) = *(float *)(lVar15 + 0x2c) + fVar19 * fStack_11c;
  lVar15 = *(long *)(param_3 + 0x90);
  fVar37 = *(float *)(param_3 + 0x100);
  fVar33 = *(float *)(param_3 + 0x104);
  fVar29 = *(float *)(param_3 + 0x108);
  fVar18 = *(float *)(param_3 + 0x10c) * local_118[0x31];
  fVar20 = *(float *)(lVar15 + 0x30);
  fVar22 = *(float *)(lVar15 + 0x34);
  fVar25 = *(float *)(lVar15 + 0x38);
  fVar19 = *(float *)(lVar15 + 0x3c) * local_118[0x31];
  *(float *)(param_3 + 0xe0) = *(float *)(param_3 + 0xe0) + fVar18 * local_118[0x1c];
  *(float *)(param_3 + 0xe4) = *(float *)(param_3 + 0xe4) + fVar18 * local_118[0x1d];
  *(float *)(param_3 + 0xe8) = *(float *)(param_3 + 0xe8) + fVar18 * local_118[0x1e];
  *(float *)(param_3 + 0xec) = *(float *)(param_3 + 0xec) + fVar18 * local_118[0x1f];
  *(float *)(lVar15 + 0x10) = *(float *)(lVar15 + 0x10) - fVar19 * local_118[0x1c];
  *(float *)(lVar15 + 0x14) = *(float *)(lVar15 + 0x14) - fVar19 * local_118[0x1d];
  *(float *)(lVar15 + 0x18) = *(float *)(lVar15 + 0x18) - fVar19 * local_118[0x1e];
  *(float *)(lVar15 + 0x1c) = *(float *)(lVar15 + 0x1c) - fVar19 * local_118[0x1f];
  *(float *)(param_3 + 0xf0) =
       *(float *)(param_3 + 0xf0) + fVar37 * local_118[0x31] * local_118[0x20];
  *(float *)(param_3 + 0xf4) =
       *(float *)(param_3 + 0xf4) + fVar33 * local_118[0x31] * local_118[0x21];
  *(float *)(param_3 + 0xf8) =
       *(float *)(param_3 + 0xf8) + fVar29 * local_118[0x31] * local_118[0x22];
  *(float *)(param_3 + 0xfc) = *(float *)(param_3 + 0xfc) + fVar18 * local_118[0x23];
  *(float *)(lVar15 + 0x20) = *(float *)(lVar15 + 0x20) + fVar20 * local_118[0x31] * local_118[0x24]
  ;
  *(float *)(lVar15 + 0x24) = *(float *)(lVar15 + 0x24) + fVar22 * local_118[0x31] * local_118[0x25]
  ;
  *(float *)(lVar15 + 0x28) = *(float *)(lVar15 + 0x28) + fVar25 * local_118[0x31] * local_118[0x26]
  ;
  *(float *)(lVar15 + 0x2c) = *(float *)(lVar15 + 0x2c) + fVar19 * local_118[0x27];
  if (*(long *)puVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x00010082f4fb:
  param_4[7] = local_118[0xd] * local_118[9];
  param_4[8] = fVar20;
  param_4[0x10] = local_118[0x35] * local_118[0x31];
  param_4[0x11] = fVar22;
  param_4[0] = 0.0;
  param_4[1] = 0.0;
  param_4[9] = 0.0;
  param_4[10] = 0.0;
  goto LAB_10082f552;
}

