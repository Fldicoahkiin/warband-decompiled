// process_directx_call(directx_thread_call const&, bool&)  Linux 0xec3970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* process_directx_call(directx_thread_call const&, bool&) */

undefined8 process_directx_call(directx_thread_call *param_1,bool *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  rglRender_context *this;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  rglMaterial *prVar15;
  char cVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  rglScene *prVar22;
  rglCamera *this_00;
  undefined8 *puVar23;
  ulong uVar24;
  long in_FS_OFFSET;
  bool bVar25;
  byte bVar26;
  float fVar27;
  float fVar28;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int iStack_24;
  long local_20;
  
  bVar26 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((DAT_044de570 == '\0') && (iVar17 = __cxa_guard_acquire(&DAT_044de570), iVar17 != 0)) {
                    /* try { // try from 00ec39c3 to 00ec39c7 has its CatchHandler @ 00ec44b3 */
    rglString::rglString((rglString *)&DAT_044de3c0);
    __cxa_guard_release(&DAT_044de570);
    __cxa_atexit(rglString::~rglString,&DAT_044de3c0,&DAT_019dba08);
  }
  switch(*(undefined4 *)param_1) {
  case 0:
    uVar18 = CMyD3DApplication::InvalidateDeviceObjects_Imp();
    *param_2 = false;
    break;
  case 1:
    uVar18 = CMyD3DApplication::RestoreDeviceObjects_Imp((CMyD3DApplication *)application);
    break;
  case 2:
    uVar18 = CD3DApplication::Initialize3DEnvironment_Imp((CD3DApplication *)application);
    break;
  case 3:
    uVar18 = initialize_dx_effect_Imp();
    *param_2 = false;
    break;
  default:
    rgl_error("unhandled directx_call_type!?");
    uVar18 = 0;
    break;
  case 5:
    rglTexture::init_Imp
              (*(rglTexture **)(param_1 + 0xa8),*(int *)(param_1 + 0xb0),
               (rglString *)(rgl_rm + 0x610));
    uVar18 = 0;
    break;
  case 6:
    rglTexture::restore_Imp(*(rglTexture **)(param_1 + 0xa8));
    uVar18 = 0;
    break;
  case 7:
    rglTexture::_delete_Imp(*(rglTexture **)(param_1 + 0xa8));
    *param_2 = false;
    uVar18 = 0;
    break;
  case 8:
    rglString::char_p((rglString *)(param_1 + 8));
    rglString::operator=((rglString *)&DAT_044de3c0,"unable to take screenshot!");
    uVar18 = 0;
    break;
  case 9:
    rglRenderer::restore_hardcoded_fxs_Imp((rglRenderer *)rgl_renderer);
    *param_2 = false;
    uVar18 = 0;
    break;
  case 10:
    rglResource_manager::restore_hlsl_techniques_Imp((rglResource_manager *)rgl_rm,g_pEffect);
    *param_2 = false;
    uVar18 = 0;
    break;
  case 0xb:
    rglResource_manager::update_shader_quality_Imp((rglResource_manager *)rgl_rm);
    *param_2 = false;
    uVar18 = 0;
    break;
  case 0xc:
    CMyD3DApplication::InvalidateDeviceObjects_Imp();
    CMyD3DApplication::RestoreDeviceObjects_Imp((CMyD3DApplication *)application);
    *param_2 = false;
    uVar18 = 0;
    break;
  case 0xd:
    failedAssert("/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglGraphics_context.h",0xda8,
                 "Not implemented yet!");
    uVar18 = 0;
    break;
  case 0xf:
    rglGraphics_context::initialize_Imp((rglGraphics_context *)&rgl_gc);
    uVar18 = 0;
    break;
  case 0x10:
    (*__glewDeleteBuffers)(1,&DAT_0448fd08);
    (*__glewDeleteFramebuffers)(1,&DAT_0448fd00);
    (*__glewDeleteRenderbuffers)(1,&DAT_0448fd04);
    SDL_GL_DeleteContext(main_context);
    SDL_DestroyWindow(main_window);
    SDL_Quit();
    uVar18 = 0;
    break;
  case 0x11:
    local_34 = *(undefined4 *)(param_1 + 0xb0);
    (*__glewDeleteBuffers)(1,&local_34);
    uVar18 = 0;
    break;
  case 0x12:
    local_30 = *(undefined4 *)(param_1 + 0xb0);
    glDeleteTextures(1,&local_30);
    uVar18 = 0;
    break;
  case 0x13:
    local_2c = *(undefined4 *)(param_1 + 0xb0);
    (*__glewDeleteRenderbuffers)(1,&local_2c);
    uVar18 = 0;
    break;
  case 0x14:
    (*__glewDeleteShader)(*(undefined4 *)(param_1 + 0xb0));
    uVar18 = 0;
    break;
  case 0x15:
    (*__glewDeleteProgram)(*(undefined4 *)(param_1 + 0xb0));
    uVar18 = 0;
    break;
  case 0x16:
    this = *(rglRender_context **)(param_1 + 0xa8);
    if (this != (rglRender_context *)0x0) {
      rglRender_context::~rglRender_context(this);
      operator_delete(this);
      uVar18 = 0;
      break;
    }
  case 0x1a:
switchD_00ec39a2_caseD_1a:
    uVar18 = 0;
    break;
  case 0x17:
    finish_directx_calls_Imp();
    uVar18 = 0;
    break;
  case 0x18:
    _DAT_040ff1f4 = 0x40000000400;
    if (rgl_config._276_4_ == 1) {
      _DAT_040ff1f4 = 0x80000000800;
      iVar17 = 0x800;
    }
    else if (rgl_config._276_4_ == 2) {
      _DAT_040ff1f4 = 0x100000001000;
      iVar17 = 0x1000;
    }
    else {
      iVar17 = 0x400;
      if (rgl_config._276_4_ == 3) {
        _DAT_040ff1f4 = 0x200000002000;
        iVar17 = 0x2000;
      }
    }
    glGetIntegerv(0xd33,&local_28);
    glGetIntegerv(0xd33,&iStack_24);
    if (local_28 < iVar17) {
LAB_00ec3c6d:
      glGetIntegerv(0xd33,&local_28);
      glGetIntegerv(0xd33,&iStack_24);
      _DAT_040ff1f4 = CONCAT44(iStack_24,local_28);
    }
    else {
      iVar17 = DAT_040ff1f8;
      glGetIntegerv(0xd33,&local_28);
      glGetIntegerv(0xd33,&iStack_24);
      if (iStack_24 < iVar17) goto LAB_00ec3c6d;
    }
    prVar22 = DAT_040ff520;
    _DAT_040ff280 = 0;
    _DAT_040ff284 = 0;
    _DAT_040ff290 = 0;
    _DAT_040ff294 = 0x3f800000;
    _DAT_040ff288 = DAT_040ff1f4;
    this_00 = (rglCamera *)(DAT_040ff520 + 0x1a8);
    fVar2 = *(float *)(DAT_040ff520 + 0x300);
    uVar18 = *(undefined8 *)(DAT_040ff520 + 0x330);
    fVar3 = *(float *)(DAT_040ff520 + 0x304);
    uVar8 = *(undefined8 *)(DAT_040ff520 + 0x338);
    fVar4 = *(float *)(DAT_040ff520 + 0x2d4);
    uVar9 = *(undefined8 *)(DAT_040ff520 + 800);
    fVar5 = *(float *)(DAT_040ff520 + 0x2d0);
    uVar10 = *(undefined8 *)(DAT_040ff520 + 0x328);
    uVar11 = *(undefined8 *)(DAT_040ff520 + 0x340);
    uVar12 = *(undefined8 *)(DAT_040ff520 + 0x310);
    uVar13 = *(undefined8 *)(DAT_040ff520 + 0x318);
    _DAT_040ff28c = DAT_040ff1f8;
    _DAT_040ff298 = DAT_040ff1f8;
    uVar14 = *(undefined8 *)(DAT_040ff520 + 0x348);
    fVar27 = *(float *)(DAT_040ff520 + 0x308);
    *(undefined8 *)(DAT_040ff520 + 0x370) = uVar18;
    *(undefined8 *)(prVar22 + 0x378) = uVar8;
    *(undefined8 *)(prVar22 + 0x360) = uVar9;
    *(undefined8 *)(prVar22 + 0x368) = uVar10;
    *(undefined8 *)(prVar22 + 0x380) = uVar11;
    *(undefined8 *)(prVar22 + 0x388) = uVar14;
    *(undefined8 *)(prVar22 + 0x390) = uVar12;
    *(undefined8 *)(prVar22 + 0x398) = uVar13;
    *(undefined8 *)(prVar22 + 0x298) = uVar14;
    fVar6 = *(float *)(prVar22 + 0x2e4);
    *(undefined8 *)(prVar22 + 0x280) = uVar18;
    fVar7 = *(float *)(prVar22 + 0x2e0);
    *(undefined8 *)(prVar22 + 0x288) = uVar8;
    *(undefined8 *)(prVar22 + 0x270) = uVar9;
    *(undefined8 *)(prVar22 + 0x278) = uVar10;
    *(undefined8 *)(prVar22 + 0x290) = uVar11;
    fVar28 = (*(float *)(prVar22 + 0x2e8) - fVar27) - (*(float *)(prVar22 + 0x2d8) - fVar27);
    fVar27 = fVar28 * 0.5 + 20.0;
    *(float *)(prVar22 + 0x398) = *(float *)(prVar22 + 0x388) * fVar27 + *(float *)(prVar22 + 0x398)
    ;
    *(float *)(prVar22 + 0x390) = fVar27 * *(float *)(prVar22 + 0x380) + *(float *)(prVar22 + 0x390)
    ;
    *(float *)(prVar22 + 0x394) = *(float *)(prVar22 + 0x394) + *(float *)(prVar22 + 900) * fVar27;
    *(undefined8 *)(prVar22 + 0x2a0) = *(undefined8 *)(prVar22 + 0x390);
    *(undefined8 *)(prVar22 + 0x2a8) = *(undefined8 *)(prVar22 + 0x398);
    rglCamera::compute_clip_planes(this_00);
    prVar22 = DAT_040ff520;
    DAT_040ff520[0x1a8] = (rglScene)0x0;
    *(undefined4 *)(prVar22 + 0x2c0) = 0x41a00000;
    *(float *)(prVar22 + 0x2c4) = fVar28 + 20.0;
    *(float *)(prVar22 + 0x2b0) = fVar5 - fVar2;
    *(float *)(prVar22 + 0x2b4) = fVar7 - fVar2;
    *(float *)(prVar22 + 700) = fVar4 - fVar3;
    *(float *)(prVar22 + 0x2b8) = fVar6 - fVar3;
    rglCamera::compute_clip_planes((rglCamera *)(prVar22 + 0x1a8));
    prVar22 = DAT_040ff520 + 0x1a8;
    puVar23 = &DAT_040ff2b8;
    for (lVar19 = 0x25; lVar19 != 0; lVar19 = lVar19 + -1) {
      *puVar23 = *(undefined8 *)prVar22;
      prVar22 = prVar22 + (ulong)bVar26 * -0x10 + 8;
      puVar23 = puVar23 + (ulong)bVar26 * -2 + 1;
    }
    DAT_040ff3e2 = 1;
    _DAT_040ff444 = 0x10000;
    if (rgl_HLSL_mode == 0) {
      rglRenderer::render_all((rglRenderer *)rgl_renderer,(rglRender_context *)0x0);
      if ((long)(rgl_renderer._51432_8_ - rgl_renderer._51424_8_) >> 3 != 0) {
        uVar24 = 0;
        do {
          lVar19 = *(long *)(rgl_renderer._51424_8_ + uVar24 * 8);
          *(undefined1 *)(lVar19 + 0x240) = 0;
          *(undefined8 *)(lVar19 + 0x260) = *(undefined8 *)(lVar19 + 600);
          if ((*(long *)(lVar19 + 0x298) == 0) &&
             (lVar20 = *(long *)(lVar19 + 0x278), *(long *)(lVar19 + 0x280) - lVar20 >> 3 != 0)) {
            uVar21 = 0;
            do {
              lVar1 = uVar21 * 8;
              uVar21 = uVar21 + 1;
              rglMesh::clear(*(rglMesh **)(lVar20 + lVar1));
              lVar20 = *(long *)(lVar19 + 0x278);
            } while (uVar21 < (ulong)(*(long *)(lVar19 + 0x280) - lVar20 >> 3));
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < (ulong)((long)(rgl_renderer._51432_8_ - rgl_renderer._51424_8_) >> 3));
      }
      uVar24 = 0;
      rgl_renderer._51416_4_ = 0;
      rgl_renderer._51420_4_ = 0;
      _DAT_040ff238 = 0;
      _DAT_040ff248 = (rglTexture *)0x0;
      DAT_040ff440 = 0;
      _DAT_040ff498 = 0;
      _DAT_040ff250 = 0xffffffff;
      rgl_renderer._51432_8_ = rgl_renderer._51424_8_;
      if (DAT_040ff480 - DAT_040ff478 >> 3 != 0) {
        do {
          lVar19 = uVar24 * 8;
          uVar24 = uVar24 + 1;
          rglMesh::clear(*(rglMesh **)(DAT_040ff478 + lVar19));
        } while (uVar24 < (ulong)(DAT_040ff480 - DAT_040ff478 >> 3));
      }
      if (((rgl_HLSL_mode == 0) && (rgl_config._48_4_ != 0)) &&
         (rgl_shadow_map == (rglMaterial *)0x0)) {
        rgl_shadow_map =
             (rglMaterial *)
             rglResource_manager::get_free_render_target_material
                       ((rglResource_manager *)rgl_rm,_DAT_040ff1f4 & 0xffffffff,DAT_040ff1f8,0x1c,0
                       );
        if (rgl_shadow_map != (rglMaterial *)0x0) {
          rglString::operator=((rglString *)(rgl_shadow_map + 0xb8),"shadow_shader");
          prVar15 = rgl_shadow_map;
          uVar18 = rglResource_manager::get_working_shader
                             ((rglResource_manager *)rgl_rm,(rglString *)(rgl_shadow_map + 0xb8));
          *(undefined8 *)(prVar15 + 0x168) = uVar18;
          prVar15 = rgl_shadow_map;
          *(undefined4 *)(rgl_shadow_map + 0xb0) = 0x108;
          *(undefined4 *)(*(long *)(prVar15 + 0x170) + 0xb8) = 0x300000;
        }
      }
      if (DAT_040ff1e8 == (rglTexture *)0x0) {
        DAT_040ff1e8 = (rglTexture *)
                       rglResource_manager::get_free_depth_stencil_surface
                                 (rgl_rm,_DAT_040ff1f4 & 0xffffffff,DAT_040ff1f8,0x50,0);
        _DAT_040ff41c = _DAT_040ff41c | 0x301;
        _DAT_040ff420 = 0;
        if ((rgl_shadow_map != (rglMaterial *)0x0) &&
           (lVar19 = *(long *)(rgl_shadow_map + 0x170), lVar19 != 0)) goto LAB_00ec4255;
LAB_00ec4262:
        if (DAT_040ff1e8 == (rglTexture *)0x0) goto LAB_00ec3f60;
      }
      else {
        _DAT_040ff41c = _DAT_040ff41c | 0x301;
        _DAT_040ff420 = 0;
        if ((rgl_shadow_map != (rglMaterial *)0x0) &&
           (lVar19 = *(long *)(rgl_shadow_map + 0x170), lVar19 != 0)) {
LAB_00ec4255:
          _DAT_040ff420 = 0;
          if (*(char *)(lVar19 + 0xac) != '\0') {
            DAT_040ff448 = 0;
            DAT_040ff449 = 0;
            _DAT_040ff238 = lVar19;
            _DAT_040ff248 = DAT_040ff1e8;
            rglScene::render(DAT_040ff520,(rglRender_context *)&DAT_040ff200,false);
            local_2c = CONCAT31(local_2c._1_3_,1);
            rglRender_context::pre_process_for_textures
                      ((rglRender_context *)&DAT_040ff200,(bool *)&local_2c);
            rglRenderer::render_all((rglRenderer *)rgl_renderer,(rglRender_context *)&DAT_040ff200);
          }
          goto LAB_00ec4262;
        }
      }
      rglResource_manager::return_depth_stencil_surface((rglResource_manager *)rgl_rm,DAT_040ff1e8);
      DAT_040ff1e8 = (rglTexture *)0x0;
    }
    else {
      cVar16 = rglShadowmap::build_shadows_HLSL((rglShadowmap *)&rgl_shadow_map);
      if (cVar16 == '\0') goto switchD_00ec39a2_caseD_1a;
    }
LAB_00ec3f60:
    prVar22 = DAT_040ff520;
    prVar15 = rgl_shadow_map;
    if (rgl_HLSL_mode == 0) {
LAB_00ec3f6e:
      if (rgl_config._140_4_ == 1) {
        rgl_config._140_4_ = 0;
        uVar18 = 0;
        break;
      }
    }
    else if (rgl_shadow_map != (rglMaterial *)0x0) {
      cVar16 = *(char *)(*(long *)(rgl_shadow_map + 0x170) + 0xac);
      *(long *)(DAT_040ff520 + 0x1a0) = *(long *)(rgl_shadow_map + 0x170);
      if (cVar16 == '\0') {
        rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar15);
        prVar22 = DAT_040ff520;
        DAT_040ff1e8 = (rglTexture *)0x0;
        rgl_shadow_map = (rglMaterial *)0x0;
        bVar25 = rgl_HLSL_mode == 0;
        *(undefined8 *)(DAT_040ff520 + 0x1a0) = 0;
        prVar22[0x19c] = (rglScene)0x1;
        if (bVar25) goto LAB_00ec3f6e;
      }
      else {
        prVar22[0x19c] = (rglScene)0x1;
      }
    }
    goto switchD_00ec39a2_caseD_1a;
  case 0x19:
    tableau_manager_callback_Imp(*(rglMaterial **)(param_1 + 0xa8));
    uVar18 = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar18;
}

