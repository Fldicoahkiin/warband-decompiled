// Missile::update_entity_frame()  Linux 0xeaf670

/* Missile::update_entity_frame() */

void Missile::update_entity_frame(void)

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
  uint uVar10;
  undefined8 *puVar11;
  rglSkeleton *this;
  char cVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  float *pfVar16;
  byte bVar18;
  ulong in_RCX;
  long *plVar17;
  ulong in_RDX;
  ulong *puVar19;
  ulong unaff_RBP;
  long lVar20;
  ulong in_RSI;
  Missile *in_RDI;
  ulong in_R8;
  long lVar21;
  int iVar22;
  ulong unaff_R12;
  ulong unaff_R13;
  ulong unaff_R14;
  long in_FS_OFFSET;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 extraout_XMM1_Qa;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  ulong local_220;
  float local_218;
  float local_214;
  ulong local_210;
  float local_208;
  float local_204;
  ulong local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float local_1c4;
  ulong local_1c0;
  float local_1b8;
  float local_1b4;
  ulong local_1b0;
  float local_1a8;
  float local_1a4;
  ulong local_1a0;
  float local_198;
  float fStack_194;
  ulong local_190;
  float local_188;
  float fStack_184;
  ulong local_180;
  float local_178;
  float fStack_174;
  ulong local_170;
  float local_168;
  float fStack_164;
  ulong local_160;
  float local_158;
  float fStack_154;
  undefined8 local_150;
  float local_148;
  float fStack_144;
  undefined8 local_140;
  float local_138;
  float fStack_134;
  undefined8 local_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  ulong local_110;
  float local_108;
  float fStack_104;
  ulong local_100;
  float local_f8;
  float fStack_f4;
  ulong local_f0;
  float local_e8;
  float fStack_e4;
  ulong local_e0;
  rglString local_d8 [152];
  long local_40;
  
  lVar21 = *(long *)(in_RDI + 0x2020);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (lVar21 == 0) goto LAB_00eaf810;
  iVar22 = *(int *)(in_RDI + 0x20);
  if (iVar22 == 0) {
    uVar14 = get_movement_dir(in_RDI);
    *(undefined8 *)(lVar21 + 0x78) = uVar14;
    *(undefined8 *)(lVar21 + 0x80) = extraout_XMM1_Qa;
    lVar21 = *(long *)(in_RDI + 0x2020);
    *(undefined4 *)(lVar21 + 0x88) = 0;
    *(undefined4 *)(lVar21 + 0x8c) = 0;
    *(undefined4 *)(lVar21 + 0x90) = 0x3f800000;
    fVar27 = *(float *)(lVar21 + 0x80) * *(float *)(lVar21 + 0x80) +
             *(float *)(lVar21 + 0x7c) * *(float *)(lVar21 + 0x7c) +
             *(float *)(lVar21 + 0x78) * *(float *)(lVar21 + 0x78);
    fVar23 = SQRT(fVar27);
    if (NAN(fVar23)) {
      fVar23 = sqrtf(fVar27);
    }
    if (fVar23 <= 0.0) {
      *(undefined4 *)(lVar21 + 0x78) = 0;
      fVar27 = 0.0;
      *(undefined4 *)(lVar21 + 0x7c) = 0x3f800000;
      fVar23 = 0.0;
      *(undefined4 *)(lVar21 + 0x80) = 0;
      fVar31 = 1.0;
    }
    else {
      fVar23 = 1.0 / fVar23;
      fVar27 = *(float *)(lVar21 + 0x78) * fVar23;
      fVar31 = *(float *)(lVar21 + 0x7c) * fVar23;
      fVar23 = fVar23 * *(float *)(lVar21 + 0x80);
      *(float *)(lVar21 + 0x78) = fVar27;
      *(float *)(lVar21 + 0x7c) = fVar31;
      *(float *)(lVar21 + 0x80) = fVar23;
    }
    fVar24 = *(float *)(lVar21 + 0x90) * fVar31 - *(float *)(lVar21 + 0x8c) * fVar23;
    *(float *)(lVar21 + 0x68) = fVar24;
    fVar23 = fVar23 * *(float *)(lVar21 + 0x88) - *(float *)(lVar21 + 0x90) * fVar27;
    fVar27 = *(float *)(lVar21 + 0x8c) * fVar27 - fVar31 * *(float *)(lVar21 + 0x88);
    *(float *)(lVar21 + 0x6c) = fVar23;
    *(float *)(lVar21 + 0x70) = fVar27;
    fVar27 = fVar23 * fVar23 + fVar24 * fVar24 + fVar27 * fVar27;
    fVar23 = SQRT(fVar27);
    if (NAN(fVar23)) {
      fVar23 = sqrtf(fVar27);
    }
    fVar31 = 0.0;
    fVar27 = 1.0;
    if (fVar23 <= 0.0) {
      *(undefined4 *)(lVar21 + 0x68) = 0;
      *(undefined4 *)(lVar21 + 0x6c) = 0x3f800000;
      *(undefined4 *)(lVar21 + 0x70) = 0;
      fVar24 = fVar31;
      fVar23 = fVar31;
    }
    else {
      fVar23 = 1.0 / fVar23;
      fVar24 = *(float *)(lVar21 + 0x68) * fVar23;
      fVar27 = *(float *)(lVar21 + 0x6c) * fVar23;
      fVar23 = *(float *)(lVar21 + 0x70) * fVar23;
      *(float *)(lVar21 + 0x68) = fVar24;
      *(float *)(lVar21 + 0x6c) = fVar27;
      *(float *)(lVar21 + 0x70) = fVar23;
    }
    *(float *)(lVar21 + 0x88) =
         *(float *)(lVar21 + 0x80) * fVar27 - *(float *)(lVar21 + 0x7c) * fVar23;
    *(float *)(lVar21 + 0x8c) =
         fVar23 * *(float *)(lVar21 + 0x78) - *(float *)(lVar21 + 0x80) * fVar24;
    *(float *)(lVar21 + 0x90) =
         fVar24 * *(float *)(lVar21 + 0x7c) - *(float *)(lVar21 + 0x78) * fVar27;
    lVar21 = *(long *)(in_RDI + 0x2020);
    if ((*(long *)(lVar21 + 0x110) - (long)*(long **)(lVar21 + 0x108) >> 3 != 0) &&
       (lVar20 = **(long **)(lVar21 + 0x108), 0 < *(int *)(lVar20 + 0xc0))) {
      plVar17 = (long *)(lVar20 + 0x48);
      iVar22 = 0;
      do {
        if (plVar17[1] - *plVar17 >> 3 != 0) {
          lVar21 = *(long *)*plVar17;
          *(undefined4 *)(lVar21 + 0x278) = 0x3f800000;
          *(undefined4 *)(lVar21 + 0x27c) = 0;
          *(undefined4 *)(lVar21 + 0x28c) = 0x3f800000;
          *(undefined4 *)(lVar21 + 0x280) = 0;
          *(undefined4 *)(lVar21 + 0x2a0) = 0x3f800000;
          *(undefined4 *)(lVar21 + 0x288) = 0;
          *(undefined4 *)(lVar21 + 0x290) = 0;
          *(undefined4 *)(lVar21 + 0x298) = 0;
          *(undefined4 *)(lVar21 + 0x29c) = 0;
          *(undefined4 *)(lVar21 + 0x2a8) = 0;
          *(undefined4 *)(lVar21 + 0x2ac) = 0;
          *(undefined4 *)(lVar21 + 0x2b0) = 0;
          lVar21 = *(long *)*plVar17;
          fVar23 = *(float *)(lVar21 + 0x278);
          fVar27 = *(float *)(lVar21 + 0x280);
          *(ulong *)(lVar21 + 0x278) =
               CONCAT44(*(float *)(lVar21 + 0x27c) * -4.371139e-08 - *(float *)(lVar21 + 0x29c),
                        fVar23 * -4.371139e-08 - *(float *)(lVar21 + 0x298));
          fVar24 = *(float *)(in_RDI + 0x205c);
          unaff_R13 = unaff_R13 & 0xffffffff00000000 |
                      (ulong)(uint)(fVar27 * -4.371139e-08 - *(float *)(lVar21 + 0x2a0));
          *(ulong *)(lVar21 + 0x280) = unaff_R13;
          *(ulong *)(lVar21 + 0x298) =
               CONCAT44(*(float *)(lVar21 + 0x27c) + *(float *)(lVar21 + 0x29c) * -4.371139e-08,
                        fVar23 + *(float *)(lVar21 + 0x298) * -4.371139e-08);
          unaff_RBP = unaff_RBP & 0xffffffff00000000 |
                      (ulong)(uint)(*(float *)(lVar21 + 0x2a0) * -4.371139e-08 + fVar27);
          *(ulong *)(lVar21 + 0x2a0) = unaff_RBP;
          if (0.0 < fVar24) {
            if ((basic_game._32304_4_ != 1) || (fVar23 = fVar31, *(int *)(in_RDI + 0x20) == 0)) {
              fVar23 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x2038)] -
                              *(long *)(in_RDI + 0x2040)) / 100000.0;
            }
            sincosf(1.5 - fVar24 * fVar23,&local_22c,&local_230);
            fVar23 = *(float *)(lVar21 + 0x278);
            fVar27 = *(float *)(lVar21 + 0x280);
            *(ulong *)(lVar21 + 0x278) =
                 CONCAT44(local_230 * *(float *)(lVar21 + 0x27c) +
                          local_22c * *(float *)(lVar21 + 0x28c),
                          local_22c * *(float *)(lVar21 + 0x288) + local_230 * fVar23);
            unaff_R14 = unaff_R14 & 0xffffffff00000000 |
                        (ulong)(uint)(local_230 * fVar27 + local_22c * *(float *)(lVar21 + 0x290));
            *(ulong *)(lVar21 + 0x280) = unaff_R14;
            *(ulong *)(lVar21 + 0x288) =
                 CONCAT44(*(float *)(lVar21 + 0x28c) * local_230 -
                          *(float *)(lVar21 + 0x27c) * local_22c,
                          *(float *)(lVar21 + 0x288) * local_230 - fVar23 * local_22c);
            unaff_R12 = unaff_R12 & 0xffffffff00000000 |
                        (ulong)(uint)(local_230 * *(float *)(lVar21 + 0x290) - local_22c * fVar27);
            *(ulong *)(lVar21 + 0x290) = unaff_R12;
          }
        }
        iVar22 = iVar22 + 1;
        plVar17 = plVar17 + 3;
      } while (iVar22 < *(int *)(lVar20 + 0xc0));
      lVar21 = *(long *)(in_RDI + 0x2020);
    }
    uVar14 = *(undefined8 *)(in_RDI + 0x98);
    *(undefined8 *)(lVar21 + 0x98) = *(undefined8 *)(in_RDI + 0x90);
    *(undefined8 *)(lVar21 + 0xa0) = uVar14;
