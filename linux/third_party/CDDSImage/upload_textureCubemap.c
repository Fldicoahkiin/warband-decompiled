// nv_dds::CDDSImage::upload_textureCubemap()  Linux 0x10eedd0

/* nv_dds::CDDSImage::upload_textureCubemap() */

void __thiscall nv_dds::CDDSImage::upload_textureCubemap(CDDSImage *this)

{
  char cVar1;
  uint uVar2;
  
  if (this[0xc] == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x3c8,
                  "bool nv_dds::CDDSImage::upload_textureCubemap()");
  }
  if (*(long *)(this + 0x20) == *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x3c9,
                  "bool nv_dds::CDDSImage::upload_textureCubemap()");
  }
  if (*(int *)(this + 8) != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_type == TextureCubemap","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x3ca,"bool nv_dds::CDDSImage::upload_textureCubemap()");
  }
  if ((*(long *)(this + 0x30) - *(long *)(this + 0x20) >> 4) * 0x6db6db6db6db6db7 +
      (*(long *)(this + 0x40) - *(long *)(this + 0x48) >> 4) * 0x6db6db6db6db6db7 + -4 +
      (*(long *)(this + 0x58) - *(long *)(this + 0x38) >> 3) * 4 != 6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_images.size() == 6","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x3cb,
                  "bool nv_dds::CDDSImage::upload_textureCubemap()");
  }
  uVar2 = 0;
  do {
    cVar1 = upload_texture2D(this,uVar2,uVar2 + 0x8515);
    if (cVar1 == '\0') {
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 6);
  return;
}

