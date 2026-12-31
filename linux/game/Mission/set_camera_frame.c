// Mission::set_camera_frame(rglMatrix_frame const&, float const&)  Linux 0xfae480

/* Mission::set_camera_frame(rglMatrix_frame const&, float const&) */

void __thiscall Mission::set_camera_frame(Mission *this,rglMatrix_frame *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *local_e0;
  float *local_d8;
  long *local_d0;
  int local_bc;
  Mission *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  lVar3 = *(long *)this;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0xd8ec) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xd8f4) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xd8fc) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0xd904) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0xd90c) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0xd914) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0xd91c) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0xd924) = *(undefined8 *)(param_1 + 0x38);
  fVar18 = ((float)(DAT_020b0e1c + DAT_020b0e18) * 0.5) / 1150.0;
  *(float *)(lVar3 + 0x3f0) = ((float)rgl_config._148_4_ * 0.5 + 0.75) * fVar18 * *param_2;
  uVar2 = *(uint *)(this + 8);
  fVar18 = fVar18 * (float)rgl_config._152_4_;
  if (0x3c < (int)uVar2) {
    plVar11 = *(long **)(this + 0x28);
    uVar6 = 0;
LAB_00fae570:
    lVar10 = plVar11[uVar6 >> 4];
    if (*(int *)(lVar10 + 8 + (ulong)(uVar6 & 0xf) * 0x94c0) == 0) goto LAB_00faec32;
    if ((int)uVar6 < (int)uVar2) {
      iVar9 = 0;
      while( true ) {
        lVar10 = *(long *)(lVar10 + 0xa38 + (ulong)(uVar6 & 0xf) * 0x94c0);
        if ((lVar10 != 0) &&
           (fVar16 = *(float *)(lVar10 + 0x9c) - *(float *)(param_1 + 0x34),
           fVar17 = *(float *)(lVar10 + 0x98) - *(float *)(param_1 + 0x30),
           fVar16 * fVar16 + fVar17 * fVar17 < 225.0)) {
          iVar9 = iVar9 + 1;
        }
        uVar6 = uVar6 + 1;
        if ((int)uVar2 <= (int)uVar6) break;
        while (lVar10 = plVar11[uVar6 >> 4],
              *(int *)(lVar10 + 8 + (ulong)(uVar6 & 0xf) * 0x94c0) == 0) {
          uVar6 = uVar6 + 1;
          if (uVar2 == uVar6) goto LAB_00fae62e;
        }
      }
LAB_00fae62e:
      fVar16 = 0.6;
      if (iVar9 < 0x19) {
        if (iVar9 < 9) {
          fVar16 = 1.0;
        }
        else {
          fVar16 = 1.0 - (float)(iVar9 + -8) * 0.4 * 0.0625;
        }
      }
      goto LAB_00fae648;
    }
    goto LAB_00faec3d;
  }
  if ((int)uVar2 < 1) goto LAB_00fae820;
  plVar11 = *(long **)(this + 0x28);
LAB_00fae64c:
  uVar6 = 0;
  iVar9 = *(int *)(*plVar11 + 8);
  while (iVar9 == 0) {
    uVar6 = uVar6 + 1;
    if (uVar2 == uVar6) goto LAB_00fae820;
    iVar9 = *(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + plVar11[uVar6 >> 4] + 8);
  }
