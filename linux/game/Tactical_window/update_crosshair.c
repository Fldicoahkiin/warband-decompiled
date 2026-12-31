// Tactical_window::update_crosshair()  Linux 0xeff120

/* Tactical_window::update_crosshair() */

void __thiscall Tactical_window::update_crosshair(Tactical_window *this)

{
  byte bVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  long lVar10;
  Agent *this_00;
  int iVar11;
  Tactical_window *pTVar12;
  long lVar13;
  uint uVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_c8;
  float local_c4;
  float local_b8;
  float local_b4;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98 [8];
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  lVar13 = cur_mission;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pfVar9 = local_98;
  do {
    *pfVar9 = 0.0;
    pfVar9 = pfVar9 + 1;
  } while (pfVar9 != local_98 + 7);
  *(undefined1 *)(*(long *)(cur_mission + 0xd878) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd880) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd888) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd890) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd898) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd8a0) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar13 + 0xd8a8) + 0x170) = 0;
  uVar5 = *(uint *)(lVar13 + 0xd0);
  if ((((int)uVar5 < 0) || (*(int *)(lVar13 + 0xc) <= (int)uVar5)) ||
     (this_00 = (Agent *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(lVar13 + 0x28) + (ulong)(uVar5 >> 4) * 8)),
     *(int *)(this_00 + 8) == 0)) goto LAB_00eff1dd;
  fVar15 = (*(float *)(this + 0x424) - 0.64) * 7.14 + 4.7;
  fVar16 = tanf(*(float *)(this_00 + 0x90f8) + *(float *)(this_00 + 0x90fc));
  fVar17 = tanf(((*(float *)(this + 0x4a0) * 3.1415927) / 180.0) * 0.5);
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  fVar16 = (0.5 / fVar17) * fVar16;
  local_58._0_4_ = (float)lVar13;
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_70 * 0.0 + (float)local_40 + (float)local_60 * fVar16);
  local_48 = CONCAT44(local_78._4_4_ * 0.0 + local_48._4_4_ + local_68._4_4_ * fVar16,
                      (float)local_78 * 0.0 + (float)local_48 + (float)local_68 * fVar16);
  plVar2 = *(long **)(cur_mission + 0xd878);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_c8 = 0.0;
  local_c4 = fVar16;
  rglVec2::rotate_ccw((rglVec2 *)&local_c8,2.268928);
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_58._0_4_ = (float)lVar13;
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * local_c4 + (float)local_40 + (float)local_70 * local_c8);
  local_48 = CONCAT44(local_68._4_4_ * local_c4 + local_78._4_4_ * local_c8 + local_48._4_4_,
                      local_c4 * (float)local_68 + local_c8 * (float)local_78 + (float)local_48);
  plVar2 = *(long **)(cur_mission + 0xd880);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_b8 = 0.0;
  local_b4 = fVar16;
  rglVec2::rotate_ccw((rglVec2 *)&local_b8,-2.268928);
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_58._0_4_ = (float)lVar13;
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * local_b4 + (float)local_40 + (float)local_70 * local_b8);
  local_48 = CONCAT44(local_68._4_4_ * local_b4 + local_78._4_4_ * local_b8 + local_48._4_4_,
                      local_b4 * (float)local_68 + local_b8 * (float)local_78 + (float)local_48);
  plVar2 = *(long **)(cur_mission + 0xd888);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._0_4_ = (float)lVar13;
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * 0.07499999 + (float)local_40 + (float)local_70 * 0.0);
  local_48 = CONCAT44(local_78._4_4_ * 0.0 + local_48._4_4_ + local_68._4_4_ * 0.07499999,
                      (float)local_68 * 0.07499999 + (float)local_78 * 0.0 + (float)local_48);
  plVar2 = *(long **)(cur_mission + 0xd890);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._0_4_ = (float)lVar13;
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * -0.025000006 +
                      (float)local_70 * 0.14999998 + (float)local_40);
  local_48 = CONCAT44(local_78._4_4_ * 0.14999998 + local_48._4_4_ + local_68._4_4_ * -0.025000006,
                      (float)local_78 * 0.14999998 + (float)local_48 +
                      (float)local_68 * -0.025000006);
  plVar2 = *(long **)(cur_mission + 0xd898);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._0_4_ = (float)lVar13;
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * -0.07499999 + (float)local_40 + (float)local_70 * 0.0);
  local_48 = CONCAT44(local_78._4_4_ * 0.0 + local_48._4_4_ + local_68._4_4_ * -0.07499999,
                      (float)local_68 * -0.07499999 + (float)local_78 * 0.0 + (float)local_48);
  plVar2 = *(long **)(cur_mission + 0xd8a0);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))(plVar2,&local_78);
  }
  local_78 = *(long *)(this + 0x3cc);
  local_70 = *(long *)(this + 0x3d4);
  local_68 = *(long *)(this + 0x3dc);
  local_60 = *(long *)(this + 0x3e4);
  lVar13 = *(long *)(this + 0x3ec);
  local_50 = *(long *)(this + 0x3f4);
  local_58._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_58._0_4_ = (float)lVar13;
  local_48._4_4_ = (float)((ulong)*(undefined8 *)(this + 0x3fc) >> 0x20);
  local_48._4_4_ = local_58._4_4_ * -5.0 + local_48._4_4_;
  local_40._0_4_ = (float)*(undefined8 *)(this + 0x404);
  local_40._0_4_ = (float)local_50 * -5.0 + (float)local_40;
  local_48._0_4_ = (float)*(undefined8 *)(this + 0x3fc);
  local_48._0_4_ = (float)local_58 * -5.0 + (float)local_48;
  local_40._4_4_ = (undefined4)((ulong)*(undefined8 *)(this + 0x404) >> 0x20);
  local_a8 = fVar15;
  local_a4 = fVar15;
  local_a0 = fVar15;
  local_58 = lVar13;
  rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_a8);
  local_40 = CONCAT44(local_40._4_4_,
                      (float)local_60 * -0.025000006 + (float)local_70 * -0.15 + (float)local_40);
  local_48 = CONCAT44(local_68._4_4_ * -0.025000006 + local_78._4_4_ * -0.15 + local_48._4_4_,
                      (float)local_68 * -0.025000006 + (float)local_78 * -0.15 + (float)local_48);
  plVar2 = *(long **)(cur_mission + 0xd8a8);
  if (*(code **)(*plVar2 + 0xc0) == rglEntity::reset_frame) {
    plVar2[0xd] = local_78;
    plVar2[0xe] = local_70;
    plVar2[0xf] = local_68;
    plVar2[0x10] = local_60;
    plVar2[0x11] = local_58;
    plVar2[0x12] = local_50;
    plVar2[0x13] = local_48;
    *(undefined1 *)((long)plVar2 + 0x171) = 1;
    plVar2[0x14] = local_40;
  }
  else {
    (**(code **)(*plVar2 + 0xc0))();
  }
  iVar8 = Agent::get_weapon_item(this_00,0);
  local_78 = *(long *)(this_00 + 0x9478);
  fVar16 = (float)get_move_look_angle_dif((rglVec2 *)(this_00 + 0x14),(rglVec2 *)&local_78);
  if ((0.0 < *(float *)(this_00 + 0x92a8)) && (-1 < iVar8)) {
    if (DAT_040f55a0 < 0) {
      if (-1 < DAT_040f55a4) {
        iVar11 = (&rgl_keys)[DAT_040f55a4];
        goto joined_r0x00f00680;
      }
LAB_00f0042c:
      bVar1 = *(byte *)((long)iVar8 * 0xd28 + item_kinds + 0xcb0);
      if (((bVar1 - 8 < 3) || (bVar1 - 0x10 < 2)) && (rgl_config._108_4_ != 0)) {
        cVar4 = Agent::is_charging((Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8
                                                     )));
        if (cVar4 == '\0') {
          iVar8 = *(int *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8) + 0x120);
          lVar13 = cur_mission;
          if (iVar8 == -1) {
LAB_00f00746:
            bVar3 = false;
            local_98[0] = 0.9;
            local_98[1] = 0.9;
            local_98[2] = 0.9;
          }
          else {
            lVar10 = (long)*(int *)(this_00 + 0x9234);
            fVar17 = *(float *)(&DAT_0142d660 + lVar10 * 8);
            if (fVar16 < fVar17) {
              if (-1 < iVar8) {
                if (fVar17 <= fVar16) {
                  fVar15 = *(float *)(&DAT_0142d664 + lVar10 * 8);
                  goto LAB_00f0051d;
                }
LAB_00f00526:
                if ((fVar17 < -0.1) || (0.1 < *(float *)(&DAT_0142d664 + lVar10 * 8))) {
                  bVar3 = true;
                  goto LAB_00eff1e6;
                }
              }
            }
            else {
              fVar15 = *(float *)(&DAT_0142d664 + lVar10 * 8);
              if (fVar16 < fVar15) goto LAB_00f00746;
              if (-1 < iVar8) {
LAB_00f0051d:
                if (fVar15 <= fVar16) goto LAB_00f00526;
              }
            }
LAB_00eff1dd:
            bVar3 = false;
          }
          goto LAB_00eff1e6;
        }
      }
      else if (bVar1 - 2 < 3) {
        switch(*(undefined4 *)(this_00 + 0x828)) {
        case 0x136:
        case 0x137:
        case 0x138:
        case 0x13f:
        case 0x140:
        case 0x141:
          uVar5 = 5;
          break;
        default:
          uVar5 = 0xffffffff;
          break;
        case 0x144:
        case 0x145:
        case 0x146:
        case 0x158:
        case 0x159:
        case 0x15a:
        case 0x16c:
        case 0x16d:
        case 0x16e:
          uVar5 = 0;
          break;
        case 0x149:
        case 0x14a:
        case 0x14b:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x171:
        case 0x172:
        case 0x173:
          uVar5 = 3;
          break;
        case 0x14e:
        case 0x14f:
        case 0x150:
        case 0x162:
        case 0x163:
        case 0x164:
        case 0x176:
        case 0x177:
        case 0x178:
          uVar5 = 1;
          break;
        case 0x153:
        case 0x154:
        case 0x155:
        case 0x167:
        case 0x168:
        case 0x169:
        case 0x17b:
        case 0x17c:
        case 0x17d:
          uVar5 = 2;
        }
        if (rgl_config._112_4_ == 0) {
LAB_00f006ba:
          if (rgl_config._120_4_ == 0) {
LAB_00f006c8:
            iVar8 = Agent::get_immediate_enemy(this_00);
            if (-1 < iVar8) {
              uVar5 = Agent::player_attack_dir(this_00,iVar8);
              if (uVar5 < 4) {
                if (uVar5 == 3) {
LAB_00f007d6:
                  local_98[3] = 0.7;
                  bVar3 = false;
                  lVar13 = cur_mission;
                  goto LAB_00eff1e6;
                }
                if (uVar5 == 1) goto LAB_00f00873;
                if (uVar5 == 0) goto LAB_00f00856;
                if (uVar5 == 2) goto LAB_00f0070b;
              }
            }
          }
        }
        else {
          cVar4 = Agent::is_attack_ready_action(this_00,(int *)(this_00 + 0x828));
          if ((cVar4 == '\0') && (4 < uVar5)) {
            if (rgl_config._112_4_ == 0) goto LAB_00f006ba;
            goto LAB_00f006c8;
          }
          cVar4 = Agent::is_attack_ready_action(this_00,(int *)(this_00 + 0x828));
          if (cVar4 == '\0') {
            lVar13 = cur_mission;
            if (uVar5 == 1) {
              local_98[4] = 0.7;
              bVar3 = true;
            }
            else {
              if ((int)uVar5 < 2) {
                if (uVar5 == 0) {
                  local_98[5] = 0.7;
                  bVar3 = true;
                  goto LAB_00eff1e6;
                }
              }
              else if (uVar5 == 2) {
                local_98[6] = 0.7;
              }
              else if (uVar5 == 3) {
                local_98[3] = 0.7;
                bVar3 = true;
                goto LAB_00eff1e6;
              }
              bVar3 = true;
            }
            goto LAB_00eff1e6;
          }
          iVar8 = *(int *)(this_00 + 0x1d0);
          if (iVar8 == 1) {
LAB_00f00873:
            local_98[4] = 0.7;
            bVar3 = false;
            lVar13 = cur_mission;
            goto LAB_00eff1e6;
          }
          if (iVar8 < 2) {
            if (iVar8 != 0) goto LAB_00f00460;
LAB_00f00856:
            local_98[5] = 0.7;
            bVar3 = false;
            lVar13 = cur_mission;
            goto LAB_00eff1e6;
          }
          if (iVar8 != 2) {
            if (iVar8 != 3) goto LAB_00f00460;
            goto LAB_00f007d6;
          }
LAB_00f0070b:
          local_98[6] = 0.7;
        }
      }
    }
    else {
      iVar11 = (&rgl_keys)[DAT_040f55a0];
      if ((DAT_040f55a4 < 0) || ((&rgl_keys)[DAT_040f55a4] == 0)) {
joined_r0x00f00680:
        if (iVar11 == 0) goto LAB_00f0042c;
      }
    }
  }
