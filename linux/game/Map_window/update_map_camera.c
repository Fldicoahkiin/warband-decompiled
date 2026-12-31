// Map_window::update_map_camera(float)  Linux 0xf0e950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::update_map_camera(float) */

void __thiscall Map_window::update_map_camera(Map_window *this,float param_1)

{
  Game GVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  rglCamera *this_00;
  Game *pGVar6;
  undefined8 *puVar7;
  uint uVar8;
  long in_FS_OFFSET;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  bVar9 = 0;
  fVar10 = param_1 * 10.0;
  fVar11 = *(float *)(this + 0x468);
  fVar12 = *(float *)(this + 0x46c);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x43c) = fVar10 * fVar11 + *(float *)(this + 0x43c);
  *(float *)(this + 0x440) = fVar10 * fVar12 + *(float *)(this + 0x440);
  *(float *)(this + 0x45c) = *(float *)(this + 0x470) * fVar10 + *(float *)(this + 0x45c);
  pGVar6 = cur_game;
  fVar16 = (float)module_ini_options._244_4_;
  if ((((*(int *)(cur_game + 0x19630) == 0) && (DAT_0449e314 != 0)) && (DAT_0449e348 != 0)) &&
     (rgl_config._208_4_ != 0)) {
    fVar16 = (float)module_ini_options._244_4_ * 1.5;
    *(undefined4 *)(this + 0x45c) = 0;
    *(undefined4 *)(this + 0x470) = 0;
  }
  fVar13 = *(float *)(this + 0x474);
  if ((1e-05 < fVar13) || (fVar13 < -1e-05)) {
    fVar14 = *(float *)(this + 0x464);
    fVar10 = fVar10 * fVar13 + fVar14;
    if (3.5 <= fVar10) {
      if (fVar10 <= fVar16) {
        *(float *)(this + 0x464) = fVar10;
      }
      else {
        *(float *)(this + 0x464) = fVar16;
        fVar10 = fVar16;
      }
    }
    else {
      *(undefined4 *)(this + 0x464) = 0x40600000;
      fVar10 = 3.5;
    }
    if (fVar14 != fVar10) {
      update_label_scale(this);
      fVar11 = *(float *)(this + 0x468);
      fVar12 = *(float *)(this + 0x46c);
      fVar13 = *(float *)(this + 0x474);
      pGVar6 = cur_game;
    }
  }
  fVar16 = 1.0 - param_1 * 9.8;
  if (fVar16 < 0.0) {
    *(float *)(this + 0x468) = fVar11 * 0.0;
    *(float *)(this + 0x470) = *(float *)(this + 0x470) * 0.0;
    fVar11 = 0.0;
    *(float *)(this + 0x46c) = fVar12 * 0.0;
  }
  else {
    *(float *)(this + 0x468) = fVar11 * fVar16;
    *(float *)(this + 0x46c) = fVar12 * fVar16;
    if (fVar16 < 0.0) {
      *(float *)(this + 0x470) = *(float *)(this + 0x470) * 0.0;
      fVar11 = 0.0;
    }
    else {
      fVar11 = 0.0;
      if (0.0 <= fVar16) {
        fVar11 = fVar16;
      }
      *(float *)(this + 0x470) = *(float *)(this + 0x470) * fVar16;
    }
  }
  uVar3 = module_ini_options._252_4_;
  *(float *)(this + 0x474) = fVar13 * fVar11;
  fVar11 = *(float *)(this + 0x464) * 0.014 + 0.23;
  *(float *)(this + 0x460) = fVar11;
  if ((fVar11 < (float)uVar3) ||
     (uVar3 = module_ini_options._248_4_, (float)module_ini_options._248_4_ < fVar11)) {
    GVar1 = pGVar6[0x748];
    *(undefined4 *)(this + 0x460) = uVar3;
    if (GVar1 != (Game)0x0) goto LAB_00f0ead9;
  }
  else if (pGVar6[0x748] != (Game)0x0) {
LAB_00f0ead9:
    uVar8 = *(uint *)(pGVar6 + 0x744);
    if (uVar8 < *(uint *)(pGVar6 + 0x14160)) {
      pGVar6 = pGVar6 + 0x870;
      iVar4 = FUN_00ebaf00(pGVar6,uVar8);
      if (iVar4 != 0) {
        lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)pGVar6,uVar8);
        fVar10 = *(float *)(lVar5 + 0x14c) - *(float *)(this + 0x440);
        fVar16 = *(float *)(lVar5 + 0x148) - *(float *)(this + 0x43c);
        fVar13 = (*(float *)(lVar5 + 0x150) + 1.0) - *(float *)(this + 0x444);
        fVar11 = fVar10 * fVar10 + fVar16 * fVar16 + fVar13 * fVar13;
        fVar12 = SQRT(fVar11);
        if (NAN(fVar12)) {
          fVar12 = sqrtf(fVar11);
        }
        if (*(float *)(this + 0x464) * 0.05 < fVar12) {
          fVar12 = (DAT_03117e0c - DAT_03117e04) * (DAT_03117e0c - DAT_03117e04) +
                   (map_valid_max - map_valid_min) * (map_valid_max - map_valid_min);
          fVar11 = SQRT(fVar12);
          if (NAN(fVar11)) {
            fVar11 = sqrtf(fVar12);
          }
          fVar11 = fVar11 / 45.0;
          fVar12 = -fVar11;
          if (fVar16 < fVar12) {
            fVar14 = fVar12;
          }
          else {
            fVar14 = fVar11;
            if (fVar16 <= fVar11) {
              fVar14 = fVar16;
            }
          }
          if ((fVar12 <= fVar10) && (fVar12 = fVar11, fVar10 <= fVar11)) {
            fVar12 = fVar10;
          }
          fVar11 = fVar14 * 4.0 * param_1 + *(float *)(this + 0x44c);
          fVar12 = fVar12 * 4.0 * param_1 + *(float *)(this + 0x450);
          fVar16 = fVar13 * 4.0 * param_1 + *(float *)(this + 0x454);
          *(float *)(this + 0x44c) = fVar11;
          *(float *)(this + 0x450) = fVar12;
          *(float *)(this + 0x454) = fVar16;
          goto LAB_00f0eb75;
        }
        goto LAB_00f0eb51;
      }
    }
    fVar11 = *(float *)(this + 0x44c) * 0.0;
    fVar12 = *(float *)(this + 0x450) * 0.0;
    fVar16 = *(float *)(this + 0x454) * 0.0;
    *(float *)(this + 0x44c) = fVar11;
    *(float *)(this + 0x450) = fVar12;
    *(float *)(this + 0x454) = fVar16;
    goto LAB_00f0eb75;
  }