LAB_00fae6a0:
  if ((int)uVar6 < (int)uVar2) {
    lVar8 = (ulong)(uVar6 & 0xf) * 0x94c0 + plVar11[uVar6 >> 4];
    lVar10 = *(long *)(lVar8 + 0xa38);
    if (lVar10 != 0) {
      if ((*(int *)(lVar8 + 0xc) == *(int *)(this + 0xd0)) ||
         (*(int *)(this + 0xd0) == *(int *)(lVar8 + 0x124))) {
        *(undefined4 *)(lVar10 + 0x198) = 0x3f800000;
        *(undefined4 *)(lVar10 + 0x19c) = 0x3f800000;
        *(undefined4 *)(lVar10 + 0x1a0) = 0;
      }
      else {
        fVar17 = *(float *)(lVar10 + 0x9c) - *(float *)(param_1 + 0x34);
        fVar19 = *(float *)(lVar10 + 0x98) - *(float *)(param_1 + 0x30);
        fVar16 = *(float *)(lVar10 + 0xa0) - *(float *)(param_1 + 0x38);
        fVar16 = fVar16 * fVar16 + fVar17 * fVar17 + fVar19 * fVar19;
        if (fVar16 <= 12.25) {
          fVar16 = 1.0;
        }
        else {
          fVar16 = 12.25 / fVar16;
        }
        fVar16 = fVar16 * fVar18;
        *(float *)(lVar10 + 0x198) = fVar16;
        fVar17 = fVar16 * 4.0 - 0.4;
        if (fVar17 < 0.0) {
          fVar19 = 1.0;
          fVar17 = 0.0;
        }
        else if (fVar17 < 1.0) {
          fVar19 = 1.0 - fVar17;
        }
        else {
          fVar19 = 0.0;
          fVar17 = 1.0;
        }
        *(float *)(lVar10 + 0x19c) = fVar17;
        *(float *)(lVar10 + 0x1a0) = fVar19;
        if (0.25 < fVar16) {
          *(undefined4 *)(lVar10 + 0x19c) = 0x3f800000;
          *(undefined4 *)(lVar10 + 0x1a0) = 0;
        }
        else if (0.0225 < fVar16) {
          fVar16 = (fVar16 - 0.0225) / 0.22749999;
          *(float *)(lVar10 + 0x19c) = fVar16;
          *(float *)(lVar10 + 0x1a0) = 1.0 - fVar16;
        }
        else if (0.0009 < fVar16) {
          *(undefined4 *)(lVar10 + 0x19c) = 0;
          *(undefined4 *)(lVar10 + 0x1a0) = 0x3f800000;
        }
        else {
          *(undefined4 *)(lVar10 + 0x19c) = 0;
          if (0.000225 < fVar16) {
            *(float *)(lVar10 + 0x1a0) = (fVar16 - 0.000225) / 0.000675;
          }
          else {
            *(undefined4 *)(lVar10 + 0x1a0) = 0;
          }
        }
      }
    }
    uVar6 = uVar6 + 1;
    if ((int)uVar6 < (int)uVar2) {
      do {
        if (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + plVar11[uVar6 >> 4] + 8) != 0)
        goto LAB_00fae6a0;
        uVar6 = uVar6 + 1;
      } while (uVar2 != uVar6);
      uVar6 = uVar2;
    }
    goto LAB_00fae6a0;
  }
