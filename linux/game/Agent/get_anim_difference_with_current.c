// Agent::get_anim_difference_with_current(Anim_rec const&, float const&, int const&, int const&)  Linux 0x1095310

/* Agent::get_anim_difference_with_current(Anim_rec const&, float const&, int const&, int const&) */

float __thiscall
Agent::get_anim_difference_with_current
          (Agent *this,Anim_rec *param_1,float *param_2,int *param_3,int *param_4)

{
  int iVar1;
  rglSkeleton *prVar2;
  long lVar3;
  rglSkeleton *this_00;
  long lVar4;
  int iVar5;
  long lVar6;
  long in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [16];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar2 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  if (*(int *)prVar2 < 1) {
    fVar7 = 1.0 / *(float *)(prVar2 + 0x94);
    this_00 = prVar2;
  }
  else {
    fVar10 = 0.0;
    lVar3 = *(long *)(prVar2 + 8);
    lVar4 = 0;
    iVar5 = 0;
    fVar11 = 0.0;
    do {
      lVar6 = lVar3 + lVar4;
      fVar7 = *(float *)(lVar6 + 0xf8);
      if (fVar7 <= 0.9999999) {
        if (fVar7 < -0.99999) {
          fVar12 = fVar11;
          fVar9 = fVar11;
          fVar14 = fVar11;
        }
        else {
          fVar12 = 1.0 - fVar7 * fVar7;
          if (1e-05 < fVar12) {
            fVar14 = SQRT(fVar12);
            if (NAN(fVar14)) {
              fVar14 = sqrtf(fVar12);
            }
            if (fVar14 < 0.0001) goto LAB_010953af;
          }
          else {
LAB_010953af:
            fVar14 = 1.0;
          }
          fVar13 = *(float *)(lVar6 + 0xfc) / fVar14;
          fVar9 = *(float *)(lVar6 + 0x100) / fVar14;
          fVar14 = *(float *)(lVar6 + 0x104) / fVar14;
          fVar7 = acosf(fVar7);
          fVar7 = fVar7 + fVar7;
          fVar12 = fVar9 * fVar9 + fVar13 * fVar13 + fVar14 * fVar14;
          fVar8 = SQRT(fVar12);
          if (NAN(fVar8)) {
            fVar8 = sqrtf(fVar12);
          }
          if (1e-10 < fVar8) {
            lVar3 = *(long *)(prVar2 + 8);
            fVar8 = 1.0 / fVar8;
            lVar6 = lVar3 + lVar4;
            fVar12 = fVar9 * fVar8 * fVar7;
            fVar9 = fVar13 * fVar8 * fVar7;
            fVar14 = fVar14 * fVar8 * fVar7;
          }
          else {
            lVar3 = *(long *)(prVar2 + 8);
            lVar6 = lVar3 + lVar4;
            fVar12 = fVar7;
            fVar9 = fVar7 * 0.0;
            fVar14 = fVar7 * 0.0;
          }
        }
      }
      else {
        fVar12 = fVar10;
        fVar9 = fVar10;
        fVar14 = fVar10;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x248;
      iVar1 = *(int *)prVar2;
      fVar7 = 1.0 / *(float *)(prVar2 + 0x94);
      *(float *)(lVar6 + 0x108) = fVar9 * fVar7;
      *(float *)(lVar6 + 0x10c) = fVar12 * fVar7;
      *(float *)(lVar6 + 0x110) = fVar14 * fVar7;
    } while (iVar5 < iVar1);
    this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  }
  lVar4 = 0x13;
  *(float *)(prVar2 + 0xb4) = (*(float *)(prVar2 + 0x20) - *(float *)(prVar2 + 0x30)) * fVar7;
  *(float *)(prVar2 + 0xb0) = (*(float *)(prVar2 + 0x1c) - *(float *)(prVar2 + 0x2c)) * fVar7;
  *(float *)(prVar2 + 0xac) = fVar7 * (*(float *)(prVar2 + 0x18) - *(float *)(prVar2 + 0x28));
  lVar3 = *(long *)(this_00 + 8);
  do {
    iVar5 = *(int *)(lVar3 + 0x220 + lVar4 * 0x248);
    lVar4 = (long)iVar5;
  } while (-1 < iVar5);
  if (this_00[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(this_00);
    lVar3 = *(long *)(this_00 + 8);
    this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  }
  fVar7 = *(float *)(lVar3 + 0x2bf0);
  fVar10 = *(float *)(lVar3 + 0x2bf4);
  fVar11 = *(float *)(lVar3 + 0x2bf8);
  fVar12 = *(float *)(lVar3 + 0x2c10);
  fVar9 = *(float *)(lVar3 + 0x2c14);
  fVar14 = *(float *)(lVar3 + 0x2c18);
  rglSkeleton::get_object_bone_frame_in_anim
            (local_c8,this_00,(rglAnim_spec *)(param_1 + 0x18),param_3,param_2);
  if (-1 < *param_4) {
    rglSkeleton::get_object_bone_frame_in_anim
              (&local_88,*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338),
               (rglAnim_spec *)(param_1 + 0x18),param_4,param_2);
    local_54 = local_94 - local_54;
    local_98 = local_98 - local_58;
    local_50 = local_90 - local_50;
    prVar2 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
    local_90 = local_68 * local_98 + local_64 * local_54 + local_60 * local_50;
    local_94 = local_78 * local_98 + local_74 * local_54 + local_70 * local_50;
    local_98 = local_50 * local_80 + local_98 * local_88 + local_84 * local_54;
    if (prVar2[0x8c] == (rglSkeleton)0x0) {
      rglSkeleton::setup_frames(prVar2);
    }
    lVar3 = *(long *)(prVar2 + 8) + (long)*param_4 * 0x248;
    fVar13 = fVar9 - *(float *)(lVar3 + 0xbc);
    fVar12 = fVar12 - *(float *)(lVar3 + 0xb8);
    fVar8 = fVar14 - *(float *)(lVar3 + 0xc0);
    fVar14 = *(float *)(lVar3 + 0xa8) * fVar12 + *(float *)(lVar3 + 0xac) * fVar13 +
             *(float *)(lVar3 + 0xb0) * fVar8;
    fVar9 = *(float *)(lVar3 + 0x9c) * fVar13 + *(float *)(lVar3 + 0x98) * fVar12 +
            *(float *)(lVar3 + 0xa0) * fVar8;
    fVar12 = fVar12 * *(float *)(lVar3 + 0x88) + *(float *)(lVar3 + 0x8c) * fVar13 +
             *(float *)(lVar3 + 0x90) * fVar8;
  }
  fVar9 = (local_94 - fVar9) * (local_94 - fVar9) + (local_98 - fVar12) * (local_98 - fVar12) +
          (local_90 - fVar14) * (local_90 - fVar14);
  fVar12 = SQRT(fVar9);
  if (NAN(fVar12)) {
    fVar12 = sqrtf(fVar9);
  }
  local_cc = 0x3f800000;
  local_d0 = 8;
  fVar9 = get_bone_rotation_to_pose((int *)this,(Anim_rec *)&local_d0,(float *)param_1);
  fVar12 = fVar12 + fVar9 * 0.7;
  fVar7 = 1.0 - (local_b4 * fVar10 + local_b8 * fVar7 + local_b0 * fVar11);
  if (fVar12 <= fVar7) {
    fVar12 = fVar7;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar12;
}

