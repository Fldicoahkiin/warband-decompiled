// nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture const&)  Linux 0x10f0400

/* nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, nv_dds::CTexture const&,
   nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture const&, nv_dds::CTexture
   const&, nv_dds::CTexture const&) */

void __thiscall
nv_dds::CDDSImage::create_textureCubemap
          (CDDSImage *this,uint param_1,uint param_2,CTexture *param_3,CTexture *param_4,
          CTexture *param_5,CTexture *param_6,CTexture *param_7,CTexture *param_8)

{
  deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>> *this_00;
  int iVar1;
  int iVar2;
  CTexture *pCVar3;
  CTexture *pCVar4;
  long lVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("format != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x111,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("components != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x112,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (*(int *)(param_3 + 0x10) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("positiveX.get_depth() == 1","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x113,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  iVar1 = *(int *)(param_4 + 8);
  if (((iVar1 != *(int *)(param_3 + 8)) ||
      (iVar2 = *(int *)(param_3 + 0xc), iVar2 != *(int *)(param_4 + 0xc))) ||
     (*(int *)(param_4 + 0x10) != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("same_size(positiveX, negativeX)",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x116,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (((iVar1 != *(int *)(param_5 + 8)) || (iVar2 != *(int *)(param_5 + 0xc))) ||
     (*(int *)(param_5 + 0x10) != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("same_size(positiveX, positiveY)",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x117,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (((iVar1 != *(int *)(param_6 + 8)) || (iVar2 != *(int *)(param_6 + 0xc))) ||
     (*(int *)(param_6 + 0x10) != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("same_size(positiveX, negativeY)",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x118,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (((iVar1 != *(int *)(param_7 + 8)) || (iVar2 != *(int *)(param_7 + 0xc))) ||
     (*(int *)(param_7 + 0x10) != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("same_size(positiveX, positiveZ)",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x119,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  if (((iVar1 != *(int *)(param_8 + 8)) || (iVar2 != *(int *)(param_8 + 0xc))) ||
     (*(int *)(param_8 + 0x10) != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("same_size(positiveX, negativeZ)",
                  "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x11a,
                  "void nv_dds::CDDSImage::create_textureCubemap(unsigned int, unsigned int, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&, const nv_dds::CTexture&)"
                 );
  }
  clear(this);
  pCVar4 = *(CTexture **)(this + 0x40);
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_2;
  this_00 = (deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>> *)(this + 0x10);
  *(undefined4 *)(this + 8) = 3;
  pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_3);
    pCVar4 = *(CTexture **)(this + 0x40);
    pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_3);
      lVar5 = *(long *)(this + 0x40);
      pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
    }
    pCVar4 = (CTexture *)(lVar5 + 0x70);
    *(CTexture **)(this + 0x40) = pCVar4;
  }
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_4);
    pCVar4 = *(CTexture **)(this + 0x40);
    pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_4);
      lVar5 = *(long *)(this + 0x40);
      pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
    }
    pCVar4 = (CTexture *)(lVar5 + 0x70);
    *(CTexture **)(this + 0x40) = pCVar4;
  }
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_5);
    pCVar4 = *(CTexture **)(this + 0x40);
    pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_5);
      lVar5 = *(long *)(this + 0x40);
      pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
    }
    pCVar4 = (CTexture *)(lVar5 + 0x70);
    *(CTexture **)(this + 0x40) = pCVar4;
  }
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_6);
    pCVar4 = *(CTexture **)(this + 0x40);
    pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_6);
      lVar5 = *(long *)(this + 0x40);
      pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
    }
    pCVar4 = (CTexture *)(lVar5 + 0x70);
    *(CTexture **)(this + 0x40) = pCVar4;
  }
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_7);
    pCVar4 = *(CTexture **)(this + 0x40);
    pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_7);
      lVar5 = *(long *)(this + 0x40);
      pCVar3 = (CTexture *)(*(long *)(this + 0x50) + -0x70);
    }
    pCVar4 = (CTexture *)(lVar5 + 0x70);
    *(CTexture **)(this + 0x40) = pCVar4;
  }
  if (pCVar4 == pCVar3) {
    std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
    _M_push_back_aux<nv_dds::CTexture>(this_00,param_8);
  }
  else {
    lVar5 = 0;
    if (pCVar4 != (CTexture *)0x0) {
      CTexture::CTexture(pCVar4,param_8);
      lVar5 = *(long *)(this + 0x40);
    }
    *(long *)(this + 0x40) = lVar5 + 0x70;
  }
  this[0xc] = (CDDSImage)0x1;
  return;
}

