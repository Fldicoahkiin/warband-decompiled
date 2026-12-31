// Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&)  Linux 0x1095ae0

/* Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&) */

void Agent::setup_anim_parameters(int param_1,Anim_rec *param_2,uint *param_3,float *param_4)

{
  float *pfVar1;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  undefined4 *puVar25;
  float *pfVar26;
  rglSkeleton *prVar27;
  long lVar28;
  rglSkeleton *this;
  undefined4 in_register_0000003c;
  long lVar29;
  int iVar30;
  int iVar31;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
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
  undefined4 uStack_19c;
  undefined4 uStack_18c;
  undefined4 uStack_17c;
  undefined4 uStack_16c;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  rglAnim_spec local_148 [48];
  float local_118;
  float local_114;
  float local_110;
  rglAnim_spec local_108 [48];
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
  
  lVar29 = CONCAT44(in_register_0000003c,param_1);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = *(rglSkeleton **)(*(long *)(lVar29 + 0xa38) + 0x338);
  lVar23 = (long)(int)param_2 * 0xe0;
  lVar24 = lVar23 + *(long *)(this + 0x70);
  if ((*(int *)(lVar24 + 0xb4) == 0x16) &&
     (1.0 < *(float *)(lVar24 + 0x20) || *(float *)(lVar24 + 0x20) == 1.0)) {
    *(undefined4 *)(lVar24 + 0xb8) = 0;
  }
  uVar22 = param_3[1];
  fVar33 = (float)param_3[6];
  fVar32 = 1.5;
  if ((uVar22 & 0xff) != 0) {
    fVar32 = (float)(int)((uVar22 & 0xff) - 1) * 0.1;
  }
  fVar34 = *(float *)(lVar29 + 0x81c + (long)(int)param_2 * 0x30);
  if (fVar34 != 1.0) {
    fVar33 = fVar33 / fVar34;
    fVar32 = fVar32 / fVar34;
  }
  lVar28 = *(long *)(param_3 + 8);
  *(float *)(lVar24 + 0xac) = fVar33;
  if ((ulong)(long)*(int *)this <=
      (ulong)((*(long *)(lVar28 + 0xb8) - *(long *)(lVar28 + 0xb0) >> 3) * 0x6db6db6db6db6db7)) {
    *(long *)(lVar24 + 0x50) = lVar28;
    *(undefined4 *)(lVar24 + 0x3c) = 0x33;
    *(undefined4 *)(lVar24 + 0x40) = 0x33;
    lVar24 = lVar23 + *(long *)(this + 0x70);
  }
  pfVar1 = (float *)(param_3 + 6);
  *(long *)(lVar24 + 0x50) = lVar28;
  *(undefined4 *)(lVar24 + 0x3c) = 0x35;
  iVar31 = *(int *)(this + 0x9c);
  *(float **)(lVar24 + 0xa0) = pfVar1;
  puVar25 = (undefined4 *)(lVar23 + *(long *)(this + 0x70));
  puVar25[0xc] = fVar32 + 0.01;
  *(undefined1 *)(puVar25 + 7) = 0;
  if (iVar31 == 0) {
    *puVar25 = 0;
  }
  puVar25[0x1c] = 0;
  puVar25[0x1d] = 0;
  puVar25[0x1e] = 0;
  puVar25[10] = 0x3f800000;
  puVar25[8] = 0;
  puVar25[9] = 0;
  puVar25[0x2e] = 1;
  *(undefined8 *)(puVar25 + 4) = 0;
  puVar25 = *(undefined4 **)(puVar25 + 0x1a);
  *puVar25 = 0x3f800000;
  puVar25[1] = 0;
  puVar25[2] = 0;
  puVar25[3] = 0;
  if ((uVar22 & 0x10000000) == 0) {
    *(undefined4 *)(*(long *)(this + 0x70) + 0xb4 + lVar23) = 0x15;
  }
  else {
    *(undefined4 *)(*(long *)(this + 0x70) + 0xb4 + lVar23) = 0x14;
  }
  if (((uVar22 & 0xa0000000) != 0) && (*(int *)(lVar29 + 0x2c) == 0)) {
    iVar31 = 0;
    local_1c0 = 0;
    local_20c = 100.0;
    do {
      rglSkeleton::get_object_bone_frame_in_anim(local_148,(int *)this,pfVar1);
      rglSkeleton::get_object_bone_frame_in_anim
                (local_108,*(int **)(*(long *)(lVar29 + 0xa38) + 0x338),pfVar1);
      lVar24 = *(long *)(lVar29 + 0xa38);
      this = *(rglSkeleton **)(lVar24 + 0x338);
      if (this[0x8c] == (rglSkeleton)0x0) {
        if (*(int *)(this + 0xa4) == 0) {
          rglSkeleton::setup_frames_dynamic(this);
          lVar24 = *(long *)(lVar29 + 0xa38);
          lVar28 = *(long *)(this + 8);
          this = *(rglSkeleton **)(lVar24 + 0x338);
        }
        else {
          lVar28 = *(long *)(this + 8);
          prVar27 = this;
          if (0 < *(int *)this) {
            iVar30 = 0;
            pfVar26 = (float *)(lVar28 + 0x48);
            do {
              while (pfVar26[0x76] != -NAN) {
                fVar33 = pfVar26[0xc];
                fVar32 = pfVar26[0xd];
                local_1d8 = local_1d8 & 0xffffffff00000000;
                fVar34 = pfVar26[0xe];
                local_1d0 = local_1d0 & 0xffffffff00000000;
                lVar2 = lVar28 + (long)(int)pfVar26[0x76] * 0x248;
                unaff_R14 = unaff_R14 & 0xffffffff00000000;
                unaff_R15 = unaff_R15 & 0xffffffff00000000;
                iVar30 = iVar30 + 1;
                fVar35 = *(float *)(lVar2 + 0x90);
                fVar3 = *(float *)(lVar2 + 0xa0);
                fVar4 = *(float *)(lVar2 + 0xb0);
                fVar5 = *(float *)(lVar2 + 0x8c);
                fVar6 = *(float *)(lVar2 + 0x88);
                fVar7 = *(float *)(lVar2 + 0x98);
                fVar8 = *(float *)(lVar2 + 0xa8);
                fVar9 = pfVar26[8];
                fVar10 = *(float *)(lVar2 + 0x9c);
                fVar11 = *(float *)(lVar2 + 0xc0);
                fVar12 = *(float *)(lVar2 + 0xac);
                fVar13 = pfVar26[10];
                local_98 = fVar34 * fVar8 + fVar32 * fVar7 + fVar33 * fVar6 +
                           *(float *)(lVar2 + 0xb8);
                fStack_94 = fVar32 * fVar10 + fVar33 * fVar5 + fVar34 * fVar12 +
                            *(float *)(lVar2 + 0xbc);
                fVar14 = pfVar26[9];
                fVar15 = pfVar26[4];
                fStack_a4 = fVar10 * fVar14 + fVar5 * fVar9 + fVar12 * fVar13;
                local_a8 = fVar9 * fVar6 + fVar14 * fVar7 + fVar13 * fVar8;
                fVar16 = pfVar26[5];
                fVar17 = pfVar26[6];
                fVar18 = pfVar26[2];
                fStack_b4 = fVar5 * fVar15 + fVar10 * fVar16 + fVar12 * fVar17;
                fVar19 = *pfVar26;
                local_b8 = fVar15 * fVar6 + fVar16 * fVar7 + fVar17 * fVar8;
                fVar20 = pfVar26[1];
                fStack_c4 = fVar5 * fVar19 + fVar10 * fVar20 + fVar12 * fVar18;
                local_c8 = fVar18 * fVar8 + fVar20 * fVar7 + fVar19 * fVar6;
                uStack_19c = (undefined4)(unaff_R15 >> 0x20);
                uStack_18c = (undefined4)(unaff_R14 >> 0x20);
                uStack_17c = (undefined4)(local_1d0 >> 0x20);
                local_c0 = CONCAT44(uStack_19c,fVar3 * fVar20 + fVar35 * fVar19 + fVar4 * fVar18);
                *(ulong *)(pfVar26 + 0x10) = CONCAT44(fStack_c4,local_c8);
                local_b0 = CONCAT44(uStack_18c,fVar3 * fVar16 + fVar35 * fVar15 + fVar4 * fVar17);
                *(undefined8 *)(pfVar26 + 0x12) = local_c0;
                local_a0 = CONCAT44(uStack_17c,fVar3 * fVar14 + fVar35 * fVar9 + fVar4 * fVar13);
                local_90 = CONCAT44((int)(local_1d8 >> 0x20),
                                    fVar3 * fVar32 + fVar35 * fVar33 + fVar4 * fVar34 + fVar11);
                *(ulong *)(pfVar26 + 0x14) = CONCAT44(fStack_b4,local_b8);
                *(undefined8 *)(pfVar26 + 0x16) = local_b0;
                *(ulong *)(pfVar26 + 0x18) = CONCAT44(fStack_a4,local_a8);
                *(undefined8 *)(pfVar26 + 0x1a) = local_a0;
                *(ulong *)(pfVar26 + 0x1c) = CONCAT44(fStack_94,local_98);
                *(undefined8 *)(pfVar26 + 0x1e) = local_90;
                pfVar26 = pfVar26 + 0x92;
                if (*(int *)this <= iVar30) goto LAB_010964a9;
              }
              iVar30 = iVar30 + 1;
              *(undefined8 *)(pfVar26 + 0x10) = *(undefined8 *)pfVar26;
              *(undefined8 *)(pfVar26 + 0x12) = *(undefined8 *)(pfVar26 + 2);
              *(undefined8 *)(pfVar26 + 0x14) = *(undefined8 *)(pfVar26 + 4);
              *(undefined8 *)(pfVar26 + 0x16) = *(undefined8 *)(pfVar26 + 6);
              *(undefined8 *)(pfVar26 + 0x18) = *(undefined8 *)(pfVar26 + 8);
              *(undefined8 *)(pfVar26 + 0x1a) = *(undefined8 *)(pfVar26 + 10);
              *(undefined8 *)(pfVar26 + 0x1c) = *(undefined8 *)(pfVar26 + 0xc);
              *(undefined8 *)(pfVar26 + 0x1e) = *(undefined8 *)(pfVar26 + 0xe);
              pfVar26 = pfVar26 + 0x92;
            } while (iVar30 < *(int *)this);
LAB_010964a9:
            prVar27 = *(rglSkeleton **)(lVar24 + 0x338);
          }
          *(undefined4 *)(this + 0x90) = 0;
          this[0x8c] = (rglSkeleton)0x1;
          this = prVar27;
        }
        local_210 = *(float *)(lVar28 + 0x790);
        local_214 = *(float *)(lVar28 + 0x798);
        fVar33 = *(float *)(lVar28 + 0x794);
        if (this[0x8c] == (rglSkeleton)0x0) {
          if (*(int *)(this + 0xa4) == 0) {
            rglSkeleton::setup_frames_dynamic(this);
            lVar28 = *(long *)(this + 8);
            this = *(rglSkeleton **)(*(long *)(lVar29 + 0xa38) + 0x338);
          }
          else {
            lVar28 = *(long *)(this + 8);
            if (*(int *)this < 1) {
              prVar27 = this;
            }
            else {
              iVar30 = 0;
              pfVar26 = (float *)(lVar28 + 0x48);
              do {
                while (pfVar26[0x76] != -NAN) {
                  fVar32 = pfVar26[0xc];
                  fVar34 = pfVar26[0xd];
                  local_1f8 = local_1f8 & 0xffffffff00000000;
                  fVar35 = pfVar26[0xe];
                  local_1f0 = local_1f0 & 0xffffffff00000000;
                  lVar2 = lVar28 + (long)(int)pfVar26[0x76] * 0x248;
                  local_1e8 = local_1e8 & 0xffffffff00000000;
                  local_1e0 = local_1e0 & 0xffffffff00000000;
                  iVar30 = iVar30 + 1;
                  fVar3 = *(float *)(lVar2 + 0x90);
                  fVar4 = *(float *)(lVar2 + 0xa0);
                  fVar5 = *(float *)(lVar2 + 0xb0);
                  fVar6 = *(float *)(lVar2 + 0x8c);
                  fVar7 = *(float *)(lVar2 + 0x88);
                  fVar8 = *(float *)(lVar2 + 0x98);
                  fVar9 = *(float *)(lVar2 + 0xa8);
                  fVar10 = pfVar26[8];
                  fVar11 = *(float *)(lVar2 + 0x9c);
                  fVar12 = *(float *)(lVar2 + 0xc0);
                  fVar13 = *(float *)(lVar2 + 0xac);
                  fVar14 = pfVar26[10];
                  local_58 = fVar35 * fVar9 + fVar34 * fVar8 + fVar32 * fVar7 +
                             *(float *)(lVar2 + 0xb8);
                  fStack_54 = fVar34 * fVar11 + fVar32 * fVar6 + fVar35 * fVar13 +
                              *(float *)(lVar2 + 0xbc);
                  fVar15 = pfVar26[9];
                  fVar16 = pfVar26[4];
                  fStack_64 = fVar11 * fVar15 + fVar6 * fVar10 + fVar13 * fVar14;
                  local_68 = fVar10 * fVar7 + fVar15 * fVar8 + fVar14 * fVar9;
                  fVar17 = pfVar26[5];
                  fVar18 = pfVar26[6];
                  fVar19 = pfVar26[2];
                  fStack_74 = fVar6 * fVar16 + fVar11 * fVar17 + fVar13 * fVar18;
                  fVar20 = *pfVar26;
                  local_78 = fVar16 * fVar7 + fVar17 * fVar8 + fVar18 * fVar9;
                  fVar21 = pfVar26[1];
                  fStack_84 = fVar6 * fVar20 + fVar11 * fVar21 + fVar13 * fVar19;
                  local_88 = fVar19 * fVar9 + fVar21 * fVar8 + fVar20 * fVar7;
                  uStack_16c = (undefined4)(local_1e0 >> 0x20);
                  uStack_15c = (undefined4)(local_1e8 >> 0x20);
                  uStack_14c = (undefined4)(local_1f0 >> 0x20);
                  local_80 = CONCAT44(uStack_16c,fVar4 * fVar21 + fVar3 * fVar20 + fVar5 * fVar19);
                  *(ulong *)(pfVar26 + 0x10) = CONCAT44(fStack_84,local_88);
                  local_70 = CONCAT44(uStack_15c,fVar4 * fVar17 + fVar3 * fVar16 + fVar5 * fVar18);
                  *(undefined8 *)(pfVar26 + 0x12) = local_80;
                  local_60 = CONCAT44(uStack_14c,fVar4 * fVar15 + fVar3 * fVar10 + fVar5 * fVar14);
                  local_50 = CONCAT44((int)(local_1f8 >> 0x20),
                                      fVar4 * fVar34 + fVar3 * fVar32 + fVar5 * fVar35 + fVar12);
                  *(ulong *)(pfVar26 + 0x14) = CONCAT44(fStack_74,local_78);
                  *(undefined8 *)(pfVar26 + 0x16) = local_70;
                  *(ulong *)(pfVar26 + 0x18) = CONCAT44(fStack_64,local_68);
                  *(undefined8 *)(pfVar26 + 0x1a) = local_60;
                  *(ulong *)(pfVar26 + 0x1c) = CONCAT44(fStack_54,local_58);
                  *(undefined8 *)(pfVar26 + 0x1e) = local_50;
                  pfVar26 = pfVar26 + 0x92;
                  if (*(int *)this <= iVar30) goto LAB_010969bd;
                }
                iVar30 = iVar30 + 1;
                *(undefined8 *)(pfVar26 + 0x10) = *(undefined8 *)pfVar26;
                *(undefined8 *)(pfVar26 + 0x12) = *(undefined8 *)(pfVar26 + 2);
                *(undefined8 *)(pfVar26 + 0x14) = *(undefined8 *)(pfVar26 + 4);
                *(undefined8 *)(pfVar26 + 0x16) = *(undefined8 *)(pfVar26 + 6);
                *(undefined8 *)(pfVar26 + 0x18) = *(undefined8 *)(pfVar26 + 8);
                *(undefined8 *)(pfVar26 + 0x1a) = *(undefined8 *)(pfVar26 + 10);
                *(undefined8 *)(pfVar26 + 0x1c) = *(undefined8 *)(pfVar26 + 0xc);
                *(undefined8 *)(pfVar26 + 0x1e) = *(undefined8 *)(pfVar26 + 0xe);
                pfVar26 = pfVar26 + 0x92;
              } while (iVar30 < *(int *)this);
LAB_010969bd:
              prVar27 = *(rglSkeleton **)(lVar24 + 0x338);
            }
            *(undefined4 *)(this + 0x90) = 0;
            this[0x8c] = (rglSkeleton)0x1;
            this = prVar27;
          }
        }
        else {
          lVar28 = *(long *)(this + 8);
        }
      }
      else {
        lVar28 = *(long *)(this + 8);
        local_210 = *(float *)(lVar28 + 0x790);
        fVar33 = *(float *)(lVar28 + 0x794);
        local_214 = *(float *)(lVar28 + 0x798);
      }
      fVar34 = local_d4 - *(float *)(lVar28 + 0xe6c);
      fVar35 = local_d8 - *(float *)(lVar28 + 0xe68);
      fVar32 = local_d0 - *(float *)(lVar28 + 0xe70);
      fVar33 = (local_110 - local_214) * (local_110 - local_214) +
               (local_114 - fVar33) * (local_114 - fVar33) +
               (local_118 - local_210) * (local_118 - local_210) +
               fVar32 * fVar32 + fVar34 * fVar34 + fVar35 * fVar35;
      if (fVar33 < local_20c) {
        local_20c = fVar33;
        local_1c0 = iVar31;
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 != 9);
    lVar24 = *(long *)(this + 0x70);
    fVar33 = (float)local_1c0 * 0.125;
    if (fVar33 < 0.0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = 1.0;
      if (fVar33 <= 1.0) {
        fVar32 = fVar33;
      }
    }
    *(float *)(lVar23 + lVar24 + 0x20) = fVar32;
    *(undefined4 *)(lVar23 + lVar24 + 0x24) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

