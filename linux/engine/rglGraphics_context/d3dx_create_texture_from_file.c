// rglGraphics_context::d3dx_create_texture_from_file(char const*, unsigned int, unsigned int, unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int, int*)  Linux 0xe50ea0

/* rglGraphics_context::d3dx_create_texture_from_file(char const*, unsigned int, unsigned int,
   unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int, int*) */

undefined8
rglGraphics_context::d3dx_create_texture_from_file
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  uchar *puVar11;
  long lVar12;
  CSurface *pCVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  long in_FS_OFFSET;
  undefined1 uVar20;
  byte bVar21;
  uint in_stack_00000020;
  undefined4 *in_stack_00000030;
  int local_33c;
  undefined4 local_32c;
  CSurface local_328 [8];
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_314;
  int local_308;
  undefined4 local_304;
  char local_2fc;
  CSurface *local_2e8;
  long local_2e0;
  long local_2d0;
  CSurface *local_2c8;
  undefined1 *local_2a8 [2];
  undefined1 auStack_298 [16];
  rglString local_288 [160];
  undefined1 *local_1e8 [2];
  undefined1 auStack_1d8 [144];
  uint local_148 [66];
  long local_40;
  
  bVar21 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar20 = 1;
  __strcpy_chk(local_148,param_2,0x100);
  glGenTextures(1,&local_32c);
  glBindTexture(0xde1,local_32c);
  glPixelStorei(0xcf5,4);
  rglString::rglString((rglString *)local_1e8,(char *)local_148);
                    /* try { // try from 00e50f31 to 00e50f35 has its CatchHandler @ 00e5232e */
  rglString::get_extension(local_288,(rglString *)local_1e8,'.');
  rglString::~rglString((rglString *)local_1e8);
                    /* try { // try from 00e50f49 to 00e50f6e has its CatchHandler @ 00e52326 */
  pcVar8 = (char *)rglString::char_p(local_288);
  lVar12 = 4;
  pcVar18 = "dds";
  do {
    if (lVar12 == 0) break;
    lVar12 = lVar12 + -1;
    uVar20 = *pcVar8 == *pcVar18;
    pcVar8 = pcVar8 + (ulong)bVar21 * -2 + 1;
    pcVar18 = pcVar18 + (ulong)bVar21 * -2 + 1;
  } while ((bool)uVar20);
  if (!(bool)uVar20) {
                    /* try { // try from 00e51517 to 00e515df has its CatchHandler @ 00e52326 */
    pcVar8 = (char *)rglString::char_p(local_288);
    lVar12 = 4;
    pcVar18 = "tga";
    do {
      if (lVar12 == 0) break;
      lVar12 = lVar12 + -1;
      uVar20 = *pcVar8 == *pcVar18;
      pcVar8 = pcVar8 + (ulong)bVar21 * -2 + 1;
      pcVar18 = pcVar18 + (ulong)bVar21 * -2 + 1;
    } while ((bool)uVar20);
    if ((bool)uVar20) {
      local_1e8[0] = auStack_1d8;
      puVar15 = local_148;
      do {
        puVar14 = puVar15;
        uVar5 = *puVar14 + 0xfefefeff & ~*puVar14;
        uVar6 = uVar5 & 0x80808080;
        puVar15 = puVar14 + 1;
      } while (uVar6 == 0);
      if ((uVar5 & 0x8080) == 0) {
        puVar15 = (uint *)((long)puVar14 + 6);
        uVar6 = uVar6 >> 0x10;
      }
      FUN_00e4dc30(local_1e8,local_148,(long)puVar15 + (-3 - (ulong)CARRY1((byte)uVar6,(byte)uVar6))
                  );
                    /* try { // try from 00e515ec to 00e515f0 has its CatchHandler @ 00e52252 */
      iVar7 = rglTGA_loader::load_from_file((rglTGA_loader *)&tga_loader_,local_1e8);
      if (local_1e8[0] != auStack_1d8) {
        ::operator_delete(local_1e8[0]);
      }
      if (iVar7 != 0) {
                    /* try { // try from 00e51649 to 00e5165c has its CatchHandler @ 00e52326 */
        glTexImage2D(0xde1,0,0x1908,(int)tga_loader_,(int)DAT_020c19c2,0,0x1908,0x1401,DAT_020c19d0)
        ;
        (*__glewGenerateMipmap)(0xde1);
        uVar16 = 0;
        goto LAB_00e51546;
      }
    }
    else {
      failedAssert("/home/taleworlds/Develop/MBExp/rgl/rglGraphics_context.cpp",0x3a8,
                   "Not implemented yet!");
    }
    uVar16 = 0x80004005;
    goto LAB_00e51546;
  }
  nv_dds::CDDSImage::CDDSImage((CDDSImage *)&local_308);
  local_2a8[0] = auStack_298;
  puVar15 = local_148;
  do {
    puVar14 = puVar15;
    uVar5 = *puVar14 + 0xfefefeff & ~*puVar14;
    uVar6 = uVar5 & 0x80808080;
    puVar15 = puVar14 + 1;
  } while (uVar6 == 0);
  if ((uVar5 & 0x8080) == 0) {
    puVar15 = (uint *)((long)puVar14 + 6);
    uVar6 = uVar6 >> 0x10;
  }
                    /* try { // try from 00e50fca to 00e50fce has its CatchHandler @ 00e52321 */
  FUN_00e4dc30(local_2a8,local_148,(long)puVar15 + (-3 - (ulong)CARRY1((byte)uVar6,(byte)uVar6)));
                    /* try { // try from 00e50fe2 to 00e50fe6 has its CatchHandler @ 00e52345 */
  cVar4 = nv_dds::CDDSImage::load_from_file(&local_308,local_2a8,1);
  if (local_2a8[0] != auStack_298) {
    ::operator_delete(local_2a8[0]);
  }
  if (cVar4 == '\0') {
    uVar16 = 0x80004005;
    goto LAB_00e5166d;
  }
  if (local_2fc == '\0') goto LAB_00e5216b;
  if (local_2c8 == local_2e8) goto LAB_00e52152;
  uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
  uVar10 = (long)uVar9 >> 2;
  pCVar13 = local_2e8;
  if (3 < uVar9) {
    uVar17 = uVar10;
    if ((long)uVar9 < 1) {
      uVar17 = ~(~uVar9 >> 2);
    }
    pCVar13 = (CSurface *)((uVar9 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
  }
  if ((uint)((int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
             ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
            (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5)) < in_stack_00000020)
  {
    pCVar13 = local_2e8;
    if (3 < uVar9) {
      uVar17 = uVar10;
      if ((long)uVar9 < 1) {
        uVar17 = ~(~uVar9 >> 2);
      }
      pCVar13 = (CSurface *)((uVar9 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
    }
    in_stack_00000020 =
         ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
         (int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
         (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5);
  }
  pCVar13 = local_2e8;
  if (3 < uVar9) {
    if ((long)uVar9 < 1) {
      uVar10 = ~(~uVar9 >> 2);
    }
    pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
  }
                    /* try { // try from 00e51112 to 00e51285 has its CatchHandler @ 00e52321 */
  glTexParameteri(0xde1,0x813d,
                  ((int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5) +
                  ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5)) -
                  in_stack_00000020);
  pcVar3 = __glewCompressedTexImage2D;
  if (in_stack_00000020 == 0) {
    if (local_308 - 0x83f1U < 3) {
      if (local_2fc == '\0') goto LAB_00e52285;
      if (local_2c8 == local_2e8) goto LAB_00e522d6;
      goto LAB_00e51161;
    }
    if (local_308 == 0x1909) {
      if (local_2fc == '\0') goto LAB_00e52285;
LAB_00e51d3a:
      if (local_2c8 == local_2e8) goto LAB_00e522d6;
      uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
      pCVar13 = local_2e8;
      if (3 < uVar9) {
        uVar10 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar10 = ~(~uVar9 >> 2);
        }
        pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
      }
      puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar13);
      if (local_2fc == '\0') goto LAB_00e5229e;
      if (local_2c8 == local_2e8) goto LAB_00e52239;
      uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
      if (uVar9 < 4) {
        uVar1 = *(undefined4 *)(local_2e8 + 0xc);
        pCVar13 = local_2e8;
      }
      else {
        uVar17 = (long)uVar9 >> 2;
        uVar10 = uVar17;
        if ((long)uVar9 < 1) {
          uVar10 = ~(~uVar9 >> 2);
        }
        uVar1 = *(undefined4 *)
                 ((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8) + 0xc);
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar13 = (CSurface *)((uVar9 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
      }
      glTexImage2D(0xde1,0,0x1909,*(undefined4 *)(pCVar13 + 8),uVar1,0,local_308,0x1403,puVar11);
    }
    else {
      if (local_2fc == '\0') {
LAB_00e52285:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xd8,
                      "nv_dds::CDDSImage::operator unsigned char*()");
      }
LAB_00e51c01:
      if (local_2c8 == local_2e8) {
LAB_00e522d6:
                    /* WARNING: Subroutine does not return */
        __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                      0xd9,"nv_dds::CDDSImage::operator unsigned char*()");
      }
      uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
      pCVar13 = local_2e8;
      if (3 < uVar9) {
        uVar10 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar10 = ~(~uVar9 >> 2);
        }
        pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
      }
      puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar13);
      if (local_2fc == '\0') {
LAB_00e5229e:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe8,
                      "unsigned int nv_dds::CDDSImage::get_height()");
      }
      if (local_2c8 == local_2e8) {
LAB_00e52239:
                    /* WARNING: Subroutine does not return */
        __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                      0xe9,"unsigned int nv_dds::CDDSImage::get_height()");
      }
      uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
      if (uVar9 < 4) {
        uVar1 = *(undefined4 *)(local_2e8 + 0xc);
        pCVar13 = local_2e8;
      }
      else {
        uVar17 = (long)uVar9 >> 2;
        uVar10 = uVar17;
        if ((long)uVar9 < 1) {
          uVar10 = ~(~uVar9 >> 2);
        }
        uVar1 = *(undefined4 *)
                 ((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8) + 0xc);
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar13 = (CSurface *)((uVar9 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
      }
      glTexImage2D(0xde1,0,local_304,*(undefined4 *)(pCVar13 + 8),uVar1,0,local_308,0x1401,puVar11);
    }
  }
  else {
    if (local_2fc == '\0') goto LAB_00e5216b;
    if (local_2c8 == local_2e8) goto LAB_00e52152;
    uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
    pCVar13 = local_2e8;
    if (3 < uVar9) {
      uVar10 = (long)uVar9 >> 2;
      if ((long)uVar9 < 1) {
        uVar10 = ~(~uVar9 >> 2);
      }
      pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
    }
    if (((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
        (int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
        (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5) != 0) {
      local_33c = 0;
      do {
        uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
        pCVar13 = local_2e8;
        if (3 < uVar9) {
          uVar10 = (long)uVar9 >> 2;
          if ((long)uVar9 < 1) {
            uVar10 = ~(~uVar9 >> 2);
          }
          pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5)) <
            in_stack_00000020) goto LAB_00e51bc8;
        if (local_2fc == '\0') goto LAB_00e521cf;
        if (local_2c8 == local_2e8) goto LAB_00e521b6;
        uVar10 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
        uVar9 = (long)uVar10 >> 2;
        pCVar13 = local_2e8;
        if (3 < uVar10) {
          uVar17 = uVar9;
          if ((long)uVar10 < 1) {
            uVar17 = ~(~uVar10 >> 2);
          }
          pCVar13 = (CSurface *)((uVar10 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5)) <=
            in_stack_00000020 - 1) goto LAB_00e5219d;
        pCVar13 = local_2e8;
        if (3 < uVar10) {
          if ((long)uVar10 < 1) {
            uVar9 = ~(~uVar10 >> 2);
          }
          pCVar13 = (CSurface *)((uVar10 + uVar9 * -4) * 0x70 + *(long *)(local_2d0 + uVar9 * 8));
        }
        lVar12 = *(long *)(pCVar13 + 0x30);
        if (*(long *)(pCVar13 + 0x50) == lVar12) goto LAB_00e52184;
        uVar9 = (ulong)(in_stack_00000020 - 1);
        if ((ulong)(((*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                    (*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   (*(long *)(pCVar13 + 0x40) - lVar12 >> 5)) <= uVar9) goto LAB_00e521e8;
        uVar10 = (lVar12 - *(long *)(pCVar13 + 0x38) >> 5) + uVar9;
        if (uVar10 < 0x10) {
          pCVar13 = (CSurface *)(uVar9 * 0x20 + lVar12);
        }
        else {
          uVar9 = (long)uVar10 >> 4;
          if ((long)uVar10 < 1) {
            uVar9 = ~(~uVar10 >> 4);
          }
          pCVar13 = (CSurface *)
                    ((uVar10 + uVar9 * -0x10) * 0x20 +
                    *(long *)(*(long *)(pCVar13 + 0x48) + uVar9 * 8));
        }
        nv_dds::CSurface::CSurface(local_328,pCVar13);
        pcVar3 = __glewCompressedTexImage2D;
        if (local_308 - 0x83f1U < 3) {
                    /* try { // try from 00e5185e to 00e51b61 has its CatchHandler @ 00e522d4 */
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          (*pcVar3)(0xde1,local_33c,local_308,local_320,local_31c,0,local_314,puVar11);
        }
        else if (local_308 == 0x1909) {
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          glTexImage2D(0xde1,local_33c,0x1909,local_320,local_31c,0,local_308,0x1403,puVar11);
        }
        else {
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          glTexImage2D(0xde1,local_33c,local_304,local_320,local_31c,0,local_308,0x1401,puVar11);
        }
        in_stack_00000020 = in_stack_00000020 + 1;
        nv_dds::CSurface::~CSurface(local_328);
        if (local_2fc == '\0') goto LAB_00e5216b;
        local_33c = local_33c + 1;
      } while (local_2c8 != local_2e8);
      goto LAB_00e52152;
    }
    if (2 < local_308 - 0x83f1U) {
      if (local_308 == 0x1909) goto LAB_00e51d3a;
      goto LAB_00e51c01;
    }
LAB_00e51161:
    uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
    pCVar13 = local_2e8;
    if (3 < uVar9) {
      uVar10 = (long)uVar9 >> 2;
      if ((long)uVar9 < 1) {
        uVar10 = ~(~uVar9 >> 2);
      }
      pCVar13 = (CSurface *)((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
    }
    puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(pCVar13);
    if (local_2fc == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xf8,
                    "unsigned int nv_dds::CDDSImage::get_size()");
    }
    if (local_2c8 == local_2e8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xf9
                    ,"unsigned int nv_dds::CDDSImage::get_size()");
    }
    uVar9 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
    if (uVar9 < 4) {
      uVar1 = *(undefined4 *)(local_2e8 + 0x14);
      uVar2 = *(undefined4 *)(local_2e8 + 0xc);
      pCVar13 = local_2e8;
    }
    else {
      uVar17 = (long)uVar9 >> 2;
      uVar10 = uVar17;
      if ((long)uVar9 < 1) {
        uVar10 = ~(~uVar9 >> 2);
      }
      uVar1 = *(undefined4 *)
               ((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8) + 0x14);
      uVar10 = uVar17;
      if ((long)uVar9 < 1) {
        uVar10 = ~(~uVar9 >> 2);
      }
      uVar2 = *(undefined4 *)
               ((uVar9 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8) + 0xc);
      if ((long)uVar9 < 1) {
        uVar17 = ~(~uVar9 >> 2);
      }
      pCVar13 = (CSurface *)((uVar9 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
    }
    (*pcVar3)(0xde1,0,local_308,*(undefined4 *)(pCVar13 + 8),uVar2,0,uVar1,puVar11);
  }
  if (local_2fc != '\0') {
    if (local_2e8 != local_2c8) {
      local_33c = 1;
      uVar9 = 0;
      do {
        uVar10 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
        pCVar13 = local_2e8;
        if (3 < uVar10) {
          uVar17 = (long)uVar10 >> 2;
          if ((long)uVar10 < 1) {
            uVar17 = ~(~uVar10 >> 2);
          }
          pCVar13 = (CSurface *)((uVar10 + uVar17 * -4) * 0x70 + *(long *)(local_2d0 + uVar17 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5)) <= (uint)uVar9)
        goto LAB_00e51bc8;
        if (local_2fc == '\0') {
LAB_00e521cf:
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x108,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        if (local_2c8 == local_2e8) {
LAB_00e521b6:
                    /* WARNING: Subroutine does not return */
          __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                        0x109,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        uVar17 = ((long)local_2e8 - local_2e0 >> 4) * 0x6db6db6db6db6db7;
        uVar10 = (long)uVar17 >> 2;
        pCVar13 = local_2e8;
        if (3 < uVar17) {
          uVar19 = uVar10;
          if ((long)uVar17 < 1) {
            uVar19 = ~(~uVar17 >> 2);
          }
          pCVar13 = (CSurface *)((uVar17 + uVar19 * -4) * 0x70 + *(long *)(local_2d0 + uVar19 * 8));
        }
        if ((uint)((int)(*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   ((int)(*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                  (int)(*(long *)(pCVar13 + 0x40) - *(long *)(pCVar13 + 0x30) >> 5)) <= (uint)uVar9)
        {
LAB_00e5219d:
                    /* WARNING: Subroutine does not return */
          __assert_fail("index < m_images[0].get_num_mipmaps()",
                        "/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x10a,
                        "const nv_dds::CSurface& nv_dds::CDDSImage::get_mipmap(unsigned int) const")
          ;
        }
        pCVar13 = local_2e8;
        if (3 < uVar17) {
          if ((long)uVar17 < 1) {
            uVar10 = ~(~uVar17 >> 2);
          }
          pCVar13 = (CSurface *)((uVar17 + uVar10 * -4) * 0x70 + *(long *)(local_2d0 + uVar10 * 8));
        }
        lVar12 = *(long *)(pCVar13 + 0x30);
        if (*(long *)(pCVar13 + 0x50) == lVar12) {
LAB_00e52184:
                    /* WARNING: Subroutine does not return */
          __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h"
                        ,0xa4,
                        "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
        }
        if ((ulong)(((*(long *)(pCVar13 + 0x68) - *(long *)(pCVar13 + 0x48) >> 3) + -1) * 0x10 +
                    (*(long *)(pCVar13 + 0x50) - *(long *)(pCVar13 + 0x58) >> 5) +
                   (*(long *)(pCVar13 + 0x40) - lVar12 >> 5)) <= uVar9) {
LAB_00e521e8:
                    /* WARNING: Subroutine does not return */
          __assert_fail("index < m_mipmaps.size()",
                        "/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xa5,
                        "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
        }
        uVar10 = (lVar12 - *(long *)(pCVar13 + 0x38) >> 5) + uVar9;
        if (uVar10 < 0x10) {
          pCVar13 = (CSurface *)(lVar12 + uVar9 * 0x20);
        }
        else {
          uVar17 = (long)uVar10 >> 4;
          if ((long)uVar10 < 1) {
            uVar17 = ~(~uVar10 >> 4);
          }
          pCVar13 = (CSurface *)
                    ((uVar10 + uVar17 * -0x10) * 0x20 +
                    *(long *)(*(long *)(pCVar13 + 0x48) + uVar17 * 8));
        }
        nv_dds::CSurface::CSurface(local_328,pCVar13);
        pcVar3 = __glewCompressedTexImage2D;
        if (local_308 - 0x83f1U < 3) {
                    /* try { // try from 00e512a9 to 00e512d9 has its CatchHandler @ 00e522b7 */
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          (*pcVar3)(0xde1,local_33c,local_308,local_320,local_31c,0,local_314,puVar11);
        }
        else if (local_308 == 0x1909) {
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          glTexImage2D(0xde1,local_33c,0x1909,local_320,local_31c,0,local_308,0x1403,puVar11);
        }
        else {
                    /* try { // try from 00e51e7e to 00e51f09 has its CatchHandler @ 00e522b7 */
          puVar11 = nv_dds::CSurface::operator_cast_to_unsigned_char_(local_328);
          glTexImage2D(0xde1,local_33c,local_304,local_320,local_31c,0,local_308,0x1401,puVar11);
        }
        nv_dds::CSurface::~CSurface(local_328);
        if (local_2fc == '\0') goto LAB_00e5216b;
        uVar9 = uVar9 + 1;
        local_33c = local_33c + 1;
      } while (local_2c8 != local_2e8);
    }
LAB_00e52152:
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_images.empty()","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                  "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
  }
LAB_00e5216b:
                    /* WARNING: Subroutine does not return */
  __assert_fail("m_valid","/home/taleworlds/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                "unsigned int nv_dds::CDDSImage::get_num_mipmaps()");
LAB_00e51bc8:
  if (param_5 != -3) {
                    /* try { // try from 00e51bd3 to 00e51e1e has its CatchHandler @ 00e52321 */
    (*__glewGenerateMipmap)(0xde1);
  }
  uVar16 = 0;
LAB_00e5166d:
                    /* try { // try from 00e51674 to 00e5183a has its CatchHandler @ 00e52321 */
  nv_dds::CDDSImage::clear((CDDSImage *)&local_308);
  nv_dds::CDDSImage::~CDDSImage((CDDSImage *)&local_308);
LAB_00e51546:
  *in_stack_00000030 = local_32c;
  rglString::~rglString(local_288);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16;
}

