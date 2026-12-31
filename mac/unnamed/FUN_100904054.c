// FUN_100904054  macOS 0x100904054

undefined4 FUN_100904054(char *param_1,uint param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  FILE *pFVar6;
  void *pvVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  short sVar11;
  long lVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char *****pppppcVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined *puVar21;
  undefined8 in_stack_fffffffffffffaf0;
  undefined4 local_4ec;
  undefined1 local_4e8 [16];
  undefined1 *local_4d8;
  undefined1 local_4c8 [16];
  undefined1 *local_4b8;
  void *local_4b0;
  undefined4 local_4a4;
  undefined1 local_4a0 [8];
  char *****local_498 [2];
  char ****local_488 [16];
  char local_408 [264];
  uint local_300;
  ulong local_280;
  undefined8 local_278;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined8 local_268;
  long local_260;
  byte local_258 [16];
  ulong local_248;
  long local_240;
  undefined *local_d0 [17];
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffaf0 >> 0x20);
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_408[0] = '\0';
  _strcat(local_408,param_1);
  _glGenTextures(1,&local_4ec);
  _glBindTexture(0xde1,local_4ec);
  _glPixelStorei(0xcf5,4);
  FUN_100ab16ee(&local_278);
  if ((int)local_268._4_4_ < 1) {
LAB_1009040ff:
    FUN_100ab16ee(local_4a0,"");
  }
  else {
    uVar18 = 0;
    uVar14 = local_268._4_4_;
    do {
      if (*(char *)(CONCAT44(uStack_26c,uStack_270) + uVar18) == '.') {
        uVar14 = (uint)uVar18;
      }
      uVar18 = uVar18 + 1;
    } while (local_268._4_4_ != uVar18);
    if (uVar14 == local_268._4_4_) goto LAB_1009040ff;
    local_300 = local_268._4_4_;
    FUN_100ab1e02(local_4a0,&local_278,uVar14 + 1);
  }
  if ((long *)CONCAT44(uStack_26c,uStack_270) != &local_260) {
    _free((long *)CONCAT44(uStack_26c,uStack_270));
  }
  pppppcVar16 = local_498[0];
  if (local_498[0] == (char *****)0x0) {
    pppppcVar16 = (char *****)local_498;
  }
  iVar4 = _strcmp((char *)pppppcVar16,"dds");
  if (iVar4 != 0) {
    iVar4 = _strcmp((char *)pppppcVar16,"tga");
    if (iVar4 != 0) {
      _pthread_self();
      uVar15 = 0x80004005;
      goto LAB_100904ca9;
    }
    local_4c8 = (undefined1  [16])0x0;
    local_4b8 = (undefined1 *)0x0;
    sVar5 = _strlen(local_408);
    if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0x17) {
      puVar8 = local_4c8 + 1;
      local_4c8[0] = (char)sVar5 * '\x02';
      if (sVar5 != 0) goto LAB_100904606;
    }
    else {
      uVar18 = sVar5 + 0x10 & 0xfffffffffffffff0;
      puVar8 = operator_new(uVar18);
      local_4c8._8_8_ = sVar5;
      local_4c8._0_8_ = uVar18 | 1;
      local_4b8 = puVar8;
LAB_100904606:
      _memcpy(puVar8,local_408,sVar5);
    }
    puVar8[sVar5] = 0;
    local_d0[0] = PTR_DAT_100c101a0 + 0x40;
    local_278 = PTR_DAT_100c101a0 + 0x18;
    uStack_270 = 0;
    uStack_26c = 0;
    std::ios_base::init(local_d0);
    local_48 = 0;
    local_40 = 0xffffffff;
    puVar1 = PTR_DAT_100c10640 + 0x18;
    puVar21 = PTR_DAT_100c10640 + 0x40;
    local_d0[0] = puVar21;
    local_278 = puVar1;
    FUN_1008d4ce2(&local_268);
    if (DAT_10145c050 != (undefined1 *)0x0) {
      operator_delete__(DAT_10145c050);
      DAT_10145c050 = (undefined1 *)0x0;
    }
    if (DAT_10145c058 != (void *)0x0) {
      operator_delete__(DAT_10145c058);
      DAT_10145c058 = (void *)0x0;
    }
    puVar8 = local_4c8 + 1;
    if ((local_4c8[0] & 1) != 0) {
      puVar8 = local_4b8;
    }
    FUN_1008d4dd6(&local_278,puVar8,4);
    if ((local_258[*(long *)(local_278 + -0x18)] & 5) == 0) {
      std::istream::seekg(&local_278,0,2);
      std::istream::tellg();
      std::istream::seekg(&local_278,0,0);
      if (DAT_10145c060 != (byte *)0x0) {
        operator_delete__(DAT_10145c060);
      }
      DAT_10145c060 = operator_new__(local_280 & 0xffffffff);
      std::istream::read((char *)&local_278,(long)DAT_10145c060);
      lVar9 = FUN_1008d4e8a(&local_268);
      if (lVar9 == 0) {
        std::ios_base::clear((int)&local_278 + (int)*(undefined8 *)(local_278 + -0x18));
      }
      if ((DAT_10145c060 != (byte *)0x0) && (DAT_10145c060[1] < 2)) {
        DAT_10145c04c = DAT_10145c060[2];
        if (((char)DAT_10145c04c < 0xc) &&
           ((DAT_10145c060[1] != 1 ||
            (((*(short *)(DAT_10145c060 + 5) == 0x100 && (*(short *)(DAT_10145c060 + 3) == 0)) &&
             (DAT_10145c060[7] == 0x18)))))) {
          DAT_10145c040 = *(short *)(DAT_10145c060 + 0xc) - *(short *)(DAT_10145c060 + 8);
          DAT_10145c042 = *(short *)(DAT_10145c060 + 0xe) - *(short *)(DAT_10145c060 + 10);
          if ((0 < DAT_10145c040) && (0 < DAT_10145c042)) {
            DAT_10145c044 = (ushort)DAT_10145c060[0x10];
            if (DAT_10145c060[0x11] < 0x21) {
              DAT_10145c048 =
                   (uint)(DAT_10145c060[0x10] >> 3) * (int)DAT_10145c042 * (int)DAT_10145c040;
              switch((int)(char)DAT_10145c04c) {
              case 1:
                if ((DAT_10145c048 + 0x312 + (uint)*DAT_10145c060 <= (uint)local_280) &&
                   (DAT_10145c060[1] == 1)) {
                  FUN_1008d4eec();
                  FUN_1008d4f4c();
LAB_100904de6:
                  if ((DAT_10145c060[0x11] & 0x10) != 0) {
                    uVar18 = (long)((short)(((ushort)((short)DAT_10145c044 >> 0xf) >> 0xd) +
                                           DAT_10145c044) >> 3) * (long)DAT_10145c040;
                    iVar4 = (int)uVar18;
                    lVar9 = (long)iVar4 * ((long)DAT_10145c042 + -1);
                    if (0 < (int)lVar9) {
                      puVar19 = DAT_10145c050 + lVar9;
                      lVar9 = (ulong)(iVar4 - 1) + 1;
                      puVar8 = DAT_10145c050;
                      do {
                        if (iVar4 != 0) {
                          uVar17 = uVar18 & 0xffffffff;
                          puVar10 = puVar19;
                          puVar13 = puVar8;
                          do {
                            uVar2 = *puVar13;
                            *puVar13 = *puVar10;
                            *puVar10 = uVar2;
                            puVar13 = puVar13 + 1;
                            puVar10 = puVar10 + 1;
                            uVar14 = (int)uVar17 - 1;
                            uVar17 = (ulong)uVar14;
                          } while (uVar14 != 0);
                          puVar8 = puVar8 + lVar9;
                          puVar19 = puVar19 + lVar9;
                        }
                        puVar19 = puVar19 + uVar18 * -2;
                      } while (puVar8 < puVar19);
                    }
                  }
                  if (DAT_10145c060 != (byte *)0x0) {
                    operator_delete__(DAT_10145c060);
                  }
                  DAT_10145c060 = (byte *)0x0;
                }
                break;
              case 2:
                if ((DAT_10145c048 + 0x12 + (uint)*DAT_10145c060 <= (uint)local_280) &&
                   (DAT_10145c060[1] == 0)) {
                  FUN_1008d4eec();
                  iVar4 = (int)DAT_10145c042 * (int)DAT_10145c040;
                  if (iVar4 != 0) {
                    sVar11 = ((ushort)((short)DAT_10145c044 >> 0xf) >> 0xd) + DAT_10145c044;
                    puVar8 = DAT_10145c050 + 2;
                    do {
                      uVar2 = puVar8[-2];
                      puVar8[-2] = *puVar8;
                      *puVar8 = uVar2;
                      puVar8 = puVar8 + (sVar11 >> 3);
                      iVar4 = iVar4 + -1;
                    } while (iVar4 != 0);
                  }
                  goto LAB_100904de6;
                }
                break;
              case 9:
                if (DAT_10145c060[1] == 1) {
                  FUN_1008d4fe0();
                  FUN_1008d4f4c();
                  goto LAB_100904de6;
                }
                break;
              case 10:
                if (DAT_10145c060[1] == 0) {
                  FUN_1008d4fe0();
                  iVar4 = (int)DAT_10145c042 * (int)DAT_10145c040;
                  if (iVar4 != 0) {
                    sVar11 = ((ushort)((short)DAT_10145c044 >> 0xf) >> 0xd) + DAT_10145c044;
                    puVar8 = DAT_10145c050 + 2;
                    do {
                      uVar2 = puVar8[-2];
                      puVar8[-2] = *puVar8;
                      *puVar8 = uVar2;
                      puVar8 = puVar8 + (sVar11 >> 3);
                      iVar4 = iVar4 + -1;
                    } while (iVar4 != 0);
                  }
                  goto LAB_100904de6;
                }
              }
            }
          }
        }
      }
    }
    local_d0[0] = puVar21;
    local_278 = puVar1;
    FUN_1008d4e10(&local_268);
    std::istream::~istream((istream *)&local_278);
    std::ios::~ios((ios *)local_d0);
    if ((local_4c8[0] & 1) != 0) {
      operator_delete(local_4b8);
    }
    _glTexImage2D(0xde1,0,0x1908,(int)DAT_10145c040,(int)DAT_10145c042,0,0x1908,
                  CONCAT44(uVar15,0x1401),DAT_10145c050);
    (**(code **)PTR____glewGenerateMipmap_100c10710)(0xde1);
    uVar15 = 0;
    goto LAB_100904ca9;
  }
  local_240 = 0;
  local_248 = 0;
  local_258[8] = 0;
  local_258[9] = 0;
  local_258[10] = 0;
  local_258[0xb] = 0;
  local_258[0xc] = 0;
  local_258[0xd] = 0;
  local_258[0xe] = 0;
  local_258[0xf] = 0;
  local_258[0] = 0;
  local_258[1] = 0;
  local_258[2] = 0;
  local_258[3] = 0;
  local_258[4] = 0;
  local_258[5] = 0;
  local_258[6] = 0;
  local_258[7] = 0;
  local_260 = 0;
  local_268 = 0;
  uStack_270 = 0;
  uStack_26c = uStack_26c & 0xffffff00;
  local_278._0_4_ = 0;
  local_278._4_4_ = 0;
  local_4e8 = (undefined1  [16])0x0;
  local_4d8 = (undefined1 *)0x0;
  sVar5 = _strlen(local_408);
  if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0x17) {
    puVar8 = local_4e8 + 1;
    local_4e8[0] = (char)sVar5 * '\x02';
    if (sVar5 != 0) goto LAB_1009042a2;
  }
  else {
    uVar18 = sVar5 + 0x10 & 0xfffffffffffffff0;
    puVar8 = operator_new(uVar18);
    local_4e8._8_8_ = sVar5;
    local_4e8._0_8_ = uVar18 | 1;
    local_4d8 = puVar8;
LAB_1009042a2:
    _memcpy(puVar8,local_408,sVar5);
  }
  puVar8[sVar5] = 0;
  puVar8 = local_4e8 + 1;
  if ((local_4e8[0] & 1) != 0) {
    puVar8 = local_4d8;
  }
  pFVar6 = (FILE *)FUN_100923954(puVar8);
  if (pFVar6 == (FILE *)0x0) {
    cVar3 = '\0';
  }
  else {
    _fseek(pFVar6,0,2);
    uVar18 = _ftell(pFVar6);
    _fseek(pFVar6,0,0);
    pvVar7 = (void *)FUN_100aaeddc(uVar18 & 0xffffffff);
    _fread(pvVar7,1,uVar18 & 0xffffffff,pFVar6);
    _fclose(pFVar6);
    cVar3 = FUN_100aaefde(&local_278,pvVar7,uVar18 & 0xffffffff);
    FUN_100aaec04(pvVar7);
  }
  if ((local_4e8[0] & 1) != 0) {
    operator_delete(local_4d8);
  }
  local_4a4 = 0x80004005;
  if (cVar3 != '\0') {
    if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                    "m_valid");
    }
    if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                    "!m_images.empty()");
    }
    uVar14 = *(uint *)(*(long *)(local_260 + (local_248 / 0x33) * 8) + 0x48 +
                      (local_248 % 0x33) * 0x50);
    if (uVar14 < param_2) {
      param_2 = uVar14;
    }
    _glTexParameteri(0xde1,0x813d,uVar14 - param_2);
    if (param_2 == 0) {
LAB_10090479a:
      if ((int)local_278 - 0x83f1U < 3) {
        if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                        "m_valid");
        }
        if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                        "!m_images.empty()");
        }
        lVar9 = *(long *)(local_260 + (local_248 / 0x33) * 8);
        lVar12 = (local_248 % 0x33) * 0x50;
        (**(code **)PTR____glewCompressedTexImage2D_100c10698)
                  (0xde1,0,(int)local_278,*(undefined4 *)(lVar9 + 8 + lVar12),
                   *(undefined4 *)(lVar9 + 0xc + lVar12),0,*(undefined4 *)(lVar9 + 0x14 + lVar12),
                   *(undefined8 *)(lVar9 + 0x18 + lVar12));
      }
      else if ((int)local_278 == 0x1909) {
        if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                        "m_valid");
        }
        if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                        "!m_images.empty()");
        }
        lVar9 = *(long *)(local_260 + (local_248 / 0x33) * 8);
        lVar12 = (local_248 % 0x33) * 0x50;
        _glTexImage2D(0xde1,0,0x1909,*(undefined4 *)(lVar9 + 8 + lVar12),
                      *(undefined4 *)(lVar9 + 0xc + lVar12),0,0x1909,CONCAT44(uVar15,0x1403),
                      *(undefined8 *)(lVar9 + 0x18 + lVar12));
      }
      else {
        if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                        "m_valid");
        }
        if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                        "!m_images.empty()");
        }
        lVar9 = *(long *)(local_260 + (local_248 / 0x33) * 8);
        lVar12 = (local_248 % 0x33) * 0x50;
        _glTexImage2D(0xde1,0,local_278._4_4_,*(undefined4 *)(lVar9 + 8 + lVar12),
                      *(undefined4 *)(lVar9 + 0xc + lVar12),0,(int)local_278,CONCAT44(uVar15,0x1401)
                      ,*(undefined8 *)(lVar9 + 0x18 + lVar12));
      }
      if ((char)uStack_26c == '\x01') {
        uVar14 = 0;
        do {
          if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                          0x101,"!m_images.empty()");
          }
          if (*(uint *)(*(long *)(local_260 + (local_248 / 0x33) * 8) + 0x48 +
                       (local_248 % 0x33) * 0x50) <= uVar14) {
            local_4a4 = 0;
            goto LAB_100904c81;
          }
          lVar9 = FUN_100903f3a(&local_278,uVar14);
          uVar18 = (ulong)*(uint *)(lVar9 + 0x14);
          if (uVar18 == 0) {
            pvVar7 = (void *)0x0;
            uVar15 = 0;
            uVar18 = 0;
          }
          else {
            local_4b0 = (void *)CONCAT44(local_4b0._4_4_,*(undefined4 *)(lVar9 + 8));
            uVar15 = *(undefined4 *)(lVar9 + 0xc);
            pvVar7 = operator_new__(uVar18);
            _memcpy(pvVar7,*(void **)(lVar9 + 0x18),uVar18);
            uVar18 = (ulong)local_4b0 & 0xffffffff;
          }
          if ((int)local_278 - 0x83f1U < 3) {
            (**(code **)PTR____glewCompressedTexImage2D_100c10698)(0xde1,uVar14 + 1);
          }
          else if ((int)local_278 == 0x1909) {
            _glTexImage2D(0xde1,uVar14 + 1,0x1909,uVar18,uVar15,0,0x1909,0x1403,pvVar7);
          }
          else {
            _glTexImage2D(0xde1,uVar14 + 1,local_278._4_4_,uVar18,uVar15,0,(int)local_278,0x1401,
                          pvVar7);
          }
          uVar14 = uVar14 + 1;
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
        } while ((char)uStack_26c == '\x01');
      }
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                    "m_valid");
    }
    if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                    "m_valid");
    }
    if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                    "!m_images.empty()");
    }
    if (*(int *)(*(long *)(local_260 + (local_248 / 0x33) * 8) + 0x48 + (local_248 % 0x33) * 0x50)
        == 0) goto LAB_10090479a;
    local_4a4 = 0;
    for (iVar4 = 0;
        param_2 + iVar4 <=
        *(uint *)(*(long *)(local_260 + (local_248 / 0x33) * 8) + 0x48 + (local_248 % 0x33) * 0x50);
        iVar4 = iVar4 + 1) {
      lVar9 = FUN_100903f3a(&local_278,(param_2 - 1) + iVar4);
      uVar18 = (ulong)*(uint *)(lVar9 + 0x14);
      if (uVar18 == 0) {
        local_4b0 = (void *)0x0;
        uVar20 = 0;
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined4 *)(lVar9 + 8);
        uVar20 = *(undefined4 *)(lVar9 + 0xc);
        local_4b0 = operator_new__(uVar18);
        _memcpy(local_4b0,*(void **)(lVar9 + 0x18),uVar18);
      }
      pvVar7 = local_4b0;
      if ((int)local_278 - 0x83f1U < 3) {
        (**(code **)PTR____glewCompressedTexImage2D_100c10698)(0xde1,iVar4);
      }
      else if ((int)local_278 == 0x1909) {
        _glTexImage2D(0xde1,iVar4,0x1909,uVar15,uVar20,0,0x1909,0x1403,local_4b0);
      }
      else {
        _glTexImage2D(0xde1,iVar4,local_278._4_4_,uVar15,uVar20,0,(int)local_278,0x1401,local_4b0);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      if ((char)uStack_26c != '\x01') {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                      "m_valid");
      }
      if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                      "!m_images.empty()");
      }
    }
  }
LAB_100904c81:
  uStack_270 = 0;
  uStack_26c = uStack_26c & 0xffffff00;
  local_278._0_4_ = 0;
  local_278._4_4_ = 0;
  FUN_100aadd64();
  FUN_100aade88(&local_278);
  uVar15 = local_4a4;
LAB_100904ca9:
  *param_3 = local_4ec;
  if (local_498[0] != local_488) {
    _free(local_498[0]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar15;
}

