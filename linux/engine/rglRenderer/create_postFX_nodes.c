// rglRenderer::create_postFX_nodes(int, int, bool, bool)  Linux 0xe25ee0

/* rglRenderer::create_postFX_nodes(int, int, bool, bool) */

undefined8 __thiscall
rglRenderer::create_postFX_nodes
          (rglRenderer *this,int param_1,int param_2,bool param_3,bool param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  rglTexture *prVar9;
  undefined1 uVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  long in_FS_OFFSET;
  rglString *local_e0;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  return_postFX_nodes_rt(this);
  if (((param_4) || (DAT_019dba24 != param_2)) || (DAT_019dba20 != param_1)) {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm,false)
    ;
    DAT_019dba20 = param_1;
    DAT_019dba24 = param_2;
  }
  if (rgl_DOF_mode_selected != 0) {
    uVar6 = param_1 / 2;
    uVar12 = param_2 / 2;
    if (rgl_HDR_mode_selected == '\0') {
      rglString::rglString(local_d8,"postFX_DofBlurLDR_Depth");
                    /* try { // try from 00e26192 to 00e26238 has its CatchHandler @ 00e26a8c */
      rglString::operator=((rglString *)(this + 0xcfb0),local_d8);
      *(undefined4 *)(this + 0xd048) = 0;
      if (*(rglTexture **)(this + 0xcfa0) != (rglTexture *)0x0) {
        rglResource_manager::return_render_target_texture
                  ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcfa0));
        *(undefined8 *)(this + 0xcfa0) = 0;
      }
      *(undefined4 *)(this + 0xd064) = 0;
      *(uint *)(this + 0xcfac) = uVar12;
      *(uint *)(this + 0xcfa8) = uVar6;
      uVar8 = 0;
      prVar9 = (rglTexture *)
               rglResource_manager::get_free_render_target_texture
                         ((rglResource_manager *)rgl_rm,uVar6,uVar12,0x16,1,0);
      *(rglTexture **)(this + 0xcfa0) = prVar9;
      if (prVar9 == (rglTexture *)0x0) {
                    /* try { // try from 00e26a3e to 00e26a42 has its CatchHandler @ 00e26a8c */
        rgl_error("cannot get postFX render target w:%d h:%d",(ulong)uVar6,(ulong)uVar12,uVar8);
        goto LAB_00e26a43;
      }
      *(undefined4 *)(prVar9 + 0xb8) = 0x300000;
      cVar11 = '\x01';
      if (prVar9[0xac] == (rglTexture)0x0) {
        rglTexture::restore_Imp(prVar9);
        goto LAB_00e26239;
      }
    }
    else {
      rglString::rglString(local_d8,"postFX_DofBlurHDR_Depth");
                    /* try { // try from 00e26094 to 00e26103 has its CatchHandler @ 00e26a8e */
      rglString::operator=((rglString *)(this + 0xcfb0),local_d8);
      *(undefined4 *)(this + 0xd048) = 0;
      if (*(rglTexture **)(this + 0xcfa0) != (rglTexture *)0x0) {
        rglResource_manager::return_render_target_texture
                  ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcfa0));
        *(undefined8 *)(this + 0xcfa0) = 0;
      }
      *(undefined4 *)(this + 0xd064) = 0;
      *(uint *)(this + 0xcfac) = uVar12;
      *(uint *)(this + 0xcfa8) = uVar6;
      prVar9 = (rglTexture *)
               rglResource_manager::get_free_render_target_texture
                         ((rglResource_manager *)rgl_rm,uVar6,uVar12,0x24,1,0,0);
      *(rglTexture **)(this + 0xcfa0) = prVar9;
      if (prVar9 == (rglTexture *)0x0) {
                    /* try { // try from 00e26a5e to 00e26a62 has its CatchHandler @ 00e26a8e */
        rgl_error("cannot get postFX render target w:%d h:%d",(ulong)uVar6,(ulong)uVar12);
LAB_00e26a43:
        cVar11 = '\0';
      }
      else {
        *(undefined4 *)(prVar9 + 0xb8) = 0x300000;
        cVar11 = '\x01';
        if (prVar9[0xac] == (rglTexture)0x0) {
                    /* try { // try from 00e266db to 00e266df has its CatchHandler @ 00e26a8e */
          rglTexture::restore_Imp(prVar9);
LAB_00e26239:
          cVar11 = '\x01';
          if (*(long *)(this + 0xcfa0) != 0) {
            cVar11 = *(char *)(*(long *)(this + 0xcfa0) + 0xac);
          }
        }
      }
    }
    local_e0 = local_d8;
    rglString::~rglString(local_e0);
    if (cVar11 == '\0') {
      rgl_config._292_4_ = 0;
      rgl_DOF_mode_selected = 0;
      rgl_post_warning_line("Disabled \"Depth Effects\": Could not create required render target");
      uVar8 = 0;
      goto LAB_00e26018;
    }
  }
  local_e0 = local_d8;
  if (rgl_HDR_mode_selected == '\0') {
    uVar10 = false;
LAB_00e25f7a:
    get_final_node_name(SUB81(local_e0,0),(uint)rgl_DOF_mode_selected,(bool)uVar10);
                    /* try { // try from 00e25f9a to 00e25fbe has its CatchHandler @ 00e26a90 */
    rglString::operator=((rglString *)(this + 0xd460),local_e0);
    *(undefined4 *)(this + 0xd4f8) = 0;
    if (*(rglTexture **)(this + 0xd450) != (rglTexture *)0x0) {
      rglResource_manager::return_render_target_texture
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd450));
      *(undefined8 *)(this + 0xd450) = 0;
    }
    *(undefined4 *)(this + 0xd514) = 0;
    *(undefined4 *)(this + 0xd458) = 0;
    *(undefined4 *)(this + 0xd45c) = 0;
    if (param_3) {
      if ((rgl_DOF_mode_selected != 0) &&
         (prVar9 = *(rglTexture **)(this + 0xcfa0), prVar9 != (rglTexture *)0x0)) {
        if (*(int *)(prVar9 + 0xb4) == 1) {
          rglTexture::get_top_surface(prVar9);
        }
        else if (*(int *)(prVar9 + 0xb4) == 2) {
                    /* try { // try from 00e264d8 to 00e265ce has its CatchHandler @ 00e26a90 */
          rglTexture::get_depth_stencil_handle(prVar9);
        }
      }
      if (rgl_HDR_mode_selected != '\0') {
        prVar9 = *(rglTexture **)(this + 0xcad0);
        if (prVar9 != (rglTexture *)0x0) {
          if (*(int *)(prVar9 + 0xb4) == 1) {
            rglTexture::get_top_surface(prVar9);
          }
          else if (*(int *)(prVar9 + 0xb4) == 2) {
            rglTexture::get_depth_stencil_handle(prVar9);
          }
        }
        prVar9 = *(rglTexture **)(this + 0xcb98);
        if (prVar9 != (rglTexture *)0x0) {
          if (*(int *)(prVar9 + 0xb4) == 1) {
            rglTexture::get_top_surface(prVar9);
          }
          else if (*(int *)(prVar9 + 0xb4) == 2) {
            rglTexture::get_depth_stencil_handle(prVar9);
          }
        }
        prVar9 = *(rglTexture **)(this + 0xcc60);
        if (prVar9 != (rglTexture *)0x0) {
          if (*(int *)(prVar9 + 0xb4) == 1) {
            rglTexture::get_top_surface(prVar9);
          }
          else if (*(int *)(prVar9 + 0xb4) == 2) {
            rglTexture::get_depth_stencil_handle(prVar9);
          }
        }
        prVar9 = *(rglTexture **)(this + 0xcd28);
        if (prVar9 != (rglTexture *)0x0) {
          if (*(int *)(prVar9 + 0xb4) == 1) {
            rglTexture::get_top_surface(prVar9);
          }
          else if (*(int *)(prVar9 + 0xb4) == 2) {
                    /* try { // try from 00e26968 to 00e26a0c has its CatchHandler @ 00e26a90 */
            rglTexture::get_depth_stencil_handle(prVar9);
          }
        }
        if (rgl_config._296_4_ == 2) {
          FUN_00e25610(*(undefined8 *)(this + 0xcdf0));
          FUN_00e25610(*(undefined8 *)(this + 0xceb8));
        }
        if (rgl_config._300_4_ != 0) {
          FUN_00e25610(*(undefined8 *)(this + 0xd068));
          FUN_00e25610(*(undefined8 *)(this + 0xd130));
          FUN_00e25610(*(undefined8 *)(this + 0xd1f8));
          FUN_00e25610(*(undefined8 *)(this + 0xd2c0));
          FUN_00e25610(*(undefined8 *)(this + 0xd388));
        }
      }
    }
    rglString::~rglString(local_e0);
    uVar8 = 1;
  }
  else {
    uVar6 = param_2 / 2;
    uVar12 = param_1 / 2;
    rglString::rglString(local_e0,"postFX_Convert_FP2I");
                    /* try { // try from 00e2629d to 00e2630c has its CatchHandler @ 00e26a92 */
    rglString::operator=((rglString *)(this + 0xcae0),local_e0);
    *(undefined4 *)(this + 0xcb78) = 0;
    if (*(rglTexture **)(this + 0xcad0) != (rglTexture *)0x0) {
      rglResource_manager::return_render_target_texture
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcad0));
      *(undefined8 *)(this + 0xcad0) = 0;
    }
    *(undefined4 *)(this + 0xcb94) = 0;
    *(uint *)(this + 0xcad8) = uVar12;
    *(uint *)(this + 0xcadc) = uVar6;
    prVar9 = (rglTexture *)
             rglResource_manager::get_free_render_target_texture
                       ((rglResource_manager *)rgl_rm,uVar12,uVar6,0x24,1,0,0);
    *(rglTexture **)(this + 0xcad0) = prVar9;
    if (prVar9 == (rglTexture *)0x0) {
                    /* try { // try from 00e26a26 to 00e26a2a has its CatchHandler @ 00e26a92 */
      rgl_error("cannot get postFX render target w:%d h:%d",(ulong)uVar12,(ulong)uVar6);
LAB_00e265fd:
      rglString::~rglString(local_e0);
LAB_00e26609:
      bVar3 = 0;
      if (rgl_config._296_4_ == 2) goto LAB_00e26619;
    }
    else {
      *(undefined4 *)(prVar9 + 0xb8) = 0x300000;
      if (prVar9[0xac] == (rglTexture)0x0) {
                    /* try { // try from 00e265db to 00e265df has its CatchHandler @ 00e26a92 */
        rglTexture::restore_Imp(prVar9);
        if ((*(long *)(this + 0xcad0) != 0) && (*(char *)(*(long *)(this + 0xcad0) + 0xac) == '\0'))
        goto LAB_00e265fd;
      }
      rglString::~rglString(local_e0);
      if (rgl_config._300_4_ == 0) {
LAB_00e26351:
        rglString::rglString(local_e0,"postFX_brightPass");
                    /* try { // try from 00e2638b to 00e2638f has its CatchHandler @ 00e26a71 */
        bVar1 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xcb98),local_e0,uVar12,uVar6,0x24,0,0);
      }
      else {
        rglString::rglString(local_e0,"postFX_Average");
                    /* try { // try from 00e26788 to 00e2678c has its CatchHandler @ 00e26aa2 */
        bVar3 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xd068),local_e0,0x40,0x40,0x70,0,0);
        rglString::~rglString(local_e0);
        rglString::rglString(local_e0,"postFX_AverageAvgMax");
                    /* try { // try from 00e267db to 00e267df has its CatchHandler @ 00e26aa0 */
        bVar1 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xd130),local_e0,0x10,0x10,0x70,0,0);
        rglString::~rglString(local_e0);
        rglString::rglString(local_e0,"postFX_AverageAvgMax");
                    /* try { // try from 00e26833 to 00e26837 has its CatchHandler @ 00e26a9e */
        bVar2 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xd1f8),local_e0,4,4,0x70,0,0);
        rglString::~rglString(local_e0);
        rglString::rglString(local_e0,"postFX_AverageAvgMax_Smooth");
                    /* try { // try from 00e2688a to 00e2688e has its CatchHandler @ 00e26a9c */
        bVar4 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xd2c0),local_e0,1,1,0x70,0,0);
        rglString::~rglString(local_e0);
        rglString::rglString(local_e0,"postFX_AverageAvgMax_Smooth");
                    /* try { // try from 00e268e2 to 00e268e6 has its CatchHandler @ 00e26a9a */
        bVar5 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xd388),local_e0,1,1,0x70,0,0);
        rglString::~rglString(local_e0);
        if ((bVar5 & bVar4 & bVar2 & bVar1 & bVar3) == 0) goto LAB_00e26609;
        if (rgl_config._300_4_ == 0) goto LAB_00e26351;
        rglString::rglString(local_e0,"postFX_brightPass_WithLuminance");
                    /* try { // try from 00e2695a to 00e2695e has its CatchHandler @ 00e26a98 */
        bVar1 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xcb98),local_e0,uVar12,uVar6,0x24,0,0);
      }
      rglString::~rglString(local_e0);
      iVar13 = param_2 + 3;
      if (-1 < param_2) {
        iVar13 = param_2;
      }
      iVar7 = param_1 + 3;
      if (-1 < param_1) {
        iVar7 = param_1;
      }
      rglString::rglString(local_e0,"postFX_blurX");
                    /* try { // try from 00e263fb to 00e263ff has its CatchHandler @ 00e26a8a */
      bVar2 = rglRender_postFX_Node::create
                        ((rglRender_postFX_Node *)(this + 0xcc60),local_e0,iVar7 >> 2,iVar13 >> 2,
                         0x24,0,0);
      rglString::~rglString(local_e0);
      rglString::rglString(local_e0,"postFX_blurY");
                    /* try { // try from 00e26451 to 00e26455 has its CatchHandler @ 00e26a88 */
      bVar3 = rglRender_postFX_Node::create
                        ((rglRender_postFX_Node *)(this + 0xcd28),local_e0,iVar7 >> 2,iVar13 >> 2,
                         0x24,0,0);
      bVar3 = bVar2 & bVar1 & bVar3;
      rglString::~rglString(local_e0);
      if (rgl_config._296_4_ == 2) {
LAB_00e26619:
        if (param_2 < 0) {
          param_2 = param_2 + 7;
        }
        if (param_1 < 0) {
          param_1 = param_1 + 7;
        }
        rglString::rglString(local_e0,"postFX_blurX");
                    /* try { // try from 00e2666c to 00e26670 has its CatchHandler @ 00e26a96 */
        bVar1 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xcdf0),local_e0,param_1 >> 3,
                           param_2 >> 3,0x24,0,0);
        rglString::~rglString(local_e0);
        rglString::rglString(local_e0,"postFX_blurY");
                    /* try { // try from 00e266bb to 00e266bf has its CatchHandler @ 00e26a94 */
        bVar2 = rglRender_postFX_Node::create
                          ((rglRender_postFX_Node *)(this + 0xceb8),local_e0,param_1 >> 3,
                           param_2 >> 3,0x24,0,0);
        bVar3 = bVar3 & bVar1 & bVar2;
        rglString::~rglString(local_e0);
      }
      if (bVar3 != 0) {
        if (rgl_HDR_mode_selected == '\0') {
          uVar10 = false;
        }
        else {
          uVar10 = rgl_config[0x128];
        }
        goto LAB_00e25f7a;
      }
    }
    rgl_config._296_4_ = 0;
    rgl_config._300_4_ = 0;
    rgl_HDR_mode_selected = '\0';
    rgl_post_warning_line("Disabled \"HDR Mode\": Could not create required render target");
    rglResource_manager::delete_image_textures_for_newconfig(true,false);
    rglResource_manager::init_image_textures((rglResource_manager *)rgl_rm);
    uVar8 = 0;
  }
LAB_00e26018:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

