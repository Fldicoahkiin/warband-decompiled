// nv_dds::CDDSImage::upload_texture2D(unsigned int, unsigned int)  Linux 0x10ee130

/* nv_dds::CDDSImage::upload_texture2D(unsigned int, unsigned int) */

CDDSImage __thiscall nv_dds::CDDSImage::upload_texture2D(CDDSImage *this,uint param_1,uint param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  CDDSImage CVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  CVar9 = this[0xc];
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (CVar9 == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x32e,
                  "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  lVar4 = *(long *)(this + 0x20);
  if (lVar4 == *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x32f,
                  "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  lVar8 = *(long *)(this + 0x38);
  uVar7 = (ulong)param_1;
  if ((ulong)((*(long *)(this + 0x30) - lVar4 >> 4) * 0x6db6db6db6db6db7 +
             (*(long *)(this + 0x40) - *(long *)(this + 0x48) >> 4) * 0x6db6db6db6db6db7 + -4 +
             (*(long *)(this + 0x58) - lVar8 >> 3) * 4) <= uVar7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("imageIndex < m_images.size()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x331,"bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  uVar2 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  uVar3 = uVar7 + uVar2;
  if (uVar3 < 4) {
    lVar13 = lVar4 + uVar7 * 0x70;
    if (*(long *)(lVar13 + 0x18) == 0) {
LAB_010ee6e8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_images[imageIndex]","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x332,
                    "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
    }
  }
  else {
    uVar6 = (long)uVar3 >> 2;
    uVar7 = uVar6;
    if ((long)uVar3 < 1) {
      uVar7 = ~(~uVar3 >> 2);
    }
    if (*(long *)((uVar3 + uVar7 * -4) * 0x70 + *(long *)(lVar8 + uVar7 * 8) + 0x18) == 0)
    goto LAB_010ee6e8;
    if ((long)uVar3 < 1) {
      uVar6 = ~(~uVar3 >> 2);
    }
    lVar13 = (uVar3 + uVar6 * -4) * 0x70 + *(long *)(lVar8 + uVar6 * 8);
  }
  iVar11 = *(int *)(lVar13 + 0xc);
  if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("image.get_height() > 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x336,
                  "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  iVar5 = *(int *)(lVar13 + 8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("image.get_width() > 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x337,
                  "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  if (((param_2 != 0xde1) && (param_2 != 0x84f5)) && (5 < param_2 - 0x8515)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target == GL_TEXTURE_2D || target == GL_TEXTURE_RECTANGLE_NV || (target >= GL_TEXTURE_CUBE_MAP_POSITIVE_X_ARB && target <= GL_TEXTURE_CUBE_MAP_NEGATIVE_Z_ARB)"
                  ,"/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x33a,
                  "bool nv_dds::CDDSImage::upload_texture2D(unsigned int, GLenum)");
  }
  iVar1 = *(int *)this;
  if (iVar1 - 0x83f1U < 3) {
    if (__glewCompressedTexImage2DARB == (code *)0x0) {
      CVar9 = (CDDSImage)0x0;
    }
    else {
      (*__glewCompressedTexImage2DARB)(param_2,0);
      lVar4 = *(long *)(lVar13 + 0x48);
      lVar8 = *(long *)(lVar13 + 0x30);
      uVar7 = (*(long *)(lVar13 + 0x40) - lVar8 >> 5) +
              ((*(long *)(lVar13 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
              (*(long *)(lVar13 + 0x50) - *(long *)(lVar13 + 0x58) >> 5);
      if ((int)uVar7 != 0) {
        if (*(long *)(lVar13 + 0x50) != lVar8) {
          uVar14 = 0;
          do {
            uVar3 = (ulong)uVar14;
            if (uVar7 <= uVar3) {
LAB_010ee742:
                    /* WARNING: Subroutine does not return */
              __assert_fail("index < m_mipmaps.size()",
                            "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                            "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const"
                           );
            }
            uVar7 = (lVar8 - *(long *)(lVar13 + 0x38) >> 5) + uVar3;
            if (uVar7 < 0x10) {
              lVar8 = uVar3 * 0x20 + lVar8;
            }
            else {
              uVar3 = (long)uVar7 >> 4;
              if ((long)uVar7 < 1) {
                uVar3 = ~(~uVar7 >> 4);
              }
              lVar8 = (uVar7 + uVar3 * -0x10) * 0x20 + *(long *)(lVar4 + uVar3 * 8);
            }
            uVar14 = uVar14 + 1;
            (*__glewCompressedTexImage2DARB)
                      (param_2,uVar14,*(undefined4 *)this,*(undefined4 *)(lVar8 + 8),
                       *(undefined4 *)(lVar8 + 0xc),0,*(undefined4 *)(lVar8 + 0x14),
                       *(undefined8 *)(lVar8 + 0x18));
            lVar4 = *(long *)(lVar13 + 0x48);
            lVar8 = *(long *)(lVar13 + 0x30);
            uVar7 = (*(long *)(lVar13 + 0x50) - *(long *)(lVar13 + 0x58) >> 5) +
                    ((*(long *)(lVar13 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
                    (*(long *)(lVar13 + 0x40) - lVar8 >> 5);
            if ((uint)uVar7 <= uVar14) goto LAB_010ee398;
          } while (*(long *)(lVar13 + 0x50) != lVar8);
        }
        goto LAB_010ee729;
      }
    }
  }
  else {
    local_34 = -1;
    if (uVar2 < 4) {
      iVar12 = *(int *)(this + 4);
      iVar10 = iVar12 * 8 * *(int *)(lVar4 + 8);
    }
    else {
      uVar3 = (long)uVar2 >> 2;
      uVar7 = uVar3;
      if ((long)uVar2 < 1) {
        uVar7 = ~(~uVar2 >> 2);
      }
      iVar12 = *(int *)(this + 4);
      iVar10 = iVar12 * 8 * *(int *)((uVar2 + uVar7 * -4) * 0x70 + *(long *)(lVar8 + uVar7 * 8) + 8)
      ;
      if ((long)uVar2 < 1) {
        uVar3 = ~(~uVar2 >> 2);
      }
      lVar4 = (uVar2 + uVar3 * -4) * 0x70 + *(long *)(lVar8 + uVar3 * 8);
    }
    if (*(int *)(lVar4 + 8) * iVar12 != (iVar10 + 0x1fU & 0xffffffe0) >> 3) {
      glGetIntegerv(0xcf5,&local_34);
      glPixelStorei(0xcf5,1);
      iVar1 = *(int *)this;
      iVar12 = *(int *)(this + 4);
      iVar5 = *(int *)(lVar13 + 8);
      iVar11 = *(int *)(lVar13 + 0xc);
    }
    glTexImage2D(param_2,0,iVar12,iVar5,iVar11,0,iVar1,0x1401,*(undefined8 *)(lVar13 + 0x18));
    lVar8 = *(long *)(lVar13 + 0x48);
    lVar4 = *(long *)(lVar13 + 0x30);
    uVar7 = (*(long *)(lVar13 + 0x40) - lVar4 >> 5) +
            ((*(long *)(lVar13 + 0x68) - lVar8 >> 3) + -1) * 0x10 +
            (*(long *)(lVar13 + 0x50) - *(long *)(lVar13 + 0x58) >> 5);
    if ((int)uVar7 != 0) {
      if (lVar4 != *(long *)(lVar13 + 0x50)) {
        uVar14 = 0;
        do {
          uVar3 = (ulong)uVar14;
          if (uVar7 <= uVar3) goto LAB_010ee742;
          uVar7 = (lVar4 - *(long *)(lVar13 + 0x38) >> 5) + uVar3;
          if (uVar7 < 0x10) {
            lVar4 = lVar4 + uVar3 * 0x20;
          }
          else {
            uVar3 = (long)uVar7 >> 4;
            if ((long)uVar7 < 1) {
              uVar3 = ~(~uVar7 >> 4);
            }
            lVar4 = (uVar7 + uVar3 * -0x10) * 0x20 + *(long *)(lVar8 + uVar3 * 8);
          }
          uVar14 = uVar14 + 1;
          glTexImage2D(param_2,uVar14,*(undefined4 *)(this + 4),*(undefined4 *)(lVar4 + 8),
                       *(undefined4 *)(lVar4 + 0xc),0,*(undefined4 *)this,0x1401,
                       *(undefined8 *)(lVar4 + 0x18));
          lVar8 = *(long *)(lVar13 + 0x48);
          lVar4 = *(long *)(lVar13 + 0x30);
          uVar7 = (*(long *)(lVar13 + 0x50) - *(long *)(lVar13 + 0x58) >> 5) +
                  ((*(long *)(lVar13 + 0x68) - lVar8 >> 3) + -1) * 0x10 +
                  (*(long *)(lVar13 + 0x40) - lVar4 >> 5);
          if ((uint)uVar7 <= uVar14) goto LAB_010ee660;
        } while (*(long *)(lVar13 + 0x50) != lVar4);
      }
LAB_010ee729:
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                    "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
    }
LAB_010ee660:
    if (local_34 != -1) {
      glPixelStorei(0xcf5);
    }
  }
LAB_010ee398:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CVar9;
}

