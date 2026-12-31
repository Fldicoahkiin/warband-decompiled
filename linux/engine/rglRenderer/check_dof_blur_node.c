// rglRenderer::check_dof_blur_node(rglRender_context*, float const&)  Linux 0xe2cb10

/* rglRenderer::check_dof_blur_node(rglRender_context*, float const&) */

void __thiscall
rglRenderer::check_dof_blur_node(rglRenderer *this,rglRender_context *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long in_FS_OFFSET;
  float fVar5;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_DOF_mode_selected != '\0') {
    fVar1 = *(float *)(param_1 + 0x70);
    if ((fVar1 <= -0.0001) || (0.0001 <= fVar1)) {
      fVar5 = *(float *)(param_1 + 0x74);
      if (*(int *)(this + 0xd6a4) == 0) {
        fVar5 = (fVar5 - DAT_020c1a80) * *param_2 + DAT_020c1a80;
      }
      iVar2 = *(int *)(this + 0xd060);
      lVar3 = *(long *)(this + 0xcac0);
      DAT_020c1a80 = fVar5;
      *(float *)(lVar3 + 0x128) = fVar5;
      *(float *)(lVar3 + 0x150) = fVar1;
      if (0 < iVar2) {
        uVar4 = 0;
        if (rgl_HDR_mode_selected != '\0') {
          uVar4 = rgl_config._296_4_;
        }
        get_final_node_name(SUB81(arStack_b8,0),1,SUB41(uVar4,0));
                    /* try { // try from 00e2cbdd to 00e2cc50 has its CatchHandler @ 00e2cd7b */
        rglString::operator=((rglString *)(this + 0xd460),arStack_b8);
        *(undefined4 *)(this + 0xd4f8) = 0;
        if (*(rglTexture **)(this + 0xd450) != (rglTexture *)0x0) {
          rglResource_manager::return_render_target_texture
                    ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd450));
          *(undefined8 *)(this + 0xd450) = 0;
        }
        *(undefined4 *)(this + 0xd458) = 0;
        *(undefined4 *)(this + 0xd45c) = 0;
        *(undefined4 *)(this + 0xd50c) = 0xfffffffd;
        *(undefined4 *)(this + 0xd514) = 5;
        *(undefined4 *)(this + 0xd508) = *(undefined4 *)(this + 0xd518);
        update_postFX_nodes(this,param_1,true);
        *(undefined4 *)(this + 0xd060) = 0;
        rglString::~rglString(arStack_b8);
      }
    }
    else if (*(int *)(this + 0xd060) == 0) {
      uVar4 = 0;
      if (rgl_HDR_mode_selected != '\0') {
        uVar4 = rgl_config._296_4_;
      }
      get_final_node_name(SUB81(arStack_b8,0),0,SUB41(uVar4,0));
                    /* try { // try from 00e2ccdd to 00e2cd4b has its CatchHandler @ 00e2cd68 */
      rglString::operator=((rglString *)(this + 0xd460),arStack_b8);
      *(undefined4 *)(this + 0xd4f8) = 0;
      if (*(rglTexture **)(this + 0xd450) != (rglTexture *)0x0) {
        rglResource_manager::return_render_target_texture
                  ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd450));
        *(undefined8 *)(this + 0xd450) = 0;
      }
      *(undefined4 *)(this + 0xd458) = 0;
      *(undefined4 *)(this + 0xd45c) = 0;
      *(undefined4 *)(this + 0xd508) = 0xfffffffe;
      *(undefined4 *)(this + 0xd50c) = 0xfffffffe;
      *(undefined4 *)(this + 0xd514) = 5;
      update_postFX_nodes(this,param_1,false);
      *(undefined4 *)(this + 0xd060) = 2;
      rglString::~rglString(arStack_b8);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

