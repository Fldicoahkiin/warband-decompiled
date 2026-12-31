// nv_dds::CDDSImage::create_textureFlat(unsigned int, unsigned int, nv_dds::CTexture const&)  Linux 0x10f0320

/* nv_dds::CDDSImage::create_textureFlat(unsigned int, unsigned int, nv_dds::CTexture const&) */

void __thiscall
nv_dds::CDDSImage::create_textureFlat(CDDSImage *this,uint param_1,uint param_2,CTexture *param_3)

{
  CTexture *this_00;
  long lVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("format != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0xde,
                  "void nv_dds::CDDSImage::create_textureFlat(unsigned int, unsigned int, const nv_dds::CTexture&)"
                 );
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("components != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0xdf,
                  "void nv_dds::CDDSImage::create_textureFlat(unsigned int, unsigned int, const nv_dds::CTexture&)"
                 );
  }
  if (*(int *)(param_3 + 0x10) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("baseImage.get_depth() == 1","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0xe0,
                  "void nv_dds::CDDSImage::create_textureFlat(unsigned int, unsigned int, const nv_dds::CTexture&)"
                 );
  }
  clear(this);
  this_00 = *(CTexture **)(this + 0x40);
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 1;
  if (this_00 == (CTexture *)(*(long *)(this + 0x50) + -0x70)) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>
              ((deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>> *)(this + 0x10),param_3);
  }
  else {
    lVar1 = 0;
    if (this_00 != (CTexture *)0x0) {
      CTexture::CTexture(this_00,param_3);
      lVar1 = *(long *)(this + 0x40);
    }
    *(long *)(this + 0x40) = lVar1 + 0x70;
  }
  this[0xc] = (CDDSImage)0x1;
  return;
}

