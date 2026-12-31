// Agent::compute_blow_damage(Blow&) const  Linux 0x10936a0

/* Agent::compute_blow_damage(Blow&) const */

void __thiscall Agent::compute_blow_damage(Agent *this,Blow *param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  rglSkeleton *this_00;
  int iVar4;
  rglString *prVar5;
  uint uVar6;
  uint uVar7;
  Item_kind *this_01;
  long in_FS_OFFSET;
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
  float local_228;
  float local_220;
  bool local_1e5;
  int local_1e4;
  int local_1e0 [2];
  undefined8 local_1d8 [2];
  rglMatrix_frame local_1c8 [64];
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  rglMatrix_frame local_148 [64];
  rglVec3 local_108 [16];
  rglVec3 local_f8 [16];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = 0;
  fVar11 = *(float *)(param_1 + 0x40);
  if (*(int *)(this + 0x2c) == 1) {
    local_220 = (float)*(int *)(this + 0xa28);
  }
  else {
    if (*(int *)(param_1 + 0x38) != 9) {
      iVar4 = ~-(uint)(*(int *)(param_1 + 0x38) - 1U < 6) + 2;
    }
    local_220 = (float)*(int *)(this + (long)iVar4 * 4 + 0xa24);
    if (*(int *)(this + 0x2c) == 0) {
      local_1d8[0] = get_shield_on_back(this);
      if ((-1 < (int)local_1d8[0]) && (param_1[0x60] != (Blow)0x0)) {
        this_01 = (Item_kind *)((long)(int)local_1d8[0] * 0xd28 + item_kinds);
        Item_kind::get_holster_frame(this_01,local_1c8,&local_1e4,local_1e0);
        this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
        if (this_00[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(this_00);
        }
        lVar3 = *(long *)(this_00 + 8) + (long)local_1e4 * 0x248;
        local_188 = *(undefined8 *)(lVar3 + 0x88);
        local_180 = *(undefined8 *)(lVar3 + 0x90);
        local_178 = *(undefined8 *)(lVar3 + 0x98);
        local_170 = *(undefined8 *)(lVar3 + 0xa0);
        local_168 = *(undefined8 *)(lVar3 + 0xa8);
        local_160 = *(undefined8 *)(lVar3 + 0xb0);
        local_158 = *(undefined8 *)(lVar3 + 0xb8);
        local_150 = *(undefined8 *)(lVar3 + 0xc0);
        rglMatrix_frame::transform_to_parent(local_148,(rglMatrix_frame *)&local_188,local_1c8);
        rglMatrix_frame::transform_to_parent(local_108,(rglMatrix_frame *)(this + 200),local_148);
        rglVec3::normalize(local_108);
        rglVec3::normalize(local_f8);
        rglVec3::normalize((rglVec3 *)&local_e8);
        if (local_e4 * *(float *)(param_1 + 0x68) + local_e8 * *(float *)(param_1 + 100) +
            local_e0 * *(float *)(param_1 + 0x6c) < -0.5) {
          fVar15 = *(float *)(param_1 + 0x6c) * 4.0;
          fVar12 = *(float *)(param_1 + 0x68) * 4.0;
          fVar8 = *(float *)(param_1 + 100) * 4.0;
          fVar9 = *(float *)(param_1 + 0x78) + fVar12;
          fVar17 = *(float *)(param_1 + 0x74) + fVar8;
          fVar12 = *(float *)(param_1 + 0x78) - fVar12;
          fVar8 = *(float *)(param_1 + 0x74) - fVar8;
          fVar10 = *(float *)(param_1 + 0x7c) + fVar15;
          fVar15 = *(float *)(param_1 + 0x7c) - fVar15;
          fVar18 = fVar9 - fVar12;
          fVar14 = fVar17 - fVar8;
          fVar20 = fVar10 - fVar15;
          fVar19 = fVar14 * fVar14 + fVar18 * fVar18 + fVar20 * fVar20;
          fVar13 = SQRT(fVar19);
          fVar16 = fVar13;
          if (NAN(fVar13)) {
            fVar16 = sqrtf(fVar19);
            fVar13 = sqrtf(fVar19);
          }
          if (fVar13 <= 0.0) {
            fVar14 = 0.0;
            fVar18 = 1.0;
            fVar13 = fVar14;
          }
          else {
            fVar13 = 1.0 / fVar13;
            fVar14 = fVar14 * fVar13;
            fVar18 = fVar18 * fVar13;
            fVar13 = fVar20 * fVar13;
          }
          fVar19 = (local_d4 - fVar12) * fVar18 + (local_d8 - fVar8) * fVar14 +
                   (local_d0 - fVar15) * fVar13;
          if (fVar19 < 0.0) {
            fVar17 = fVar8;
            fVar9 = fVar12;
            fVar10 = fVar15;
          }
          else if (fVar19 <= fVar16) {
            fVar17 = fVar14 * fVar19 + fVar8;
            fVar9 = fVar18 * fVar19 + fVar12;
            fVar10 = fVar13 * fVar19 + fVar15;
          }
          fVar16 = (fVar10 - local_d0) * (fVar10 - local_d0) +
                   (fVar9 - local_d4) * (fVar9 - local_d4) +
                   (fVar17 - local_d8) * (fVar17 - local_d8);
          fVar14 = SQRT(fVar16);
          if (NAN(fVar14)) {
            fVar14 = sqrtf(fVar16);
          }
          if (fVar14 < (float)*(int *)(this_01 + 0xcf0) * 0.01) {
            iVar4 = Item::body_armor((Item *)local_1d8);
            local_220 = (float)(iVar4 + 10) + local_220;
            if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
              rglString::rglString(local_c8,"ui_hit_shield_on_back");
                    /* try { // try from 01093e59 to 01093e81 has its CatchHandler @ 0109405c */
              prVar5 = (rglString *)
                       Language_Manager::get_text((Language_Manager *)&language_manager,local_c8);
              local_1e5 = false;
              local_1e0[1] = 0xffffffff;
              rglWindow_manager::post_message_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar5,local_1e0 + 1,&local_1e5);
              rglString::~rglString(local_c8);
            }
          }
        }
      }
    }
  }
  local_228 = 0.0;
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 == 0) {
    fVar14 = (float)module_ini_options._304_4_ * local_220;
    fVar16 = local_220 * (float)module_ini_options._316_4_;
  }
  else if (iVar4 == 1) {
    fVar14 = (float)module_ini_options._308_4_ * local_220;
    fVar16 = local_220 * (float)module_ini_options._320_4_;
  }
  else {
    fVar14 = local_228;
    fVar16 = local_228;
    if (iVar4 == 2) {
      fVar14 = (float)module_ini_options._312_4_ * local_220;
      fVar16 = local_220 * (float)module_ini_options._324_4_;
    }
  }
  if ((-1 < *(int *)(param_1 + 0x50)) &&
     ((*(byte *)((long)*(int *)(param_1 + 0x50) * 0xd28 + item_kinds + 0xcb5) & 0x10) != 0)) {
    fVar14 = fVar14 * (float)module_ini_options._556_4_;
    fVar16 = fVar16 * (float)module_ini_options._560_4_;
  }
  uVar6 = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar7 = uVar6 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar7 * 0x343fd + 0x269ec3;
  fVar14 = fVar14 * (((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45);
  fVar11 = (((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.9) * fVar11;
  fVar9 = fVar11 - fVar14;
  fVar17 = local_228;
  if (0.0 <= fVar9) {
    fVar17 = fVar9;
  }
  fVar9 = expf(fVar16 * 0.014 *
               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45));
  if (0.0001 <= fVar16) {
    local_228 = (1.0 - 1.0 / fVar9) * fVar17;
  }
  local_228 = local_228 + fVar14;
  fVar14 = floorf(local_228);
  iVar4 = (int)fVar14;
  if (0.5 < local_228 - fVar14) {
    iVar4 = (int)fVar14 + 1;
  }
  *(int *)(param_1 + 0x48) = iVar4;
  iVar2 = *(int *)(this + 0x2c);
  fVar11 = fVar11 - (float)iVar4;
  *(float *)(param_1 + 0x44) = fVar11;
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x38) != 7) goto joined_r0x01093bb0;
  }
  else {
    if (iVar2 != 0) goto joined_r0x01093bb0;
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 9) {
      if ((iVar4 - 1U < 2) || (iVar4 - 4U < 2)) {
        fVar11 = fVar11 * 0.9;
      }
      goto joined_r0x01093bb0;
    }
  }
  fVar11 = fVar11 * 1.2;
  *(float *)(param_1 + 0x44) = fVar11;
  if ((-1 < *(int *)(param_1 + 0x50)) &&
     ((bVar1 = *(byte *)((long)*(int *)(param_1 + 0x50) * 0xd28 + item_kinds + 0xcb0),
      bVar1 - 0x10 < 2 || (bVar1 - 8 < 3)))) {
    fVar11 = fVar11 * 1.75;
  }
joined_r0x01093bb0:
  if (fVar11 < 0.0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar11 & -(uint)(fVar11 < 500.0) | ~-(uint)(fVar11 < 500.0) & 0x43fa0000;
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(uint *)(param_1 + 0x44) = uVar6;
  if (local_30 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

