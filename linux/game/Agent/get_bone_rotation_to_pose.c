// Agent::get_bone_rotation_to_pose(int const&, Anim_rec const&, float const&)  Linux 0x1094c50

/* Agent::get_bone_rotation_to_pose(int const&, Anim_rec const&, float const&) */

float Agent::get_bone_rotation_to_pose(int *param_1,Anim_rec *param_2,float *param_3)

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
  rglSkeleton *this;
  long lVar10;
  float *in_RCX;
  rglSkeleton *prVar11;
  long lVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_70;
  float local_6c;
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglSkeleton::get_object_bone_frame_in_anim
            (local_68,*(rglSkeleton **)(*(long *)(param_1 + 0x28e) + 0x338),
             (rglAnim_spec *)(param_3 + 6),(int *)param_2,in_RCX);
  this = *(rglSkeleton **)(*(long *)(param_1 + 0x28e) + 0x338);
  prVar11 = this;
  if (this[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(this);
    prVar11 = *(rglSkeleton **)(*(long *)(param_1 + 0x28e) + 0x338);
  }
  lVar12 = (long)*(int *)param_2 * 0x248 + *(long *)(prVar11 + 8);
  lVar10 = (long)*(int *)param_2 * 0x248 + *(long *)(this + 8);
  fVar13 = *(float *)(lVar12 + 0xf8);
  fVar1 = *(float *)(lVar10 + 0x90);
  fVar2 = *(float *)(lVar10 + 0xa0);
  fVar3 = *(float *)(lVar10 + 0xb0);
  fVar4 = *(float *)(lVar10 + 0x88);
  fVar5 = *(float *)(lVar10 + 0x8c);
  fVar6 = *(float *)(lVar10 + 0x98);
  fVar7 = *(float *)(lVar10 + 0x9c);
  fVar8 = *(float *)(lVar10 + 0xa8);
  fVar9 = *(float *)(lVar10 + 0xac);
  if ((0.9999999 < fVar13) || (fVar13 < -0.99999)) {
    fVar17 = 0.0;
    fVar14 = 1.0;
    fVar15 = 1.0;
    fVar13 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    goto LAB_01094f45;
  }
  fVar14 = 1.0 - fVar13 * fVar13;
  if (1e-05 < fVar14) {
    fVar15 = SQRT(fVar14);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar14);
    }
    if (fVar15 < 0.0001) goto LAB_01094d75;
  }
  else {
LAB_01094d75:
    fVar15 = 1.0;
  }
  fVar20 = *(float *)(lVar12 + 0xfc) / fVar15;
  fVar16 = *(float *)(lVar12 + 0x100) / fVar15;
  fVar15 = *(float *)(lVar12 + 0x104) / fVar15;
  fVar13 = acosf(fVar13);
  fVar14 = fVar16 * fVar16 + fVar20 * fVar20 + fVar15 * fVar15;
  fVar18 = SQRT(fVar14);
  if (NAN(fVar18)) {
    fVar18 = sqrtf(fVar14);
  }
  if (1e-10 < fVar18) {
    fVar18 = 1.0 / fVar18;
    fVar20 = fVar20 * fVar18;
    fVar16 = fVar16 * fVar18;
    fVar15 = fVar15 * fVar18;
    sincosf((fVar13 + fVar13) * 0.3,&local_6c,&local_70);
    fVar14 = 1.0 - local_70;
    fVar19 = local_6c * fVar16 + fVar20 * fVar15 * fVar14;
    fVar17 = fVar16 * fVar15 * fVar14;
    fVar18 = fVar17 - local_6c * fVar20;
    fVar13 = fVar20 * fVar16 * fVar14 - fVar15 * local_6c;
    fVar15 = fVar15 * fVar15 * fVar14 + local_70;
    fVar14 = fVar14 * fVar16 * fVar16 + local_70;
    fVar17 = fVar17 + local_6c * fVar20;
  }
  else {
    sincosf((fVar13 + fVar13) * 0.3,&local_6c,&local_70);
    fVar14 = local_70 + (1.0 - local_70);
    fVar17 = (1.0 - local_70) * 0.0;
    fVar15 = local_70 + fVar17;
    fVar18 = fVar17 - local_6c * 0.0;
    fVar19 = local_6c + fVar17;
    fVar17 = local_6c * 0.0 + fVar17;
    fVar13 = fVar18;
  }
LAB_01094f45:
  fVar18 = 1.0 - ((fVar9 * fVar15 + fVar5 * fVar19 + fVar7 * fVar18) * local_44 +
                  (fVar4 * fVar19 + fVar6 * fVar18 + fVar8 * fVar15) * local_48 +
                 (fVar15 * fVar3 + fVar19 * fVar1 + fVar18 * fVar2) * local_40);
  fVar13 = 1.0 - ((fVar13 * fVar1 + fVar14 * fVar2 + fVar3 * fVar17) * local_50 +
                 (fVar7 * fVar14 + fVar5 * fVar13 + fVar9 * fVar17) * local_54 +
                 (fVar8 * fVar17 + fVar6 * fVar14 + fVar4 * fVar13) * local_58);
  if (fVar13 <= fVar18) {
    fVar13 = fVar18;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar13;
}

