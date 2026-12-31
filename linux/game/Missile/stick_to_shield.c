// Missile::stick_to_shield(int const&)  Linux 0xeb3630

/* Missile::stick_to_shield(int const&) */

void __thiscall Missile::stick_to_shield(Missile *this,int *param_1)

{
  float fVar1;
  float fVar2;
  rglSkeleton *this_00;
  int iVar3;
  long lVar4;
  ulong uVar5;
  Missile *pMVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  Missile *pMVar12;
  Agent *this_01;
  ulong unaff_R12;
  ulong unaff_R13;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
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
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float local_228;
  float local_204;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  int local_1b0 [2];
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 uStack_19c;
  float local_198;
  float local_194;
  float local_190;
  undefined4 uStack_18c;
  float local_188;
  float local_184;
  float local_180;
  undefined4 uStack_17c;
  float local_178;
  float local_174;
  ulong local_170;
  float local_168;
  float local_164;
  ulong local_160;
  float local_158;
  float local_154;
  ulong local_150;
  undefined8 local_148;
  ulong local_140;
  undefined8 local_138;
  ulong local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  ulong local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  ulong local_80;
  float local_78;
  float fStack_74;
  ulong local_70;
  float local_68;
  float fStack_64;
  ulong local_60;
  float local_58;
  float fStack_54;
  ulong local_50;
  long local_40;
  
  *(undefined4 *)(this + 0x20) = 5;
  lVar4 = cur_mission;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = *param_1;
  *(undefined4 *)(this + 0x2c) = 0xc;
  lVar4 = *(long *)(lVar4 + 0x28);
  *(int *)(this + 0x28) = iVar3;
  this_01 = (Agent *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                     *(long *)(lVar4 + (ulong)((uint)*param_1 >> 4) * 8));
  local_1b0[1] = 1;
  iVar3 = Agent::get_wielded_item(this_01,local_1b0 + 1);
  if (((-1 < iVar3) && (*(long *)(this_01 + 0xa38) != 0)) && (-1 < *(int *)(this + 0x2048))) {
    lVar4 = (long)*(int *)(this + 0x2048) * 0xd28 + item_kinds;
    if (*(char *)(lVar4 + 0xcb0) == '\n') {
      lVar11 = lVar4;
    }
    else {
      if (*(int *)(this + 0x2050) < 0) goto LAB_00eb3b28;
      lVar11 = (long)*(int *)(this + 0x2050) * 0xd28 + item_kinds;
    }
    uVar5 = (ulong)((uint)*(undefined8 *)(lVar4 + 0xcb8) & 0xff000);
    if ((((uVar5 - 0x70000 & 0xfffffffffffef000) != 0) && (uVar5 != 0x10000)) &&
       (((uint)*(undefined8 *)(lVar11 + 0xcb8) & 0xff000) != 0x10000)) {
      this_00 = *(rglSkeleton **)(*(long *)(this_01 + 0xa38) + 0x338);
      if (this_00[0x8c] == (rglSkeleton)0x0) {
        if (*(int *)(this_00 + 0xa4) == 0) {
          rglSkeleton::setup_frames_dynamic(this_00);
          goto LAB_00eb3755;
        }
        lVar4 = *(long *)(this_00 + 8);
        if (0 < *(int *)this_00) {
          pfVar7 = (float *)(lVar4 + 0x48);
          iVar3 = 0;
          do {
            if (pfVar7[0x76] == -NAN) {
              *(undefined8 *)(pfVar7 + 0x10) = *(undefined8 *)pfVar7;
              *(undefined8 *)(pfVar7 + 0x12) = *(undefined8 *)(pfVar7 + 2);
              *(undefined8 *)(pfVar7 + 0x14) = *(undefined8 *)(pfVar7 + 4);
              *(undefined8 *)(pfVar7 + 0x16) = *(undefined8 *)(pfVar7 + 6);
              *(undefined8 *)(pfVar7 + 0x18) = *(undefined8 *)(pfVar7 + 8);
              *(undefined8 *)(pfVar7 + 0x1a) = *(undefined8 *)(pfVar7 + 10);
              *(undefined8 *)(pfVar7 + 0x1c) = *(undefined8 *)(pfVar7 + 0xc);
              *(undefined8 *)(pfVar7 + 0x1e) = *(undefined8 *)(pfVar7 + 0xe);
            }
            else {
              fVar15 = pfVar7[0xc];
              fVar16 = pfVar7[0xd];
              unaff_R12 = unaff_R12 & 0xffffffff00000000;
              fVar20 = pfVar7[0xe];
              unaff_R13 = unaff_R13 & 0xffffffff00000000;
              lVar11 = lVar4 + (long)(int)pfVar7[0x76] * 0x248;
              unaff_R14 = unaff_R14 & 0xffffffff00000000;
              unaff_R15 = unaff_R15 & 0xffffffff00000000;
              fVar22 = *(float *)(lVar11 + 0x90);
              fVar23 = *(float *)(lVar11 + 0xa0);
              fVar28 = *(float *)(lVar11 + 0xb0);
              fVar29 = *(float *)(lVar11 + 0x8c);
              fVar36 = *(float *)(lVar11 + 0x88);
              fVar39 = *(float *)(lVar11 + 0x98);
              fVar47 = *(float *)(lVar11 + 0xa8);
              fVar48 = pfVar7[8];
              fVar43 = *(float *)(lVar11 + 0x9c);
              fVar1 = *(float *)(lVar11 + 0xc0);
              fVar19 = *(float *)(lVar11 + 0xac);
              fVar30 = pfVar7[10];
              local_98 = fVar20 * fVar47 + fVar16 * fVar39 + fVar15 * fVar36 +
                         *(float *)(lVar11 + 0xb8);
              fStack_94 = fVar16 * fVar43 + fVar15 * fVar29 + fVar20 * fVar19 +
                          *(float *)(lVar11 + 0xbc);
              fVar13 = pfVar7[9];
              fVar46 = fVar23 * fVar13 + fVar22 * fVar48 + fVar28 * fVar30;
              fVar2 = pfVar7[4];
              local_184 = fVar43 * fVar13 + fVar29 * fVar48 + fVar19 * fVar30;
              local_188 = fVar48 * fVar36 + fVar13 * fVar39 + fVar30 * fVar47;
              fVar48 = pfVar7[5];
              fVar30 = pfVar7[6];
              fVar45 = fVar23 * fVar48 + fVar22 * fVar2 + fVar28 * fVar30;
              fVar13 = pfVar7[2];
              local_194 = fVar29 * fVar2 + fVar43 * fVar48 + fVar19 * fVar30;
              fVar17 = *pfVar7;
              local_198 = fVar2 * fVar36 + fVar48 * fVar39 + fVar30 * fVar47;
              fVar48 = pfVar7[1];
              fVar30 = fVar23 * fVar48 + fVar22 * fVar17 + fVar28 * fVar13;
              local_1a4 = fVar29 * fVar17 + fVar43 * fVar48 + fVar19 * fVar13;
              local_1a8 = fVar13 * fVar47 + fVar48 * fVar39 + fVar17 * fVar36;
              uStack_19c = (undefined4)(unaff_R15 >> 0x20);
              _local_1a0 = CONCAT44(uStack_19c,fVar30);
              uStack_18c = (undefined4)(unaff_R14 >> 0x20);
              _local_190 = CONCAT44(uStack_18c,fVar45);
              uStack_17c = (undefined4)(unaff_R13 >> 0x20);
              _local_180 = CONCAT44(uStack_17c,fVar46);
              local_c0 = CONCAT44(uStack_19c,fVar30);
              *(ulong *)(pfVar7 + 0x10) = CONCAT44(local_1a4,local_1a8);
              local_b0 = CONCAT44(uStack_18c,fVar45);
              *(undefined8 *)(pfVar7 + 0x12) = local_c0;
              local_a0 = CONCAT44(uStack_17c,fVar46);
              local_90 = CONCAT44((int)(unaff_R12 >> 0x20),
                                  fVar23 * fVar16 + fVar22 * fVar15 + fVar28 * fVar20 + fVar1);
              *(ulong *)(pfVar7 + 0x14) = CONCAT44(local_194,local_198);
              *(undefined8 *)(pfVar7 + 0x16) = local_b0;
              *(ulong *)(pfVar7 + 0x18) = CONCAT44(local_184,local_188);
              *(undefined8 *)(pfVar7 + 0x1a) = local_a0;
              *(ulong *)(pfVar7 + 0x1c) = CONCAT44(fStack_94,local_98);
              *(undefined8 *)(pfVar7 + 0x1e) = local_90;
              local_c8 = local_1a8;
              fStack_c4 = local_1a4;
              local_b8 = local_198;
              fStack_b4 = local_194;
              local_a8 = local_188;
              fStack_a4 = local_184;
            }
            iVar3 = iVar3 + 1;
            pfVar7 = pfVar7 + 0x92;
          } while (iVar3 < *(int *)this_00);
        }
        *(undefined4 *)(this_00 + 0x90) = 0;
        this_00[0x8c] = (rglSkeleton)0x1;
      }
      else {
LAB_00eb3755:
        lVar4 = *(long *)(this_00 + 8);
      }
      fVar15 = *(float *)(this_01 + 0xd0);
      fVar16 = *(float *)(this_01 + 0xe0);
      fVar20 = *(float *)(lVar4 + 0x1c18);
      fVar22 = *(float *)(lVar4 + 0x1c1c);
      fVar23 = *(float *)(this_01 + 0xf0);
      fVar28 = *(float *)(lVar4 + 0x1c20);
      fVar29 = *(float *)(this_01 + 0xcc);
      fVar36 = *(float *)(this_01 + 200);
      fVar39 = *(float *)(this_01 + 0xec);
      fVar47 = *(float *)(this_01 + 0x100);
      fVar48 = *(float *)(this_01 + 0xdc);
      fVar43 = *(float *)(this_01 + 0xd8);
      fVar1 = *(float *)(this_01 + 0xfc);
      fVar19 = *(float *)(lVar4 + 0x1c08);
      fVar30 = *(float *)(this_01 + 0xe8);
      fVar13 = *(float *)(lVar4 + 0x1c10);
      fVar2 = *(float *)(this_01 + 0xf8);
      fVar17 = *(float *)(lVar4 + 0x1c0c);
      fVar40 = fVar16 * fVar17 + fVar15 * fVar19 + fVar23 * fVar13;
      fVar46 = *(float *)(lVar4 + 0x1bfc);
      fVar41 = fVar48 * fVar17 + fVar29 * fVar19 + fVar39 * fVar13;
      fVar25 = fVar19 * fVar36 + fVar17 * fVar43 + fVar13 * fVar30;
      fVar19 = *(float *)(lVar4 + 0x1c00);
      fVar13 = *(float *)(lVar4 + 0x1bf8);
      fVar42 = fVar16 * fVar46 + fVar15 * fVar13 + fVar23 * fVar19;
      fVar17 = *(float *)(lVar4 + 0x1bec);
      fVar44 = fVar29 * fVar13 + fVar48 * fVar46 + fVar39 * fVar19;
      fVar26 = fVar13 * fVar36 + fVar46 * fVar43 + fVar19 * fVar30;
      fVar19 = *(float *)(lVar4 + 0x1be8);
      fVar13 = *(float *)(lVar4 + 0x1bf0);
      fVar46 = *(float *)(this + 0x90);
      fVar45 = *(float *)(this + 0x94);
      pMVar12 = this + ((long)*(int *)(this + 0x18) + 0xe) * 0x10;
      pMVar6 = this + ((long)*(int *)(this + 0x14) + 0xe) * 0x10;
      fVar32 = fVar29 * fVar19 + fVar48 * fVar17 + fVar39 * fVar13;
      fVar18 = fVar17 * fVar43 + fVar19 * fVar36 + fVar13 * fVar30;
      fVar35 = *(float *)(this + 0x98);
      fVar17 = fVar16 * fVar17 + fVar15 * fVar19 + fVar23 * fVar13;
      fVar21 = (*(float *)pMVar12 - *(float *)pMVar6) * 50.0;
      fVar24 = (*(float *)(pMVar12 + 8) - *(float *)(pMVar6 + 8)) * 50.0;
      fVar19 = (*(float *)(pMVar12 + 4) - *(float *)(pMVar6 + 4)) * 50.0;
      fVar13 = fVar19 * fVar19 + fVar21 * fVar21 + fVar24 * fVar24;
      local_1f8 = SQRT(fVar13);
      if (NAN(local_1f8)) {
        local_1f8 = sqrtf(fVar13);
      }
      if (1e-10 < local_1f8) {
        fVar13 = 1.0 / local_1f8;
        fVar21 = fVar21 * fVar13;
        fVar19 = fVar19 * fVar13;
        fVar24 = fVar24 * fVar13;
        fVar37 = fVar19 * fVar19 + fVar21 * fVar21 + fVar24 * fVar24;
        fVar13 = SQRT(fVar37);
        if (NAN(fVar13)) {
          fVar13 = sqrtf(fVar37);
        }
        if (0.0 < fVar13) goto LAB_00eb3a8c;
        local_228 = 1.0;
        fVar38 = 0.0;
        fVar27 = 0.0;
        fVar24 = 0.0;
        fVar21 = 0.0;
        fVar13 = local_228;
        fVar19 = local_228;
        fVar37 = local_228;
LAB_00eb3bd4:
        fVar37 = 1.0 / fVar37;
        fVar13 = fVar13 * fVar37;
        local_228 = fVar27 * fVar37;
        fVar14 = fVar37 * fVar38;
        fVar31 = fVar13 * fVar24;
        fVar34 = fVar14 * fVar19;
        fVar33 = fVar14 * fVar21;
        fVar37 = fVar13 * fVar19;
      }
      else {
        fVar19 = 1.0;
        fVar13 = 1.0;
        fVar21 = 0.0;
        fVar24 = 0.0;
LAB_00eb3a8c:
        local_228 = 1.0;
        fVar13 = 1.0 / fVar13;
        fVar24 = fVar24 * fVar13;
        fVar19 = fVar19 * fVar13;
        fVar21 = fVar21 * fVar13;
        fVar31 = fVar24 * 0.0;
        fVar34 = fVar19 * 0.0;
        fVar33 = fVar21 * 0.0;
        fVar13 = fVar19 - fVar31;
        fVar27 = fVar31 - fVar21;
        fVar38 = fVar33 - fVar34;
        fVar14 = fVar27 * fVar27 + fVar13 * fVar13 + fVar38 * fVar38;
        fVar37 = SQRT(fVar14);
        if (NAN(fVar37)) {
          fVar37 = sqrtf(fVar14);
        }
        fVar14 = 0.0;
        if (0.0 < fVar37) goto LAB_00eb3bd4;
        fVar37 = fVar34;
        fVar13 = fVar14;
      }
      fVar38 = 0.0;
      fVar45 = fVar45 - (fVar22 * fVar48 + fVar20 * fVar29 + fVar28 * fVar39 + fVar1);
      fVar33 = fVar33 - fVar31;
      fVar34 = local_228 * fVar24 - fVar34;
      fVar37 = fVar37 - local_228 * fVar21;
      fVar46 = fVar46 - (fVar28 * fVar30 + fVar22 * fVar43 + fVar20 * fVar36 + fVar2);
      fVar35 = fVar35 - (fVar16 * fVar22 + fVar15 * fVar20 + fVar23 * fVar28 + fVar47);
      local_204 = fVar32 * fVar45 + fVar18 * fVar46 + fVar17 * fVar35;
      fVar47 = fVar25 * fVar13 + fVar41 * local_228 + fVar40 * fVar14;
      fVar48 = fVar26 * fVar13 + fVar44 * local_228 + fVar42 * fVar14;
      fVar36 = fVar13 * fVar18 + local_228 * fVar32 + fVar14 * fVar17;
      fVar28 = fVar25 * fVar21 + fVar41 * fVar19 + fVar40 * fVar24;
      fVar29 = fVar26 * fVar21 + fVar44 * fVar19 + fVar42 * fVar24;
      fVar22 = fVar21 * fVar18 + fVar19 * fVar32 + fVar24 * fVar17;
      local_1f4 = (fVar35 * fVar42 + fVar46 * fVar26 + fVar45 * fVar44) - 0.23;
      fVar15 = fVar25 * fVar34 + fVar41 * fVar33 + fVar40 * fVar37;
      fVar23 = fVar26 * fVar34 + fVar44 * fVar33 + fVar42 * fVar37;
      fVar39 = fVar34 * fVar18 + fVar33 * fVar32 + fVar37 * fVar17;
      fVar16 = local_1f4 * local_1f4 + local_204 * local_204 + 0.0;
      fVar20 = SQRT(fVar16);
      if (NAN(fVar20)) {
        fVar20 = sqrtf(fVar16);
      }
      if (1e-10 < fVar20) {
        local_1e8 = 1.0 / fVar20;
        local_204 = local_204 * local_1e8;
        local_1f4 = local_1f4 * local_1e8;
        local_1e8 = local_1e8 * 0.0;
      }
      else {
        local_1f4 = 1.0;
        local_204 = fVar38;
        local_1e8 = fVar38;
      }
      local_1b0[0] = 1;
      iVar3 = Agent::get_wielded_item(this_01,local_1b0);
      if (-1 < iVar3) {
        local_1b0[1] = 1;
        iVar3 = Agent::get_wielded_item(this_01,local_1b0 + 1);
        if (-1 < *(int *)(this_01 + (long)iVar3 * 8 + 0x9a4)) {
          local_1b0[1] = 1;
          Agent::get_wielded_item(this_01,local_1b0 + 1);
        }
      }
      fVar16 = fVar38;
      if (0.0 <= fVar20) {
        fVar16 = (float)(~-(uint)(fVar20 <= 0.18) & 0x3e3851ec |
                        (uint)fVar20 & -(uint)(fVar20 <= 0.18));
      }
      get_missile_rotation_frame(&local_108,this);
      fVar20 = fVar47 * local_d8 + fVar28 * local_d4 + fVar15 * local_d0 + local_1e8 * fVar16 + 0.0;
      fStack_54 = fVar48 * local_d8 + fVar29 * local_d4 + fVar23 * local_d0 +
                  local_1f4 * fVar16 + 0.23;
      local_58 = local_d0 * fVar39 + local_d8 * fVar36 + local_d4 * fVar22 +
                 local_204 * fVar16 + 0.0;
      fVar43 = fVar47 * local_e8 + fVar28 * local_e4 + fVar15 * local_e0;
      local_154 = fVar48 * local_e8 + fVar29 * local_e4 + fVar23 * local_e0;
      local_158 = local_e0 * fVar39 + local_e4 * fVar22 + local_e8 * fVar36;
      fVar16 = fVar47 * local_f8 + fVar28 * local_f4 + fVar15 * local_f0;
      local_164 = fVar48 * local_f8 + fVar29 * local_f4 + fVar23 * local_f0;
      local_150 = (ulong)(uint)fVar43;
      local_168 = local_f0 * fVar39 + local_f4 * fVar22 + local_f8 * fVar36;
      fVar15 = fVar47 * local_108 + fVar28 * local_104 + fVar15 * local_100;
      local_170 = (ulong)(uint)fVar15;
      local_160 = (ulong)(uint)fVar16;
      local_174 = fVar48 * local_108 + fVar29 * local_104 + fVar23 * local_100;
      local_80 = (ulong)(uint)fVar15;
      local_178 = fVar39 * local_100 + local_104 * fVar22 + local_108 * fVar36;
      local_70 = (ulong)(uint)fVar16;
      local_60 = (ulong)(uint)fVar43;
      local_50 = (ulong)(uint)fVar20;
      uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar9 = uVar8 * 0x343fd + 0x269ec3;
      if (*(int *)(this + 0x2050) < 0) {
        fVar22 = 0.75;
      }
      else {
        fVar22 = (float)*(int *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcf0) * 0.01
                 - 0.05;
      }
      local_148 = CONCAT44(local_174,local_178);
      local_140 = (ulong)(uint)fVar15;
      vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
      uVar10 = vc_rand_seed >> 0x10;
      local_138 = CONCAT44(local_164,local_168);
      local_130 = (ulong)(uint)fVar16;
      local_128 = CONCAT44(local_154,local_158);
      local_120 = (ulong)(uint)fVar43;
      *(undefined8 *)(this + 0x30) = local_148;
      *(ulong *)(this + 0x38) = local_140;
      *(undefined8 *)(this + 0x40) = local_138;
      *(ulong *)(this + 0x48) = local_130;
      *(undefined8 *)(this + 0x50) = local_128;
      *(ulong *)(this + 0x58) = local_120;
      fVar22 = fVar22 - (((float)((uVar10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.01 + local_1f8 * 0.0005
                        );
      local_118 = CONCAT44((((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.02 +
                           fStack_54) - local_164 * fVar22,
                           (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.02 +
                           local_58) - local_168 * fVar22);
      local_110 = (ulong)(uint)(fVar20 - fVar16 * fVar22);
      *(undefined8 *)(this + 0x60) = local_118;
      *(ulong *)(this + 0x68) = local_110;
      fVar16 = *(float *)(this + 0x48) * *(float *)(this + 0x48) +
               *(float *)(this + 0x44) * *(float *)(this + 0x44) +
               *(float *)(this + 0x40) * *(float *)(this + 0x40);
      fVar15 = SQRT(fVar16);
      local_88 = local_178;
      fStack_84 = local_174;
      local_78 = local_168;
      fStack_74 = local_164;
      local_68 = local_158;
      fStack_64 = local_154;
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar16);
      }
      local_228 = 1.0;
      if (fVar15 <= 0.0) {
        *(undefined4 *)(this + 0x40) = 0;
        *(undefined4 *)(this + 0x44) = 0x3f800000;
        *(undefined4 *)(this + 0x48) = 0;
        fVar16 = fVar38;
        fVar15 = fVar38;
      }
      else {
        fVar15 = 1.0 / fVar15;
        fVar20 = *(float *)(this + 0x48);
        fVar16 = *(float *)(this + 0x40);
        local_228 = *(float *)(this + 0x44) * fVar15;
        *(float *)(this + 0x40) = fVar16 * fVar15;
        *(float *)(this + 0x44) = local_228;
        *(float *)(this + 0x48) = fVar15 * fVar20;
        fVar16 = fVar16 * fVar15;
        fVar15 = fVar15 * fVar20;
      }
      fVar20 = *(float *)(this + 0x58) * local_228 - *(float *)(this + 0x54) * fVar15;
      *(float *)(this + 0x30) = fVar20;
      fVar15 = fVar15 * *(float *)(this + 0x50) - *(float *)(this + 0x58) * fVar16;
      fVar16 = *(float *)(this + 0x54) * fVar16 - local_228 * *(float *)(this + 0x50);
      *(float *)(this + 0x34) = fVar15;
      *(float *)(this + 0x38) = fVar16;
      fVar16 = fVar15 * fVar15 + fVar20 * fVar20 + fVar16 * fVar16;
      fVar15 = SQRT(fVar16);
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar16);
      }
      local_228 = 1.0;
      if (fVar15 <= 0.0) {
        *(undefined4 *)(this + 0x30) = 0;
        *(undefined4 *)(this + 0x34) = 0x3f800000;
        *(undefined4 *)(this + 0x38) = 0;
        fVar15 = fVar38;
      }
      else {
        fVar15 = 1.0 / fVar15;
        fVar16 = *(float *)(this + 0x38);
        fVar38 = *(float *)(this + 0x30) * fVar15;
        local_228 = *(float *)(this + 0x34) * fVar15;
        *(float *)(this + 0x30) = fVar38;
        *(float *)(this + 0x34) = local_228;
        *(float *)(this + 0x38) = fVar16 * fVar15;
        fVar15 = fVar16 * fVar15;
      }
      *(float *)(this + 0x50) =
           *(float *)(this + 0x48) * local_228 - *(float *)(this + 0x44) * fVar15;
      *(float *)(this + 0x54) = fVar15 * *(float *)(this + 0x40) - *(float *)(this + 0x48) * fVar38;
      *(float *)(this + 0x58) =
           fVar38 * *(float *)(this + 0x44) - local_228 * *(float *)(this + 0x40);
      update_entity_frame(this);
      goto LAB_00eb3b37;
    }
  }
LAB_00eb3b28:
  *(undefined4 *)(this + 0x20) = 1;
  update_entity_frame(this);
LAB_00eb3b37:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

