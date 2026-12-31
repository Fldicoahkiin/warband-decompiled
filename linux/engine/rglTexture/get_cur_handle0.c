// rglTexture::get_cur_handle0()  Linux 0xdfe5d0

/* rglTexture::get_cur_handle0() */

undefined4 __thiscall rglTexture::get_cur_handle0(rglTexture *this)

{
  if ((((byte)this[0xbb] & 0x10) != 0) && (*(int *)(this + 0xf4) == 2)) {
    return *(undefined4 *)(this + 0xf8);
  }
  if (this[0xac] == (rglTexture)0x0) {
    return 0;
  }
  return **(undefined4 **)(this + 0xd8);
}

