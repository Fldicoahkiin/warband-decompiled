// rglTexture::_delete_Imp()  Linux 0xdff8e0

/* rglTexture::_delete_Imp() */

undefined8 __thiscall rglTexture::_delete_Imp(rglTexture *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (this[0xac] != (rglTexture)0x0) {
    if (-1 < (int)*(uint *)(this + 0xe8)) {
      rglGraphics_context::delete_textures((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0xe8));
    }
    if (-1 < (int)*(uint *)(this + 0xe4)) {
      rglGraphics_context::delete_textures((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0xe4));
    }
    lVar1 = *(long *)(this + 0xd8);
    if ((lVar1 != 0) && (0 < *(int *)(this + 0xbc))) {
      lVar3 = 0;
      iVar2 = 0;
      while( true ) {
        if (-1 < (int)*(uint *)(lVar1 + lVar3)) {
          rglGraphics_context::delete_textures
                    ((rglGraphics_context *)&rgl_gc,*(uint *)(lVar1 + lVar3));
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 4;
        if (*(int *)(this + 0xbc) <= iVar2) break;
        lVar1 = *(long *)(this + 0xd8);
      }
    }
    if (-1 < (int)*(uint *)(this + 0xe0)) {
      rglGraphics_context::delete_render_buffers
                ((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0xe0));
    }
    this[0xac] = (rglTexture)0x0;
  }
  *(undefined4 *)(this + 0x10c) = 0;
  if (*(uint *)(this + 0xf8) != 0) {
    rglGraphics_context::delete_textures((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0xf8));
    *(undefined4 *)(this + 0xf4) = 0;
  }
  if (*(void **)(this + 0xd8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xd8));
    *(undefined8 *)(this + 0xd8) = 0;
  }
  *(undefined4 *)(this + 0xbc) = 0;
  return 0;
}

