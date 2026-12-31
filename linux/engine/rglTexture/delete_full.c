// rglTexture::delete_full()  Linux 0xdfe680

/* rglTexture::delete_full() */

void __thiscall rglTexture::delete_full(rglTexture *this)

{
  rglGraphics_context::delete_textures((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0xf8));
  *(undefined4 *)(this + 0xf4) = 0;
  return;
}

