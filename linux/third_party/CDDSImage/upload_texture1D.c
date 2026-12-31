// nv_dds::CDDSImage::upload_texture1D()  Linux 0x10edbb0

/* nv_dds::CDDSImage::upload_texture1D() */

CDDSImage __thiscall nv_dds::CDDSImage::upload_texture1D(CDDSImage *this)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  CDDSImage CVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  CVar7 = this[0xc];
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (CVar7 == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x2e5,
                  "bool nv_dds::CDDSImage::upload_texture1D()");
  }
  lVar2 = *(long *)(this + 0x20);
  if (lVar2 == *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x2e6,
                  "bool nv_dds::CDDSImage::upload_texture1D()");
  }
  lVar4 = *(long *)(this + 0x38);
  uVar1 = (lVar2 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  uVar6 = (long)uVar1 >> 2;
  lVar8 = lVar2;
  if (3 < uVar1) {
    uVar10 = uVar6;
    if ((long)uVar1 < 1) {
      uVar10 = ~(~uVar1 >> 2);
    }
    lVar8 = (uVar1 + uVar10 * -4) * 0x70 + *(long *)(lVar4 + uVar10 * 8);
  }
  if (*(int *)(lVar8 + 0xc) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("baseImage.get_height() == 1","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x2ea,"bool nv_dds::CDDSImage::upload_texture1D()");
  }
  iVar3 = *(int *)(lVar8 + 8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("baseImage.get_width() > 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x2eb,"bool nv_dds::CDDSImage::upload_texture1D()");
  }
  iVar5 = *(int *)this;
  if (iVar5 - 0x83f1U < 3) {
    if (__glewCompressedTexImage1DARB == (code *)0x0) {
      CVar7 = (CDDSImage)0x0;
    }
    else {
      (*__glewCompressedTexImage1DARB)
                (0xde0,0,iVar5,iVar3,0,*(undefined4 *)(lVar8 + 0x14),*(undefined8 *)(lVar8 + 0x18));
      lVar4 = *(long *)(lVar8 + 0x48);
      lVar2 = *(long *)(lVar8 + 0x30);
      uVar1 = (*(long *)(lVar8 + 0x40) - lVar2 >> 5) +
              ((*(long *)(lVar8 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
              (*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5);
      if ((int)uVar1 != 0) {
        if (*(long *)(lVar8 + 0x50) != lVar2) {
          uVar12 = 0;
          do {
            uVar6 = (ulong)uVar12;
            if (uVar1 <= uVar6) goto LAB_010ee094;
            uVar1 = (lVar2 - *(long *)(lVar8 + 0x38) >> 5) + uVar6;
            if (uVar1 < 0x10) {
              lVar2 = lVar2 + uVar6 * 0x20;
            }
            else {
              uVar6 = (long)uVar1 >> 4;
              if ((long)uVar1 < 1) {
                uVar6 = ~(~uVar1 >> 4);
              }
              lVar2 = (uVar1 + uVar6 * -0x10) * 0x20 + *(long *)(lVar4 + uVar6 * 8);
            }
            uVar12 = uVar12 + 1;
            (*__glewCompressedTexImage1DARB)
                      (0xde0,uVar12,*(undefined4 *)this,*(undefined4 *)(lVar2 + 8),0,
                       *(undefined4 *)(lVar2 + 0x14),*(undefined8 *)(lVar2 + 0x18));
            lVar4 = *(long *)(lVar8 + 0x48);
            lVar2 = *(long *)(lVar8 + 0x30);
            uVar1 = (*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5) +
                    ((*(long *)(lVar8 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
                    (*(long *)(lVar8 + 0x40) - lVar2 >> 5);
            if ((uint)uVar1 <= uVar12) goto LAB_010edf48;
          } while (*(long *)(lVar8 + 0x50) != lVar2);
        }
        goto LAB_010ee0ad;
      }
    }
  }
  else {
    local_34 = -1;
    if (uVar1 < 4) {
      iVar11 = *(int *)(this + 4);
      iVar9 = iVar11 * 8 * *(int *)(lVar2 + 8);
    }
    else {
      uVar10 = uVar6;
      if ((long)uVar1 < 1) {
        uVar10 = ~(~uVar1 >> 2);
      }
      iVar11 = *(int *)(this + 4);
      iVar9 = iVar11 * 8 *
              *(int *)((uVar1 + uVar10 * -4) * 0x70 + *(long *)(lVar4 + uVar10 * 8) + 8);
      if ((long)uVar1 < 1) {
        uVar6 = ~(~uVar1 >> 2);
      }
      lVar2 = (uVar1 + uVar6 * -4) * 0x70 + *(long *)(lVar4 + uVar6 * 8);
    }
    if (*(int *)(lVar2 + 8) * iVar11 != (iVar9 + 0x1fU & 0xffffffe0) >> 3) {
      glGetIntegerv(0xcf5,&local_34);
      glPixelStorei(0xcf5,1);
      iVar5 = *(int *)this;
      iVar11 = *(int *)(this + 4);
      iVar3 = *(int *)(lVar8 + 8);
    }
    glTexImage1D(0xde0,0,iVar11,iVar3,0,iVar5,0x1401,*(undefined8 *)(lVar8 + 0x18));
    lVar4 = *(long *)(lVar8 + 0x48);
    lVar2 = *(long *)(lVar8 + 0x30);
    uVar1 = (*(long *)(lVar8 + 0x40) - lVar2 >> 5) +
            ((*(long *)(lVar8 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
            (*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5);
    if ((int)uVar1 != 0) {
      if (*(long *)(lVar8 + 0x50) != lVar2) {
        uVar12 = 0;
        do {
          uVar6 = (ulong)uVar12;
          if (uVar1 <= uVar6) {
LAB_010ee094:
                    /* WARNING: Subroutine does not return */
            __assert_fail("index < m_mipmaps.size()",
                          "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                          "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const"
                         );
          }
          uVar1 = (lVar2 - *(long *)(lVar8 + 0x38) >> 5) + uVar6;
          if (uVar1 < 0x10) {
            lVar2 = lVar2 + uVar6 * 0x20;
          }
          else {
            uVar6 = (long)uVar1 >> 4;
            if ((long)uVar1 < 1) {
              uVar6 = ~(~uVar1 >> 4);
            }
            lVar2 = (uVar1 + uVar6 * -0x10) * 0x20 + *(long *)(lVar4 + uVar6 * 8);
          }
          uVar12 = uVar12 + 1;
          glTexImage1D(0xde0,uVar12,*(undefined4 *)(this + 4),*(undefined4 *)(lVar2 + 8),0,
                       *(undefined4 *)this,0x1401,*(undefined8 *)(lVar2 + 0x18));
          lVar4 = *(long *)(lVar8 + 0x48);
          lVar2 = *(long *)(lVar8 + 0x30);
          uVar1 = (*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5) +
                  ((*(long *)(lVar8 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
                  (*(long *)(lVar8 + 0x40) - lVar2 >> 5);
          if ((uint)uVar1 <= uVar12) goto LAB_010edf98;
        } while (*(long *)(lVar8 + 0x50) != lVar2);
      }
LAB_010ee0ad:
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                    "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
    }
LAB_010edf98:
    if (local_34 != -1) {
      glPixelStorei(0xcf5);
    }
  }
LAB_010edf48:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CVar7;
}

