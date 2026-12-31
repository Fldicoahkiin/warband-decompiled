// rglTexture::get_top_surface()  Linux 0xdff9f0

/* rglTexture::get_top_surface() */

undefined4 __thiscall rglTexture::get_top_surface(rglTexture *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0xe4);
  if (*(int *)(this + 0xb4) != 1) {
    uVar1 = *(undefined4 *)(this + 0xe0);
  }
  return uVar1;
}

