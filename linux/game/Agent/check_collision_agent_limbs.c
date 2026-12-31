// Agent::check_collision_agent_limbs(rglCapsule const&, rglVec3&, rglVec3&, int&) const  Linux 0x1081450

/* Agent::check_collision_agent_limbs(rglCapsule const&, rglVec3&, rglVec3&, int&) const */

undefined8
Agent::check_collision_agent_limbs
          (void *result,Agent *this,rglCapsule *param_3,rglVec3 *param_4,rglVec3 *param_5,
          int *param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  rglSkeleton *this_00;
  int iVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong in_R10;
  ulong in_R11;
  ulong unaff_R12;
  ulong unaff_R13;
  ulong unaff_R14;
  long in_FS_OFFSET;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  long local_270;
  long local_268;
  int local_24c;
  ulong local_230;
  ulong local_228;
  ulong local_220;
  undefined8 local_218;
  undefined8 local_210;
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
  float local_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  undefined8 local_1b0;
  float local_1a8;
  float fStack_1a4;
  undefined8 local_1a0;
  float local_198;
  float fStack_194;
  undefined8 local_190;
  float local_188;
  float fStack_184;
  undefined8 local_180;
  undefined **local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  int *local_110;
  undefined8 local_108;
  ulong local_100;
  undefined8 local_f8;
  ulong local_f0;
  float local_e8;
  undefined **local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  undefined4 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_164 = 100000000;
  local_160 = 100000000;
  local_15c = 0xfa0a1f00;
  local_158 = 0xfa0a1f00;
  local_170 = 0xffffffff;
  local_16c = 8;
  lVar3 = *(long *)(*(long *)(*(long *)((long)result + 0xa38) + 0x338) + 0x10);
  local_168 = 0xffffffff;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_150 = 0;
  local_178 = &PTR__rglCapsule_01419a20;
  local_24c = *(int *)(lVar3 + 0xac) + -1;
  if (-1 < local_24c) {
    local_270 = (long)local_24c * 0x1c0;
    local_268 = (long)local_24c * 0x248;
    lVar6 = *(long *)(lVar3 + 0xb8);
    do {
      lVar9 = *(long *)(local_270 + lVar6 + 0x1a8);
      if (*(long *)(local_270 + lVar6 + 0x1b0) - lVar9 >> 3 != 0) {
        uVar10 = 0;
        do {
          lVar6 = *(long *)(lVar9 + uVar10 * 8);
          fVar15 = *(float *)((long)result + 0x2c0);
          local_e8 = *(float *)(lVar6 + 0x24) * fVar15;
          local_f8 = CONCAT44(*(float *)(lVar6 + 0x18) * fVar15,*(float *)(lVar6 + 0x14) * fVar15);
          in_R11 = in_R11 & 0xffffffff00000000 | (ulong)(uint)(*(float *)(lVar6 + 0x1c) * fVar15);
          local_108 = CONCAT44(*(float *)(lVar6 + 8) * fVar15,*(float *)(lVar6 + 4) * fVar15);
          in_R10 = in_R10 & 0xffffffff00000000 | (ulong)(uint)(fVar15 * *(float *)(lVar6 + 0xc));
          this_00 = *(rglSkeleton **)(*(long *)((long)result + 0xa38) + 0x338);
          local_100 = in_R10;
          local_f0 = in_R11;
          if (this_00[0x8c] == (rglSkeleton)0x0) {
            if (*(int *)(this_00 + 0xa4) == 0) {
              rglSkeleton::setup_frames_dynamic(this_00);
              lVar6 = *(long *)(this_00 + 8);
            }
            else {
              lVar6 = *(long *)(this_00 + 8);
              if (0 < *(int *)this_00) {
                iVar4 = 0;
                pfVar7 = (float *)(lVar6 + 0x48);
                do {
                  while (pfVar7[0x76] == -NAN) {
                    iVar4 = iVar4 + 1;
                    *(undefined8 *)(pfVar7 + 0x10) = *(undefined8 *)pfVar7;
                    *(undefined8 *)(pfVar7 + 0x12) = *(undefined8 *)(pfVar7 + 2);
                    *(undefined8 *)(pfVar7 + 0x14) = *(undefined8 *)(pfVar7 + 4);
                    *(undefined8 *)(pfVar7 + 0x16) = *(undefined8 *)(pfVar7 + 6);
                    *(undefined8 *)(pfVar7 + 0x18) = *(undefined8 *)(pfVar7 + 8);
                    *(undefined8 *)(pfVar7 + 0x1a) = *(undefined8 *)(pfVar7 + 10);
                    *(undefined8 *)(pfVar7 + 0x1c) = *(undefined8 *)(pfVar7 + 0xc);
                    *(undefined8 *)(pfVar7 + 0x1e) = *(undefined8 *)(pfVar7 + 0xe);
                    pfVar7 = pfVar7 + 0x92;
                    if (*(int *)this_00 <= iVar4) goto LAB_01082028;
                  }
                  fVar15 = pfVar7[0xc];
                  fVar23 = pfVar7[0xd];
                  local_230 = local_230 & 0xffffffff00000000;
                  fVar16 = pfVar7[0xe];
                  local_228 = local_228 & 0xffffffff00000000;
                  lVar9 = lVar6 + (long)(int)pfVar7[0x76] * 0x248;
                  unaff_R13 = unaff_R13 & 0xffffffff00000000;
                  unaff_R14 = unaff_R14 & 0xffffffff00000000;
                  iVar4 = iVar4 + 1;
                  fVar17 = *(float *)(lVar9 + 0x90);
                  fVar12 = *(float *)(lVar9 + 0xa0);
                  fVar26 = *(float *)(lVar9 + 0xb0);
                  fVar22 = *(float *)(lVar9 + 0x8c);
                  fVar24 = *(float *)(lVar9 + 0x88);
                  fVar25 = *(float *)(lVar9 + 0x98);
                  fVar1 = *(float *)(lVar9 + 0xa8);
                  fVar2 = pfVar7[8];
                  fVar13 = *(float *)(lVar9 + 0x9c);
                  fVar11 = *(float *)(lVar9 + 0xc0);
                  fVar21 = *(float *)(lVar9 + 0xac);
                  fVar14 = pfVar7[10];
                  local_188 = fVar16 * fVar1 + fVar23 * fVar25 + fVar15 * fVar24 +
                              *(float *)(lVar9 + 0xb8);
                  fStack_184 = fVar23 * fVar13 + fVar15 * fVar22 + fVar16 * fVar21 +
                               *(float *)(lVar9 + 0xbc);
                  fVar18 = pfVar7[9];
                  fVar27 = fVar12 * fVar18 + fVar17 * fVar2 + fVar26 * fVar14;
                  fVar19 = pfVar7[4];
                  local_1c4 = fVar13 * fVar18 + fVar22 * fVar2 + fVar21 * fVar14;
                  local_1c8 = fVar2 * fVar24 + fVar18 * fVar25 + fVar14 * fVar1;
                  fVar2 = pfVar7[5];
                  fVar14 = pfVar7[6];
                  fVar28 = fVar12 * fVar2 + fVar17 * fVar19 + fVar26 * fVar14;
                  fVar18 = pfVar7[2];
                  local_1d4 = fVar22 * fVar19 + fVar13 * fVar2 + fVar21 * fVar14;
                  fVar20 = *pfVar7;
                  local_1d8 = fVar19 * fVar24 + fVar2 * fVar25 + fVar14 * fVar1;
                  fVar2 = pfVar7[1];
                  fVar14 = fVar12 * fVar2 + fVar17 * fVar20 + fVar26 * fVar18;
                  local_1e4 = fVar22 * fVar20 + fVar13 * fVar2 + fVar21 * fVar18;
                  local_1e8 = fVar18 * fVar1 + fVar2 * fVar25 + fVar20 * fVar24;
                  uStack_1dc = (undefined4)(unaff_R14 >> 0x20);
                  _local_1e0 = CONCAT44(uStack_1dc,fVar14);
                  uStack_1cc = (undefined4)(unaff_R13 >> 0x20);
                  _local_1d0 = CONCAT44(uStack_1cc,fVar28);
                  uStack_1bc = (undefined4)(local_228 >> 0x20);
                  _local_1c0 = CONCAT44(uStack_1bc,fVar27);
                  local_1b0 = CONCAT44(uStack_1dc,fVar14);
                  *(ulong *)(pfVar7 + 0x10) = CONCAT44(local_1e4,local_1e8);
                  local_1a0 = CONCAT44(uStack_1cc,fVar28);
                  *(undefined8 *)(pfVar7 + 0x12) = local_1b0;
                  local_190 = CONCAT44(uStack_1bc,fVar27);
                  local_180 = CONCAT44((int)(local_230 >> 0x20),
                                       fVar12 * fVar23 + fVar17 * fVar15 + fVar26 * fVar16 + fVar11)
                  ;
                  *(ulong *)(pfVar7 + 0x14) = CONCAT44(local_1d4,local_1d8);
                  *(undefined8 *)(pfVar7 + 0x16) = local_1a0;
                  *(ulong *)(pfVar7 + 0x18) = CONCAT44(local_1c4,local_1c8);
                  *(undefined8 *)(pfVar7 + 0x1a) = local_190;
                  *(ulong *)(pfVar7 + 0x1c) = CONCAT44(fStack_184,local_188);
                  *(undefined8 *)(pfVar7 + 0x1e) = local_180;
                  pfVar7 = pfVar7 + 0x92;
                  local_1b8 = local_1e8;
                  fStack_1b4 = local_1e4;
                  local_1a8 = local_1d8;
                  fStack_1a4 = local_1d4;
                  local_198 = local_1c8;
                  fStack_194 = local_1c4;
                } while (iVar4 < *(int *)this_00);
              }
LAB_01082028:
              *(undefined4 *)(this_00 + 0x90) = 0;
              this_00[0x8c] = (rglSkeleton)0x1;
            }
          }
          else {
            lVar6 = *(long *)(this_00 + 8);
          }
          fVar15 = *(float *)((long)result + 0xd0);
          fVar23 = *(float *)((long)result + 0xe0);
          lVar6 = local_268 + lVar6;
          fVar16 = *(float *)(lVar6 + 0xb8);
          fVar17 = *(float *)(lVar6 + 0xbc);
          fVar12 = *(float *)((long)result + 0xf0);
          fVar26 = *(float *)((long)result + 0xcc);
          fVar22 = *(float *)((long)result + 0xdc);
          fVar24 = *(float *)(lVar6 + 0xc0);
          fVar25 = *(float *)((long)result + 200);
          fVar1 = *(float *)((long)result + 0xd8);
          fVar2 = *(float *)((long)result + 0xec);
          fVar13 = *(float *)(lVar6 + 0xa0);
          fVar11 = *(float *)(lVar6 + 0xac);
          fVar27 = fVar15 * fVar16 + fVar23 * fVar17 + fVar12 * fVar24 +
                   *(float *)((long)result + 0x100);
          fVar21 = *(float *)(lVar6 + 0xa8);
          fVar18 = fVar17 * fVar22 + fVar16 * fVar26 + fVar24 * fVar2 +
                   *(float *)((long)result + 0xfc);
          fVar14 = fVar24 * *(float *)((long)result + 0xe8) + fVar17 * fVar1 + fVar16 * fVar25 +
                   *(float *)((long)result + 0xf8);
          fVar16 = *(float *)(lVar6 + 0xb0);
          fVar19 = fVar23 * fVar11 + fVar15 * fVar21 + fVar12 * fVar16;
          fVar17 = *(float *)(lVar6 + 0x98);
          fVar20 = fVar22 * fVar11 + fVar26 * fVar21 + fVar2 * fVar16;
          fVar11 = fVar21 * fVar25 + fVar11 * fVar1 + fVar16 * *(float *)((long)result + 0xe8);
          fVar16 = *(float *)(lVar6 + 0x9c);
          fVar28 = fVar15 * fVar17 + fVar23 * fVar16 + fVar12 * fVar13;
          fVar21 = fVar22 * fVar16 + fVar26 * fVar17 + fVar2 * fVar13;
          fVar24 = *(float *)(lVar6 + 0x88);
          fVar13 = fVar17 * fVar25 + fVar16 * fVar1 + fVar13 * *(float *)((long)result + 0xe8);
          fVar16 = *(float *)(lVar6 + 0x8c);
          fVar17 = *(float *)(lVar6 + 0x90);
          fVar26 = fVar26 * fVar24 + fVar22 * fVar16 + fVar2 * fVar17;
          fVar23 = fVar23 * fVar16 + fVar15 * fVar24 + fVar12 * fVar17;
          fVar15 = fVar17 * *(float *)((long)result + 0xe8) + fVar16 * fVar1 + fVar24 * fVar25;
          local_128 = CONCAT44(fVar21 * local_108._4_4_ + fVar26 * (float)local_108 +
                               fVar20 * (float)local_100 + fVar18,
                               fVar11 * (float)local_100 +
                               fVar15 * (float)local_108 + fVar13 * local_108._4_4_ + fVar14);
          unaff_R12 = unaff_R12 & 0xffffffff00000000 |
                      (ulong)(uint)((float)local_100 * fVar19 +
                                    local_108._4_4_ * fVar28 + (float)local_108 * fVar23 + fVar27);
          local_118 = CONCAT44(fVar20 * (float)local_f0 +
                               fVar26 * (float)local_f8 + fVar21 * local_f8._4_4_ + fVar18,
                               fVar11 * (float)local_f0 +
                               fVar15 * (float)local_f8 + fVar13 * local_f8._4_4_ + fVar14);
          param_6 = (int *)((ulong)param_6 & 0xffffffff00000000 |
                           (ulong)(uint)((float)local_f0 * fVar19 +
                                         fVar23 * (float)local_f8 + fVar28 * local_f8._4_4_ + fVar27
                                        ));
          local_120 = unaff_R12;
          local_110 = param_6;
          iVar4 = rgl_intersect_bodies
                            ((rglBody_part *)&local_178,(rglBody_part *)this,1,
                             (rglIntersection *)&local_218);
          if (iVar4 != 0) {
            local_d0 = 0xffffffff;
            local_cc = 8;
            local_c8 = 0xffffffff;
            local_c4 = 100000000;
            local_c0 = 100000000;
            fVar15 = *(float *)(this + 0x60);
            fVar23 = *(float *)(this + 100);
            local_78 = *(undefined8 *)(this + 0x60);
            fVar16 = *(float *)(this + 0x54);
            fVar17 = *(float *)(this + 0x50);
            local_88 = *(undefined8 *)(this + 0x50);
            fVar12 = *(float *)(this + 0x68);
            local_bc = 0xfa0a1f00;
            fVar26 = *(float *)(this + 0x58);
            local_48 = *(undefined4 *)(this + 0x90);
            local_b8 = 0xfa0a1f00;
            uVar10 = *(ulong *)(this + 0x58) & 0xffffffff00000000 | (ulong)(uint)fVar26;
            local_a8 = 0;
            local_a4 = 0;
            local_a0 = 0;
            local_98 = 0;
            local_94 = 0;
            local_90 = 0;
            local_b0 = 0;
            local_d8 = &PTR__rglCapsule_01419a20;
            local_70 = (ulong)(uint)fVar12 | *(ulong *)(this + 0x68) & 0xffffffff00000000;
            local_80 = uVar10;
            local_68 = local_88;
            local_60 = uVar10;
            local_58 = local_78;
            local_50 = local_70;
            if (0.001 < (fVar12 - fVar26) * (fVar12 - fVar26) +
                        (fVar23 - fVar16) * (fVar23 - fVar16) +
                        (fVar15 - fVar17) * (fVar15 - fVar17)) {
              iVar4 = 0;
              fVar22 = fVar12;
              fVar24 = fVar23;
              fVar25 = fVar15;
              while( true ) {
                fVar23 = (fVar24 + fVar16) * 0.5;
                fVar15 = (fVar25 + fVar17) * 0.5;
                fVar12 = (fVar22 + fVar26) * 0.5;
                local_78 = CONCAT44(fVar23,fVar15);
                local_220 = local_220 & 0xffffffff00000000 | (ulong)(uint)fVar12;
                local_88 = CONCAT44(fVar16,fVar17);
                uVar10 = uVar10 & 0xffffffff00000000 | (ulong)(uint)fVar26;
                local_80 = uVar10;
                local_70 = local_220;
                iVar5 = rgl_intersect_bodies
                                  ((rglBody_part *)&local_178,(rglBody_part *)&local_d8,0,
                                   (rglIntersection *)0x0);
                if (iVar5 == 0) {
                  uVar10 = local_220;
                  fVar16 = fVar23;
                  fVar17 = fVar15;
                  fVar26 = fVar12;
                  fVar12 = fVar22;
                  fVar23 = fVar24;
                  fVar15 = fVar25;
                }
                iVar4 = iVar4 + 1;
                if (((fVar12 - fVar26) * (fVar12 - fVar26) +
                     (fVar23 - fVar16) * (fVar23 - fVar16) + (fVar15 - fVar17) * (fVar15 - fVar17)
                     <= 0.001) || (0x13 < iVar4)) break;
                local_48 = *(undefined4 *)(this + 0x90);
                fVar22 = fVar12;
                fVar24 = fVar23;
                fVar25 = fVar15;
              }
            }
            *(ulong *)param_3 = CONCAT44((fVar23 + fVar16) * 0.5,(fVar17 + fVar15) * 0.5);
            *(ulong *)(param_3 + 8) = (ulong)(uint)((fVar26 + fVar12) * 0.5);
            *(undefined8 *)(param_4 + 8) = local_210;
            *(undefined8 *)param_4 = local_218;
            *(int *)param_5 = local_24c;
            uVar8 = 1;
            goto LAB_01082451;
          }
          uVar10 = uVar10 + 1;
          lVar6 = *(long *)(lVar3 + 0xb8);
          lVar9 = *(long *)(local_270 + lVar6 + 0x1a8);
        } while (uVar10 < (ulong)(*(long *)(local_270 + lVar6 + 0x1b0) - lVar9 >> 3));
      }
      local_24c = local_24c + -1;
      local_270 = local_270 + -0x1c0;
      local_268 = local_268 + -0x248;
    } while (local_24c != -1);
  }
  uVar8 = 0;
LAB_01082451:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