LAB_00f00460:
  bVar3 = false;
  lVar13 = cur_mission;
LAB_00eff1e6:
  fVar17 = rgl_dt;
  pfVar9 = local_98;
  pTVar12 = this + 0x1c8;
  iVar11 = -3;
  iVar8 = 0;
  uVar5 = DAT_019dc760 - 1;
  uVar14 = uVar5 * 0x10000000 & DAT_0215bb70;
  fVar16 = local_98[0];
  do {
    pfVar9 = pfVar9 + 1;
    if (iVar8 < 3) {
      fVar15 = *(float *)pTVar12;
      fVar18 = fVar17 * 0.5;
      if (fVar15 < fVar16) goto LAB_00eff261;
LAB_00eff2ff:
      if (fVar16 < fVar15) {
        fVar15 = fVar15 - fVar18;
        if (fVar16 <= fVar15) goto LAB_00eff315;
LAB_00eff272:
        *(float *)pTVar12 = fVar16;
        fVar15 = fVar16;
      }
      iVar7 = (int)(fVar15 * 255.0);
      if (iVar7 != 0) goto LAB_00eff289;
LAB_00eff329:
      uVar6 = 0;
      if (2 < iVar8) {
        lVar10 = **(long **)(*(long *)(lVar13 + 0xd890 + (long)iVar11 * 8) + 0x120);
        goto joined_r0x00eff40b;
      }
      lVar10 = **(long **)(*(long *)(lVar13 + 0xd878 + (long)iVar8 * 8) + 0x120);
joined_r0x00eff34a:
      if (bVar3) {
        *(uint *)(lVar10 + 0x164) = uVar6 | 0xff0000;
      }
      else {
        *(uint *)(lVar10 + 0x164) = uVar6 | 0xffffff;
        if ((uVar14 >> 0x1c & uVar5 & 0xfffffff7) == 4) {
          *(uint *)(lVar10 + 0x164) = uVar6 | 0xc05005;
        }
      }
    }
    else {
      fVar15 = *(float *)pTVar12;
      fVar18 = fVar17 * 2.5;
      if (fVar16 <= fVar15) goto LAB_00eff2ff;
LAB_00eff261:
      fVar15 = fVar15 + fVar18 * 1.2;
      if (fVar16 < fVar15) goto LAB_00eff272;
LAB_00eff315:
      *(float *)pTVar12 = fVar15;
      iVar7 = (int)(fVar15 * 255.0);
      if (iVar7 == 0) goto LAB_00eff329;
LAB_00eff289:
      if (iVar8 < 3) {
        uVar6 = iVar7 << 0x18;
        lVar10 = *(long *)(lVar13 + 0xd878 + (long)iVar8 * 8);
        *(undefined1 *)(lVar10 + 0x170) = 1;
        lVar10 = **(long **)(lVar10 + 0x120);
        goto joined_r0x00eff34a;
      }
      uVar6 = iVar7 << 0x18;
      lVar10 = *(long *)(lVar13 + 0xd890 + (long)iVar11 * 8);
      *(undefined1 *)(lVar10 + 0x170) = 1;
      lVar10 = **(long **)(lVar10 + 0x120);
joined_r0x00eff40b:
      if (bVar3) {
        *(uint *)(lVar10 + 0x164) = uVar6 | 0x33aaff;
      }
      else {
        *(uint *)(lVar10 + 0x164) = uVar6 | 0xffbb11;
      }
    }
    if (iVar8 == 6) {
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar11 = iVar11 + 1;
    iVar8 = iVar8 + 1;
    pTVar12 = pTVar12 + 4;
    fVar16 = *pfVar9;
  } while( true );
}

