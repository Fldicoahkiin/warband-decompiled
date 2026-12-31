// Agent::make_hands_parallel_to_ground()  Linux 0x1091e00

/* Agent::make_hands_parallel_to_ground() */

void __thiscall Agent::make_hands_parallel_to_ground(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  rglSkeleton *this_00;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong unaff_R13;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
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
  ulong local_178;
  ulong local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  float local_134;
  rglQuad *local_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 uStack_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulong local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  iVar14 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    iVar8 = get_weapon_item(this,iVar14);
    if (-1 < iVar8) {
      lVar12 = (long)iVar8 * 0xd28 + item_kinds;
      uVar7 = *(ulong *)(lVar12 + 0xcb0);
      uVar9 = (uint)uVar7 & 0xf00;
      if ((uVar7 & 0xf00) == 0) {
        uVar9 = (uint)uVar7 & 0xff;
        if (uVar9 < 0x12) {
          lVar11 = 0x1ff0;
          iVar8 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar7 & 0x3f)) & 1) == 1) & 0x14) - 1;
          if (uVar9 == 8) goto LAB_01093285;
        }
        else {
          iVar8 = -1;
        }
        if (uVar9 != 7) {
          if (iVar8 == 0x13) goto LAB_01093280;
          goto LAB_0109329e;
        }
        iVar8 = 0xc;
      }
      else {
        if (uVar9 == 0x100) {
          lVar11 = 0x1ff0;
        }
        else {
          if (uVar9 != 0x200) {
            iVar8 = 0xc;
            if (uVar9 != 0x300) goto LAB_01093227;
            goto LAB_01091e8d;
          }
LAB_01093280:
          lVar11 = 0x2b58;
        }
LAB_01093285:
        iVar8 = *(int *)(*(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8) + 0x220 + lVar11)
        ;
LAB_0109329e:
        if (iVar8 < 0) goto LAB_01093227;
      }