LAB_00eaf7eb:
    if ((*(long *)(lVar21 + 0x128) - *(long *)(lVar21 + 0x120) >> 3 == 0) ||
       (*(int *)(in_RDI + 0x20) == 0)) goto LAB_00eaf810;
  }
  else {
    if (in_RDI[0x1c] != (Missile)0x0) goto LAB_00eaf6bc;
    if (iVar22 == 2) {
      *(undefined8 *)(lVar21 + 0x68) = *(undefined8 *)(in_RDI + 0x30);
      *(undefined8 *)(lVar21 + 0x70) = *(undefined8 *)(in_RDI + 0x38);
      *(undefined8 *)(lVar21 + 0x78) = *(undefined8 *)(in_RDI + 0x40);
      *(undefined8 *)(lVar21 + 0x80) = *(undefined8 *)(in_RDI + 0x48);
      *(undefined8 *)(lVar21 + 0x88) = *(undefined8 *)(in_RDI + 0x50);
      *(undefined8 *)(lVar21 + 0x90) = *(undefined8 *)(in_RDI + 0x58);
      *(undefined8 *)(lVar21 + 0x98) = *(undefined8 *)(in_RDI + 0x60);
      *(undefined8 *)(lVar21 + 0xa0) = *(undefined8 *)(in_RDI + 0x68);
    }
    else if (iVar22 == 4) {
      lVar20 = *(long *)((ulong)(*(uint *)(in_RDI + 0x24) & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  (ulong)(*(uint *)(in_RDI + 0x24) >> 4) * 8) + 0x268);
      if (lVar20 != 0) {
        fVar23 = *(float *)(lVar20 + 0x70);
        fVar27 = *(float *)(lVar20 + 0x80);
        fVar31 = *(float *)(in_RDI + 0x60);
        fVar24 = *(float *)(in_RDI + 100);
        fVar26 = *(float *)(lVar20 + 0x90);
        fVar1 = *(float *)(in_RDI + 0x68);
        fVar2 = *(float *)(lVar20 + 0x6c);
        fVar3 = *(float *)(lVar20 + 0x7c);
        fVar4 = *(float *)(lVar20 + 0x68);
        fVar5 = *(float *)(lVar20 + 0x78);
        fVar6 = *(float *)(lVar20 + 0x88);
        fVar25 = *(float *)(lVar20 + 0xa0);
        fVar7 = *(float *)(lVar20 + 0x8c);
        fVar38 = *(float *)(in_RDI + 0x58);
        fStack_164 = fVar24 * fVar3 + fVar31 * fVar2 + fVar1 * fVar7 + *(float *)(lVar20 + 0x9c);
        local_168 = *(float *)(lVar20 + 0x98) + fVar24 * fVar5 + fVar31 * fVar4 + fVar1 * fVar6;
        fVar40 = *(float *)(in_RDI + 0x50);
        fVar8 = *(float *)(in_RDI + 0x54);
        fVar32 = fVar27 * fVar8 + fVar23 * fVar40 + fVar26 * fVar38;
        fVar30 = *(float *)(in_RDI + 0x40);
        local_204 = fVar3 * fVar8 + fVar2 * fVar40 + fVar7 * fVar38;
        local_208 = fVar40 * fVar4 + fVar8 * fVar5 + fVar38 * fVar6;
        fVar38 = *(float *)(in_RDI + 0x44);
        fVar40 = *(float *)(in_RDI + 0x48);
        fVar29 = fVar27 * fVar38 + fVar23 * fVar30 + fVar26 * fVar40;
        fVar8 = *(float *)(in_RDI + 0x38);
        local_214 = fVar2 * fVar30 + fVar3 * fVar38 + fVar7 * fVar40;
        fVar28 = *(float *)(in_RDI + 0x30);
        local_218 = fVar30 * fVar4 + fVar38 * fVar5 + fVar40 * fVar6;
        fVar38 = *(float *)(in_RDI + 0x34);
        fVar40 = fVar27 * fVar38 + fVar23 * fVar28 + fVar26 * fVar8;
        local_224 = fVar2 * fVar28 + fVar3 * fVar38 + fVar7 * fVar8;
        local_228 = fVar8 * fVar6 + fVar38 * fVar5 + fVar28 * fVar4;
        local_220 = (ulong)(uint)fVar40;
        local_210 = (ulong)(uint)fVar29;
        local_200 = (ulong)(uint)fVar32;
        local_190 = (ulong)(uint)fVar40;
        *(ulong *)(lVar21 + 0x68) = CONCAT44(local_224,local_228);
        local_180 = (ulong)(uint)fVar29;
        *(ulong *)(lVar21 + 0x70) = local_190;
        local_170 = (ulong)(uint)fVar32;
        local_160 = (ulong)(uint)(fVar27 * fVar24 + fVar23 * fVar31 + fVar26 * fVar1 + fVar25);
        *(ulong *)(lVar21 + 0x78) = CONCAT44(local_214,local_218);
        *(ulong *)(lVar21 + 0x80) = local_180;
        *(ulong *)(lVar21 + 0x88) = CONCAT44(local_204,local_208);
        *(ulong *)(lVar21 + 0x90) = local_170;
        *(ulong *)(lVar21 + 0x98) = CONCAT44(fStack_164,local_168);
        *(ulong *)(lVar21 + 0xa0) = local_160;
        local_198 = local_228;
        fStack_194 = local_224;
        local_188 = local_218;
        fStack_184 = local_214;
        local_178 = local_208;
        fStack_174 = local_204;
      }
    }
    else if (iVar22 == 3) {
      uVar10 = *(uint *)(in_RDI + 0x28);
      if ((((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(cur_mission + 0xc))) &&
          (lVar20 = (ulong)(uVar10 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar10 >> 4) * 8),
          *(int *)(lVar20 + 8) != 0)) && (lVar15 = *(long *)(lVar20 + 0xa38), lVar15 != 0)) {
        this = *(rglSkeleton **)(lVar15 + 0x338);
        iVar22 = *(int *)(in_RDI + 0x2c);
        if (iVar22 < *(int *)this) {
          if (this[0x8c] == (rglSkeleton)0x0) {
            if (*(int *)(this + 0xa4) == 0) {
              rglSkeleton::setup_frames_dynamic(this);
              lVar15 = *(long *)(lVar20 + 0xa38);
              iVar22 = *(int *)(in_RDI + 0x2c);
              goto LAB_00eb037a;
            }
            lVar21 = *(long *)(this + 8);
            if (0 < *(int *)this) {
              pfVar16 = (float *)(lVar21 + 0x48);
              iVar22 = 0;
              do {
                if (pfVar16[0x76] == -NAN) {
                  *(undefined8 *)(pfVar16 + 0x10) = *(undefined8 *)pfVar16;
                  *(undefined8 *)(pfVar16 + 0x12) = *(undefined8 *)(pfVar16 + 2);
                  *(undefined8 *)(pfVar16 + 0x14) = *(undefined8 *)(pfVar16 + 4);
                  *(undefined8 *)(pfVar16 + 0x16) = *(undefined8 *)(pfVar16 + 6);
                  *(undefined8 *)(pfVar16 + 0x18) = *(undefined8 *)(pfVar16 + 8);
                  *(undefined8 *)(pfVar16 + 0x1a) = *(undefined8 *)(pfVar16 + 10);
                  *(undefined8 *)(pfVar16 + 0x1c) = *(undefined8 *)(pfVar16 + 0xc);
                  *(undefined8 *)(pfVar16 + 0x1e) = *(undefined8 *)(pfVar16 + 0xe);
                }
                else {
                  fVar23 = pfVar16[0xc];
                  fVar27 = pfVar16[0xd];
                  in_RDX = in_RDX & 0xffffffff00000000;
                  fVar31 = pfVar16[0xe];
                  in_RCX = in_RCX & 0xffffffff00000000;
                  lVar20 = lVar21 + (long)(int)pfVar16[0x76] * 0x248;
                  in_RSI = in_RSI & 0xffffffff00000000;
                  in_R8 = in_R8 & 0xffffffff00000000;
                  fVar24 = *(float *)(lVar20 + 0x90);
                  fVar26 = *(float *)(lVar20 + 0xa0);
                  fVar1 = *(float *)(lVar20 + 0xb0);
                  fVar2 = *(float *)(lVar20 + 0x8c);
                  fVar3 = *(float *)(lVar20 + 0x88);
                  fVar4 = *(float *)(lVar20 + 0x98);
                  fVar5 = *(float *)(lVar20 + 0xa8);
                  fVar6 = pfVar16[8];
                  fVar25 = *(float *)(lVar20 + 0x9c);
                  fVar7 = *(float *)(lVar20 + 0xc0);
                  fVar38 = *(float *)(lVar20 + 0xac);
                  fVar40 = pfVar16[10];
                  local_128 = fVar31 * fVar5 + fVar27 * fVar4 + fVar23 * fVar3 +
                              *(float *)(lVar20 + 0xb8);
                  fStack_124 = fVar31 * fVar38 + fVar23 * fVar2 + fVar27 * fVar25 +
                               *(float *)(lVar20 + 0xbc);
                  fVar8 = pfVar16[9];
                  fVar32 = fVar26 * fVar8 + fVar24 * fVar6 + fVar1 * fVar40;
                  fVar30 = pfVar16[4];
                  local_1d4 = fVar25 * fVar8 + fVar2 * fVar6 + fVar38 * fVar40;
                  local_1d8 = fVar6 * fVar3 + fVar8 * fVar4 + fVar40 * fVar5;
                  fVar6 = pfVar16[5];
                  fVar40 = pfVar16[6];
                  fVar29 = fVar26 * fVar6 + fVar24 * fVar30 + fVar1 * fVar40;
                  fVar8 = pfVar16[2];
                  local_1e4 = fVar38 * fVar40 + fVar25 * fVar6 + fVar2 * fVar30;
                  fVar28 = *pfVar16;
                  local_1e8 = fVar30 * fVar3 + fVar6 * fVar4 + fVar40 * fVar5;
                  fVar6 = pfVar16[1];
                  fVar40 = fVar26 * fVar6 + fVar24 * fVar28 + fVar1 * fVar8;
                  local_1f4 = fVar2 * fVar28 + fVar25 * fVar6 + fVar38 * fVar8;
                  local_1f8 = fVar8 * fVar5 + fVar6 * fVar4 + fVar28 * fVar3;
                  uStack_1ec = (undefined4)(in_R8 >> 0x20);
                  _local_1f0 = CONCAT44(uStack_1ec,fVar40);
                  uStack_1dc = (undefined4)(in_RSI >> 0x20);
                  _local_1e0 = CONCAT44(uStack_1dc,fVar29);
                  uStack_1cc = (undefined4)(in_RCX >> 0x20);
                  _local_1d0 = CONCAT44(uStack_1cc,fVar32);
                  local_150 = CONCAT44(uStack_1ec,fVar40);
                  *(ulong *)(pfVar16 + 0x10) = CONCAT44(local_1f4,local_1f8);
                  local_140 = CONCAT44(uStack_1dc,fVar29);
                  *(undefined8 *)(pfVar16 + 0x12) = local_150;
                  local_130 = CONCAT44(uStack_1cc,fVar32);
                  local_120 = CONCAT44((int)(in_RDX >> 0x20),
                                       fVar1 * fVar31 + fVar24 * fVar23 + fVar26 * fVar27 + fVar7);
                  *(ulong *)(pfVar16 + 0x14) = CONCAT44(local_1e4,local_1e8);
                  *(undefined8 *)(pfVar16 + 0x16) = local_140;
                  *(ulong *)(pfVar16 + 0x18) = CONCAT44(local_1d4,local_1d8);
                  *(undefined8 *)(pfVar16 + 0x1a) = local_130;
                  *(ulong *)(pfVar16 + 0x1c) = CONCAT44(fStack_124,local_128);
                  *(undefined8 *)(pfVar16 + 0x1e) = local_120;
                  local_158 = local_1f8;
                  fStack_154 = local_1f4;
                  local_148 = local_1e8;
                  fStack_144 = local_1e4;
                  local_138 = local_1d8;
                  fStack_134 = local_1d4;
                }
                iVar22 = iVar22 + 1;
                pfVar16 = pfVar16 + 0x92;
              } while (iVar22 < *(int *)this);
            }
            *(undefined4 *)(this + 0x90) = 0;
            this[0x8c] = (rglSkeleton)0x1;
            iVar22 = *(int *)(in_RDI + 0x2c);
          }
          else {
LAB_00eb037a:
            lVar21 = *(long *)(this + 8);
          }
          fVar23 = *(float *)(lVar15 + 0x70);
          fVar27 = *(float *)(lVar15 + 0x80);
          fVar31 = *(float *)(lVar15 + 0x90);
          lVar21 = lVar21 + (long)iVar22 * 0x248;
          fVar24 = *(float *)(lVar15 + 0x6c);
          fVar26 = *(float *)(lVar15 + 0x7c);
          fVar1 = *(float *)(lVar21 + 0xb8);
          fVar2 = *(float *)(lVar21 + 0xbc);
          fVar3 = *(float *)(lVar21 + 0xc0);
          fVar4 = *(float *)(lVar15 + 0x8c);
          fVar5 = *(float *)(lVar15 + 0x78);
          fVar6 = *(float *)(lVar15 + 0x88);
          fVar25 = *(float *)(lVar21 + 0xb0);
          fVar7 = *(float *)(lVar15 + 0xa0);
          fVar38 = *(float *)(lVar15 + 0x9c);
          fVar40 = *(float *)(lVar15 + 0x68);
          fVar8 = *(float *)(lVar15 + 0x98);
          fVar30 = *(float *)(lVar21 + 0xa8);
          fVar28 = *(float *)(lVar21 + 0xac);
          fVar41 = fVar23 * fVar30 + fVar27 * fVar28 + fVar31 * fVar25;
          fVar32 = *(float *)(lVar21 + 0x9c);
          fVar35 = fVar24 * fVar30 + fVar26 * fVar28 + fVar4 * fVar25;
          fVar33 = fVar30 * fVar40 + fVar28 * fVar5 + fVar25 * fVar6;
          fVar25 = *(float *)(lVar21 + 0x98);
          fVar30 = *(float *)(lVar21 + 0xa0);
          fVar39 = fVar31 * fVar30 + fVar27 * fVar32 + fVar23 * fVar25;
          fVar29 = fVar4 * fVar30 + fVar26 * fVar32 + fVar24 * fVar25;
          fVar28 = fVar6 * fVar30 + fVar32 * fVar5 + fVar40 * fVar25;
          fVar25 = fVar29 * fVar29 + fVar28 * fVar28 + fVar39 * fVar39;
          fVar30 = SQRT(fVar25);
          if (NAN(fVar30)) {
            fVar30 = sqrtf(fVar25);
          }
          if (fVar30 <= 0.0) {
            fVar30 = 0.0;
            fVar29 = 1.0;
            fVar28 = 0.0;
          }
          else {
            fVar30 = 1.0 / fVar30;
            fVar28 = fVar28 * fVar30;
            fVar29 = fVar29 * fVar30;
            fVar30 = fVar30 * fVar39;
          }
          fVar39 = fVar33 * fVar30 - fVar41 * fVar28;
          fVar41 = fVar41 * fVar29 - fVar35 * fVar30;
          fVar33 = fVar35 * fVar28 - fVar33 * fVar29;
          fVar25 = fVar39 * fVar39 + fVar41 * fVar41 + fVar33 * fVar33;
          fVar32 = SQRT(fVar25);
          if (NAN(fVar32)) {
            fVar32 = sqrtf(fVar25);
          }
          fVar25 = 0.0;
          fVar35 = 1.0;
          if (fVar32 <= 0.0) {
            fVar32 = fVar25;
          }
          else {
            fVar32 = 1.0 / fVar32;
            fVar35 = fVar39 * fVar32;
            fVar25 = fVar32 * fVar33;
            fVar32 = fVar41 * fVar32;
          }
          lVar21 = *(long *)(in_RDI + 0x2020);
          fVar33 = *(float *)(in_RDI + 0x60);
          fVar39 = *(float *)(in_RDI + 100);
          fVar37 = fVar30 * fVar35 - fVar29 * fVar25;
          fVar36 = fVar28 * fVar25 - fVar30 * fVar32;
          fVar34 = fVar29 * fVar32 - fVar28 * fVar35;
          fVar41 = *(float *)(in_RDI + 0x68);
          fVar9 = *(float *)(in_RDI + 0x50);
          fStack_e4 = fVar36 * fVar41 + fVar33 * fVar35 + fVar39 * fVar29 +
                      fVar2 * fVar26 + fVar1 * fVar24 + fVar3 * fVar4 + fVar38;
          local_e8 = fVar41 * fVar37 + fVar39 * fVar28 + fVar33 * fVar32 +
                     fVar8 + fVar2 * fVar5 + fVar1 * fVar40 + fVar3 * fVar6;
          fVar24 = *(float *)(in_RDI + 0x54);
          fVar26 = *(float *)(in_RDI + 0x58);
          fVar38 = fVar24 * fVar30 + fVar9 * fVar25 + fVar34 * fVar26;
          fVar4 = *(float *)(in_RDI + 0x40);
          local_1a4 = fVar24 * fVar29 + fVar9 * fVar35 + fVar36 * fVar26;
          local_1a8 = fVar9 * fVar32 + fVar24 * fVar28 + fVar26 * fVar37;
          fVar24 = *(float *)(in_RDI + 0x44);
          fVar26 = *(float *)(in_RDI + 0x48);
          fVar40 = fVar24 * fVar30 + fVar4 * fVar25 + fVar34 * fVar26;
          fVar5 = *(float *)(in_RDI + 0x38);
          local_1b4 = fVar24 * fVar29 + fVar4 * fVar35 + fVar36 * fVar26;
          fVar6 = *(float *)(in_RDI + 0x34);
          local_1b8 = fVar4 * fVar32 + fVar24 * fVar28 + fVar26 * fVar37;
          fVar24 = *(float *)(in_RDI + 0x30);
          fVar26 = fVar25 * fVar24 + fVar30 * fVar6 + fVar34 * fVar5;
          local_1c4 = fVar35 * fVar24 + fVar29 * fVar6 + fVar36 * fVar5;
          local_1c8 = fVar28 * fVar6 + fVar32 * fVar24 + fVar5 * fVar37;
          local_1c0 = (ulong)(uint)fVar26;
          local_1b0 = (ulong)(uint)fVar40;
          local_1a0 = (ulong)(uint)fVar38;
          local_110 = (ulong)(uint)fVar26;
          local_100 = (ulong)(uint)fVar40;
          local_e0 = (ulong)(uint)(fVar34 * fVar41 + fVar33 * fVar25 + fVar39 * fVar30 +
                                  fVar23 * fVar1 + fVar27 * fVar2 + fVar31 * fVar3 + fVar7);
          local_f0 = (ulong)(uint)fVar38;
          *(ulong *)(lVar21 + 0x68) = CONCAT44(local_1c4,local_1c8);
          *(ulong *)(lVar21 + 0x70) = local_110;
          *(ulong *)(lVar21 + 0x78) = CONCAT44(local_1b4,local_1b8);
          *(ulong *)(lVar21 + 0x80) = local_100;
          *(ulong *)(lVar21 + 0x88) = CONCAT44(local_1a4,local_1a8);
          *(ulong *)(lVar21 + 0x90) = local_f0;
          *(ulong *)(lVar21 + 0x98) = CONCAT44(fStack_e4,local_e8);
          *(ulong *)(lVar21 + 0xa0) = local_e0;
          local_118 = local_1c8;
          fStack_114 = local_1c4;
          local_108 = local_1b8;
          fStack_104 = local_1b4;
          local_f8 = local_1a8;
          fStack_f4 = local_1a4;
          goto LAB_00eaf7eb;
        }
      }
LAB_00eaf6bc:
      *(undefined1 *)(lVar21 + 0x170) = 0;
    }
    else if (iVar22 == 1) goto LAB_00eaf6bc;
    if (*(long *)(lVar21 + 0x128) - *(long *)(lVar21 + 0x120) >> 3 == 0) goto LAB_00eaf810;
  }
  iVar22 = *(int *)(in_RDI + 0x2048);
  if (iVar22 < 0) {
LAB_00eb01b8:
    rglString::rglString(local_d8,"Error: Invalid item");
  }
  else {
    if (*(char *)(item_kinds + 0xcb0 + (long)iVar22 * 0xd28) == '\n') {
      bVar18 = (byte)((uint)*(undefined4 *)(in_RDI + 0x204c) >> 0x18);
    }
    else {
      iVar22 = *(int *)(in_RDI + 0x2050);
      bVar18 = (byte)((uint)*(undefined4 *)(in_RDI + 0x2054) >> 0x18);
      if (iVar22 < 0) goto LAB_00eb01b8;
    }
    if (num_item_kinds <= iVar22) goto LAB_00eb01b8;
    lVar21 = item_kinds + (long)iVar22 * 0xd28;
    if (*(int *)(lVar21 + 0x22c) < 1) {
LAB_00eb02e0:
      rglString::rglString(local_d8,(rglString *)(lVar21 + 0x130));
    }
    else {
      puVar19 = (ulong *)(lVar21 + 0x348);
      iVar22 = -1;
      iVar13 = 0;
      do {
        if ((*puVar19 & 0xf000000000000000) == 0) {
          if (iVar22 == -1) {
            iVar22 = iVar13;
          }
          if ((1L << (bVar18 & 0x3f) & *puVar19) != 0) {
            iVar22 = iVar13;
          }
        }
        iVar13 = iVar13 + 1;
        puVar19 = puVar19 + 0x14;
      } while (*(int *)(lVar21 + 0x22c) != iVar13);
      if (iVar22 < 0) goto LAB_00eb02e0;
      rglString::rglString(local_d8,(rglString *)(lVar21 + 0x2b0 + (long)iVar22 * 0xa0));
    }
  }
                    /* try { // try from 00eb01e5 to 00eb01e9 has its CatchHandler @ 00eb0fd5 */
  cVar12 = rglString::same_as((rglString *)(**(long **)(*(long *)(in_RDI + 0x2020) + 0x120) + 8),
                              local_d8);
  rglString::~rglString(local_d8);
  if (cVar12 == '\0') {
    lVar21 = *(long *)(in_RDI + 0x2020);
    if ((long *)**(long **)(lVar21 + 0x120) != (long *)0x0) {
      (**(code **)(*(long *)**(long **)(lVar21 + 0x120) + 8))();
      lVar21 = *(long *)(in_RDI + 0x2020);
    }
    puVar11 = *(undefined8 **)(lVar21 + 0x108);
    uVar14 = create_missile_meta_mesh(in_RDI);
    *puVar11 = uVar14;
  }
LAB_00eaf810:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

