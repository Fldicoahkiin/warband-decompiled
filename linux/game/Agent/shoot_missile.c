// Agent::shoot_missile()  Linux 0x108e100

/* Agent::shoot_missile() */

void __thiscall Agent::shoot_missile(Agent *this)

{
  rglSkeleton *this_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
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
  undefined1 auVar22 [16];
  float local_c8;
  float local_bc;
  float local_b8;
  bool local_75;
  int local_74;
  int local_70;
  int local_6c;
  undefined8 local_68 [2];
  undefined8 local_58 [2];
  undefined8 local_48;
  ulong local_40;
  undefined1 local_38 [16];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x2a8) == 1) {
    *(undefined4 *)(this + 0x9070) = 0xffffffff;
  }
  uVar1 = get_weapon_item(this,0);
  this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  if (this_00[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(this_00);
  }
  lVar4 = *(long *)(this_00 + 8);
  fVar9 = *(float *)(this + 0x2c0);
  fVar13 = *(float *)(lVar4 + 0x1540) + *(float *)(lVar4 + 0x1520) * 0.15 * fVar9;
  fVar11 = *(float *)(lVar4 + 0x1524) * 0.15 * fVar9 + *(float *)(lVar4 + 0x1544);
  fVar9 = fVar9 * *(float *)(lVar4 + 0x1528) * 0.15 + *(float *)(lVar4 + 0x1548);
  uVar6 = 0;
  local_48 = CONCAT44(*(float *)(this + 0xdc) * fVar11 + *(float *)(this + 0xcc) * fVar13 +
                      *(float *)(this + 0xec) * fVar9 + *(float *)(this + 0xfc),
                      fVar9 * *(float *)(this + 0xe8) +
                      fVar11 * *(float *)(this + 0xd8) + fVar13 * *(float *)(this + 200) +
                      *(float *)(this + 0xf8));
  local_38._8_8_ = *(undefined8 *)(this + 0x9480);
  local_40 = (ulong)(uint)(*(float *)(this + 0xd0) * fVar13 + *(float *)(this + 0xe0) * fVar11 +
                           *(float *)(this + 0xf0) * fVar9 + *(float *)(this + 0x100));
  local_38._0_8_ = *(undefined8 *)(this + 0x9478);
  if (-1 < *(int *)(this + 0x120)) {
    uVar6 = *(undefined4 *)(this + 0x9238);
  }
  local_58[0] = CONCAT44(local_58[0]._4_4_,uVar6);
  auVar22 = get_dir_from_orienation_look_dir
                      ((rglVec3 *)(this + 0x14),(float *)local_58,(rglVec3 *)local_38);
  uVar6 = *(undefined4 *)(this + 0x90f8);
  local_b8 = auVar22._0_4_;
  fVar9 = auVar22._8_4_;
  local_c8 = auVar22._4_4_;
  local_bc = fVar9;
  if ((*(int *)(this + 0x2a8) == 1) && (-1 < *(int *)(this + 0xb4c))) {
    uVar2 = get_weapon_item(this,1);
    iVar3 = FUN_0107cf00(uVar1,~uVar2 >> 0x1f);
    fVar16 = (float)(int)rgl_config._72_4_;
    lVar4 = (ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8);
    fVar10 = *(float *)(lVar4 + 0x48) - *(float *)(this + 0x48);
    fVar11 = *(float *)(lVar4 + 0x44) - *(float *)(this + 0x44);
    fVar18 = (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                    *(long *)(cur_game + 0x141a8) + 0x2b8 + (long)iVar3 * 4) + 20.0;
    fVar13 = *(float *)(lVar4 + 0x4c) - *(float *)(this + 0x4c);
    fVar12 = *(float *)(lVar4 + 0x9228) - *(float *)(this + 0x9228);
    fVar14 = *(float *)(lVar4 + 0x9224) - *(float *)(this + 0x9224);
    fVar17 = *(float *)(lVar4 + 0x9220) - *(float *)(this + 0x9220);
    fVar7 = fVar10 * fVar10 + fVar11 * fVar11 + fVar13 * fVar13;
    fVar15 = SQRT(fVar7);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar7);
    }
    local_bc = 0.0;
    if (1e-10 < fVar15) {
      fVar19 = 1.0 / fVar15;
      fVar7 = fVar11 * fVar19;
      fVar20 = fVar10 * fVar19;
      fVar19 = fVar19 * fVar13;
    }
    else {
      fVar20 = 1.0;
      fVar7 = local_bc;
      fVar19 = local_bc;
    }
    fVar10 = fVar10 + fVar14;
    fVar11 = fVar11 + fVar17;
    fVar13 = fVar13 + fVar12;
    fVar8 = fVar10 * fVar10 + fVar11 * fVar11 + fVar13 * fVar13;
    fVar21 = SQRT(fVar8);
    if (NAN(fVar21)) {
      fVar21 = sqrtf(fVar8);
    }
    if (1e-10 < fVar21) {
      fVar21 = 1.0 / fVar21;
      fVar11 = fVar11 * fVar21;
      fVar10 = fVar10 * fVar21;
      fVar13 = fVar13 * fVar21;
    }
    else {
      fVar10 = 1.0;
      fVar11 = local_bc;
      fVar13 = local_bc;
    }
    fVar8 = fVar7 * fVar10 - fVar20 * fVar11;
    fVar7 = fVar11 * fVar19 - fVar7 * fVar13;
    fVar11 = fVar13 * fVar20 - fVar10 * fVar19;
    fVar11 = fVar8 * fVar8 + fVar11 * fVar11 + fVar7 * fVar7;
    fVar13 = SQRT(fVar11);
    if (NAN(fVar13)) {
      fVar13 = sqrtf(fVar11);
    }
    fVar7 = fVar12 * fVar12 + fVar14 * fVar14 + fVar17 * fVar17;
    fVar11 = SQRT(fVar7);
    if (NAN(fVar11)) {
      fVar11 = sqrtf(fVar7);
    }
    fVar11 = (fVar16 * 0.5 + 1.0) * (0.65 / fVar18) + 0.0 +
             ((fVar13 * fVar11 * (10.0 / (fVar15 + 10.0)) * 0.3) / fVar18) *
             ((float)(int)rgl_config._72_4_ * 0.5 + 0.5);
    uVar2 = -(uint)(fVar11 <= 0.2);
    fVar13 = (float)((uint)fVar11 & uVar2 | ~uVar2 & 0x3e4ccccd);
    fVar11 = *(float *)(cur_mission + 0xd8d8);
    if ((0.0 < fVar11) && (fVar11 < 200.0)) {
      fVar13 = fVar13 + (fVar15 * 0.05) / fVar11;
    }
    fVar11 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    if ((fVar11 < 4.0) || (20.0 <= fVar11)) {
      fVar13 = fVar13 + fVar15 * 0.001;
    }
    uVar2 = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar5 = uVar2 * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar5 * 0x343fd + 0x269ec3;
    local_b8 = (0.5 - (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar13 + local_b8;
    local_c8 = (0.5 - (float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar13 + local_c8;
    fVar9 = fVar13 * (0.5 - (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + fVar9;
    fVar11 = local_c8 * local_c8 + local_b8 * local_b8 + fVar9 * fVar9;
    fVar13 = SQRT(fVar11);
    if (NAN(fVar13)) {
      fVar13 = sqrtf(fVar11);
    }
    if (1e-10 < fVar13) {
      fVar13 = 1.0 / fVar13;
      local_b8 = local_b8 * fVar13;
      local_c8 = local_c8 * fVar13;
      local_bc = fVar9 * fVar13;
    }
    else {
      local_c8 = 1.0;
      local_b8 = local_bc;
    }
  }
  local_68[0] = get_ammo_info(this,-1,&local_74,&local_70,&local_6c);
  local_38 = get_dir_with_aim_error
                       (CONCAT44(local_c8,local_b8),
                        auVar22._8_8_ & 0xffffffff00000000 | (ulong)(uint)local_bc,uVar6,this);
  iVar3 = *(int *)(this + 0xc);
  local_58[0] = get_weapon_item(this,0);
  local_75 = basic_game._32304_4_ == 1;
  Mission::add_missile
            (cur_mission,&local_75,(rglVec3 *)&local_48,(rglVec3 *)local_38,(Item *)local_58,
             (Item *)local_68,iVar3);
  *(uint *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8) =
       *(uint *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8) & 0xfffff0ff;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