LAB_01091e8d:
      lVar11 = *(long *)(this + 0xa38);
      this_00 = *(rglSkeleton **)(lVar11 + 0x338);
      if (this_00[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(this_00);
        lVar11 = *(long *)(this + 0xa38);
      }
      fVar15 = *(float *)(lVar11 + 0x70);
      fVar17 = *(float *)(lVar11 + 0x80);
      fVar19 = *(float *)(lVar11 + 0x90);
      lVar10 = (long)iVar8 * 0x248;
      fVar18 = *(float *)(lVar11 + 0x6c);
      lVar13 = lVar10 + *(long *)(this_00 + 8);
      unaff_R14 = unaff_R14 & 0xffffffff00000000;
      fVar20 = *(float *)(lVar11 + 0x7c);
      unaff_R15 = unaff_R15 & 0xffffffff00000000;
      fVar1 = *(float *)(lVar11 + 0x68);
      fVar2 = *(float *)(lVar11 + 0x78);
      fVar3 = *(float *)(lVar13 + 0xb8);
      fVar4 = *(float *)(lVar13 + 0xbc);
      fVar5 = *(float *)(lVar13 + 0xc0);
      fVar6 = *(float *)(lVar11 + 0x88);
      fVar16 = *(float *)(lVar11 + 0x8c);
      fVar21 = *(float *)(lVar13 + 0xa8);
      unaff_R13 = unaff_R13 & 0xffffffff00000000 |
                  (ulong)(uint)(fVar15 * fVar3 + fVar17 * fVar4 + fVar19 * fVar5 +
                               *(float *)(lVar11 + 0xa0));
      fVar24 = *(float *)(lVar13 + 0xb0);
      fVar25 = *(float *)(lVar13 + 0xac);
      local_98 = CONCAT44(fVar4 * fVar20 + fVar3 * fVar18 + fVar5 * fVar16 +
                          *(float *)(lVar11 + 0x9c),
                          fVar5 * fVar6 + fVar4 * fVar2 + fVar3 * fVar1 + *(float *)(lVar11 + 0x98))
      ;
      fVar3 = *(float *)(lVar13 + 0xa0);
      fStack_104 = fVar20 * fVar25 + fVar18 * fVar21 + fVar16 * fVar24;
      local_108 = fVar25 * fVar2 + fVar21 * fVar1 + fVar24 * fVar6;
      fVar4 = *(float *)(lVar13 + 0x9c);
      fVar5 = *(float *)(lVar13 + 0x98);
      fVar28 = fVar15 * fVar5 + fVar17 * fVar4 + fVar19 * fVar3;
      fVar22 = *(float *)(lVar13 + 0x90);
      fStack_114 = fVar18 * fVar5 + fVar20 * fVar4 + fVar16 * fVar3;
      fVar23 = *(float *)(lVar13 + 0x88);
      local_118 = fVar5 * fVar1 + fVar4 * fVar2 + fVar3 * fVar6;
      fVar3 = *(float *)(lVar13 + 0x8c);
      local_178 = local_178 & 0xffffffff00000000;
      fStack_124 = fVar16 * fVar22 + fVar20 * fVar3 + fVar18 * fVar23;
      local_128 = fVar22 * fVar6 + fVar3 * fVar2 + fVar23 * fVar1;
      local_c8 = CONCAT44(fStack_124,local_128);
      local_120 = CONCAT44((int)(local_178 >> 0x20),
                           fVar17 * fVar3 + fVar15 * fVar23 + fVar19 * fVar22);
      local_110 = CONCAT44((int)(unaff_R15 >> 0x20),fVar28);
      local_100 = CONCAT44((int)(unaff_R14 >> 0x20),
                           fVar15 * fVar21 + fVar17 * fVar25 + fVar19 * fVar24);
      local_c0 = local_120;
      local_b0 = local_110;
      local_a0 = local_100;
      fVar17 = fVar28 * fVar28 + fStack_114 * fStack_114 + local_118 * local_118;
      fVar15 = SQRT(fVar17);
      local_90 = unaff_R13;
      local_b8._0_4_ = local_118;
      local_b8._4_4_ = fStack_114;
      local_a8._0_4_ = local_108;
      local_a8._4_4_ = fStack_104;
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar17);
      }
      if (fVar15 <= 0.0) {
        fVar19 = 0.0;
        local_b8 = 0x3f80000000000000;
        fVar17 = 1.0;
        fVar15 = 0.0;
      }
      else {
        fVar15 = 1.0 / fVar15;
        fVar19 = (float)local_b8 * fVar15;
        fVar17 = local_b8._4_4_ * fVar15;
        fVar15 = fVar15 * (float)local_b0;
        local_b8 = CONCAT44(fVar17,fVar19);
      }
      local_b0 = CONCAT44(local_b0._4_4_,fVar15);
      local_c8._0_4_ = (float)local_a0 * fVar17 - local_a8._4_4_ * fVar15;
      local_c8._4_4_ = fVar15 * (float)local_a8 - (float)local_a0 * fVar19;
      fVar19 = fVar19 * local_a8._4_4_ - fVar17 * (float)local_a8;
      fVar17 = local_c8._4_4_ * local_c8._4_4_ + (float)local_c8 * (float)local_c8 + fVar19 * fVar19
      ;
      fVar15 = SQRT(fVar17);
      local_c0._0_4_ = fVar19;
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar17);
      }
      fVar17 = 1.0;
      if (fVar15 <= 0.0) {
        fVar18 = 0.0;
        local_c8 = 0x3f80000000000000;
        fVar15 = 0.0;
        fVar19 = fVar17;
      }
      else {
        fVar15 = 1.0 / fVar15;
        fVar18 = (float)local_c8 * fVar15;
        fVar19 = local_c8._4_4_ * fVar15;
        fVar15 = fVar15 * (float)local_c0;
        local_c8 = CONCAT44(fVar19,fVar18);
      }
      local_c0 = CONCAT44(local_c0._4_4_,fVar15);
      local_130 = (rglQuad *)0x0;
      local_a8 = CONCAT44(fVar15 * (float)local_b8 - (float)local_b0 * fVar18,
                          (float)local_b0 * fVar19 - local_b8._4_4_ * fVar15);
      local_a0 = CONCAT44(local_a0._4_4_,fVar18 * local_b8._4_4_ - fVar19 * (float)local_b8);
      rglScene::get_ground_height_at
                ((rglScene *)*cur_mission,(rglVec3 *)&local_98,&local_134,&local_130);
      if (local_130 != (rglQuad *)0x0) {
        fVar15 = 0.5;
        if ((iVar8 == 0x12) &&
           (fVar19 = (float)*(int *)(lVar12 + 0xcf0) * 0.01 * 0.5, 0.5 <= fVar19)) {
          fVar15 = fVar19;
        }
        if ((float)local_90 < local_134 + fVar15) {
          fVar15 = ((local_134 + fVar15) - (float)local_90) / fVar15;
          uVar9 = -(uint)(fVar15 < 1.0);
          fVar15 = (float)((uint)fVar15 & uVar9 | ~uVar9 & 0x3f800000);
          fVar19 = *(float *)(local_130 + 0xd0) * (float)local_c8 +
                   *(float *)(local_130 + 0xd4) * local_c8._4_4_ +
                   *(float *)(local_130 + 0xd8) * (float)local_c0;
          local_c8._0_4_ = (float)local_c8 - *(float *)(local_130 + 0xd0) * fVar19;
          local_c8._4_4_ = local_c8._4_4_ - *(float *)(local_130 + 0xd4) * fVar19;
          fVar18 = (float)local_c0 - fVar19 * *(float *)(local_130 + 0xd8);
          fVar20 = fVar18 * fVar18 +
                   local_c8._4_4_ * local_c8._4_4_ + (float)local_c8 * (float)local_c8;
          fVar19 = SQRT(fVar20);
          local_c0._0_4_ = fVar18;
          if (NAN(fVar19)) {
            fVar19 = sqrtf(fVar20);
          }
          if (1e-10 < fVar19) {
            fVar19 = 1.0 / fVar19;
            fVar20 = (float)local_c8 * fVar19;
            fVar18 = local_c8._4_4_ * fVar19;
            fVar19 = fVar19 * (float)local_c0;
            local_c8 = CONCAT44(fVar18,fVar20);
            local_c0 = CONCAT44(local_c0._4_4_,fVar19);
          }
          else {
            fVar20 = 0.0;
            local_c8 = 0x3f80000000000000;
            local_c0 = (ulong)local_c0._4_4_ << 0x20;
            fVar19 = 0.0;
            fVar18 = fVar17;
          }
          local_a8._0_4_ = (float)local_b0 * fVar18 - local_b8._4_4_ * fVar19;
          local_a8._4_4_ = fVar19 * (float)local_b8 - (float)local_b0 * fVar20;
          fVar18 = fVar20 * local_b8._4_4_ - fVar18 * (float)local_b8;
          fVar20 = fVar18 * fVar18 +
                   local_a8._4_4_ * local_a8._4_4_ + (float)local_a8 * (float)local_a8;
          fVar19 = SQRT(fVar20);
          local_a0._0_4_ = fVar18;
          if (NAN(fVar19)) {
            fVar19 = sqrtf(fVar20);
          }
          if (1e-10 < fVar19) {
            fVar19 = 1.0 / fVar19;
            fVar20 = (float)local_a8 * fVar19;
            fVar18 = local_a8._4_4_ * fVar19;
            fVar19 = fVar19 * (float)local_a0;
            local_a8 = CONCAT44(fVar18,fVar20);
            local_a0 = CONCAT44(local_a0._4_4_,fVar19);
          }
          else {
            fVar20 = 0.0;
            local_a8 = 0x3f80000000000000;
            local_a0 = (ulong)local_a0._4_4_ << 0x20;
            fVar19 = 0.0;
            fVar18 = fVar17;
          }
          local_c8._4_4_ = (float)local_b0 * fVar20 - fVar19 * (float)local_b8;
          local_c8._0_4_ = local_b8._4_4_ * fVar19 - (float)local_b0 * fVar18;
          fVar20 = (float)local_b8 * fVar18 - local_b8._4_4_ * fVar20;
          fVar18 = local_c8._4_4_ * local_c8._4_4_ + (float)local_c8 * (float)local_c8 +
                   fVar20 * fVar20;
          fVar19 = SQRT(fVar18);
          local_c0._0_4_ = fVar20;
          if (NAN(fVar19)) {
            fVar19 = sqrtf(fVar18);
          }
          if (1e-10 < fVar19) {
            fVar19 = 1.0 / fVar19;
            local_c0 = CONCAT44(local_c0._4_4_,fVar19 * (float)local_c0);
            local_c8 = CONCAT44(local_c8._4_4_ * fVar19,(float)local_c8 * fVar19);
          }
          else {
            local_c8 = 0x3f80000000000000;
            local_c0 = (ulong)local_c0._4_4_ << 0x20;
          }
          if (0.0 < fVar15) {
            lVar12 = *(long *)(this + 0xa38);
            fVar25 = (float)local_98 - *(float *)(lVar12 + 0x98);
            fVar19 = *(float *)(lVar12 + 0x88);
            fVar24 = local_98._4_4_ - *(float *)(lVar12 + 0x9c);
            fVar18 = *(float *)(lVar12 + 0x70);
            fVar16 = (float)local_90 - *(float *)(lVar12 + 0xa0);
            fVar20 = *(float *)(lVar12 + 0x8c);
            fVar1 = *(float *)(lVar12 + 0x90);
            fVar2 = *(float *)(lVar12 + 0x78);
            fVar3 = *(float *)(lVar12 + 0x7c);
            fVar4 = *(float *)(lVar12 + 0x80);
            fVar5 = *(float *)(lVar12 + 0x68);
            fVar6 = *(float *)(lVar12 + 0x6c);
            lVar12 = lVar10 + *(long *)(*(long *)(lVar12 + 0x338) + 8);
            fVar21 = 1.0 - fVar15;
            *(float *)(lVar12 + 0xc0) =
                 (fVar25 * fVar19 + fVar24 * fVar20 + fVar16 * fVar1) * fVar15 +
                 *(float *)(lVar12 + 0xc0) * fVar21;
            *(float *)(lVar12 + 0xbc) =
                 (fVar24 * fVar3 + fVar25 * fVar2 + fVar16 * fVar4) * fVar15 +
                 *(float *)(lVar12 + 0xbc) * fVar21;
            *(float *)(lVar12 + 0xb8) =
                 (fVar25 * fVar5 + fVar24 * fVar6 + fVar16 * fVar18) * fVar15 +
                 *(float *)(lVar12 + 0xb8) * fVar21;
            *(float *)(lVar12 + 0x90) =
                 ((float)local_c8 * fVar19 + local_c8._4_4_ * fVar20 + (float)local_c0 * fVar1) *
                 fVar15 + *(float *)(lVar12 + 0x90) * fVar21;
            *(float *)(lVar12 + 0x8c) =
                 (local_c8._4_4_ * fVar3 + (float)local_c8 * fVar2 + (float)local_c0 * fVar4) *
                 fVar15 + *(float *)(lVar12 + 0x8c) * fVar21;
            *(float *)(lVar12 + 0x88) =
                 ((float)local_c8 * fVar5 + local_c8._4_4_ * fVar6 + (float)local_c0 * fVar18) *
                 fVar15 + *(float *)(lVar12 + 0x88) * fVar21;
            fVar24 = ((float)local_b8 * fVar19 + local_b8._4_4_ * fVar20 + (float)local_b0 * fVar1)
                     * fVar15 + *(float *)(lVar12 + 0xa0) * fVar21;
            *(float *)(lVar12 + 0xa0) = fVar24;
            fVar16 = *(float *)(lVar12 + 0x9c) * fVar21 +
                     ((float)local_b8 * fVar2 + local_b8._4_4_ * fVar3 + (float)local_b0 * fVar4) *
                     fVar15;
            *(float *)(lVar12 + 0x9c) = fVar16;
            fVar25 = ((float)local_b8 * fVar5 + local_b8._4_4_ * fVar6 + (float)local_b0 * fVar18) *
                     fVar15 + *(float *)(lVar12 + 0x98) * fVar21;
            *(float *)(lVar12 + 0x98) = fVar25;
            *(float *)(lVar12 + 0xb0) =
                 (fVar19 * (float)local_a8 + fVar20 * local_a8._4_4_ + fVar1 * (float)local_a0) *
                 fVar15 + *(float *)(lVar12 + 0xb0) * fVar21;
            fVar20 = fVar24 * fVar24 + fVar25 * fVar25 + fVar16 * fVar16;
            fVar19 = SQRT(fVar20);
            *(float *)(lVar12 + 0xac) =
                 (fVar4 * (float)local_a0 + fVar3 * local_a8._4_4_ + fVar2 * (float)local_a8) *
                 fVar15 + *(float *)(lVar12 + 0xac) * fVar21;
            *(float *)(lVar12 + 0xa8) =
                 fVar15 * (fVar5 * (float)local_a8 + local_a8._4_4_ * fVar6 +
                          (float)local_a0 * fVar18) + fVar21 * *(float *)(lVar12 + 0xa8);
            if (NAN(fVar19)) {
              fVar19 = sqrtf(fVar20);
            }
            if (fVar19 <= 0.0) {
              fVar18 = 0.0;
              *(undefined4 *)(lVar12 + 0x98) = 0;
              *(undefined4 *)(lVar12 + 0x9c) = 0x3f800000;
              *(undefined4 *)(lVar12 + 0xa0) = 0;
              fVar19 = 0.0;
              fVar15 = fVar17;
            }
            else {
              fVar19 = 1.0 / fVar19;
              fVar18 = *(float *)(lVar12 + 0x98) * fVar19;
              fVar15 = *(float *)(lVar12 + 0x9c) * fVar19;
              fVar19 = fVar19 * *(float *)(lVar12 + 0xa0);
              *(float *)(lVar12 + 0x98) = fVar18;
              *(float *)(lVar12 + 0x9c) = fVar15;
              *(float *)(lVar12 + 0xa0) = fVar19;
            }
            fVar20 = *(float *)(lVar12 + 0xb0) * fVar15 - *(float *)(lVar12 + 0xac) * fVar19;
            *(float *)(lVar12 + 0x88) = fVar20;
            fVar19 = fVar19 * *(float *)(lVar12 + 0xa8) - *(float *)(lVar12 + 0xb0) * fVar18;
            fVar15 = *(float *)(lVar12 + 0xac) * fVar18 - fVar15 * *(float *)(lVar12 + 0xa8);
            *(float *)(lVar12 + 0x8c) = fVar19;
            *(float *)(lVar12 + 0x90) = fVar15;
            fVar19 = fVar19 * fVar19 + fVar20 * fVar20 + fVar15 * fVar15;
            fVar15 = SQRT(fVar19);
            if (NAN(fVar15)) {
              fVar15 = sqrtf(fVar19);
            }
            if (fVar15 <= 0.0) {
              fVar18 = 0.0;
              *(undefined4 *)(lVar12 + 0x88) = 0;
              *(undefined4 *)(lVar12 + 0x8c) = 0x3f800000;
              *(undefined4 *)(lVar12 + 0x90) = 0;
              fVar15 = 0.0;
              fVar19 = fVar17;
            }
            else {
              fVar15 = 1.0 / fVar15;
              fVar18 = *(float *)(lVar12 + 0x88) * fVar15;
              fVar19 = *(float *)(lVar12 + 0x8c) * fVar15;
              fVar15 = *(float *)(lVar12 + 0x90) * fVar15;
              *(float *)(lVar12 + 0x88) = fVar18;
              *(float *)(lVar12 + 0x8c) = fVar19;
              *(float *)(lVar12 + 0x90) = fVar15;
            }
            *(float *)(lVar12 + 0xa8) =
                 *(float *)(lVar12 + 0xa0) * fVar19 - *(float *)(lVar12 + 0x9c) * fVar15;
            *(float *)(lVar12 + 0xb0) =
                 fVar18 * *(float *)(lVar12 + 0x9c) - fVar19 * *(float *)(lVar12 + 0x98);
            *(float *)(lVar12 + 0xac) =
                 fVar15 * *(float *)(lVar12 + 0x98) - *(float *)(lVar12 + 0xa0) * fVar18;
            lVar12 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
            lVar10 = lVar12 + lVar10;
            lVar12 = lVar12 + (long)*(int *)(lVar10 + 0x220) * 0x248;
            fVar22 = *(float *)(lVar10 + 0xbc) - *(float *)(lVar12 + 0xbc);
            fVar15 = *(float *)(lVar12 + 0xa8);
            fVar28 = *(float *)(lVar10 + 0xb8) - *(float *)(lVar12 + 0xb8);
            fVar19 = *(float *)(lVar12 + 0xac);
            fVar23 = *(float *)(lVar10 + 0xc0) - *(float *)(lVar12 + 0xc0);
            fVar18 = *(float *)(lVar12 + 0xb0);
            fVar20 = *(float *)(lVar12 + 0x98);
            fVar1 = *(float *)(lVar12 + 0x88);
            fVar2 = *(float *)(lVar12 + 0x8c);
            fVar3 = *(float *)(lVar12 + 0x90);
            fVar4 = *(float *)(lVar10 + 0x88);
            fVar5 = *(float *)(lVar12 + 0x9c);
            fVar6 = *(float *)(lVar12 + 0xa0);
            local_140 = local_140 & 0xffffffff00000000;
            local_58 = fVar22 * fVar2 + fVar28 * fVar1 + fVar23 * fVar3;
            fStack_54 = fVar22 * fVar5 + fVar28 * fVar20 + fVar23 * fVar6;
            fVar16 = *(float *)(lVar10 + 0x8c);
            fVar21 = *(float *)(lVar10 + 0x90);
            local_158 = local_158 & 0xffffffff00000000;
            fVar26 = fVar19 * fVar16 + fVar15 * fVar4 + fVar18 * fVar21;
            fVar24 = *(float *)(lVar10 + 0x9c);
            local_f4 = fVar5 * fVar16 + fVar20 * fVar4 + fVar6 * fVar21;
            local_f8 = fVar4 * fVar1 + fVar16 * fVar2 + fVar21 * fVar3;
            fVar4 = *(float *)(lVar10 + 0x98);
            local_150 = local_150 & 0xffffffff00000000;
            local_148 = local_148 & 0xffffffff00000000;
            fVar16 = *(float *)(lVar10 + 0xa0);
            fVar27 = fVar19 * fVar24 + fVar15 * fVar4 + fVar18 * fVar16;
            uStack_dc = (undefined4)(local_150 >> 0x20);
            _local_e0 = CONCAT44(uStack_dc,fVar27);
            fVar21 = *(float *)(lVar10 + 0xb0);
            local_e4 = fVar20 * fVar4 + fVar5 * fVar24 + fVar6 * fVar16;
            fVar25 = *(float *)(lVar10 + 0xa8);
            local_e8 = fVar4 * fVar1 + fVar24 * fVar2 + fVar16 * fVar3;
            fVar4 = *(float *)(lVar10 + 0xac);
            fVar16 = fVar19 * fVar4 + fVar15 * fVar25 + fVar18 * fVar21;
            local_d4 = fVar20 * fVar25 + fVar5 * fVar4 + fVar6 * fVar21;
            uStack_ec = (undefined4)(local_158 >> 0x20);
            _local_f0 = CONCAT44(uStack_ec,fVar26);
            local_d8 = fVar25 * fVar1 + fVar4 * fVar2 + fVar21 * fVar3;
            uStack_cc = (undefined4)(local_148 >> 0x20);
            _local_d0 = CONCAT44(uStack_cc,fVar16);
            local_80 = CONCAT44(uStack_ec,fVar26);
            local_70 = CONCAT44(uStack_dc,fVar27);
            local_50 = CONCAT44((int)(local_140 >> 0x20),
                                fVar22 * fVar19 + fVar28 * fVar15 + fVar23 * fVar18);
            local_60 = CONCAT44(uStack_cc,fVar16);
            *(ulong *)(lVar10 + 0x48) = CONCAT44(local_f4,local_f8);
            *(undefined8 *)(lVar10 + 0x50) = local_80;
            *(ulong *)(lVar10 + 0x58) = CONCAT44(local_e4,local_e8);
            *(undefined8 *)(lVar10 + 0x60) = local_70;
            *(ulong *)(lVar10 + 0x68) = CONCAT44(local_d4,local_d8);
            *(undefined8 *)(lVar10 + 0x70) = local_60;
            *(ulong *)(lVar10 + 0x78) = CONCAT44(fStack_54,local_58);
            *(undefined8 *)(lVar10 + 0x80) = local_50;
            fVar19 = *(float *)(lVar10 + 0x60) * *(float *)(lVar10 + 0x60) +
                     *(float *)(lVar10 + 0x5c) * *(float *)(lVar10 + 0x5c) +
                     *(float *)(lVar10 + 0x58) * *(float *)(lVar10 + 0x58);
            fVar15 = SQRT(fVar19);
            local_88 = local_f8;
            fStack_84 = local_f4;
            local_78 = local_e8;
            fStack_74 = local_e4;
            local_68 = local_d8;
            fStack_64 = local_d4;
            if (NAN(fVar15)) {
              fVar15 = sqrtf(fVar19);
            }
            if (fVar15 <= 0.0) {
              fVar18 = 0.0;
              *(undefined4 *)(lVar10 + 0x58) = 0;
              *(undefined4 *)(lVar10 + 0x5c) = 0x3f800000;
              *(undefined4 *)(lVar10 + 0x60) = 0;
              fVar15 = 0.0;
              fVar19 = fVar17;
            }
            else {
              fVar15 = 1.0 / fVar15;
              fVar18 = *(float *)(lVar10 + 0x58) * fVar15;
              fVar19 = *(float *)(lVar10 + 0x5c) * fVar15;
              fVar15 = fVar15 * *(float *)(lVar10 + 0x60);
              *(float *)(lVar10 + 0x58) = fVar18;
              *(float *)(lVar10 + 0x5c) = fVar19;
              *(float *)(lVar10 + 0x60) = fVar15;
            }
            fVar20 = *(float *)(lVar10 + 0x70) * fVar19 - *(float *)(lVar10 + 0x6c) * fVar15;
            *(float *)(lVar10 + 0x48) = fVar20;
            fVar15 = fVar15 * *(float *)(lVar10 + 0x68) - *(float *)(lVar10 + 0x70) * fVar18;
            fVar19 = *(float *)(lVar10 + 0x6c) * fVar18 - fVar19 * *(float *)(lVar10 + 0x68);
            *(float *)(lVar10 + 0x4c) = fVar15;
            *(float *)(lVar10 + 0x50) = fVar19;
            fVar19 = fVar15 * fVar15 + fVar20 * fVar20 + fVar19 * fVar19;
            fVar15 = SQRT(fVar19);
            if (NAN(fVar15)) {
              fVar15 = sqrtf(fVar19);
            }
            if (fVar15 <= 0.0) {
              fVar19 = 0.0;
              *(undefined4 *)(lVar10 + 0x48) = 0;
              *(undefined4 *)(lVar10 + 0x4c) = 0x3f800000;
              *(undefined4 *)(lVar10 + 0x50) = 0;
              fVar15 = 0.0;
            }
            else {
              fVar15 = 1.0 / fVar15;
              fVar19 = *(float *)(lVar10 + 0x48) * fVar15;
              fVar17 = *(float *)(lVar10 + 0x4c) * fVar15;
              fVar15 = *(float *)(lVar10 + 0x50) * fVar15;
              *(float *)(lVar10 + 0x48) = fVar19;
              *(float *)(lVar10 + 0x4c) = fVar17;
              *(float *)(lVar10 + 0x50) = fVar15;
            }
            *(float *)(lVar10 + 0x68) =
                 *(float *)(lVar10 + 0x60) * fVar17 - *(float *)(lVar10 + 0x5c) * fVar15;
            *(float *)(lVar10 + 0x6c) =
                 fVar15 * *(float *)(lVar10 + 0x58) - *(float *)(lVar10 + 0x60) * fVar19;
            *(float *)(lVar10 + 0x70) =
                 fVar19 * *(float *)(lVar10 + 0x5c) - *(float *)(lVar10 + 0x58) * fVar17;
          }
        }
      }
    }
LAB_01093227:
    iVar14 = iVar14 + 1;
    if (iVar14 == 2) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

