// rglRenderer::restore_PostFX_Pipeline(rglRender_context*, _D3DMULTISAMPLE_TYPE&)  Linux 0xe2bfc0

/* rglRenderer::restore_PostFX_Pipeline(rglRender_context*, _D3DMULTISAMPLE_TYPE&) */

void __thiscall
rglRenderer::restore_PostFX_Pipeline
          (rglRenderer *this,rglRender_context *param_1,_D3DMULTISAMPLE_TYPE *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  rglRender_context rVar4;
  char cVar5;
  long *plVar6;
  rglTexture *prVar7;
  rglTexture *prVar8;
  undefined8 uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long in_FS_OFFSET;
  bool bVar14;
  int local_70;
  bool local_59;
  timespec local_58;
  long local_40;
  
  iVar1 = *(int *)(this + 0xcacc);
  iVar13 = *(int *)(param_1 + 0x88);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar12 = *(int *)(param_1 + 0x8c);
  prVar7 = *(rglTexture **)param_1;
  *(undefined4 *)(this + 0xd6a4) = 0x10;
  *(uint *)(this + 0xcacc) = (iVar1 - (uint)(2 < iVar1)) + -1;
  if (prVar7 != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture((rglResource_manager *)rgl_rm,prVar7);
    if (*(long *)(param_1 + 0x38) == *(long *)param_1) {
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined8 *)param_1 = 0;
  }
  if (*(rglTexture **)(param_1 + 0x18) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x18)) {
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(rglTexture **)(param_1 + 0x10) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x10));
    if (*(long *)(param_1 + 0x48) == *(long *)(param_1 + 0x10)) {
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (*(rglTexture **)(param_1 + 8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if (*(rglTexture **)(param_1 + 0x48) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x48));
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  if ((iVar12 != DAT_019dba1c) || (iVar13 != DAT_019dba18)) {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm,false)
    ;
    DAT_019dba18 = iVar13;
    DAT_019dba1c = iVar12;
  }
  if (rgl_DOF_mode_selected == '\0') {
    if (rgl_HDR_mode_selected == (rglRender_context)0x0) goto LAB_00e2c10f;
    rVar4 = param_1[0x241];
    if (param_1[0x241] != (rglRender_context)0x0) goto LAB_00e2c47f;
    local_70 = 0x71;
  }
  else {
    rVar4 = rgl_HDR_mode_selected;
    if (param_1[0x241] != (rglRender_context)0x0) {
LAB_00e2c47f:
      iVar13 = *(int *)(param_1 + 0xa4);
      iVar12 = *(int *)(param_1 + 0xa8);
    }
    local_70 = (-(uint)(rVar4 == (rglRender_context)0x0) & 0xffffffa4) + 0x71;
  }
  prVar7 = (rglTexture *)
           rglResource_manager::get_free_render_target_texture
                     ((rglResource_manager *)rgl_rm,iVar13,iVar12,local_70,1,0,0);
  rglTexture::restore_Imp(prVar7);
  if (prVar7[0xac] == (rglTexture)0x0) {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm,true);
    rglTexture::restore_Imp(prVar7);
  }
  bVar14 = rgl_HDR_mode_selected == (rglRender_context)0x0;
  *(rglTexture **)param_1 = prVar7;
  local_58.tv_sec = CONCAT44(local_58.tv_sec._4_4_,0x4d);
  local_59 = false;
  application_get_settings(&local_59,(_D3DFORMAT *)&local_58);
  cVar5 = rglGraphics_context::check_msaa_supported
                    (&rgl_gc,*(undefined4 *)param_2,(-(uint)bVar14 & 0xffffffa4) + 0x71,0x4d,
                     local_59);
  if (cVar5 == '\0') {
    *(undefined4 *)param_2 = 0;
    if (*(int *)(this + 0xd6a8) != 0) {
      *(undefined4 *)(this + 0xd6a8) = 0;
      if (*(int *)(this + 0xcacc) == 0) {
        *(undefined4 *)(this + 0xcacc) = 2;
      }
      goto LAB_00e2c590;
    }
LAB_00e2c265:
    prVar8 = *(rglTexture **)(param_1 + 0x38);
    if (prVar8 != (rglTexture *)0x0) {
LAB_00e2c26e:
      rglResource_manager::return_render_target_texture((rglResource_manager *)rgl_rm,prVar8);
    }
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)param_1;
    if (*(rglTexture **)(param_1 + 0x48) != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x48));
    }
    if ((DAT_020b0e18 == iVar13) && (DAT_020b0e1c == iVar12)) {
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    else {
      prVar8 = (rglTexture *)
               rglResource_manager::get_free_depth_stencil_surface(rgl_rm,iVar13,iVar12,0x4d,0);
      *(rglTexture **)(param_1 + 0x48) = prVar8;
      rglTexture::restore_Imp(prVar8);
    }
    if (*(rglTexture **)(param_1 + 0x18) != (rglTexture *)0x0) {
      rglResource_manager::return_render_target_texture
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x18));
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    if (*(rglTexture **)(param_1 + 0x10) != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x10));
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  else {
LAB_00e2c590:
    if (*(int *)param_2 == 0) goto LAB_00e2c265;
    if (*(rglTexture **)(param_1 + 0x18) != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x18));
    }
    if (*(rglTexture **)(param_1 + 0x10) != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x10));
    }
    uVar9 = rglResource_manager::get_free_render_target_texture
                      ((rglResource_manager *)rgl_rm,iVar13,iVar12,local_70,1,0,
                       *(undefined4 *)param_2);
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    uVar9 = rglResource_manager::get_free_depth_stencil_surface
                      (rgl_rm,iVar13,iVar12,0x4d,*(undefined4 *)param_2);
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    rglTexture::restore_Imp(*(rglTexture **)(param_1 + 0x18));
    rglTexture::restore_Imp(*(rglTexture **)(param_1 + 0x10));
    prVar8 = *(rglTexture **)(param_1 + 0x18);
    if ((((prVar8 == (rglTexture *)0x0) || (prVar8[0xac] == (rglTexture)0x0)) ||
        (lVar3 = *(long *)(param_1 + 0x10), lVar3 == 0)) || (*(char *)(lVar3 + 0xac) == '\0')) {
      *(undefined4 *)param_2 = 0;
      goto LAB_00e2c265;
    }
    *(long *)(param_1 + 0x48) = lVar3;
    *(rglTexture **)(param_1 + 0x38) = prVar8;
    if (*(int *)param_2 == 0) goto LAB_00e2c26e;
  }
  if (rgl_DOF_mode_selected != '\0') {
    prVar8 = (rglTexture *)
             rglResource_manager::get_free_render_target_texture
                       ((rglResource_manager *)rgl_rm,iVar13,iVar12,0x6f,1,0,0);
    *(rglTexture **)(param_1 + 8) = prVar8;
    rglTexture::restore_Imp(prVar8);
  }
  if (2 < iVar1) {
    prVar8 = *(rglTexture **)param_1;
    if (prVar8 != (rglTexture *)0x0) {
      if (*(int *)(prVar8 + 0xb4) == 1) {
        rglTexture::get_top_surface(prVar8);
      }
      else if (*(int *)(prVar8 + 0xb4) == 2) {
        rglTexture::get_depth_stencil_handle(prVar8);
      }
    }
    prVar8 = *(rglTexture **)(param_1 + 0x18);
    if (prVar8 != (rglTexture *)0x0) {
      if (*(int *)(prVar8 + 0xb4) == 1) {
        rglTexture::get_top_surface(prVar8);
      }
      else if (*(int *)(prVar8 + 0xb4) == 2) {
        rglTexture::get_depth_stencil_handle(prVar8);
      }
    }
    prVar8 = *(rglTexture **)(param_1 + 0x10);
    if (prVar8 != (rglTexture *)0x0) {
      if (*(int *)(prVar8 + 0xb4) == 1) {
        rglTexture::get_top_surface(prVar8);
      }
      else if (*(int *)(prVar8 + 0xb4) == 2) {
        rglTexture::get_depth_stencil_handle(prVar8);
      }
    }
    prVar8 = *(rglTexture **)(param_1 + 8);
    if (prVar8 != (rglTexture *)0x0) {
      if (*(int *)(prVar8 + 0xb4) == 1) {
        rglTexture::get_top_surface(prVar8);
      }
      else if (*(int *)(prVar8 + 0xb4) == 2) {
        rglTexture::get_depth_stencil_handle(prVar8);
      }
    }
  }
  if (prVar7[0xac] != (rglTexture)0x0) {
    iVar11 = 0;
LAB_00e2c330:
    cVar5 = create_postFX_nodes(this,iVar13,iVar12,2 < iVar1,0 < iVar11);
    if (cVar5 == '\0') {
      local_58.tv_sec = 0;
      local_58.tv_nsec = 1000000;
      nanosleep(&local_58,(timespec *)0x0);
      bVar10 = 0;
      if (rgl_DOF_mode_selected == '\0') {
        bVar10 = (byte)rgl_HDR_mode_selected ^ 1;
      }
      iVar11 = iVar11 + 1;
      if ((iVar11 < 10) && (bVar10 == 0)) {
        if (prVar7[0xac] == (rglTexture)0x0) goto LAB_00e2c4f8;
        goto LAB_00e2c330;
      }
      if (rgl_DOF_mode_selected == '\0') {
        if (rgl_HDR_mode_selected == (rglRender_context)0x0) goto LAB_00e2c510;
        if (bVar10 != 0) goto LAB_00e2c36b;
        goto LAB_00e2c6bb;
      }
      if (bVar10 == 0) goto LAB_00e2c379;
    }
    else if ((rgl_DOF_mode_selected == '\0') && (rgl_HDR_mode_selected == (rglRender_context)0x0))
    goto LAB_00e2c510;
LAB_00e2c36b:
    if (prVar7[0xac] == (rglTexture)0x0) goto LAB_00e2c379;
    update_postFX_nodes(this,param_1,(bool)rgl_DOF_mode_selected);
    goto LAB_00e2c11f;
  }
