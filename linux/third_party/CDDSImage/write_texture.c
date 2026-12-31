// nv_dds::CDDSImage::write_texture(nv_dds::CTexture const&, _IO_FILE*)  Linux 0x10ed8f0

/* nv_dds::CDDSImage::write_texture(nv_dds::CTexture const&, _IO_FILE*) */

void __thiscall
nv_dds::CDDSImage::write_texture(CDDSImage *this,CTexture *param_1,_IO_FILE *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  
  if (this[0xc] == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0x100,
                  "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
  }
  lVar2 = *(long *)(this + 0x20);
  if (*(long *)(this + 0x40) == lVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0x101,
                  "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
  }
  uVar1 = (lVar2 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  if (3 < uVar1) {
    uVar3 = (long)uVar1 >> 2;
    if ((long)uVar1 < 1) {
      uVar3 = ~(~uVar1 >> 2);
    }
    lVar2 = (uVar1 + uVar3 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar3 * 8);
  }
  if ((int)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x30) >> 5) +
      ((int)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x48) >> 3) + -1) * 0x10 +
      (int)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5) !=
      (int)(*(long *)(lVar2 + 0x40) - *(long *)(lVar2 + 0x30) >> 5) +
      ((int)(*(long *)(lVar2 + 0x68) - *(long *)(lVar2 + 0x48) >> 3) + -1) * 0x10 +
      (int)(*(long *)(lVar2 + 0x50) - *(long *)(lVar2 + 0x58) >> 5)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("get_num_mipmaps() == texture.get_num_mipmaps()",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x250,
                  "void nv_dds::CDDSImage::write_texture(const nv_dds::CTexture&, FILE*)");
  }
  fwrite(*(void **)(param_1 + 0x18),1,(ulong)*(uint *)(param_1 + 0x14),param_2);
  lVar4 = *(long *)(param_1 + 0x48);
  lVar2 = *(long *)(param_1 + 0x30);
  uVar1 = (*(long *)(param_1 + 0x40) - lVar2 >> 5) +
          ((*(long *)(param_1 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
          (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5);
  if ((int)uVar1 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x50) != lVar2) {
    uVar5 = 0;
    do {
      uVar3 = (ulong)uVar5;
      if (uVar1 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("index < m_mipmaps.size()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",
                      0xa5,
                      "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
      }
      uVar1 = (lVar2 - *(long *)(param_1 + 0x38) >> 5) + uVar3;
      if (uVar1 < 0x10) {
        lVar2 = lVar2 + uVar3 * 0x20;
      }
      else {
        uVar3 = (long)uVar1 >> 4;
        if ((long)uVar1 < 1) {
          uVar3 = ~(~uVar1 >> 4);
        }
        lVar2 = (uVar1 + uVar3 * -0x10) * 0x20 + *(long *)(lVar4 + uVar3 * 8);
      }
      uVar5 = uVar5 + 1;
      fwrite(*(void **)(lVar2 + 0x18),1,(ulong)*(uint *)(lVar2 + 0x14),param_2);
      lVar4 = *(long *)(param_1 + 0x48);
      lVar2 = *(long *)(param_1 + 0x30);
      uVar1 = (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5) +
              ((*(long *)(param_1 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
              (*(long *)(param_1 + 0x40) - lVar2 >> 5);
      if ((uint)uVar1 <= uVar5) {
        return;
      }
    } while (*(long *)(param_1 + 0x50) != lVar2);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
}

