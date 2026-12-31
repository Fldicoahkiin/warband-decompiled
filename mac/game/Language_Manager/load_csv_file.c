// Language_Manager::load_csv_file(rglString const&)  macOS 0x100925760

void FUN_100925760(long param_1)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  FILE *pFVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  bool bVar13;
  undefined8 *******pppppppuVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 *******pppppppuVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *******local_1af8;
  undefined8 *******pppppppuStack_1af0;
  undefined8 *******local_1ae8 [2];
  uint local_1ad4;
  undefined1 local_1ad0 [8];
  undefined1 *local_1ac8;
  undefined1 local_1ab8 [128];
  undefined4 local_1a38 [2];
  undefined1 *local_1a30;
  undefined8 local_1a28;
  undefined1 local_1a20 [128];
  undefined8 *******local_19a0;
  undefined8 *******local_1998;
  undefined8 *******local_1990;
  undefined8 *******local_1988 [16];
  undefined4 local_1908 [2];
  char *local_1900;
  undefined8 local_18f8;
  char local_18f0 [128];
  undefined4 local_1870 [2];
  undefined1 *local_1868;
  undefined8 local_1860;
  undefined1 local_1858 [128];
  char local_17d8 [5024];
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pFVar8 = (FILE *)FUN_100ab4656("language.txt","r");
  bVar2 = true;
  if ((pFVar8 == (FILE *)0x0) &&
     (pFVar8 = (FILE *)FUN_100ab47da("language.txt"), pFVar8 == (FILE *)0x0)) {
    pFVar8 = (FILE *)FUN_100923954("language.txt","r");
    bVar2 = false;
  }
  local_1868 = local_1858;
  local_1860 = 0x80;
  local_1858[0] = 0;
  local_1870[0] = 0;
  FUN_100ab186c(&DAT_1014a3f90,"");
  if ((pFVar8 != (FILE *)0x0) && (pcVar9 = _fgets(local_17d8,5000,pFVar8), pcVar9 != (char *)0x0)) {
    FUN_100ab186c(local_1870,local_17d8);
    if (local_1860._4_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    if (local_1868[local_1860._4_4_ - 1U] == '\n') {
      local_19a0 = (undefined8 *******)CONCAT44(local_19a0._4_4_,local_1860._4_4_ - 1U);
      FUN_100ab1e02(local_1908,local_1870,0);
      FUN_100ab1816(&DAT_1014a3f90,local_1908);
      if (local_1900 != local_18f0) {
        _free(local_1900);
      }
    }
    else {
      FUN_100ab1816(&DAT_1014a3f90,local_1870);
    }
    _fclose(pFVar8);
  }
  if ((!bVar2) && ((DAT_1014a3fa4 & 0xfffffffe) == 2)) {
    pFVar8 = (FILE *)FUN_100ab4656("language.txt","w");
    if (DAT_1014a3fa4 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    _fputc((int)*DAT_1014a3f98,pFVar8);
    if (DAT_1014a3fa4 < 2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    _fputc((int)DAT_1014a3f98[1],pFVar8);
    if (DAT_1014a3fa4 == 3) {
      _fputc((int)DAT_1014a3f98[2],pFVar8);
    }
    _fclose(pFVar8);
  }
  if (((1 < (int)DAT_1014a3fa4) || (FUN_100ab186c(&DAT_1014a3f90,"en"), DAT_1014a3fa4 != 0)) &&
     (iVar4 = _strcmp(DAT_1014a3f98,"ru"), iVar4 == 0)) {
    DAT_1014a4028 = 1;
  }
  plVar1 = (long *)(param_1 + 8);
  bVar13 = false;
  bVar2 = false;
  do {
    local_1af8 = (undefined8 *******)0x0;
    pppppppuStack_1af0 = (undefined8 *******)0x0;
    local_1ae8[0] = (undefined8 *******)0x0;
    plVar12 = (long *)*plVar1;
    if ((long *)*plVar1 == (long *)0x0) {
      plVar12 = plVar1;
    }
    pcVar9 = DAT_1014a3f98;
    if (DAT_1014a3f98 == (char *)0x0) {
      pcVar9 = (char *)&DAT_1014a3f98;
    }
    FUN_1008ee48e(local_238,0x200,"%slanguages/%s/",plVar12,pcVar9);
    lVar10 = _opendir_INODE64(local_238);
    if (lVar10 != 0) {
      while( true ) {
        lVar19 = _readdir_INODE64(lVar10);
        if (lVar19 == 0) break;
        if (*(char *)(lVar19 + 0x14) != '\x04') {
          FUN_100ab16ee(local_1908,lVar19 + 0x15);
          if (pppppppuStack_1af0 < local_1ae8[0]) {
            FUN_100ab1754((undefined4 *)pppppppuStack_1af0,(long)local_1908);
            pppppppuStack_1af0 = pppppppuStack_1af0 + 0x13;
          }
          else {
            lVar19 = ((long)pppppppuStack_1af0 - (long)local_1af8 >> 3) * -0x79435e50d79435e5;
            uVar18 = lVar19 + 1;
            if (0x1af286bca1af286 < uVar18) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar11 = (long)local_1ae8[0] - (long)local_1af8 >> 3;
            uVar15 = 0x1af286bca1af286;
            if (((ulong)(lVar11 * -0x79435e50d79435e5) < 0xd79435e50d7943) &&
               (uVar15 = lVar11 * 0xd79435e50d79436, uVar15 < uVar18)) {
              uVar15 = uVar18;
            }
            FUN_1008eae2e(&local_19a0,uVar15,lVar19,local_1ae8);
            FUN_100ab1754((undefined4 *)local_1990,(long)local_1908);
            pppppppuVar17 = local_1af8;
            local_1990 = local_1990 + 0x13;
            if (pppppppuStack_1af0 != local_1af8) {
              pppppppuVar14 = pppppppuStack_1af0;
              do {
                pppppppuVar14 = pppppppuVar14 + -0x13;
                FUN_100ab1754((undefined4 *)(local_1998 + -0x13),(long)pppppppuVar14);
                local_1998 = local_1998 + -0x13;
              } while (pppppppuVar17 != pppppppuVar14);
            }
            pppppppuVar17 = local_1ae8[0];
            local_1ae8[0] = local_1988[0];
            local_1988[0] = pppppppuVar17;
            local_19a0 = local_1af8;
            local_1af8 = local_1998;
            pppppppuVar17 = pppppppuStack_1af0;
            pppppppuStack_1af0 = local_1990;
            local_1998 = local_19a0;
            local_1990 = pppppppuVar17;
            FUN_1008eaf84(&local_19a0);
          }
          if (local_1900 != local_18f0) {
            _free(local_1900);
          }
        }
      }
      _closedir(lVar10);
    }
    if (pppppppuStack_1af0 != local_1af8) {
      uVar18 = 0;
      do {
        plVar12 = (long *)*plVar1;
        if ((long *)*plVar1 == (long *)0x0) {
          plVar12 = plVar1;
        }
        pcVar9 = DAT_1014a3f98;
        if (DAT_1014a3f98 == (char *)0x0) {
          pcVar9 = (char *)&DAT_1014a3f98;
        }
        pppppppuVar17 = (undefined8 *******)local_1af8[uVar18 * 0x13 + 1];
        if (pppppppuVar17 == (undefined8 *******)0x0) {
          pppppppuVar17 = local_1af8 + uVar18 * 0x13 + 1;
        }
        FUN_1008ee48e(local_438,0x200,"%slanguages/%s/%s",plVar12,pcVar9,pppppppuVar17);
        pFVar8 = (FILE *)FUN_100923954(local_438,"r");
        if (pFVar8 != (FILE *)0x0) {
          local_18f8 = 0x80;
          local_18f0[0] = '\0';
          local_1908[0] = 0;
          local_1998 = local_1988;
          local_1990 = (undefined8 *******)0x80;
          local_1988[0] = (undefined8 *******)((ulong)local_1988[0] & 0xffffffffffffff00);
          local_19a0 = (undefined8 *******)((ulong)local_19a0 & 0xffffffff00000000);
          local_1a30 = local_1a20;
          local_1a28 = 0x80;
          local_1a20[0] = 0;
          local_1a38[0] = 0;
          local_1900 = local_18f0;
          pcVar9 = _fgets(local_17d8,5000,pFVar8);
          if (pcVar9 != (char *)0x0) {
            bVar13 = true;
LAB_100925d72:
            FUN_100ab186c(local_1908,local_17d8);
            if ((!bVar13) || ((int)local_18f8._4_4_ < 3)) {
LAB_100925df2:
              uVar6 = local_18f8._4_4_;
              if (0 < (int)local_18f8._4_4_) goto LAB_100925dfa;
            }
            else {
              uVar6 = local_18f8._4_4_;
              if ((*local_1900 == -0x11) && ((local_1900[1] == -0x45 && (local_1900[2] == -0x41))))
              {
                local_1ad4 = local_18f8._4_4_;
                FUN_100ab1e02(local_1ad0,local_1908,3);
                FUN_100ab1816(local_1908,local_1ad0);
                if (local_1ac8 != local_1ab8) {
                  _free(local_1ac8);
                }
                goto LAB_100925df2;
              }
LAB_100925dfa:
              lVar10 = 0;
              do {
                if (local_1900[lVar10] == '|') {
                  uVar7 = (uint)lVar10;
                  uVar16 = 0;
                  local_1ad4 = uVar7;
                  if (1 < uVar7) {
                    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6
                                    ,"i<str_length");
                    }
                    uVar16 = (uint)(*local_1900 == '\"');
                  }
                  if (1 < (int)(uVar7 - uVar16)) {
                    uVar5 = (uint)(lVar10 - 1U);
                    if (uVar6 <= uVar5) {
                    /* WARNING: Subroutine does not return */
                      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6
                                    ,"i<str_length");
                    }
                    if (local_1900[lVar10 - 1U & 0xffffffff] == '\"') {
                      local_1ad4 = uVar5;
                    }
                  }
                  uVar5 = uVar7 + 1;
                  if (1 < (int)((uVar6 - 2) - uVar7)) {
                    if (uVar6 <= uVar5) {
                    /* WARNING: Subroutine does not return */
                      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6
                                    ,"i<str_length");
                    }
                    if (local_1900[lVar10 + 1] == '\"') {
                      uVar5 = uVar7 + 2;
                    }
                  }
                  if ((1 < (int)((uVar6 - 1) - uVar5)) && (uVar6 < 2)) {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                  "i<str_length");
                  }
                  FUN_100ab1e02(local_1ad0,local_1908,uVar16,&local_1ad4);
                  FUN_100ab1816(&local_19a0,local_1ad0);
                  if (local_1ac8 != local_1ab8) {
                    _free(local_1ac8);
                  }
                  FUN_100ab1e02(local_1ad0,local_1908,uVar5);
                  FUN_100ab1816(local_1a38,local_1ad0);
                  if (local_1ac8 != local_1ab8) {
                    _free(local_1ac8);
                  }
                  uVar6 = FUN_10090957a(&DAT_1014652a0,&local_19a0);
                  uVar7 = FUN_10090957a(&DAT_1014652a0,&local_19a0);
                  uVar15 = (ulong)uVar7;
                  lVar10 = (&DAT_1014652a0)[uVar15 * 3];
                  iVar4 = (int)((&DAT_1014652a8)[uVar15 * 3] - lVar10 >> 3) * 0x286bca1b;
                  if (iVar4 < 1) goto LAB_10092600f;
                  cVar3 = FUN_100ab18fe(lVar10,&local_19a0);
                  if (cVar3 == '\0') {
                    lVar19 = 0;
                    goto LAB_100925fa8;
                  }
                  lVar19 = 0;
                  goto LAB_100925fca;
                }
                lVar10 = lVar10 + 1;
              } while (lVar10 < (int)uVar6);
            }
            goto LAB_1009260cf;
          }
LAB_1009260ee:
          _fclose(pFVar8);
          if (local_1a30 != local_1a20) {
            _free(local_1a30);
          }
          if ((undefined8 ********)local_1998 != local_1988) {
            _free(local_1998);
          }
          if (local_1900 != local_18f0) {
            _free(local_1900);
          }
          bVar13 = true;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < (ulong)(((long)pppppppuStack_1af0 - (long)local_1af8 >> 3) *
                               -0x79435e50d79435e5));
    }
    if (!bVar13) {
      FUN_100ab186c(&DAT_1014a3f90,"en");
    }
    FUN_1008eadc6(&local_1af8);
    if ((bVar2) || (bVar2 = true, bVar13)) {
      if (local_1868 != local_1858) {
        _free(local_1868);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
  while (cVar3 = FUN_100ab18fe(lVar10,&local_19a0), cVar3 == '\0') {
LAB_100925fa8:
    lVar10 = lVar10 + 0x98;
    lVar19 = lVar19 + 1;
    if (iVar4 <= lVar19) goto LAB_10092600f;
  }
LAB_100925fca:
  lVar10 = lVar19 * 0x98 + (&DAT_10147a168)[uVar15 * 3];
  if (lVar10 == 0) {
LAB_10092600f:
    uVar15 = (ulong)uVar6;
    if ((undefined4 *)(&DAT_1014652a8)[uVar15 * 3] ==
        *(undefined4 **)(&DAT_1014652b0 + uVar15 * 0x18)) {
      FUN_1008eacfa(&DAT_1014652a0 + uVar15 * 3,&local_19a0);
    }
    else {
      FUN_100ab1754((undefined4 *)(&DAT_1014652a8)[uVar15 * 3],(long)&local_19a0);
      (&DAT_1014652a8)[uVar15 * 3] = (&DAT_1014652a8)[uVar15 * 3] + 0x98;
    }
    if ((undefined4 *)(&DAT_10147a170)[uVar15 * 3] ==
        *(undefined4 **)(&DAT_10147a178 + uVar15 * 0x18)) {
      FUN_1008eacfa(&DAT_10147a168 + uVar15 * 3,local_1a38);
    }
    else {
      FUN_100ab1754((undefined4 *)(&DAT_10147a170)[uVar15 * 3],(long)local_1a38);
      (&DAT_10147a170)[uVar15 * 3] = (&DAT_10147a170)[uVar15 * 3] + 0x98;
    }
  }
  else {
    FUN_100ab1816(lVar10,local_1a38);
  }
LAB_1009260cf:
  pcVar9 = _fgets(local_17d8,5000,pFVar8);
  bVar13 = false;
  if (pcVar9 == (char *)0x0) goto LAB_1009260ee;
  goto LAB_100925d72;
}

