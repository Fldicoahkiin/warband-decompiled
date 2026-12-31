// rglRenderer::return_postFX_nodes_rt()  Linux 0xe25d40

/* rglRenderer::return_postFX_nodes_rt() */

void __thiscall rglRenderer::return_postFX_nodes_rt(rglRenderer *this)

{
  if (*(rglTexture **)(this + 0xcfa0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcfa0));
    *(undefined8 *)(this + 0xcfa0) = 0;
  }
  if (*(rglTexture **)(this + 0xcad0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcad0));
    *(undefined8 *)(this + 0xcad0) = 0;
  }
  if (*(rglTexture **)(this + 0xcb98) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcb98));
    *(undefined8 *)(this + 0xcb98) = 0;
  }
  if (*(rglTexture **)(this + 0xcc60) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcc60));
    *(undefined8 *)(this + 0xcc60) = 0;
  }
  if (*(rglTexture **)(this + 0xcd28) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcd28));
    *(undefined8 *)(this + 0xcd28) = 0;
  }
  if (*(rglTexture **)(this + 0xcdf0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcdf0));
    *(undefined8 *)(this + 0xcdf0) = 0;
  }
  if (*(rglTexture **)(this + 0xceb8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xceb8));
    *(undefined8 *)(this + 0xceb8) = 0;
  }
  if (*(rglTexture **)(this + 0xd068) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd068));
    *(undefined8 *)(this + 0xd068) = 0;
  }
  if (*(rglTexture **)(this + 0xd130) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd130));
    *(undefined8 *)(this + 0xd130) = 0;
  }
  if (*(rglTexture **)(this + 0xd1f8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd1f8));
    *(undefined8 *)(this + 0xd1f8) = 0;
  }
  if (*(rglTexture **)(this + 0xd2c0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd2c0));
    *(undefined8 *)(this + 0xd2c0) = 0;
  }
  if (*(rglTexture **)(this + 0xd388) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd388));
    *(undefined8 *)(this + 0xd388) = 0;
  }
  return;
}

