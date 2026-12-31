// rglShadowmap::build_shadows_HLSL()  Linux 0xf12ba0

/* rglShadowmap::build_shadows_HLSL() */

char __thiscall rglShadowmap::build_shadows_HLSL(rglShadowmap *this)

{
  rglRender_context *this_00;
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  rglMaterial *prVar4;
  _IO_FILE *__stream;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  rglTexture *this_01;
  rglTexture *this_02;
  char cVar9;
  int iVar10;
  long in_FS_OFFSET;
  bool local_39;
  int local_38;
  int iStack_34;
  long local_30;
  
  uVar8 = 0;
  lVar5 = *(long *)(this + 0x298);
  *(undefined8 *)(this + 0x58) = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x68) = 0;
  this[0x260] = (rglShadowmap)0x0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  if (*(long *)(this + 0x2a0) - lVar5 >> 3 != 0) {
    do {
      lVar1 = uVar8 * 8;
      uVar8 = uVar8 + 1;
      rglMesh::clear(*(rglMesh **)(lVar5 + lVar1));
      lVar5 = *(long *)(this + 0x298);
    } while (uVar8 < (ulong)(*(long *)(this + 0x2a0) - lVar5 >> 3));
  }
  cVar9 = '\x01';
  if (rgl_config._48_4_ == 0) goto LAB_00f12dc0;
  if (*(long *)(this + 8) == 0) {
    uVar6 = rglResource_manager::get_free_depth_stencil_surface
                      (rgl_rm,*(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x18),0x50,0);
    *(undefined4 *)(this + 0x240) = 0xffffffff;
    *(undefined8 *)(this + 8) = uVar6;
  }
  lVar5 = *(long *)this;
  this[0x208] = (rglShadowmap)0x1;
  if (lVar5 == 0) {
    lVar5 = rglResource_manager::get_free_render_target_material
                      ((rglResource_manager *)rgl_rm,*(undefined4 *)(this + 0x14),
                       *(undefined4 *)(this + 0x18),0x72,0);
    *(long *)this = lVar5;
    if (lVar5 != 0) {
      rglString::operator=((rglString *)(lVar5 + 0xb8),"shadow_shader");
      lVar5 = *(long *)this;
      uVar6 = rglResource_manager::get_working_shader
                        ((rglResource_manager *)rgl_rm,(rglString *)(lVar5 + 0xb8));
      *(undefined8 *)(lVar5 + 0x168) = uVar6;
      lVar5 = *(long *)this;
      *(undefined4 *)(lVar5 + 0xb0) = 0x108;
      rglTexture::restore_Imp(*(rglTexture **)(lVar5 + 0x170));
      lVar5 = *(long *)this;
      *(undefined4 *)(*(long *)(lVar5 + 0x170) + 0xb8) = 0x300000;
      goto LAB_00f12c61;
    }
  }
  else {
LAB_00f12c61:
    this_01 = *(rglTexture **)(this + 8);
    if (this_01 != (rglTexture *)0x0) {
      if ((this_01[0xac] == (rglTexture)0x0) || (*(char *)(*(long *)(lVar5 + 0x170) + 0xac) == '\0')
         ) {
        do {
          rglResource_manager::garbage_collect_render_target_textures
                    ((rglResource_manager *)rgl_rm,true);
          this_01 = *(rglTexture **)(this + 8);
          if (this_01[0xac] == (rglTexture)0x0) {
            rglTexture::restore_Imp(this_01);
            this_02 = *(rglTexture **)(*(long *)this + 0x170);
            if (this_02[0xac] == (rglTexture)0x0) goto LAB_00f12e8b;
          }
          else {
            this_02 = *(rglTexture **)(*(long *)this + 0x170);
            if (this_02[0xac] != (rglTexture)0x0) break;
LAB_00f12e8b:
            rglTexture::restore_Imp(this_02);
          }
          this_01 = *(rglTexture **)(this + 8);
          if ((this_01[0xac] != (rglTexture)0x0) &&
             (*(char *)(*(long *)(*(long *)this + 0x170) + 0xac) != '\0')) break;
          if ((int)rgl_config._276_4_ < 1) goto LAB_00f12de8;
          iVar7 = rgl_config._276_4_ + -1;
          rgl_config._276_4_ = iVar7;
          *(undefined4 *)(this + 0x14) = 0x400;
          *(undefined4 *)(this + 0x18) = 0x400;
          if (iVar7 == 1) {
            *(undefined4 *)(this + 0x14) = 0x800;
            *(undefined4 *)(this + 0x18) = 0x800;
            iVar10 = 0x800;
          }
          else if (iVar7 == 2) {
            *(undefined4 *)(this + 0x14) = 0x1000;
            *(undefined4 *)(this + 0x18) = 0x1000;
            iVar10 = 0x1000;
          }
          else {
            iVar10 = 0x400;
            if (iVar7 == 3) {
              *(undefined4 *)(this + 0x14) = 0x2000;
              *(undefined4 *)(this + 0x18) = 0x2000;
              iVar10 = 0x2000;
            }
          }
          glGetIntegerv(0xd33,&local_38);
          glGetIntegerv(0xd33,&iStack_34);
          if (local_38 < iVar10) {
LAB_00f12f0e:
            glGetIntegerv(0xd33,&local_38);
            glGetIntegerv(0xd33,&iStack_34);
            *(ulong *)(this + 0x14) = CONCAT44(iStack_34,local_38);
          }
          else {
            iVar7 = *(int *)(this + 0x18);
            glGetIntegerv(0xd33,&local_38);
            glGetIntegerv(0xd33,&iStack_34);
            if (iStack_34 < iVar7) goto LAB_00f12f0e;
          }
          DAT_04490750 = 1.0 / (float)*(int *)(this + 0x14);
          DAT_04490790 = (float)*(int *)(this + 0x14);
          __stream = (_IO_FILE *)
                     Basic_game::open_personal_common_file
                               ((Basic_game *)basic_game,"rgl_config.txt","w");
          rglConfig::write((rglConfig *)rgl_config,__stream);
          fclose(__stream);
        } while( true );
      }
      uVar2 = *(undefined4 *)(*(long *)(this + 0x340) + 0x3f0);
      *(undefined4 *)(*(long *)(this + 0x340) + 0x3f0) = 0x49742400;
      rglTexture::restore_Imp(this_01);
      rglTexture::restore_Imp(*(rglTexture **)(*(long *)this + 0x170));
      if ((*(long *)this != 0) && (*(long *)(this + 8) != 0)) {
        lVar5 = *(long *)(*(long *)this + 0x170);
        cVar9 = *(char *)(lVar5 + 0xac);
        if (cVar9 != '\0') {
          this_00 = (rglRender_context *)(this + 0x20);
          *(long *)(this + 0x58) = lVar5;
          *(long *)(this + 0x68) = *(long *)(this + 8);
          this[0x268] = (rglShadowmap)0x0;
          this[0x269] = (rglShadowmap)0x0;
          iVar7 = 0;
          do {
            *(uint *)(this + 0x23c) = (-(uint)(iVar7 == 0) & 0x300) + 1;
            rglScene::render_in_passes(*(rglRender_context **)(this + 0x340),(int)this_00,iVar7);
            cVar3 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
            if (cVar3 != '\0') {
              local_39 = true;
              rglRender_context::pre_process_for_textures(this_00,&local_39);
              rgl_wait_for_all_textures(10);
            }
            cVar3 = rglRenderer::render_all((rglRenderer *)rgl_renderer,this_00);
            if (cVar3 != '\0') {
              SDL_GL_SwapWindow(main_window);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != 4);
          *(undefined4 *)(*(long *)(this + 0x340) + 0x3f0) = uVar2;
          goto LAB_00f12dc0;
        }
      }
    }
  }
LAB_00f12e67:
  cVar9 = '\0';
LAB_00f12dc0:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar9;
LAB_00f12de8:
  prVar4 = *(rglMaterial **)this;
  rgl_config._48_4_ = 0;
  if (*(rglTexture **)(prVar4 + 0x170) == (rglTexture *)0x0) {
LAB_00f12e13:
    rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar4);
  }
  else {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(prVar4 + 0x170));
    prVar4 = *(rglMaterial **)this;
    if (prVar4 != (rglMaterial *)0x0) goto LAB_00f12e13;
  }
  if (*(rglTexture **)(this + 8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 8));
  }
  lVar5 = *(long *)(this + 0x340);
  *(undefined8 *)(lVar5 + 0x1a0) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined1 *)(lVar5 + 0x19c) = 0;
  rgl_post_warning_line("Unable to create shadowmap resources, shadows are disabled ");
  goto LAB_00f12e67;
}

