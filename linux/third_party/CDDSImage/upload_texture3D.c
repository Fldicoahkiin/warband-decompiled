// nv_dds::CDDSImage::upload_texture3D()  Linux 0x10ee800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* nv_dds::CDDSImage::upload_texture3D() */

CDDSImage __thiscall nv_dds::CDDSImage::upload_texture3D(CDDSImage *this)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  CDDSImage CVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  CVar7 = this[0xc];
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (CVar7 == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x376,
                  "bool nv_dds::CDDSImage::upload_texture3D()");
  }
  lVar3 = *(long *)(this + 0x20);
  if (lVar3 == *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x377,
                  "bool nv_dds::CDDSImage::upload_texture3D()");
  }
  if (*(int *)(this + 8) != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_type == Texture3D","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x378,
                  "bool nv_dds::CDDSImage::upload_texture3D()");
  }
  lVar5 = *(long *)(this + 0x38);
  uVar1 = (lVar3 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  uVar2 = (long)uVar1 >> 2;
  lVar6 = lVar3;
  if (3 < uVar1) {
    uVar8 = uVar2;
    if ((long)uVar1 < 1) {
      uVar8 = ~(~uVar1 >> 2);
    }
    lVar6 = (uVar1 + uVar8 * -4) * 0x70 + *(long *)(lVar5 + uVar8 * 8);
  }
  iVar9 = *(int *)(lVar6 + 0x10);
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("baseImage.get_depth() >= 1","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                  0x37c,"bool nv_dds::CDDSImage::upload_texture3D()");
  }
  iVar10 = *(int *)this;
  if (iVar10 - 0x83f1U < 3) {
    if (___glewCompressedTexImage3DARB != (code *)0x0) {
      (*___glewCompressedTexImage3DARB)
                (0x806f,0,iVar10,*(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0xc),iVar9,0,
                 *(undefined4 *)(lVar6 + 0x14),*(undefined8 *)(lVar6 + 0x18));
      lVar3 = *(long *)(lVar6 + 0x48);
      lVar5 = *(long *)(lVar6 + 0x30);
      uVar1 = (*(long *)(lVar6 + 0x40) - lVar5 >> 5) +
              ((*(long *)(lVar6 + 0x68) - lVar3 >> 3) + -1) * 0x10 +
              (*(long *)(lVar6 + 0x50) - *(long *)(lVar6 + 0x58) >> 5);
      if ((int)uVar1 != 0) {
        if (*(long *)(lVar6 + 0x50) != lVar5) {
          uVar11 = 0;
          do {
            uVar2 = (ulong)uVar11;
            if (uVar1 <= uVar2) {
LAB_010eed22:
                    /* WARNING: Subroutine does not return */
              __assert_fail("index < m_mipmaps.size()",
                            "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                            "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const"
                           );
            }
            uVar1 = (lVar5 - *(long *)(lVar6 + 0x38) >> 5) + uVar2;
            if (uVar1 < 0x10) {
              lVar5 = uVar2 * 0x20 + lVar5;
            }
            else {
              uVar2 = (long)uVar1 >> 4;
              if ((long)uVar1 < 1) {
                uVar2 = ~(~uVar1 >> 4);
              }
              lVar5 = (uVar1 + uVar2 * -0x10) * 0x20 + *(long *)(lVar3 + uVar2 * 8);
            }
            uVar11 = uVar11 + 1;
            (*___glewCompressedTexImage3DARB)
                      (0x806f,uVar11,*(undefined4 *)this,*(undefined4 *)(lVar5 + 8),
                       *(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),0,
                       *(undefined4 *)(lVar5 + 0x14),*(undefined8 *)(lVar5 + 0x18));
            lVar3 = *(long *)(lVar6 + 0x48);
            lVar5 = *(long *)(lVar6 + 0x30);
            uVar1 = (*(long *)(lVar6 + 0x50) - *(long *)(lVar6 + 0x58) >> 5) +
                    ((*(long *)(lVar6 + 0x68) - lVar3 >> 3) + -1) * 0x10 +
                    (*(long *)(lVar6 + 0x40) - lVar5 >> 5);
            if ((uint)uVar1 <= uVar11) goto LAB_010eec8b;
          } while (*(long *)(lVar6 + 0x50) != lVar5);
        }
        goto LAB_010eed3b;
      }
      goto LAB_010eec8b;
    }
  }
  else if (__glewTexImage3D != (code *)0x0) {
    iVar4 = *(int *)(this + 4);
    local_34 = -1;
    if (uVar1 < 4) {
      if (*(int *)(lVar3 + 8) * iVar4 != (iVar4 * 8 * *(int *)(lVar3 + 8) + 0x1fU & 0xffffffe0) >> 3
         ) {
LAB_010eec3b:
        glGetIntegerv(0xcf5,&local_34);
        glPixelStorei(0xcf5,1);
        iVar10 = *(int *)this;
        iVar4 = *(int *)(this + 4);
        iVar9 = *(int *)(lVar6 + 0x10);
      }
    }
    else {
      uVar8 = uVar2;
      if ((long)uVar1 < 1) {
        uVar8 = ~(~uVar1 >> 2);
      }
      if ((long)uVar1 < 1) {
        uVar2 = ~(~uVar1 >> 2);
      }
      if (*(int *)((uVar1 + uVar2 * -4) * 0x70 + *(long *)(lVar5 + uVar2 * 8) + 8) * iVar4 !=
          (iVar4 * 8 * *(int *)((uVar1 + uVar8 * -4) * 0x70 + *(long *)(lVar5 + uVar8 * 8) + 8) +
           0x1fU & 0xffffffe0) >> 3) goto LAB_010eec3b;
    }
    (*__glewTexImage3D)(0x806f,0,iVar4,*(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0xc),iVar9
                        ,0,iVar10,0x1401,*(undefined8 *)(lVar6 + 0x18));
    lVar3 = *(long *)(lVar6 + 0x48);
    lVar5 = *(long *)(lVar6 + 0x30);
    uVar1 = (*(long *)(lVar6 + 0x40) - lVar5 >> 5) +
            ((*(long *)(lVar6 + 0x68) - lVar3 >> 3) + -1) * 0x10 +
            (*(long *)(lVar6 + 0x50) - *(long *)(lVar6 + 0x58) >> 5);
    if ((int)uVar1 != 0) {
      if (lVar5 != *(long *)(lVar6 + 0x50)) {
        uVar11 = 0;
        do {
          uVar2 = (ulong)uVar11;
          if (uVar1 <= uVar2) goto LAB_010eed22;
          uVar1 = (lVar5 - *(long *)(lVar6 + 0x38) >> 5) + uVar2;
          if (uVar1 < 0x10) {
            lVar5 = uVar2 * 0x20 + lVar5;
          }
          else {
            uVar2 = (long)uVar1 >> 4;
            if ((long)uVar1 < 1) {
              uVar2 = ~(~uVar1 >> 4);
            }
            lVar5 = (uVar1 + uVar2 * -0x10) * 0x20 + *(long *)(lVar3 + uVar2 * 8);
          }
          uVar11 = uVar11 + 1;
          (*__glewTexImage3D)(0x806f,uVar11,*(undefined4 *)(this + 4),*(undefined4 *)(lVar5 + 8),
                              *(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),0,
                              *(undefined4 *)this,0x1401,*(undefined8 *)(lVar5 + 0x18));
          lVar3 = *(long *)(lVar6 + 0x48);
          lVar5 = *(long *)(lVar6 + 0x30);
          uVar1 = (*(long *)(lVar6 + 0x50) - *(long *)(lVar6 + 0x58) >> 5) +
                  ((*(long *)(lVar6 + 0x68) - lVar3 >> 3) + -1) * 0x10 +
                  (*(long *)(lVar6 + 0x40) - lVar5 >> 5);
          if ((uint)uVar1 <= uVar11) goto LAB_010eec78;
        } while (*(long *)(lVar6 + 0x50) != lVar5);
      }
LAB_010eed3b:
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                    "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
    }
LAB_010eec78:
    if (local_34 != -1) {
      glPixelStorei(0xcf5);
    }
    goto LAB_010eec8b;
  }
  CVar7 = (CDDSImage)0x0;
LAB_010eec8b:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CVar7;
}