LAB_00fae820:
  uVar2 = *(uint *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x20);
  *(uint *)(lVar3 + 0x3b8) = *(uint *)(param_1 + 0x28) ^ 0x80000000;
  *(uint *)(lVar3 + 0x3b4) = uVar2 ^ 0x80000000;
  *(uint *)(lVar3 + 0x3b0) = uVar6 ^ 0x80000000;
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar3 + 0x3c0) = *(undefined8 *)(param_1 + 0x30);
  local_88 = *(undefined8 *)param_1;
  local_80 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(lVar3 + 0x3c8) = uVar4;
  local_78 = *(undefined8 *)(param_1 + 0x10);
  local_70 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  local_60 = *(undefined8 *)(param_1 + 0x28);
  local_68._0_4_ = (float)uVar4;
  local_68._4_4_ = (float)((ulong)uVar4 >> 0x20);
  local_58 = (float)*(undefined8 *)(param_1 + 0x30);
  fStack_54 = (float)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
  _local_58 = CONCAT44(fStack_54 - local_68._4_4_ * 0.4,local_58 - (float)local_68 * 0.4);
  local_50 = (float)*(undefined8 *)(param_1 + 0x38);
  _local_50 = CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x38) >> 0x20),
                       local_50 - (float)local_60 * 0.4);
  local_68 = uVar4;
  rglSound_manager::set_listener_frame((rglMatrix_frame *)rgl_sound_manager);
  lVar3 = *(long *)(this + 0xd828);
  if (lVar3 != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(lVar3 + 0xa0) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(lVar3 + 0x98) = uVar4;
    uVar2 = *(uint *)(param_1 + 0x20);
    uVar6 = *(uint *)(param_1 + 0x28);
    uVar1 = *(uint *)(param_1 + 0x24);
    *(undefined4 *)(lVar3 + 0x88) = 0;
    *(undefined4 *)(lVar3 + 0x8c) = 0;
    *(uint *)(lVar3 + 0x80) = uVar6 ^ 0x80000000;
    *(undefined4 *)(lVar3 + 0x90) = 0x3f800000;
    *(uint *)(lVar3 + 0x7c) = uVar1 ^ 0x80000000;
    *(uint *)(lVar3 + 0x78) = uVar2 ^ 0x80000000;
    lVar3 = *(long *)(this + 0xd828);
    *(float *)(lVar3 + 0x70) =
         *(float *)(lVar3 + 0x8c) * *(float *)(lVar3 + 0x78) -
         *(float *)(lVar3 + 0x88) * *(float *)(lVar3 + 0x7c);
    *(float *)(lVar3 + 0x68) =
         *(float *)(lVar3 + 0x7c) * *(float *)(lVar3 + 0x90) -
         *(float *)(lVar3 + 0x80) * *(float *)(lVar3 + 0x8c);
    *(float *)(lVar3 + 0x6c) =
         *(float *)(lVar3 + 0x80) * *(float *)(lVar3 + 0x88) -
         *(float *)(lVar3 + 0x90) * *(float *)(lVar3 + 0x78);
    rglVec3::normalize((rglVec3 *)(lVar3 + 0x68));
    lVar3 = *(long *)(this + 0xd828);
    *(float *)(lVar3 + 0x78) =
         *(float *)(lVar3 + 0x8c) * *(float *)(lVar3 + 0x70) -
         *(float *)(lVar3 + 0x90) * *(float *)(lVar3 + 0x6c);
    *(float *)(lVar3 + 0x7c) =
         *(float *)(lVar3 + 0x90) * *(float *)(lVar3 + 0x68) -
         *(float *)(lVar3 + 0x70) * *(float *)(lVar3 + 0x88);
    *(float *)(lVar3 + 0x80) =
         *(float *)(lVar3 + 0x6c) * *(float *)(lVar3 + 0x88) -
         *(float *)(lVar3 + 0x68) * *(float *)(lVar3 + 0x8c);
    if ((*(int *)(this + 0xd92c) < 0) && (*(int *)(this + 0xd8cc) == 1)) {
      local_b8 = this + 0xd92c;
      local_b0 = 0xffffffff;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_98 = 0x3f800000;
      local_94 = 0;
      local_ac = 3;
      local_bc = 0;
      Game_sounds::play_sound_code
                ((Game_sounds *)&game_sounds,8,(rglSound_properties *)&local_b8,&local_bc);
    }
  }
  if ((((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) &
        1) != 0) && (0 < (int)rgl_config._56_4_)) && (0 < DAT_03112e10)) {
    local_e0 = &DAT_030f3608;
    local_d0 = &DAT_030eee08;
    iVar9 = 0;
    local_d8 = (float *)&DAT_030f5a28;
    do {
      if (0 < DAT_03112e0c) {
        iVar15 = 0;
        piVar13 = local_e0;
        pfVar14 = local_d8;
        plVar11 = local_d0;
        do {
          if (*piVar13 == 0) {
            fVar16 = (pfVar14[1] - *(float *)(param_1 + 0x34)) *
                     (pfVar14[1] - *(float *)(param_1 + 0x34)) +
                     (*pfVar14 - *(float *)(param_1 + 0x30)) *
                     (*pfVar14 - *(float *)(param_1 + 0x30));
            fVar18 = SQRT(fVar16);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar16);
            }
            if (fVar18 < pfVar14[4] + 40.0) {
              Terrain_generator::setup_grass_entity_for_sector
                        ((Terrain_generator *)&terrain_gen,iVar15,iVar9);
            }
          }
          plVar12 = (long *)*plVar11;
          if (plVar12[0x25] - plVar12[0x24] >> 3 != 0) {
            fVar18 = *(float *)((long)plVar12 + 0xf4) - *(float *)(param_1 + 0x30);
            fVar16 = (*(float *)(plVar12 + 0x1f) - *(float *)(param_1 + 0x34)) *
                     (*(float *)(plVar12 + 0x1f) - *(float *)(param_1 + 0x34)) + fVar18 * fVar18;
            fVar18 = SQRT(fVar16);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar16);
              plVar12 = (long *)*plVar11;
            }
            if (*(code **)(*plVar12 + 0x30) == rglEntity::radius) {
              pfVar7 = (float *)((long)plVar12 + 0x104);
            }
            else {
              pfVar7 = (float *)(**(code **)(*plVar12 + 0x30))();
              plVar12 = (long *)*plVar11;
            }
            iVar5 = rgl_HLSL_mode;
            if (fVar18 <= *pfVar7 + 40.0) {
              *(undefined1 *)(plVar12 + 0x2e) = 1;
              if (iVar5 == 0) {
                lVar3 = *(long *)plVar12[0x24];
                *(undefined8 *)(lVar3 + 0x33c) = *(undefined8 *)param_1;
                *(undefined8 *)(lVar3 + 0x344) = *(undefined8 *)(param_1 + 8);
                *(undefined8 *)(lVar3 + 0x34c) = *(undefined8 *)(param_1 + 0x10);
                *(undefined8 *)(lVar3 + 0x354) = *(undefined8 *)(param_1 + 0x18);
                *(undefined8 *)(lVar3 + 0x35c) = *(undefined8 *)(param_1 + 0x20);
                uVar4 = *(undefined8 *)(param_1 + 0x28);
                *(undefined4 *)(lVar3 + 0x348) = 0;
                *(undefined4 *)(lVar3 + 0x358) = 0;
                *(undefined4 *)(lVar3 + 0x378) = 0x3f800000;
                *(undefined8 *)(lVar3 + 0x364) = uVar4;
                *(undefined4 *)(lVar3 + 0x368) = 0;
                *(undefined8 *)(lVar3 + 0x33c) = *(undefined8 *)param_1;
                *(undefined8 *)(lVar3 + 0x344) = *(undefined8 *)(param_1 + 8);
                *(undefined8 *)(lVar3 + 0x34c) = *(undefined8 *)(param_1 + 0x10);
                *(undefined8 *)(lVar3 + 0x354) = *(undefined8 *)(param_1 + 0x18);
                *(undefined8 *)(lVar3 + 0x35c) = *(undefined8 *)(param_1 + 0x20);
                uVar4 = *(undefined8 *)(param_1 + 0x28);
                *(float *)(lVar3 + 0x33c) = *(float *)(lVar3 + 0x33c) * 0.0125;
                *(undefined8 *)(lVar3 + 0x364) = uVar4;
                *(undefined4 *)(lVar3 + 0x36c) = 0x3f000000;
                *(undefined4 *)(lVar3 + 0x370) = 0x3f000000;
                *(undefined4 *)(lVar3 + 0x374) = 0x3f000000;
                *(float *)(lVar3 + 0x340) = *(float *)(lVar3 + 0x340) * 0.0125;
                *(float *)(lVar3 + 0x344) = *(float *)(lVar3 + 0x344) * 0.0125;
                *(float *)(lVar3 + 0x34c) = *(float *)(lVar3 + 0x34c) * 0.0125;
                *(float *)(lVar3 + 0x350) = *(float *)(lVar3 + 0x350) * 0.0125;
                *(float *)(lVar3 + 0x354) = *(float *)(lVar3 + 0x354) * 0.0125;
                *(float *)(lVar3 + 0x35c) = *(float *)(lVar3 + 0x35c) * 0.0125;
                *(float *)(lVar3 + 0x360) = *(float *)(lVar3 + 0x360) * 0.0125;
                *(float *)(lVar3 + 0x364) = *(float *)(lVar3 + 0x364) * 0.0125;
              }
            }
            else {
              *(undefined1 *)(plVar12 + 0x2e) = 0;
            }
          }
          iVar15 = iVar15 + 1;
          piVar13 = piVar13 + 0x30;
          plVar11 = plVar11 + 0x30;
          pfVar14 = pfVar14 + 0x270;
        } while (iVar15 < DAT_03112e0c);
      }
      iVar9 = iVar9 + 1;
      local_e0 = local_e0 + 1;
      local_d0 = local_d0 + 1;
      local_d8 = local_d8 + 0xd;
    } while (iVar9 < DAT_03112e10);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00faec32:
  uVar6 = uVar6 + 1;
  if (uVar2 == uVar6) goto LAB_00faec3d;
  goto LAB_00fae570;
LAB_00faec3d:
  fVar16 = 1.0;
LAB_00fae648:
  fVar18 = fVar18 * fVar16;
  goto LAB_00fae64c;
}

