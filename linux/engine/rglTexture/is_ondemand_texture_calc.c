// rglTexture::is_ondemand_texture_calc()  Linux 0xdfe610

/* rglTexture::is_ondemand_texture_calc() */

void __thiscall rglTexture::is_ondemand_texture_calc(rglTexture *this)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(this + 0xb8);
  cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if ((((uVar1 & 0xf000000) == 0) && (cVar2 != '\0')) && (((byte)this[0xb8] & 0x83) == 0)) {
    *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) | 0x10000000;
    return;
  }
  *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) & 0xefffffff;
  return;
}

