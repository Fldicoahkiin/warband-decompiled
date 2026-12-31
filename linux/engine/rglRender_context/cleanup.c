// rglRender_context::cleanup()  Linux 0xe258d0

/* rglRender_context::cleanup() */

void __thiscall rglRender_context::cleanup(rglRender_context *this)

{
  long *plVar1;
  rglRender_context *this_00;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (this[0x61] != (rglRender_context)0x0) {
    return;
  }
  iVar2 = rgl_get_thread_id();
  if (iVar2 == main_thread_id) {
    wait_directx_operations();
  }
  if (*(rglTexture **)(this + 0x40) != (rglTexture *)0x0) {
    if (*(long *)(this + 0x298) != 0) goto LAB_00e25915;
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0x40));
    *(undefined8 *)(this + 0x40) = 0;
  }
  this_00 = *(rglRender_context **)(this + 0x68);
  if ((this_00 != (rglRender_context *)0x0) && (*(long *)(this + 0x298) == 0)) {
    ~rglRender_context(this_00);
    ::operator_delete(this_00);
  }
LAB_00e25915:
  lVar3 = *(long *)(this + 0x280);
  lVar4 = *(long *)(this + 0x278);
  uVar5 = 0;
  if (lVar3 - lVar4 >> 3 != 0) {
    do {
      plVar1 = *(long **)(lVar4 + uVar5 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        lVar4 = *(long *)(this + 0x278);
        lVar3 = *(long *)(this + 0x280);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  if (*(rglTexture **)this != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)this);
    if (*(long *)(this + 0x38) == *(long *)this) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    *(undefined8 *)this = 0;
  }
  if (*(rglTexture **)(this + 0x18) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0x18));
    if (*(long *)(this + 0x38) == *(long *)(this + 0x18)) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  if (*(rglTexture **)(this + 0x10) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0x10));
    if (*(long *)(this + 0x48) == *(long *)(this + 0x10)) {
      *(undefined8 *)(this + 0x48) = 0;
    }
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (*(rglTexture **)(this + 8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(rglTexture **)(this + 0x48) != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0x48));
    *(undefined8 *)(this + 0x48) = 0;
  }
  if (*(long **)(this + 0x78) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x78) + 8))();
    *(undefined8 *)(this + 0x78) = 0;
  }
  return;
}

