// Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&)  Linux 0x1095ae0

/* Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&) */

void Agent::setup_anim_parameters(int param_1,Anim_rec *param_2,uint *param_3,float *param_4)

{
  rglAnim_spec *prVar1;
  long lVar2;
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
  uint uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  float *pfVar19;
  rglSkeleton *prVar20;
  long lVar21;
  rglSkeleton *this;
  undefined4 in_register_0000003c;
  long lVar22;
  int iVar23;
  int iVar24;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_214;
  float local_210;
  float local_20c;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  int local_1c0;
  int local_1b0;
  float local_1ac;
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
  float local_170;
  undefined4 uStack_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 uStack_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 uStack_14c;
  undefined1 local_148 [48];
  float local_118;
  float local_114;
  float local_110;
  undefined1 local_108 [48];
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
  
  lVar22 = CONCAT44(in_register_0000003c,param_1);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = *(rglSkeleton **)(*(long *)(lVar22 + 0xa38) + 0x338);
  lVar16 = (long)(int)param_2 * 0xe0;
  lVar17 = lVar16 + *(long *)(this + 0x70);
  if ((*(int *)(lVar17 + 0xb4) == 0x16) &&
     (1.0 < *(float *)(lVar17 + 0x20) || *(float *)(lVar17 + 0x20) == 1.0)) {
    *(undefined4 *)(lVar17 + 0xb8) = 0;
  }
  uVar15 = param_3[1];
  fVar26 = (float)param_3[6];
  fVar25 = 1.5;
  if ((uVar15 & 0xff) != 0) {
    fVar25 = (float)(int)((uVar15 & 0xff) - 1) * 0.1;
  }
  fVar27 = *(float *)(lVar22 + 0x81c + (long)(int)param_2 * 0x30);
  if (fVar27 != 1.0) {
    fVar26 = fVar26 / fVar27;
    fVar25 = fVar25 / fVar27;
  }
  lVar21 = *(long *)(param_3 + 8);
  *(float *)(lVar17 + 0xac) = fVar26;
  if ((ulong)(long)*(int *)this <=
      (ulong)((*(long *)(lVar21 + 0xb8) - *(long *)(lVar21 + 0xb0) >> 3) * 0x6db6db6db6db6db7)) {
    *(long *)(lVar17 + 0x50) = lVar21;
    *(undefined4 *)(lVar17 + 0x3c) = 0x33;
    *(undefined4 *)(lVar17 + 0x40) = 0x33;
    lVar17 = lVar16 + *(long *)(this + 0x70);
  }
  prVar1 = (rglAnim_spec *)(param_3 + 6);
  *(long *)(lVar17 + 0x50) = lVar21;
  *(undefined4 *)(lVar17 + 0x3c) = 0x35;
  iVar24 = *(int *)(this + 0x9c);
  *(rglAnim_spec **)(lVar17 + 0xa0) = prVar1;
  puVar18 = (undefined4 *)(lVar16 + *(long *)(this + 0x70));
  puVar18[0xc] = fVar25 + 0.01;
  *(undefined1 *)(puVar18 + 7) = 0;
  if (iVar24 == 0) {
    *puVar18 = 0;
  }
  puVar18[0x1c] = 0;
  puVar18[0x1d] = 0;
  puVar18[0x1e] = 0;
  puVar18[10] = 0x3f800000;
  puVar18[8] = 0;
  puVar18[9] = 0;
  puVar18[0x2e] = 1;
  *(undefined8 *)(puVar18 + 4) = 0;
  puVar18 = *(undefined4 **)(puVar18 + 0x1a);
  *puVar18 = 0x3f800000;
  puVar18[1] = 0;
  puVar18[2] = 0;
  puVar18[3] = 0;
  if ((uVar15 & 0x10000000) == 0) {
    *(undefined4 *)(*(long *)(this + 0x70) + 0xb4 + lVar16) = 0x15;
  }
  else {
    *(undefined4 *)(*(long *)(this + 0x70) + 0xb4 + lVar16) = 0x14;
  }
  if (((uVar15 & 0xa0000000) != 0) && (*(int *)(lVar22 + 0x2c) == 0)) {
    iVar24 = 0;
    local_1c0 = 0;
    local_20c = 100.0;
    do {
      local_1b0 = 3;
      local_1ac = (float)iVar24 * 0.125;
      rglSkeleton::get_object_bone_frame_in_anim(local_148,this,prVar1,&local_1b0,&local_1ac);
      local_1b0 = 6;
      local_1ac = (float)iVar24 * 0.125;
      rglSkeleton::get_object_bone_frame_in_anim
                (local_108,*(rglSkeleton **)(*(long *)(lVar22 + 0xa38) + 0x338),prVar1,&local_1b0,
                 &local_1ac);
      lVar17 = *(long *)(lVar22 + 0xa38);
      this = *(rglSkeleton **)(lVar17 + 0x338);
      if (this[0x8c] == (rglSkeleton)0x0) {
        if (*(int *)(this + 0xa4) == 0) {
          rglSkeleton::setup_frames_dynamic(this);
          lVar17 = *(long *)(lVar22 + 0xa38);
          lVar21 = *(long *)(this + 8);
          this = *(rglSkeleton **)(lVar17 + 0x338);
        }
        else {
          lVar21 = *(long *)(this + 8);
          prVar20 = this;
          if (0 < *(int *)this) {
            iVar23 = 0;
            pfVar19 = (float *)(lVar21 + 0x48);
            do {
              while (pfVar19[0x76] != -NAN) {
                fVar26 = pfVar19[0xc];
                fVar25 = pfVar19[0xd];
                local_1d8 = local_1d8 & 0xffffffff00000000;
                fVar27 = pfVar19[0xe];
                local_1d0 = local_1d0 & 0xffffffff00000000;
                lVar2 = lVar21 + (long)(int)pfVar19[0x76] * 0x248;
                unaff_R14 = unaff_R14 & 0xffffffff00000000;
                unaff_R15 = unaff_R15 & 0xffffffff00000000;
                iVar23 = iVar23 + 1;
                fVar28 = *(float *)(lVar2 + 0x90);
                fVar3 = *(float *)(lVar2 + 0xa0);
                fVar4 = *(float *)(lVar2 + 0xb0);
                fVar5 = *(float *)(lVar2 + 0x8c);
                fVar6 = *(float *)(lVar2 + 0x88);
                fVar7 = *(float *)(lVar2 + 0x98);
                fVar8 = *(float *)(lVar2 + 0xa8);
                fVar9 = pfVar19[8];
                fVar10 = *(float *)(lVar2 + 0x9c);
                fVar11 = *(float *)(lVar2 + 0xc0);
                fVar12 = *(float *)(lVar2 + 0xac);
                fVar29 = pfVar19[10];
                local_98 = fVar27 * fVar8 + fVar25 * fVar7 + fVar26 * fVar6 +
                           *(float *)(lVar2 + 0xb8);
                fStack_94 = fVar25 * fVar10 + fVar26 * fVar5 + fVar27 * fVar12 +
                            *(float *)(lVar2 + 0xbc);
                fVar30 = pfVar19[9];
                fVar31 = fVar3 * fVar30 + fVar28 * fVar9 + fVar4 * fVar29;
                fVar13 = pfVar19[4];
                local_184 = fVar10 * fVar30 + fVar5 * fVar9 + fVar12 * fVar29;
                local_188 = fVar9 * fVar6 + fVar30 * fVar7 + fVar29 * fVar8;
                fVar9 = pfVar19[5];
                fVar29 = pfVar19[6];
                fVar32 = fVar3 * fVar9 + fVar28 * fVar13 + fVar4 * fVar29;
                fVar30 = pfVar19[2];
                local_194 = fVar5 * fVar13 + fVar10 * fVar9 + fVar12 * fVar29;
                fVar14 = *pfVar19;
                local_198 = fVar13 * fVar6 + fVar9 * fVar7 + fVar29 * fVar8;
                fVar9 = pfVar19[1];
                fVar29 = fVar3 * fVar9 + fVar28 * fVar14 + fVar4 * fVar30;
                local_1a4 = fVar5 * fVar14 + fVar10 * fVar9 + fVar12 * fVar30;
                local_1a8 = fVar30 * fVar8 + fVar9 * fVar7 + fVar14 * fVar6;
                uStack_19c = (undefined4)(unaff_R15 >> 0x20);
                _local_1a0 = CONCAT44(uStack_19c,fVar29);
                uStack_18c = (undefined4)(unaff_R14 >> 0x20);
                _local_190 = CONCAT44(uStack_18c,fVar32);
                uStack_17c = (undefined4)(local_1d0 >> 0x20);
                _local_180 = CONCAT44(uStack_17c,fVar31);
                local_c0 = CONCAT44(uStack_19c,fVar29);
                *(ulong *)(pfVar19 + 0x10) = CONCAT44(local_1a4,local_1a8);
                local_b0 = CONCAT44(uStack_18c,fVar32);
                *(undefined8 *)(pfVar19 + 0x12) = local_c0;
                local_a0 = CONCAT44(uStack_17c,fVar31);
                local_90 = CONCAT44((int)(local_1d8 >> 0x20),
                                    fVar3 * fVar25 + fVar28 * fVar26 + fVar4 * fVar27 + fVar11);
                *(ulong *)(pfVar19 + 0x14) = CONCAT44(local_194,local_198);
                *(undefined8 *)(pfVar19 + 0x16) = local_b0;
                *(ulong *)(pfVar19 + 0x18) = CONCAT44(local_184,local_188);
                *(undefined8 *)(pfVar19 + 0x1a) = local_a0;
                *(ulong *)(pfVar19 + 0x1c) = CONCAT44(fStack_94,local_98);
                *(undefined8 *)(pfVar19 + 0x1e) = local_90;
                pfVar19 = pfVar19 + 0x92;
                local_c8 = local_1a8;
                fStack_c4 = local_1a4;
                local_b8 = local_198;
                fStack_b4 = local_194;
                local_a8 = local_188;
                fStack_a4 = local_184;
                if (*(int *)this <= iVar23) goto LAB_010964a9;
              }
              iVar23 = iVar23 + 1;
              *(undefined8 *)(pfVar19 + 0x10) = *(undefined8 *)pfVar19;
              *(undefined8 *)(pfVar19 + 0x12) = *(undefined8 *)(pfVar19 + 2);
              *(undefined8 *)(pfVar19 + 0x14) = *(undefined8 *)(pfVar19 + 4);
              *(undefined8 *)(pfVar19 + 0x16) = *(undefined8 *)(pfVar19 + 6);
              *(undefined8 *)(pfVar19 + 0x18) = *(undefined8 *)(pfVar19 + 8);
              *(undefined8 *)(pfVar19 + 0x1a) = *(undefined8 *)(pfVar19 + 10);
              *(undefined8 *)(pfVar19 + 0x1c) = *(undefined8 *)(pfVar19 + 0xc);
              *(undefined8 *)(pfVar19 + 0x1e) = *(undefined8 *)(pfVar19 + 0xe);
              pfVar19 = pfVar19 + 0x92;
            } while (iVar23 < *(int *)this);
LAB_010964a9:
            prVar20 = *(rglSkeleton **)(lVar17 + 0x338);
          }
          *(undefined4 *)(this + 0x90) = 0;
          this[0x8c] = (rglSkeleton)0x1;
          this = prVar20;
        }
        local_210 = *(float *)(lVar21 + 0x790);
        local_214 = *(float *)(lVar21 + 0x798);
        fVar26 = *(float *)(lVar21 + 0x794);
        if (this[0x8c] == (rglSkeleton)0x0) {
          if (*(int *)(this + 0xa4) == 0) {
            rglSkeleton::setup_frames_dynamic(this);
            lVar21 = *(long *)(this + 8);
            this = *(rglSkeleton **)(*(long *)(lVar22 + 0xa38) + 0x338);
          }
          else {
            lVar21 = *(long *)(this + 8);
            if (*(int *)this < 1) {
              prVar20 = this;
            }
            else {
              iVar23 = 0;
              pfVar19 = (float *)(lVar21 + 0x48);
              do {
                while (pfVar19[0x76] != -NAN) {
                  fVar25 = pfVar19[0xc];
                  fVar27 = pfVar19[0xd];
                  local_1f8 = local_1f8 & 0xffffffff00000000;
                  fVar28 = pfVar19[0xe];
                  local_1f0 = local_1f0 & 0xffffffff00000000;
                  lVar2 = lVar21 + (long)(int)pfVar19[0x76] * 0x248;
                  local_1e8 = local_1e8 & 0xffffffff00000000;
                  local_1e0 = local_1e0 & 0xffffffff00000000;
                  iVar23 = iVar23 + 1;
                  fVar3 = *(float *)(lVar2 + 0x90);
                  fVar4 = *(float *)(lVar2 + 0xa0);
                  fVar5 = *(float *)(lVar2 + 0xb0);
                  fVar6 = *(float *)(lVar2 + 0x8c);
                  fVar7 = *(float *)(lVar2 + 0x88);
                  fVar8 = *(float *)(lVar2 + 0x98);
                  fVar9 = *(float *)(lVar2 + 0xa8);
                  fVar10 = pfVar19[8];
                  fVar11 = *(float *)(lVar2 + 0x9c);
                  fVar12 = *(float *)(lVar2 + 0xc0);
                  fVar29 = *(float *)(lVar2 + 0xac);
                  fVar30 = pfVar19[10];
                  local_58 = fVar28 * fVar9 + fVar27 * fVar8 + fVar25 * fVar7 +
                             *(float *)(lVar2 + 0xb8);
                  fStack_54 = fVar27 * fVar11 + fVar25 * fVar6 + fVar28 * fVar29 +
                              *(float *)(lVar2 + 0xbc);
                  fVar13 = pfVar19[9];
                  fVar32 = fVar4 * fVar13 + fVar3 * fVar10 + fVar5 * fVar30;
                  fVar14 = pfVar19[4];
                  local_154 = fVar11 * fVar13 + fVar6 * fVar10 + fVar29 * fVar30;
                  local_158 = fVar10 * fVar7 + fVar13 * fVar8 + fVar30 * fVar9;
                  fVar10 = pfVar19[5];
                  fVar30 = pfVar19[6];
                  fVar33 = fVar4 * fVar10 + fVar3 * fVar14 + fVar5 * fVar30;
                  fVar13 = pfVar19[2];
                  local_164 = fVar6 * fVar14 + fVar11 * fVar10 + fVar29 * fVar30;
                  fVar31 = *pfVar19;
                  local_168 = fVar14 * fVar7 + fVar10 * fVar8 + fVar30 * fVar9;
                  fVar10 = pfVar19[1];
                  fVar30 = fVar4 * fVar10 + fVar3 * fVar31 + fVar5 * fVar13;
                  local_174 = fVar6 * fVar31 + fVar11 * fVar10 + fVar29 * fVar13;
                  local_178 = fVar13 * fVar9 + fVar10 * fVar8 + fVar31 * fVar7;
                  uStack_16c = (undefined4)(local_1e0 >> 0x20);
                  _local_170 = CONCAT44(uStack_16c,fVar30);
                  uStack_15c = (undefined4)(local_1e8 >> 0x20);
                  _local_160 = CONCAT44(uStack_15c,fVar33);
                  uStack_14c = (undefined4)(local_1f0 >> 0x20);
                  _local_150 = CONCAT44(uStack_14c,fVar32);
                  local_80 = CONCAT44(uStack_16c,fVar30);
                  *(ulong *)(pfVar19 + 0x10) = CONCAT44(local_174,local_178);
                  local_70 = CONCAT44(uStack_15c,fVar33);
                  *(undefined8 *)(pfVar19 + 0x12) = local_80;
                  local_60 = CONCAT44(uStack_14c,fVar32);
                  local_50 = CONCAT44((int)(local_1f8 >> 0x20),
                                      fVar4 * fVar27 + fVar3 * fVar25 + fVar5 * fVar28 + fVar12);
                  *(ulong *)(pfVar19 + 0x14) = CONCAT44(local_164,local_168);
                  *(undefined8 *)(pfVar19 + 0x16) = local_70;
                  *(ulong *)(pfVar19 + 0x18) = CONCAT44(local_154,local_158);
                  *(undefined8 *)(pfVar19 + 0x1a) = local_60;
                  *(ulong *)(pfVar19 + 0x1c) = CONCAT44(fStack_54,local_58);
                  *(undefined8 *)(pfVar19 + 0x1e) = local_50;
                  pfVar19 = pfVar19 + 0x92;
                  local_88 = local_178;
                  fStack_84 = local_174;
                  local_78 = local_168;
                  fStack_74 = local_164;
                  local_68 = local_158;
                  fStack_64 = local_154;
                  if (*(int *)this <= iVar23) goto LAB_010969bd;
                }
                iVar23 = iVar23 + 1;
                *(undefined8 *)(pfVar19 + 0x10) = *(undefined8 *)pfVar19;
                *(undefined8 *)(pfVar19 + 0x12) = *(undefined8 *)(pfVar19 + 2);
                *(undefined8 *)(pfVar19 + 0x14) = *(undefined8 *)(pfVar19 + 4);
                *(undefined8 *)(pfVar19 + 0x16) = *(undefined8 *)(pfVar19 + 6);
                *(undefined8 *)(pfVar19 + 0x18) = *(undefined8 *)(pfVar19 + 8);
                *(undefined8 *)(pfVar19 + 0x1a) = *(undefined8 *)(pfVar19 + 10);
                *(undefined8 *)(pfVar19 + 0x1c) = *(undefined8 *)(pfVar19 + 0xc);
                *(undefined8 *)(pfVar19 + 0x1e) = *(undefined8 *)(pfVar19 + 0xe);
                pfVar19 = pfVar19 + 0x92;
              } while (iVar23 < *(int *)this);
LAB_010969bd:
              prVar20 = *(rglSkeleton **)(lVar17 + 0x338);
            }
            *(undefined4 *)(this + 0x90) = 0;
            this[0x8c] = (rglSkeleton)0x1;
            this = prVar20;
          }
        }
        else {
          lVar21 = *(long *)(this + 8);
        }
      }
      else {
        lVar21 = *(long *)(this + 8);
        local_210 = *(float *)(lVar21 + 0x790);
        fVar26 = *(float *)(lVar21 + 0x794);
        local_214 = *(float *)(lVar21 + 0x798);
      }
      fVar27 = local_d4 - *(float *)(lVar21 + 0xe6c);
      fVar28 = local_d8 - *(float *)(lVar21 + 0xe68);
      fVar25 = local_d0 - *(float *)(lVar21 + 0xe70);
      fVar26 = (local_110 - local_214) * (local_110 - local_214) +
               (local_114 - fVar26) * (local_114 - fVar26) +
               (local_118 - local_210) * (local_118 - local_210) +
               fVar25 * fVar25 + fVar27 * fVar27 + fVar28 * fVar28;
      if (fVar26 < local_20c) {
        local_20c = fVar26;
        local_1c0 = iVar24;
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != 9);
    lVar17 = *(long *)(this + 0x70);
    fVar26 = (float)local_1c0 * 0.125;
    if (fVar26 < 0.0) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = 1.0;
      if (fVar26 <= 1.0) {
        fVar25 = fVar26;
      }
    }
    *(float *)(lVar16 + lVar17 + 0x20) = fVar25;
    *(undefined4 *)(lVar16 + lVar17 + 0x24) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