LAB_00e2c4f8:
  if (rgl_DOF_mode_selected == '\0') {
    if (rgl_HDR_mode_selected == (rglRender_context)0x0) {
LAB_00e2c510:
      rgl_config._292_4_ = 0;
      rgl_config._296_4_ = 0;
    }
    else {
LAB_00e2c6bb:
      rgl_config._296_4_ = 0;
      rgl_config._292_4_ = 0;
      rgl_config._300_4_ = 0;
      rgl_HDR_mode_selected = (rglRender_context)0x0;
      rgl_post_warning_line("Disabled \"HDR Mode\": Could not create required render target");
      rglResource_manager::delete_image_textures_for_newconfig(true,false);
      rglResource_manager::init_image_textures((rglResource_manager *)rgl_rm);
    }
  }
  else {
LAB_00e2c379:
    bVar14 = rgl_HDR_mode_selected != (rglRender_context)0x0;
    rgl_config._292_4_ = 0;
    rgl_config._296_4_ = 0;
    rgl_HDR_mode_selected = (rglRender_context)0x0;
    if (bVar14) goto LAB_00e2c6bb;
  }
  if (rgl_DOF_mode_selected != '\0') {
    rgl_DOF_mode_selected = '\0';
    rgl_post_warning_line("Disabled \"Depth Effects\": Could not create required render target");
  }
  rglResource_manager::return_render_target_texture((rglResource_manager *)rgl_rm,prVar7);
  return_postFX_nodes_rt(this);
  if (*(rglTexture **)param_1 != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)param_1);
    if (*(long *)(param_1 + 0x38) == *(long *)param_1) {
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined8 *)param_1 = 0;
  }
  if (*(rglTexture **)(param_1 + 0x18) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x18)) {
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(rglTexture **)(param_1 + 0x10) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x10));
    if (*(long *)(param_1 + 0x48) == *(long *)(param_1 + 0x10)) {
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (*(rglTexture **)(param_1 + 8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if (*(rglTexture **)(param_1 + 0x48) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(param_1 + 0x48));
  }
LAB_00e2c10f:
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
LAB_00e2c11f:
  rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm,false);
  plVar2 = *(long **)(this + 0xd540);
  plVar6 = *(long **)(this + 0xd538);
  if ((long)plVar2 - (long)plVar6 >> 3 != 0) {
    do {
      lVar3 = *plVar6;
      plVar6 = plVar6 + 1;
      *(undefined4 *)(lVar3 + 0xc0) = 0;
    } while (plVar2 != plVar6);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

