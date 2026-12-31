// nv_dds::CDDSImage::save(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool)  Linux 0x10f0880

/* nv_dds::CDDSImage::save(std::__cxx11::string, bool) */

CDDSImage __thiscall nv_dds::CDDSImage::save(CDDSImage *this,undefined8 *param_2,char param_3)

{
  int iVar1;
  FILE *__s;
  CTexture *pCVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  long in_FS_OFFSET;
  CDDSImage local_139;
  CTexture local_138 [112];
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0xc] == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x25d,
                  "bool nv_dds::CDDSImage::save(std::__cxx11::string, bool)");
  }
  iVar9 = *(int *)(this + 8);
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_type != TextureNone","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x25e,
                  "bool nv_dds::CDDSImage::save(std::__cxx11::string, bool)");
  }
  puVar10 = &local_c8;
  for (lVar4 = 0xf; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  lVar4 = *(long *)(this + 0x20);
  lVar3 = *(long *)(this + 0x40);
  local_c8._0_4_ = 0x7c;
  local_c8._4_4_ = 0x1007;
  *(undefined4 *)puVar10 = 0;
  if (lVar3 == lVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xe9,
                  "unsigned int nv_dds::CDDSImage::get_height()");
  }
  lVar3 = *(long *)(this + 0x38);
  uVar7 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  if (uVar7 < 4) {
    local_c0 = *(undefined4 *)(lVar4 + 0xc);
    iVar11 = *(int *)this;
    local_bc = *(undefined4 *)(lVar4 + 8);
    lVar8 = lVar4;
    if (iVar11 - 0x83f1U < 3) goto LAB_010f0961;
    iVar1 = *(int *)(this + 4);
LAB_010f0acb:
    local_c8._4_4_ = 0x100f;
    local_b8 = (iVar1 * 8 * *(int *)(lVar8 + 8) + 0x1fU & 0xffffffe0) >> 3;
    if (iVar9 != 2) goto LAB_010f0aeb;
LAB_010f0975:
    local_c8._4_4_ = local_c8._4_4_ | 0x800000;
    if (this[0xc] == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xf0,
                    "unsigned int nv_dds::CDDSImage::get_depth()");
    }
    if (*(long *)(this + 0x40) == lVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xf1,
                    "unsigned int nv_dds::CDDSImage::get_depth()");
    }
    uVar7 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
    lVar8 = lVar4;
    if (3 < uVar7) {
      uVar5 = (long)uVar7 >> 2;
      if ((long)uVar7 < 1) {
        uVar5 = ~(~uVar7 >> 2);
      }
      lVar8 = (uVar7 + uVar5 * -4) * 0x70 + *(long *)(lVar3 + uVar5 * 8);
    }
    local_b4 = *(undefined4 *)(lVar8 + 0x10);
  }
  else {
    uVar6 = (long)uVar7 >> 2;
    uVar5 = uVar6;
    if ((long)uVar7 < 1) {
      uVar5 = ~(~uVar7 >> 2);
    }
    local_c0 = *(undefined4 *)((uVar7 + uVar5 * -4) * 0x70 + *(long *)(lVar3 + uVar5 * 8) + 0xc);
    uVar5 = uVar6;
    if ((long)uVar7 < 1) {
      uVar5 = ~(~uVar7 >> 2);
    }
    iVar11 = *(int *)this;
    local_bc = *(undefined4 *)((uVar7 + uVar5 * -4) * 0x70 + *(long *)(lVar3 + uVar5 * 8) + 8);
    if (2 < iVar11 - 0x83f1U) {
      iVar1 = *(int *)(this + 4);
      if ((long)uVar7 < 1) {
        uVar6 = ~(~uVar7 >> 2);
      }
      lVar8 = (uVar7 + uVar6 * -4) * 0x70 + *(long *)(lVar3 + uVar6 * 8);
      goto LAB_010f0acb;
    }
    if ((long)uVar7 < 1) {
      uVar6 = ~(~uVar7 >> 2);
    }
    lVar8 = (uVar7 + uVar6 * -4) * 0x70 + *(long *)(lVar3 + uVar6 * 8);
LAB_010f0961:
    local_c8._4_4_ = 0x81007;
    local_b8 = *(uint *)(lVar8 + 0x14);
    if (iVar9 == 2) goto LAB_010f0975;
LAB_010f0aeb:
    if (*(long *)(this + 0x40) == lVar4) goto LAB_010f1292;
  }
  uVar5 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
  uVar7 = (long)uVar5 >> 2;
  lVar8 = lVar4;
  if (3 < uVar5) {
    uVar6 = uVar7;
    if ((long)uVar5 < 1) {
      uVar6 = ~(~uVar5 >> 2);
    }
    lVar8 = (uVar5 + uVar6 * -4) * 0x70 + *(long *)(lVar3 + uVar6 * 8);
  }
  if (((int)(*(long *)(lVar8 + 0x68) - *(long *)(lVar8 + 0x48) >> 3) + -1) * 0x10 +
      (int)(*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5) +
      (int)(*(long *)(lVar8 + 0x40) - *(long *)(lVar8 + 0x30) >> 5) != 0) {
    local_c8._4_4_ = local_c8._4_4_ | 0x20000;
    lVar8 = lVar4;
    if (3 < uVar5) {
      if ((long)uVar5 < 1) {
        uVar7 = ~(~uVar5 >> 2);
      }
      lVar8 = (uVar5 + uVar7 * -4) * 0x70 + *(long *)(lVar3 + uVar7 * 8);
    }
    local_b0 = ((int)(*(long *)(lVar8 + 0x68) - *(long *)(lVar8 + 0x48) >> 3) + -1) * 0x10 +
               (int)(*(long *)(lVar8 + 0x50) - *(long *)(lVar8 + 0x58) >> 5) + 1 +
               (int)(*(long *)(lVar8 + 0x40) - *(long *)(lVar8 + 0x30) >> 5);
  }
  local_80 = 0x20;
  if (iVar11 - 0x83f1U < 3) {
    local_7c = 4;
    if (iVar11 == 0x83f1) {
      local_78 = 0x31545844;
    }
    else {
      local_78 = 0x35545844;
      if (iVar11 == 0x83f2) {
        local_78 = 0x33545844;
      }
    }
LAB_010f0bd5:
    if (iVar9 == 3) goto LAB_010f0e1c;
LAB_010f0bdf:
    if (iVar9 == 2) {
      local_60 = 0x1008;
      local_5c = 0x200000;
    }
    else {
      local_60 = 0x1000;
    }
  }
  else {
    if (*(int *)(this + 4) == 4) {
      local_74 = 0x20;
      local_70 = 0xff0000;
      local_6c = 0xff00;
      local_68 = 0xff;
      local_7c = 0x41;
      local_64 = 0xff000000;
      goto LAB_010f0bd5;
    }
    local_74 = *(int *)(this + 4) << 3;
    local_7c = 0x40;
    local_70 = 0xff0000;
    local_6c = 0xff00;
    local_68 = 0xff;
    if (iVar9 != 3) goto LAB_010f0bdf;
LAB_010f0e1c:
    local_60 = 0x1008;
    local_5c = 0xfe00;
  }
  local_139 = this[0xc];
  if (local_139 == (CDDSImage)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0x100,
                  "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
  }
  if (*(long *)(this + 0x40) != lVar4) {
    uVar7 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
    if (3 < uVar7) {
      uVar5 = (long)uVar7 >> 2;
      if ((long)uVar7 < 1) {
        uVar5 = ~(~uVar7 >> 2);
      }
      lVar4 = (uVar7 + uVar5 * -4) * 0x70 + *(long *)(lVar3 + uVar5 * 8);
    }
    if (((int)(*(long *)(lVar4 + 0x68) - *(long *)(lVar4 + 0x48) >> 3) + -1) * 0x10 +
        (int)(*(long *)(lVar4 + 0x50) - *(long *)(lVar4 + 0x58) >> 5) +
        (int)(*(long *)(lVar4 + 0x40) - *(long *)(lVar4 + 0x30) >> 5) != 0) {
      local_60 = local_60 | 0x400008;
    }
    __s = fopen((char *)*param_2,"wb");
    if (__s == (FILE *)0x0) {
      local_139 = (CDDSImage)0x0;
    }
    else {
      fwrite(&DAT_014427d5,1,4,__s);
      fwrite(&local_c8,1,0x7c,__s);
      if (*(int *)(this + 8) == 3) {
        if ((*(long *)(this + 0x30) - *(long *)(this + 0x20) >> 4) * 0x6db6db6db6db6db7 +
            (*(long *)(this + 0x40) - *(long *)(this + 0x48) >> 4) * 0x6db6db6db6db6db7 + -4 +
            (*(long *)(this + 0x58) - *(long *)(this + 0x38) >> 3) * 4 != 6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_images.size() == 6","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",
                        0x2bf,"bool nv_dds::CDDSImage::save(std::__cxx11::string, bool)");
        }
        uVar7 = 0;
        do {
          CTexture::CTexture(local_138);
          lVar4 = *(long *)(this + 0x20);
          lVar3 = (lVar4 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
          iVar9 = (int)uVar7;
          if (iVar9 == 2) {
            uVar5 = lVar3 + 3;
            pCVar2 = (CTexture *)(lVar4 + 0x150);
joined_r0x010f0fdf:
            if (3 < uVar5) {
joined_r0x010f0fb7:
              uVar7 = (long)uVar5 >> 2;
              if ((long)uVar5 < 1) {
                uVar7 = ~(~uVar5 >> 2);
              }
              pCVar2 = (CTexture *)
                       ((uVar5 + uVar7 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar7 * 8))
              ;
            }
          }
          else {
            if (iVar9 == 3) {
              uVar5 = lVar3 + 2;
              pCVar2 = (CTexture *)(lVar4 + 0xe0);
              goto joined_r0x010f0fdf;
            }
            uVar5 = lVar3 + uVar7;
            if (3 < uVar5) goto joined_r0x010f0fb7;
            pCVar2 = (CTexture *)(lVar4 + uVar7 * 0x70);
          }
                    /* try { // try from 010f0eb7 to 010f0eda has its CatchHandler @ 010f121b */
          CTexture::operator=(local_138,pCVar2);
          if (param_3 != '\0') {
            flip_texture(this,local_138);
          }
          write_texture(this,local_138,__s);
          uVar7 = (ulong)(iVar9 + 1);
          CTexture::~CTexture(local_138);
        } while (uVar7 < (ulong)((*(long *)(this + 0x30) - *(long *)(this + 0x20) >> 4) *
                                 0x6db6db6db6db6db7 +
                                (*(long *)(this + 0x40) - *(long *)(this + 0x48) >> 4) *
                                0x6db6db6db6db6db7 + -4 +
                                (*(long *)(this + 0x58) - *(long *)(this + 0x38) >> 3) * 4));
      }
      else {
        pCVar2 = *(CTexture **)(this + 0x20);
        uVar7 = ((long)pCVar2 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
        if (3 < uVar7) {
          uVar5 = (long)uVar7 >> 2;
          if ((long)uVar7 < 1) {
            uVar5 = ~(~uVar7 >> 2);
          }
          pCVar2 = (CTexture *)
                   ((uVar7 + uVar5 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar5 * 8));
        }
        CTexture::CTexture(local_138,pCVar2);
        if (param_3 != '\0') {
                    /* try { // try from 010f0d61 to 010f0d74 has its CatchHandler @ 010f12b0 */
          flip_texture(this,local_138);
        }
        write_texture(this,local_138,__s);
        CTexture::~CTexture(local_138);
      }
      fclose(__s);
    }
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return local_139;
  }
LAB_010f1292:
                    /* WARNING: Subroutine does not return */
  __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0x101,
                "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
}

