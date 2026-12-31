// rglGraphics_context::d3dx_create_texture_from_memory(void const*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int, _D3DXIMAGE_INFO*, unsigned int*, int*)  Linux 0xe4fcb0

/* rglGraphics_context::d3dx_create_texture_from_memory(void const*, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int,
   _D3DXIMAGE_INFO*, unsigned int*, int*) */

undefined8
rglGraphics_context::d3dx_create_texture_from_memory
          (undefined8 param_1,uchar *param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  ulong uVar6;
  uchar *puVar7;
  ulong uVar8;
  CSurface *pCVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long in_FS_OFFSET;
  uint in_stack_00000028;
  undefined4 *in_stack_00000048;
  int local_dc;
  undefined4 local_cc;
  CSurface local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b4;
  int local_a8;
  undefined4 local_a4;
  char local_9c;
  CSurface *local_88;
  long local_80;
  long local_70;
  CSurface *local_68;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  nv_dds::CDDSImage::CDDSImage((CDDSImage *)&local_a8);
                    /* try { // try from 00e4fd01 to 00e50305 has its CatchHandler @ 00e50ddb */
  cVar5 = nv_dds::CDDSImage::load_from_file_in_memory((CDDSImage *)&local_a8,param_2,param_3,true);
  glGenTextures(1,&local_cc);
  glBindTexture(0xde1,local_cc);
  glPixelStorei(0xcf5,4);
  uVar12 = 0x80004005;
  if (cVar5 == '\0') goto LAB_00e4fd44;
  if (local_9c == '\0') goto LAB_00e50d58;
  if (local_68 == local_88) goto LAB_00e50d71;
  uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
  uVar8 = (long)uVar6 >> 2;
  pCVar9 = local_88;
  if (3 < uVar6) {
    uVar10 = uVar8;
    if ((long)uVar6 < 1) {
      uVar10 = ~(~uVar6 >> 2);
    }
    pCVar9 = (CSurface *)((uVar6 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
  }
  if ((uint)((int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
             ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
            (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5)) < in_stack_00000028) {
    pCVar9 = local_88;
    if (3 < uVar6) {
      uVar10 = uVar8;
      if ((long)uVar6 < 1) {
        uVar10 = ~(~uVar6 >> 2);
      }
      pCVar9 = (CSurface *)((uVar6 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
    }
    in_stack_00000028 =
         ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
         (int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
         (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5);
  }
  pCVar9 = local_88;
  if (3 < uVar6) {
    if ((long)uVar6 < 1) {
      uVar8 = ~(~uVar6 >> 2);
    }
    pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
  }
  glTexParameteri(0xde1,0x813d,
                  ((int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5) +
                  ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5)) -
                  in_stack_00000028);
  pcVar4 = __glewCompressedTexImage2D;
  if (in_stack_00000028 == 0) {
    if (local_a8 - 0x83f1U < 3) {
      if (local_9c == '\0') goto LAB_00e50e1e;
      if (local_68 == local_88) goto LAB_00e50e05;
      goto LAB_00e4ffda;
    }
    if (local_a8 == 0x1909) {
      if (local_9c == '\0') goto LAB_00e50e1e;
LAB_00e501de:
      if (local_68 == local_88) goto LAB_00e50e05;
      uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
      pCVar9 = local_88;
      if (3 < uVar6) {
        uVar8 = (long)uVar6 >> 2;
        if ((long)uVar6 < 1) {
          uVar8 = ~(~uVar6 >> 2);
        }
        pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
      }
      puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar9);
      if (local_9c == '\0') goto LAB_00e50e50;
      if (local_68 == local_88) goto LAB_00e50e37;
      uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
      if (uVar6 < 4) {
        uVar1 = *(undefined4 *)(local_88 + 0xc);
        pCVar9 = local_88;
      }
      else {
        uVar10 = (long)uVar6 >> 2;
        uVar8 = uVar10;
        if ((long)uVar6 < 1) {
          uVar8 = ~(~uVar6 >> 2);
        }
        uVar1 = *(undefined4 *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8) + 0xc)
        ;
        if ((long)uVar6 < 1) {
          uVar10 = ~(~uVar6 >> 2);
        }
        pCVar9 = (CSurface *)((uVar6 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
      }
      glTexImage2D(0xde1,0,0x1909,*(undefined4 *)(pCVar9 + 8),uVar1,0,local_a8,0x1403,puVar7);
    }
    else {
      if (local_9c == '\0') {
LAB_00e50e1e:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xd8,
                      "nv_dds::CDDSImage::operator unsigned char*()");
      }
LAB_00e4fe98:
      if (local_68 == local_88) {
LAB_00e50e05:
                    /* WARNING: Subroutine does not return */
        __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                      0xd9,"nv_dds::CDDSImage::operator unsigned char*()");
      }
      uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
      pCVar9 = local_88;
      if (3 < uVar6) {
        uVar8 = (long)uVar6 >> 2;
        if ((long)uVar6 < 1) {
          uVar8 = ~(~uVar6 >> 2);
        }
        pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
      }
      puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar9);
      if (local_9c == '\0') {
LAB_00e50e50:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe8,
                      "unsigned int nv_dds::CDDSImage::get_height()");
      }
      if (local_68 == local_88) {
LAB_00e50e37:
                    /* WARNING: Subroutine does not return */
        __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                      0xe9,"unsigned int nv_dds::CDDSImage::get_height()");
      }
      uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
      if (uVar6 < 4) {
        uVar1 = *(undefined4 *)(local_88 + 0xc);
        pCVar9 = local_88;
      }
      else {
        uVar10 = (long)uVar6 >> 2;
        uVar8 = uVar10;
        if ((long)uVar6 < 1) {
          uVar8 = ~(~uVar6 >> 2);
        }
        uVar1 = *(undefined4 *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8) + 0xc)
        ;
        if ((long)uVar6 < 1) {
          uVar10 = ~(~uVar6 >> 2);
        }
        pCVar9 = (CSurface *)((uVar6 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
      }
      glTexImage2D(0xde1,0,local_a4,*(undefined4 *)(pCVar9 + 8),uVar1,0,local_a8,0x1401,puVar7);
    }
  }
  else {
    if (local_9c == '\0') goto LAB_00e50d58;
    if (local_68 == local_88) goto LAB_00e50d71;
    uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
    pCVar9 = local_88;
    if (3 < uVar6) {
      uVar8 = (long)uVar6 >> 2;
      if ((long)uVar6 < 1) {
        uVar8 = ~(~uVar6 >> 2);
      }
      pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
    }
    if (((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
        (int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
        (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5) != 0) {
      local_dc = 0;
      do {
        uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
        pCVar9 = local_88;
        if (3 < uVar6) {
          uVar8 = (long)uVar6 >> 2;
          if ((long)uVar6 < 1) {
            uVar8 = ~(~uVar6 >> 2);
          }
          pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5)) <
            in_stack_00000028) goto LAB_00e50968;
        if (local_9c == '\0') goto LAB_00e50d3f;
        if (local_68 == local_88) goto LAB_00e50d26;
        uVar8 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
        uVar6 = (long)uVar8 >> 2;
        pCVar9 = local_88;
        if (3 < uVar8) {
          uVar10 = uVar6;
          if ((long)uVar8 < 1) {
            uVar10 = ~(~uVar8 >> 2);
          }
          pCVar9 = (CSurface *)((uVar8 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5)) <=
            in_stack_00000028 - 1) goto LAB_00e50d0d;
        pCVar9 = local_88;
        if (3 < uVar8) {
          if ((long)uVar8 < 1) {
            uVar6 = ~(~uVar8 >> 2);
          }
          pCVar9 = (CSurface *)((uVar8 + uVar6 * -4) * 0x70 + *(long *)(local_70 + uVar6 * 8));
        }
        lVar3 = *(long *)(pCVar9 + 0x30);
        if (*(long *)(pCVar9 + 0x50) == lVar3) goto LAB_00e50cf4;
        uVar6 = (ulong)(in_stack_00000028 - 1);
        if ((ulong)(((*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                    (*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   (*(long *)(pCVar9 + 0x40) - lVar3 >> 5)) <= uVar6) goto LAB_00e50d8a;
        uVar8 = (lVar3 - *(long *)(pCVar9 + 0x38) >> 5) + uVar6;
        if (uVar8 < 0x10) {
          pCVar9 = (CSurface *)(uVar6 * 0x20 + lVar3);
        }
        else {
          uVar6 = (long)uVar8 >> 4;
          if ((long)uVar8 < 1) {
            uVar6 = ~(~uVar8 >> 4);
          }
          pCVar9 = (CSurface *)
                   ((uVar8 + uVar6 * -0x10) * 0x20 + *(long *)(*(long *)(pCVar9 + 0x48) + uVar6 * 8)
                   );
        }
                    /* try { // try from 00e505ae to 00e505b2 has its CatchHandler @ 00e50ddb */
        nv_dds::CSurface::CSurface(local_c8,pCVar9);
        pcVar4 = __glewCompressedTexImage2D;
        if (local_a8 - 0x83f1U < 3) {
                    /* try { // try from 00e505d6 to 00e50901 has its CatchHandler @ 00e50df2 */
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          (*pcVar4)(0xde1,local_dc,local_a8,local_c0,local_bc,0,local_b4,puVar7);
        }
        else if (local_a8 == 0x1909) {
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          glTexImage2D(0xde1,local_dc,0x1909,local_c0,local_bc,0,local_a8,0x1403,puVar7);
        }
        else {
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          glTexImage2D(0xde1,local_dc,local_a4,local_c0,local_bc,0,local_a8,0x1401,puVar7);
        }
        in_stack_00000028 = in_stack_00000028 + 1;
        nv_dds::CSurface::~CSurface(local_c8);
        if (local_9c == '\0') goto LAB_00e50d58;
        local_dc = local_dc + 1;
      } while (local_68 != local_88);
      goto LAB_00e50d71;
    }
    if (2 < local_a8 - 0x83f1U) {
      if (local_a8 == 0x1909) goto LAB_00e501de;
      goto LAB_00e4fe98;
    }
LAB_00e4ffda:
    uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
    pCVar9 = local_88;
    if (3 < uVar6) {
      uVar8 = (long)uVar6 >> 2;
      if ((long)uVar6 < 1) {
        uVar8 = ~(~uVar6 >> 2);
      }
      pCVar9 = (CSurface *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
    }
    puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar9);
    if (local_9c == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xf8,
                    "unsigned int nv_dds::CDDSImage::get_size()");
    }
    if (local_68 == local_88) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xf9
                    ,"unsigned int nv_dds::CDDSImage::get_size()");
    }
    uVar6 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
    if (uVar6 < 4) {
      uVar1 = *(undefined4 *)(local_88 + 0x14);
      uVar2 = *(undefined4 *)(local_88 + 0xc);
      pCVar9 = local_88;
    }
    else {
      uVar10 = (long)uVar6 >> 2;
      uVar8 = uVar10;
      if ((long)uVar6 < 1) {
        uVar8 = ~(~uVar6 >> 2);
      }
      uVar1 = *(undefined4 *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8) + 0x14);
      uVar8 = uVar10;
      if ((long)uVar6 < 1) {
        uVar8 = ~(~uVar6 >> 2);
      }
      uVar2 = *(undefined4 *)((uVar6 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8) + 0xc);
      if ((long)uVar6 < 1) {
        uVar10 = ~(~uVar6 >> 2);
      }
      pCVar9 = (CSurface *)((uVar6 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
    }
    (*pcVar4)(0xde1,0,local_a8,*(undefined4 *)(pCVar9 + 8),uVar2,0,uVar1,puVar7);
  }
  if (local_9c != '\0') {
    if (local_88 != local_68) {
      local_dc = 1;
      uVar6 = 0;
      do {
        uVar8 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
        pCVar9 = local_88;
        if (3 < uVar8) {
          uVar10 = (long)uVar8 >> 2;
          if ((long)uVar8 < 1) {
            uVar10 = ~(~uVar8 >> 2);
          }
          pCVar9 = (CSurface *)((uVar8 + uVar10 * -4) * 0x70 + *(long *)(local_70 + uVar10 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5)) <= (uint)uVar6)
        goto LAB_00e50968;
        if (local_9c == '\0') {
LAB_00e50d3f:
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x108,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        if (local_68 == local_88) {
LAB_00e50d26:
                    /* WARNING: Subroutine does not return */
          __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                        0x109,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        uVar10 = ((long)local_88 - local_80 >> 4) * 0x6db6db6db6db6db7;
        uVar8 = (long)uVar10 >> 2;
        pCVar9 = local_88;
        if (3 < uVar10) {
          uVar11 = uVar8;
          if ((long)uVar10 < 1) {
            uVar11 = ~(~uVar10 >> 2);
          }
          pCVar9 = (CSurface *)((uVar10 + uVar11 * -4) * 0x70 + *(long *)(local_70 + uVar11 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar9 + 0x40) - *(long *)(pCVar9 + 0x30) >> 5)) <= (uint)uVar6) {
LAB_00e50d0d:
                    /* WARNING: Subroutine does not return */
          __assert_fail("index < m_images[0].get_num_mipmaps()",
                        "/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x10a,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        pCVar9 = local_88;
        if (3 < uVar10) {
          if ((long)uVar10 < 1) {
            uVar8 = ~(~uVar10 >> 2);
          }
          pCVar9 = (CSurface *)((uVar10 + uVar8 * -4) * 0x70 + *(long *)(local_70 + uVar8 * 8));
        }
        lVar3 = *(long *)(pCVar9 + 0x30);
        if (*(long *)(pCVar9 + 0x50) == lVar3) {
LAB_00e50cf4:
                    /* WARNING: Subroutine does not return */
          __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h"
                        ,0xa4,
                        "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
        }
        if ((ulong)(((*(long *)(pCVar9 + 0x68) - *(long *)(pCVar9 + 0x48) >> 3) + -1) * 0x10 +
                    (*(long *)(pCVar9 + 0x50) - *(long *)(pCVar9 + 0x58) >> 5) +
                   (*(long *)(pCVar9 + 0x40) - lVar3 >> 5)) <= uVar6) {
LAB_00e50d8a:
                    /* WARNING: Subroutine does not return */
          __assert_fail("index < m_mipmaps.size()",
                        "/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xa5,
                        "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
        }
        uVar8 = (lVar3 - *(long *)(pCVar9 + 0x38) >> 5) + uVar6;
        if (uVar8 < 0x10) {
          pCVar9 = (CSurface *)(lVar3 + uVar6 * 0x20);
        }
        else {
          uVar10 = (long)uVar8 >> 4;
          if ((long)uVar8 < 1) {
            uVar10 = ~(~uVar8 >> 4);
          }
          pCVar9 = (CSurface *)
                   ((uVar8 + uVar10 * -0x10) * 0x20 +
                   *(long *)(*(long *)(pCVar9 + 0x48) + uVar10 * 8));
        }
        nv_dds::CSurface::CSurface(local_c8,pCVar9);
        pcVar4 = __glewCompressedTexImage2D;
        if (local_a8 - 0x83f1U < 3) {
                    /* try { // try from 00e50329 to 00e50359 has its CatchHandler @ 00e50e03 */
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          (*pcVar4)(0xde1,local_dc,local_a8,local_c0,local_bc,0,local_b4,puVar7);
        }
        else if (local_a8 == 0x1909) {
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          glTexImage2D(0xde1,local_dc,0x1909,local_c0,local_bc,0,local_a8,0x1403,puVar7);
        }
        else {
                    /* try { // try from 00e50a9e to 00e50b29 has its CatchHandler @ 00e50e03 */
          puVar7 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_c8);
          glTexImage2D(0xde1,local_dc,local_a4,local_c0,local_bc,0,local_a8,0x1401,puVar7);
        }
        nv_dds::CSurface::~CSurface(local_c8);
        if (local_9c == '\0') goto LAB_00e50d58;
        uVar6 = uVar6 + 1;
        local_dc = local_dc + 1;
      } while (local_68 != local_88);
    }
LAB_00e50d71:
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                  "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
  }
LAB_00e50d58:
                    /* WARNING: Subroutine does not return */
  __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
LAB_00e50968:
  if (param_6 != -3) {
                    /* try { // try from 00e50973 to 00e50978 has its CatchHandler @ 00e50ddb */
    (*__glewGenerateMipmap)(0xde1);
  }
  uVar12 = 0;
LAB_00e4fd44:
  nv_dds::CDDSImage::clear((CDDSImage *)&local_a8);
  *in_stack_00000048 = local_cc;
  nv_dds::CDDSImage::~CDDSImage((CDDSImage *)&local_a8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

