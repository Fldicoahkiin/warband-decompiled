// update_shadow_map()  Linux 0xec8260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* update_shadow_map() */

void update_shadow_map(void)

{
  float *pfVar1;
  float fVar2;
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
  uint uVar14;
  rglScene *prVar15;
  long *plVar16;
  rglScene *prVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long in_FS_OFFSET;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_58;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_shadow_map != (rglMaterial *)0x0) {
    rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
    prVar15 = (rglScene *)*cur_mission;
    local_58 = 0.0;
    local_28 = 0;
    local_24 = 0;
    DAT_040ff520 = prVar15;
    *(undefined4 *)(prVar15 + 0x300) = 0;
    *(undefined4 *)(prVar15 + 0x304) = 0;
    *(undefined4 *)(prVar15 + 0x2d0) = 0x461c4000;
    *(undefined4 *)(prVar15 + 0x308) = 0;
    *(undefined4 *)(prVar15 + 0x2d4) = 0x461c4000;
    *(undefined4 *)(prVar15 + 0x310) = 0;
    *(undefined4 *)(prVar15 + 0x2d8) = 0x461c4000;
    *(undefined4 *)(prVar15 + 0x314) = 0;
    *(undefined4 *)(prVar15 + 0x2e0) = 0xc61c4000;
    *(undefined4 *)(prVar15 + 0x318) = 0;
    *(undefined4 *)(prVar15 + 0x2e4) = 0xc61c4000;
    *(undefined4 *)(prVar15 + 0x2e8) = 0xc61c4000;
    local_20 = 0;
    *(undefined4 *)(prVar15 + 0x2f0) = 0x3f800000;
    *(undefined4 *)(prVar15 + 0x2f4) = 0x3f800000;
    *(undefined4 *)(prVar15 + 0x2f8) = 0x3f800000;
    rglScene::get_shadow_dir
              (prVar15,(rglVec3 *)&local_28,(rglVec3 *)&local_38,(rglVec3 *)(prVar15 + 0x3a0));
    if (local_30 <= -0.1) {
      fVar27 = -local_30;
      local_58 = fVar27 * 0.0;
    }
    else {
      local_30 = -0.1;
      fVar27 = 0.1;
    }
    *(undefined4 *)(prVar15 + 0x330) = 0;
    *(float *)(prVar15 + 0x348) = fVar27;
    local_38 = -local_38;
    *(undefined4 *)(prVar15 + 0x334) = 0;
    *(undefined4 *)(prVar15 + 0x338) = 0x3f800000;
    *(float *)(prVar15 + 800) = local_34 + local_58;
    *(float *)(prVar15 + 0x344) = -local_34;
    *(float *)(prVar15 + 0x340) = local_38;
    *(float *)(prVar15 + 0x324) = local_38 - local_58;
    *(float *)(prVar15 + 0x328) = -local_34 * 0.0 - local_38 * 0.0;
    rglVec3::normalize((rglVec3 *)(prVar15 + 800));
    uVar24 = 0;
    fVar27 = *(float *)(prVar15 + 0x348) * *(float *)(prVar15 + 800) -
             *(float *)(prVar15 + 0x328) * *(float *)(prVar15 + 0x340);
    *(float *)(prVar15 + 0x330) =
         *(float *)(prVar15 + 0x344) * *(float *)(prVar15 + 0x328) -
         *(float *)(prVar15 + 0x348) * *(float *)(prVar15 + 0x324);
    *(float *)(prVar15 + 0x334) = fVar27;
    *(float *)(prVar15 + 0x338) =
         *(float *)(prVar15 + 0x324) * *(float *)(prVar15 + 0x340) -
         *(float *)(prVar15 + 800) * *(float *)(prVar15 + 0x344);
    rglVec3::normalize((rglVec3 *)(prVar15 + 0x330));
    prVar15 = DAT_040ff520;
    *(undefined4 *)(DAT_040ff520 + 0x350) = 0;
    *(undefined4 *)(prVar15 + 0x354) = 0;
    *(undefined4 *)(prVar15 + 0x358) = 0;
    if (rgl_config._276_4_ != rgl_config._280_4_) {
      rglRender_context::cleanup((rglRender_context *)&DAT_040ff200);
      if (DAT_040ff1e8 != (rglTexture *)0x0) {
        rglResource_manager::return_depth_stencil_surface
                  ((rglResource_manager *)rgl_rm,DAT_040ff1e8);
        DAT_040ff1e8 = (rglTexture *)0x0;
      }
      if (rgl_shadow_map != (rglMaterial *)0x0) {
        rglResource_manager::return_render_target_material
                  ((rglResource_manager *)rgl_rm,rgl_shadow_map);
        rgl_shadow_map = (rglMaterial *)0x0;
      }
      rgl_config._276_4_ = rgl_config._280_4_;
    }
    prVar15 = DAT_040ff520;
    plVar16 = cur_mission;
    uVar14 = *(uint *)((long)*(int *)((long)cur_mission + 0xc85c) * 0x8328 +
                       *(long *)(cur_game + 0x14208) + 0x158);
    if (((rgl_HLSL_mode != 0) || ((uVar14 & 0x100) == 0)) && ((uVar14 & 1) == 0)) {
      fVar33 = *(float *)(DAT_040ff520 + 0x2d0);
      fVar32 = *(float *)(DAT_040ff520 + 0x2d4);
      fVar31 = *(float *)(DAT_040ff520 + 0x2d8);
      lVar19 = **(long **)(*cur_mission + 0x130);
      fVar29 = *(float *)(DAT_040ff520 + 0x2e0);
      fVar28 = *(float *)(DAT_040ff520 + 0x2e4);
      fVar30 = *(float *)(DAT_040ff520 + 0x2e8);
      if (((*(long **)(*cur_mission + 0x130))[1] - lVar19 >> 2) * -0x71c71c71c71c71c7 != 0) {
        fVar2 = *(float *)(DAT_040ff520 + 0x340);
        lVar18 = 0;
        fVar3 = *(float *)(DAT_040ff520 + 0x344);
        fVar4 = *(float *)(DAT_040ff520 + 0x348);
        fVar5 = *(float *)(DAT_040ff520 + 0x330);
        fVar6 = *(float *)(DAT_040ff520 + 0x334);
        fVar7 = *(float *)(DAT_040ff520 + 0x338);
        fVar8 = *(float *)(DAT_040ff520 + 800);
        fVar9 = *(float *)(DAT_040ff520 + 0x324);
        fVar10 = *(float *)(DAT_040ff520 + 0x350);
        fVar11 = *(float *)(DAT_040ff520 + 0x354);
        fVar12 = *(float *)(DAT_040ff520 + 0x358);
        fVar13 = *(float *)(DAT_040ff520 + 0x328);
        uVar20 = 1;
        while( true ) {
          pfVar1 = (float *)(lVar19 + lVar18);
          lVar18 = lVar18 + 0x24;
          uVar24 = 0;
          fVar23 = pfVar1[1] - fVar11;
          fVar25 = *pfVar1 - fVar10;
          fVar21 = pfVar1[2] - fVar12;
          fVar26 = fVar3 * fVar23 + fVar2 * fVar25 + fVar4 * fVar21;
          fVar27 = fVar23 * fVar9;
          if (fVar26 <= fVar31) {
            fVar31 = fVar26;
          }
          if (fVar30 <= fVar26) {
            fVar30 = fVar26;
          }
          *(float *)(prVar15 + 0x2d8) = fVar31;
          fVar23 = fVar7 * fVar21 + fVar5 * fVar25 + fVar6 * fVar23;
          *(float *)(prVar15 + 0x2e8) = fVar30;
          fVar21 = fVar25 * fVar8 + fVar27 + fVar21 * fVar13;
          if (fVar23 <= fVar32) {
            fVar32 = fVar23;
          }
          if (fVar28 <= fVar23) {
            fVar28 = fVar23;
          }
          if (fVar21 <= fVar33) {
            fVar33 = fVar21;
          }
          if (fVar29 <= fVar21) {
            fVar29 = fVar21;
          }
          *(float *)(prVar15 + 0x2d4) = fVar32;
          *(float *)(prVar15 + 0x2e4) = fVar28;
          *(float *)(prVar15 + 0x2d0) = fVar33;
          *(float *)(prVar15 + 0x2e0) = fVar29;
          lVar19 = **(long **)(*plVar16 + 0x130);
          if ((ulong)(((*(long **)(*plVar16 + 0x130))[1] - lVar19 >> 2) * -0x71c71c71c71c71c7) <=
              uVar20) break;
          uVar20 = uVar20 + 1;
        }
      }
      *(float *)(prVar15 + 0x300) = (fVar29 + fVar33) * 0.5;
      *(float *)(prVar15 + 0x304) = (fVar28 + fVar32) * 0.5;
      *(float *)(prVar15 + 0x308) = (fVar30 + fVar31) * 0.5;
      uVar22 = rglMatrix_frame::transform_to_parent
                         ((rglMatrix_frame *)(prVar15 + 800),(rglVec3 *)(prVar15 + 0x300));
      prVar17 = DAT_040ff520;
      *(undefined8 *)(prVar15 + 0x310) = uVar22;
      *(ulong *)(prVar15 + 0x318) = CONCAT44(uVar24,fVar27);
      *(float *)(prVar17 + 0x2f8) = *(float *)(prVar17 + 0x2e8) - *(float *)(prVar17 + 0x2d8);
      *(float *)(prVar17 + 0x2f4) = *(float *)(prVar17 + 0x2e4) - *(float *)(prVar17 + 0x2d4);
      *(float *)(prVar17 + 0x2f0) = *(float *)(prVar17 + 0x2e0) - *(float *)(prVar17 + 0x2d0);
      FUN_00ec81a0();
    }
    rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