LAB_00f0eb51:
  fVar11 = *(float *)(this + 0x44c);
  fVar12 = *(float *)(this + 0x450);
  fVar16 = *(float *)(this + 0x454);
LAB_00f0eb75:
  fVar13 = 0.0;
  fVar15 = param_1 * fVar11 + *(float *)(this + 0x43c);
  fVar14 = param_1 * fVar12 + *(float *)(this + 0x440);
  *(float *)(this + 0x444) = param_1 * fVar16 + *(float *)(this + 0x444);
  fVar10 = map_valid_min;
  *(float *)(this + 0x43c) = fVar15;
  *(float *)(this + 0x440) = fVar14;
  if ((fVar15 < fVar10) || (fVar10 = map_valid_max, map_valid_max < fVar15)) {
    *(float *)(this + 0x43c) = fVar10;
  }
  fVar10 = DAT_03117e04;
  if ((fVar14 < DAT_03117e04) || (fVar10 = DAT_03117e0c, DAT_03117e0c < fVar14)) {
    *(float *)(this + 0x440) = fVar10;
  }
  local_38 = *(undefined8 *)(this + 0x43c);
  local_30 = *(undefined8 *)(this + 0x444);
  local_68 = 0x3f800000;
  uStack_64 = 0;
  local_60 = 0;
  fVar10 = 1.0 - (param_1 + param_1);
  local_58 = 0;
  uStack_54 = 0x3f800000;
  local_50 = 0;
  local_48 = 0.0;
  fStack_44 = 0.0;
  local_40 = 1.0;
  local_7c = 1.5707964;
  *(float *)(this + 0x44c) = fVar11 * fVar10;
  *(float *)(this + 0x450) = fVar12 * fVar10;
  *(float *)(this + 0x454) = fVar10 * fVar16;
  rglMat3::rotate_about_side((rglMat3 *)&local_68,&local_7c);
  local_7c = -*(float *)(this + 0x45c);
  rglMat3::rotate_about_forward((rglMat3 *)&local_68,&local_7c);
  local_7c = -*(float *)(this + 0x460);
  rglMat3::rotate_about_side((rglMat3 *)&local_68,&local_7c);
  fVar11 = *(float *)(this + 0x464);
  local_7c = 0.0;
  fVar12 = local_48 * fVar11 + (float)local_38;
  local_38._4_4_ = fStack_44 * fVar11 + local_38._4_4_;
  local_70 = fVar11 * local_40 + (float)local_30;
  local_78 = fVar12 - local_48 * 0.5;
  local_38 = CONCAT44(local_38._4_4_,fVar12);
  local_74 = local_38._4_4_ - fStack_44 * 0.5;
  local_30 = CONCAT44(local_30._4_4_,local_70);
  local_70 = local_70 - local_40 * 0.5;
  Game::get_height_at_point
            (cur_game,(rglScene *)basic_game._31976_8_,(rglVec2 *)&local_78,&local_7c);
  local_7c = local_7c + 0.5;
  if ((float)local_30 < local_7c) {
    local_30 = CONCAT44(local_30._4_4_,local_7c);
  }
  fVar11 = *(float *)(cur_game + 0x144b0);
  fVar12 = ((*(float *)(cur_game + 0x144ac) + 1.0) * (fVar11 + 0.4) * (fVar11 + 0.4) * 0.08) /
           (*(float *)(this + 0x464) + 10.0);
  if (((0.9 < fVar11) && (fVar12 = fVar12 * 1.7, 0.94 < fVar11)) &&
     (fVar12 = fVar12 * 1.6, 0.98 < fVar11)) {
    fVar12 = fVar12 * 1.5;
  }
  uVar3 = rgl_vec4_to_argb((rglVec3 *)(cur_game + 0x180));
  uVar2 = basic_game._31976_8_;
  *(undefined1 *)(basic_game._31976_8_ + 0x180) = 1;
  *(undefined4 *)(uVar2 + 0x174) = 0;
  if ((fVar12 <= 0.0001) ||
     ((fVar11 = 1.0 / fVar12, 0.0 <= fVar11 && (fVar13 = fVar11, 10000.0 <= fVar11)))) {
    fVar13 = 10000.0;
  }
  *(undefined4 *)(uVar2 + 0x17c) = uVar3;
  *(float *)(uVar2 + 0x178) = fVar13;
  *(float *)(uVar2 + 0x184) = fVar12;
  this_00 = (rglCamera *)(this + 0x314);
  *(ulong *)(this + 0x3dc) = CONCAT44(uStack_64,local_68);
  *(ulong *)(this + 0x3e4) = CONCAT44(uStack_5c,local_60);
  *(ulong *)(this + 0x3ec) = CONCAT44(uStack_54,local_58);
  *(ulong *)(this + 0x3f4) = CONCAT44(uStack_4c,local_50);
  *(ulong *)(this + 0x3fc) = CONCAT44(fStack_44,local_48);
  *(ulong *)(this + 0x404) = CONCAT44(uStack_3c,local_40);
  *(undefined8 *)(this + 0x40c) = local_38;
  *(undefined8 *)(this + 0x414) = local_30;
  rglCamera::compute_clip_planes(this_00);
  fVar11 = DAT_020b0e20 / _DAT_020b0e24;
  *(undefined4 *)(this + 0x428) = 0xbd95150b;
  *(undefined4 *)(this + 0x434) = 0x3f32b8c2;
  this[0x314] = (Map_window)0x1;
  *(undefined4 *)(this + 0x42c) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x430) = 0x43960000;
  *(float *)(this + 0x41c) = fVar11 * -0.07279404;
  *(undefined4 *)(this + 0x424) = 0x3d95150b;
  *(float *)(this + 0x420) = fVar11 * 0.07279404;
  rglCamera::compute_clip_planes(this_00);
  uVar2 = basic_game._31976_8_;
  puVar7 = (undefined8 *)(*(long *)(this + 0x158) + 0x3d8);
  for (lVar5 = 0x25; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = *(undefined8 *)this_00;
    this_00 = this_00 + (ulong)bVar9 * -0x10 + 8;
    puVar7 = puVar7 + (ulong)bVar9 * -2 + 1;
  }
  *(undefined8 *)(uVar2 + 0x3c8) = local_30;
  *(undefined8 *)(uVar2 + 0x3c0) = local_38;
  *(float *)(uVar2 + 0x3b8) = -local_40;
  *(float *)(uVar2 + 0x3b4) = -fStack_44;
  *(float *)(uVar2 + 0x3b0) = -local_48;
  rglSound_manager::set_listener_frame((rglMatrix_frame *)rgl_sound_manager);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

