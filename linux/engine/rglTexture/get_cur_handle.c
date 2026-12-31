// rglTexture::get_cur_handle(float)  Linux 0xdffd50

/* rglTexture::get_cur_handle(float) */

undefined4 __thiscall rglTexture::get_cur_handle(rglTexture *this,float param_1)

{
  long lVar1;
  uint uVar2;
  
  if (this[0xac] == (rglTexture)0x0) {
    return 0;
  }
  uVar2 = *(uint *)(this + 0xb8);
  if ((uVar2 & 0x10000000) != 0) {
    uVar2 = *(uint *)(this + 0xf4);
    if (uVar2 == 2) {
      *(undefined8 *)(this + 0x100) = rgl_cur_msec;
      return *(undefined4 *)(this + 0xf8);
    }
    if (uVar2 == 0) {
      add_to_load_queue(this);
      uVar2 = *(uint *)(this + 0xf4);
    }
    if (uVar2 < 2) {
      return **(undefined4 **)(this + 0xd8);
    }
    uVar2 = *(uint *)(this + 0xb8);
  }
  lVar1 = 0;
  if ((uVar2 & 0xf000000) != 0) {
    lVar1 = (long)((int)(param_1 * (float)*(int *)(this + 0xbc)) % *(int *)(this + 0xbc)) << 2;
  }
  return *(undefined4 *)(*(long *)(this + 0xd8) + lVar1);
}

