// Basic_game::process_token(rglString&, rglString&)  macOS 0x100ab279e

/* WARNING: Type propagation algorithm not settling */

void FUN_100ab279e(undefined4 *param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  char *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  uint *puVar20;
  bool bVar21;
  undefined4 auStack_104f8 [2];
  undefined8 *******pppppppuStack_104f0;
  undefined8 uStack_104e8;
  undefined1 auStack_104e0 [128];
  undefined4 auStack_10460 [2];
  undefined1 *puStack_10458;
  int iStack_1044c;
  undefined1 auStack_10448 [128];
  undefined4 auStack_103c8 [2];
  undefined8 *******pppppppuStack_103c0;
  undefined8 uStack_103b8;
  undefined1 auStack_103b0 [128];
  undefined4 auStack_10330 [2];
  char *pcStack_10328;
  int iStack_1031c;
  char acStack_10318 [128];
  char acStack_10298 [65536];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  uint local_200 [2];
  undefined8 *******local_1f8;
  undefined8 local_1f0;
  undefined8 ******local_1e8 [16];
  uint local_168 [2];
  undefined8 *******local_160;
  undefined8 local_158;
  undefined8 ******local_150 [16];
  uint local_d0 [2];
  undefined8 *******local_c8;
  int local_bc;
  undefined8 ******local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  acStack_10298[0] = '\0';
  uVar4 = *(uint *)(param_2 + 0x14);
  if (uVar4 != 1) {
    if (uVar4 == 3) {
      iVar3 = _strcmp(*(char **)(param_2 + 8),"***");
      if (iVar3 == 0) goto LAB_100ab2a8e;
LAB_100ab2859:
      local_200[0] = 1;
      do {
        uVar15 = local_200[0];
        if (uVar4 <= local_200[0]) goto LAB_100ab3f01;
        if (*(char *)(*(long *)(param_2 + 8) + (ulong)local_200[0]) == '{') {
          FUN_100ab16ee(local_d0,"");
          uVar4 = uVar15 + 1;
          uVar12 = *(uint *)(param_2 + 0x14);
          if ((int)uVar4 < (int)uVar12) {
            iVar3 = 0;
            uVar4 = uVar15;
            do {
              uVar14 = uVar4;
              uVar4 = uVar14 + 1;
              if (uVar12 <= uVar4) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                              "i<str_length");
              }
              cVar1 = *(char *)(*(long *)(param_2 + 8) + (ulong)uVar4);
              if ((iVar3 < 1) && (cVar1 == '}')) goto LAB_100ab2974;
              iVar5 = -1;
              if (cVar1 != '}') {
                iVar5 = 0;
              }
              if (cVar1 == '{') {
                iVar5 = 1;
              }
              iVar3 = iVar3 + iVar5;
              FUN_100ab15ea(local_d0,local_bc + 1);
              *(char *)((long)local_c8 + (long)local_bc) = cVar1;
              *(undefined1 *)((long)local_c8 + (long)local_bc + 1) = 0;
              local_bc = local_bc + 1;
              uVar12 = *(uint *)(param_2 + 0x14);
              uVar4 = uVar14 + 1;
            } while ((int)(uVar14 + 2) < (int)uVar12);
            uVar4 = uVar14 + 2;
            uVar14 = uVar14 + 1;
LAB_100ab2974:
          }
          else {
            uVar14 = uVar15;
          }
          if (((int)uVar15 <= (int)uVar14) && ((int)uVar4 < (int)uVar12)) {
            FUN_100ab2162(param_2,local_200,uVar14 + 2);
            FUN_100ab279e(local_168,local_d0,param_3);
            FUN_100ab1d6a(param_2,uVar15,local_168);
            if (local_160 != local_150) {
              _free(local_160);
            }
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          uVar4 = *(uint *)(param_2 + 0x14);
        }
        local_200[0] = uVar15 + 1;
      } while ((int)local_200[0] < (int)uVar4);
      if (0 < (int)uVar4) goto LAB_100ab2a19;
    }
    else {
      local_200[0] = 1;
      if (1 < (int)uVar4) goto LAB_100ab2859;
    }
    FUN_1008ee48e(acStack_10298,0x10000,"UNRECOGNIZED TOKEN");
    goto LAB_100ab35f6;
  }
  iVar3 = _strcmp(*(char **)(param_2 + 8),"!");
  if (iVar3 == 0) {
LAB_100ab2a8e:
    FUN_100ab16ee(param_1,"");
LAB_100ab3646:
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  local_200[0] = 1;
LAB_100ab2a19:
  pcVar10 = (char *)(param_2 + 8);
  if (**(char **)(param_2 + 8) == '.') {
    FUN_100ab1754(auStack_10330,0x1014a3f90);
    if (iStack_1031c == 0) {
      bVar21 = false;
    }
    else {
      iVar3 = _strcmp(pcStack_10328,"tr");
      bVar21 = iVar3 == 0;
    }
    if (pcStack_10328 != acStack_10318) {
      _free(pcStack_10328);
    }
    if (!bVar21) {
      uVar4 = *(uint *)(param_2 + 0x14);
      goto LAB_100ab2d48;
    }
    pppppppuStack_103c0 = (undefined8 *******)auStack_103b0;
    uStack_103b8 = 0x80;
    auStack_103b0[0] = 0;
    auStack_103c8[0] = 0;
    FUN_100ab1754(auStack_10460,param_3);
    if ((0 < iStack_1044c) && (puStack_10458[iStack_1044c - 1U] == '\'')) {
      local_d0[0] = iStack_1044c - 1U;
      FUN_100ab2162(auStack_10460);
    }
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_100ab34bf;
    iVar3 = _strcmp(*(char **)pcVar10,".i");
    if (iVar3 == 0) {
      FUN_100a04726(local_d0,auStack_10460);
      FUN_100a0400c(local_168,auStack_10460,local_d0);
      local_1f8 = local_1e8;
      local_1f0 = 0x80;
      local_1e8[0]._0_1_ = 0;
      local_200[0] = 0;
      FUN_100ab1816(local_200,local_168);
      puVar20 = local_d0;
LAB_100ab2f2d:
      FUN_100ab192e(local_200,puVar20);
      if (local_160 != local_150) {
LAB_100ab2f42:
        _free(local_160);
      }
LAB_100ab2f47:
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_100ab1816(auStack_103c8,local_200);
      pppppppuVar9 = local_1f8;
      if (local_1f8 != local_1e8) {
LAB_100ab34ba:
        _free(pppppppuVar9);
      }
    }
    else {
      iVar3 = _strcmp(*(char **)pcVar10,".e");
      if (iVar3 == 0) {
        FUN_100a048f8(local_168,auStack_10460);
        cVar1 = FUN_100a042de(local_168);
        pcVar10 = "a";
        if (cVar1 != '\0') {
          pcVar10 = "e";
        }
        FUN_100ab16ee(local_d0,pcVar10);
        if (local_160 != local_150) {
          _free(local_160);
        }
        FUN_100a0400c(local_168,auStack_10460,local_d0);
        local_1f8 = local_1e8;
        local_1f0 = 0x80;
        local_1e8[0]._0_1_ = 0;
        local_200[0] = 0;
        FUN_100ab1816(local_200,local_168);
        FUN_100ab192e(local_200,local_d0);
        if (local_160 != local_150) goto LAB_100ab2f42;
        goto LAB_100ab2f47;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".de");
      if (iVar3 == 0) {
        FUN_100a04a4c(local_d0,auStack_10460);
LAB_100ab3494:
        FUN_100ab1816(auStack_103c8,local_d0);
        pppppppuVar8 = local_b8;
        pppppppuVar9 = local_c8;
LAB_100ab34b5:
        if (pppppppuVar9 == pppppppuVar8) goto LAB_100ab34bf;
        goto LAB_100ab34ba;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".den");
      if (iVar3 == 0) {
        FUN_100a04a4c(local_d0,auStack_10460);
        puVar20 = local_168;
        FUN_100ab16ee(puVar20,"n");
        local_1f8 = local_1e8;
        local_1f0 = 0x80;
        local_1e8[0]._0_1_ = 0;
        local_200[0] = 0;
        FUN_100ab1816(local_200,local_d0);
        goto LAB_100ab2f2d;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".nin");
      if (iVar3 == 0) {
        FUN_100a04d40(local_d0,auStack_10460);
        goto LAB_100ab3494;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".ler");
      if (iVar3 == 0) {
        FUN_100a048f8(local_d0,auStack_10460);
        cVar1 = FUN_100a042de(local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (cVar1 == '\0') {
          pcVar10 = "lar";
        }
        else {
          pcVar10 = "ler";
        }
        FUN_100ab16ee(local_168,pcVar10);
LAB_100ab36d8:
        FUN_100ab1816(auStack_103c8,local_168);
        pppppppuVar8 = local_150;
        pppppppuVar9 = local_160;
        goto LAB_100ab34b5;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".ce");
      if (iVar3 == 0) {
        FUN_100a050d2(local_d0,auStack_10460);
        goto LAB_100ab3494;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".le");
      if (iVar3 == 0) {
        FUN_100a048f8(local_d0,auStack_10460);
        cVar1 = FUN_100a042de(local_d0);
        if (cVar1 == '\0') {
          pcVar10 = "la";
        }
        else {
          pcVar10 = "le";
        }
        FUN_100ab16ee(local_168,pcVar10);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        goto LAB_100ab36d8;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".m");
      if (iVar3 == 0) {
        FUN_100a0415c(local_d0,auStack_10460);
        cVar1 = FUN_100a042de(local_d0);
        if ((cVar1 == '\0') && (cVar1 = FUN_100a0443e(local_d0), cVar1 == '\0')) {
          FUN_100a048f8(local_168,auStack_10460);
          cVar1 = FUN_100a042de(local_168);
          if (local_160 != local_150) {
            _free(local_160);
          }
          if (cVar1 != '\0') {
            pcVar10 = "im";
            goto LAB_100ab398c;
          }
          pcVar10 = "m";
LAB_100ab3a8d:
          FUN_100ab16ee(local_168,pcVar10);
          local_1f8 = local_1e8;
          local_1f0 = 0x80;
          local_1e8[0]._0_1_ = 0;
          local_200[0] = 0;
          FUN_100ab1816(local_200,&DAT_103839e98);
          FUN_100ab192e(local_200,local_168);
          if (local_160 != local_150) {
            _free(local_160);
          }
        }
        else {
          pcVar10 = "m";
LAB_100ab37d7:
          FUN_100ab16ee(local_200,pcVar10);
        }
LAB_100ab3aef:
        if (local_c8 != local_b8) {
LAB_100ab3aff:
          _free(local_c8);
        }
LAB_100ab3b04:
        FUN_100ab1816(auStack_103c8,local_200);
        pppppppuVar8 = local_1e8;
        pppppppuVar9 = local_1f8;
        goto LAB_100ab34b5;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".n");
      if (iVar3 == 0) {
        FUN_100a0415c(local_d0,auStack_10460);
        cVar1 = FUN_100a042de(local_d0);
        if ((cVar1 != '\0') || (cVar1 = FUN_100a0443e(local_d0), cVar1 != '\0')) {
          pcVar10 = "n";
          goto LAB_100ab37d7;
        }
        FUN_100a048f8(local_168,auStack_10460);
        cVar1 = FUN_100a042de(local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (cVar1 == '\0') {
          pcVar10 = "n";
          goto LAB_100ab3a8d;
        }
        pcVar10 = "in";
LAB_100ab398c:
        FUN_100ab16ee(local_200,pcVar10);
        goto LAB_100ab3aef;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".si");
      if (iVar3 == 0) {
        FUN_100a04726(local_d0,auStack_10460);
        FUN_100a0415c(local_168,auStack_10460);
        cVar1 = FUN_100a042de(local_168);
        if (cVar1 == '\0') {
          cVar1 = FUN_100a0443e(local_168);
          if (local_160 != local_150) {
            _free(local_160);
          }
          if (cVar1 != '\0') goto LAB_100ab38d2;
          FUN_100ab1754(local_200,(long)local_d0);
        }
        else {
          if (local_160 != local_150) {
            _free(local_160);
          }
LAB_100ab38d2:
          FUN_100ab16ee(local_168,"s");
          local_1f8 = local_1e8;
          local_1f0 = 0x80;
          local_1e8[0]._0_1_ = 0;
          local_200[0] = 0;
          FUN_100ab1816(local_200,local_168);
          FUN_100ab192e(local_200,local_d0);
          if (local_160 != local_150) {
            _free(local_160);
          }
        }
        if (local_c8 != local_b8) goto LAB_100ab3aff;
        goto LAB_100ab3b04;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".miz");
      if (iVar3 == 0) {
        FUN_100a0531a(local_d0,auStack_10460);
        goto LAB_100ab3494;
      }
      iVar3 = _strcmp(*(char **)pcVar10,".niz");
      if (iVar3 == 0) {
        FUN_100a055f8(local_d0,auStack_10460);
LAB_100ab39b0:
        FUN_100ab1816(auStack_103c8,local_d0);
        pppppppuVar9 = local_c8;
        if (local_c8 != local_b8) goto LAB_100ab39d6;
      }
      else {
        iVar3 = _strcmp(*(char **)pcVar10,".leri");
        if (iVar3 == 0) {
          FUN_100a048f8(local_d0,auStack_10460);
          cVar1 = FUN_100a042de(local_d0);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          if (cVar1 == '\0') {
            FUN_100ab16ee(local_d0,"lar");
            local_160 = local_150;
            local_158 = 0x80;
            local_150[0]._0_1_ = 0;
            local_168[0] = 0;
            FUN_100ab1816(local_168,local_d0);
            FUN_100ab192e(local_168,&DAT_103839e98);
            if (local_c8 != local_b8) {
              _free(local_c8);
            }
          }
          else {
            FUN_100ab16ee(local_168,"leri");
          }
          FUN_100ab1816(auStack_103c8,local_168);
          pppppppuVar9 = local_160;
          if (local_160 != local_150) goto LAB_100ab39d6;
        }
        else {
          iVar3 = _strcmp(*(char **)pcVar10,".im");
          if (iVar3 == 0) {
            FUN_100a04726(local_d0,auStack_10460);
            pcVar10 = "m";
LAB_100ab3b44:
            FUN_100ab16ee(local_168,pcVar10);
            local_1f0 = 0x80;
            local_1e8[0]._0_1_ = 0;
            local_200[0] = 0;
            local_1f8 = local_1e8;
            FUN_100ab1816(local_200,local_d0);
            FUN_100ab192e(local_200,local_168);
            if (local_160 != local_150) {
              _free(local_160);
            }
            if (local_c8 != local_b8) {
              _free(local_c8);
            }
            FUN_100ab1816(auStack_103c8,local_200);
            pppppppuVar9 = local_1f8;
            if (local_1f8 != local_1e8) goto LAB_100ab39d6;
          }
          else {
            iVar3 = _strcmp(*(char **)pcVar10,".sin");
            if (iVar3 == 0) {
              FUN_100a04726(local_d0,auStack_10460);
              FUN_100ab16ee(local_200,"s");
              local_158 = 0x80;
              local_150[0]._0_1_ = 0;
              local_168[0] = 0;
              local_160 = local_150;
              FUN_100ab1816(local_168,local_200);
              FUN_100ab192e(local_168,local_d0);
              FUN_100ab16ee(local_298,"m");
              pppppppuStack_104f0 = (undefined8 *******)auStack_104e0;
              uStack_104e8 = 0x80;
              auStack_104e0[0] = 0;
              auStack_104f8[0] = 0;
              FUN_100ab1816(auStack_104f8,local_168);
              FUN_100ab192e(auStack_104f8,local_298);
              if (local_290 != local_280) {
                _free(local_290);
              }
              if (local_160 != local_150) {
                _free(local_160);
              }
              puVar11 = (undefined1 *)local_1e8;
            }
            else {
              iVar3 = _strcmp(*(char **)pcVar10,".dir");
              if (iVar3 != 0) {
                iVar3 = _strcmp(*(char **)pcVar10,".iz");
                if (iVar3 != 0) {
                  iVar3 = _strcmp(*(char **)pcVar10,".siniz");
                  if (iVar3 == 0) {
                    FUN_100a058d6(local_d0,auStack_10460);
                  }
                  else {
                    iVar3 = _strcmp(*(char **)pcVar10,".dirler");
                    if (iVar3 != 0) goto LAB_100ab34bf;
                    FUN_100a05aec(local_d0,auStack_10460);
                  }
                  goto LAB_100ab39b0;
                }
                FUN_100a04726(local_d0,auStack_10460);
                pcVar10 = "z";
                goto LAB_100ab3b44;
              }
              FUN_100a04726(local_d0,auStack_10460);
              cVar1 = FUN_100a04b92(auStack_10460);
              pcVar10 = "d";
              if (cVar1 != '\0') {
                pcVar10 = "t";
              }
              FUN_100ab16ee(local_168,pcVar10);
              local_1f0 = 0x80;
              local_1e8[0]._0_1_ = 0;
              local_200[0] = 0;
              local_1f8 = local_1e8;
              FUN_100ab1816(local_200,local_168);
              FUN_100ab192e(local_200,local_d0);
              FUN_100ab16ee(local_298,"r");
              pppppppuStack_104f0 = (undefined8 *******)auStack_104e0;
              uStack_104e8 = 0x80;
              auStack_104e0[0] = 0;
              auStack_104f8[0] = 0;
              FUN_100ab1816(auStack_104f8,local_200);
              FUN_100ab192e(auStack_104f8,local_298);
              if (local_290 != local_280) {
                _free(local_290);
              }
              if (local_1f8 != local_1e8) {
                _free(local_1f8);
              }
              puVar11 = (undefined1 *)local_150;
            }
            if (*(undefined1 **)(puVar11 + 0xfffffffffffffff0) != puVar11) {
              _free(*(undefined1 **)(puVar11 + 0xfffffffffffffff0));
            }
            if (local_c8 != local_b8) {
              _free(local_c8);
            }
            FUN_100ab1816(auStack_103c8,auStack_104f8);
            pppppppuVar9 = pppppppuStack_104f0;
            if (pppppppuStack_104f0 != (undefined8 *******)auStack_104e0) {
LAB_100ab39d6:
              _free(pppppppuVar9);
            }
          }
        }
      }
    }
LAB_100ab34bf:
    pppppppuVar9 = pppppppuStack_103c0;
    if (pppppppuStack_103c0 == (undefined8 *******)0x0) {
      pppppppuVar9 = &pppppppuStack_103c0;
    }
    FUN_1008ee48e(acStack_10298,0x10000,"%s",pppppppuVar9);
    FUN_100a045a8(local_d0,auStack_103c8);
    cVar1 = FUN_100a042de(local_d0);
    cVar2 = '\x01';
    if (cVar1 == '\0') {
      cVar2 = FUN_100a0443e(local_d0);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (cVar2 != '\0') {
      uVar4 = *(uint *)(param_3 + 0x14);
      local_168[0] = uVar4;
      if (1 < (int)uVar4) {
        uVar15 = uVar4 - 2;
        FUN_100ab1e02(local_d0,param_3,uVar15,local_168);
        cVar1 = FUN_100ab18fe(local_d0,&DAT_103839d68);
        if (cVar1 == '\0') {
          if (*(uint *)(param_3 + 0x14) <= uVar4 - 1) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                          "i<str_length");
          }
          lVar13 = *(long *)(param_3 + 8);
          uVar6 = (ulong)(uVar4 - 1);
          cVar1 = *(char *)(lVar13 + uVar6);
          if (cVar1 == 'k') {
            *(undefined1 *)(lVar13 + uVar6) = 0;
            FUN_100ab192e(param_3,&DAT_103839e00);
          }
          else if (cVar1 == 't') {
            *(undefined1 *)(lVar13 + uVar6) = 100;
          }
          else if (cVar1 == 'p') {
            *(undefined1 *)(lVar13 + uVar6) = 0x62;
          }
        }
        else {
          if (*(uint *)(param_3 + 0x14) <= uVar15) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                          "i<str_length");
          }
          *(undefined1 *)(*(long *)(param_3 + 8) + (ulong)uVar15) = 99;
          if (*(uint *)(param_3 + 0x14) <= uVar4 - 1) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                          "i<str_length");
          }
          *(undefined1 *)(*(long *)(param_3 + 8) + (ulong)(uVar4 - 1)) = 0;
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
    }
    if (puStack_10458 != auStack_10448) {
      _free(puStack_10458);
    }
    pppppppuVar9 = (undefined8 *******)auStack_103b0;
    pppppppuVar8 = pppppppuStack_103c0;
LAB_100ab35ec:
    if (pppppppuVar8 != pppppppuVar9) {
      _free(pppppppuVar8);
    }
    goto LAB_100ab35f6;
  }
LAB_100ab2d48:
  if ((uVar4 & 0xfffffffe) == 4) {
    if (uVar4 == 0) goto LAB_100ab3f01;
    pcVar16 = *(char **)pcVar10;
    if (*pcVar16 != 'r') goto LAB_100ab2dd6;
    if (uVar4 < 2) goto LAB_100ab3f01;
    if (pcVar16[1] != 'e') goto LAB_100ab2dd6;
    if (uVar4 < 3) goto LAB_100ab3f01;
    if (pcVar16[2] != 'g') goto LAB_100ab2dd6;
    if (uVar4 < 4) goto LAB_100ab3f01;
    if (9 < (byte)(pcVar16[3] - 0x30U)) goto LAB_100ab2dd6;
    uVar15 = (int)pcVar16[3] - 0x30;
    if ((4 < (int)uVar4) && (uVar15 = pcVar16[4] + -0x30 + uVar15 * 10, 0x7f < uVar15))
    goto LAB_100ab3109;
    pcVar10 = (char *)(&DAT_10145d738)[(int)uVar15];
    pcVar16 = "%lld";
LAB_100ab33ab:
    FUN_1008ee48e(acStack_10298,0x10000,pcVar16,pcVar10);
    goto LAB_100ab35f6;
  }
LAB_100ab2dd6:
  if ((((5 < (int)uVar4) && (pcVar16 = *(char **)pcVar10, *pcVar16 == 'r')) && (pcVar16[1] == 'e'))
     && ((pcVar16[2] == 'g' && (cVar1 = pcVar16[3], (byte)(cVar1 - 0x30U) < 10)))) {
    cVar2 = pcVar16[4];
    if (cVar2 == 0x3f) {
      uVar15 = (int)cVar1 - 0x30;
      uVar17 = 5;
    }
    else {
      if (pcVar16[5] != '?') goto LAB_100ab3115;
      uVar15 = (int)cVar1 - 0x30;
      uVar17 = 5;
      if ((byte)(cVar2 - 0x30U) < 10) {
        uVar15 = cVar2 + -0x30 + uVar15 * 10;
        uVar17 = 6;
        if (0x7f < uVar15) {
LAB_100ab3109:
          if (pcVar16 != (char *)0x0) {
            pcVar10 = pcVar16;
          }
LAB_100ab3393:
          pcVar16 = "TOKEN EXCEEDS MAX REGISTERS: <%s>";
          goto LAB_100ab33ab;
        }
      }
    }
    uVar6 = 0xffffffff;
    uVar18 = 0;
    do {
      if (pcVar16[uVar18] == ':') {
        uVar6 = uVar18 & 0xffffffff;
      }
      uVar18 = uVar18 + 1;
    } while ((long)uVar18 < (long)(int)uVar4);
    local_168[0] = (uint)uVar6;
    if ((int)local_168[0] < 0) {
      if (pcVar16 != (char *)0x0) {
        pcVar10 = pcVar16;
      }
      pcVar16 = "UNRECOGNIZED TOKEN <%s>";
      goto LAB_100ab33ab;
    }
    if ((&DAT_10145d738)[(int)uVar15] == 0) {
      local_200[0] = uVar4;
      FUN_100ab1e02(local_d0,param_2,local_168[0] + 1);
      pppppppuVar9 = local_c8;
      if (local_c8 == (undefined8 *******)0x0) {
        pppppppuVar9 = &local_c8;
      }
      FUN_1008ee48e(acStack_10298,0x10000,"%s",pppppppuVar9);
    }
    else {
      FUN_100ab1e02(local_d0,param_2,uVar17,local_168);
      pppppppuVar9 = local_c8;
      if (local_c8 == (undefined8 *******)0x0) {
        pppppppuVar9 = &local_c8;
      }
      FUN_1008ee48e(acStack_10298,0x10000,"%s",pppppppuVar9);
    }
LAB_100ab337c:
    pppppppuVar9 = local_b8;
    pppppppuVar8 = local_c8;
    goto LAB_100ab35ec;
  }
LAB_100ab3115:
  if ((uVar4 & 0xfffffffe) == 2) {
    if (uVar4 == 0) {
LAB_100ab3f01:
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    pcVar16 = *(char **)pcVar10;
    if (*pcVar16 == 's') {
      if (uVar4 < 2) goto LAB_100ab3f01;
      if ((byte)(pcVar16[1] - 0x30U) < 10) {
        uVar15 = (int)pcVar16[1] - 0x30;
        if ((2 < (int)uVar4) && (uVar15 = pcVar16[2] + -0x30 + uVar15 * 10, 0x7f < uVar15)) {
          if (pcVar16 != (char *)0x0) {
            pcVar10 = pcVar16;
          }
          goto LAB_100ab3393;
        }
        pcVar10 = (char *)(&DAT_10145fb40)[(long)(int)uVar15 * 0x13];
        if (pcVar10 == (char *)0x0) {
          pcVar10 = (char *)(&DAT_10145fb40 + (long)(int)uVar15 * 0x13);
        }
        pcVar16 = "%s";
        goto LAB_100ab33ab;
      }
    }
LAB_100ab31a7:
    pcVar16 = *(char **)pcVar10;
    iVar3 = _strcmp(pcVar16,"playername");
    if (iVar3 != 0) {
      local_168[0] = 0xffffffff;
      if (0 < (int)uVar4) {
        uVar18 = 0xffffffff;
        uVar6 = 0;
        do {
          if (pcVar16[uVar6] == '/') {
            uVar18 = uVar6 & 0xffffffff;
          }
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)(int)uVar4);
        local_168[0] = (uint)uVar18;
        if (-1 < (int)local_168[0]) {
          if (((uint)*(undefined8 *)
                      (*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                      (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) & 0xf) == 1) {
            local_200[0] = uVar4;
            FUN_100ab1e02(local_d0,param_2,local_168[0] + 1);
            pppppppuVar9 = local_c8;
            if (local_c8 == (undefined8 *******)0x0) {
              pppppppuVar9 = &local_c8;
            }
            FUN_1008ee48e(acStack_10298,0x10000,"%s",pppppppuVar9);
          }
          else {
            FUN_100ab1e02(local_d0,param_2,0,local_168);
            pppppppuVar9 = local_c8;
            if (local_c8 == (undefined8 *******)0x0) {
              pppppppuVar9 = &local_c8;
            }
            FUN_1008ee48e(acStack_10298,0x10000,"%s",pppppppuVar9);
          }
          goto LAB_100ab337c;
        }
      }
      goto LAB_100ab32c0;
    }
    lVar13 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar19 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
    if (*(char *)(lVar13 + lVar19) == '\0') {
      lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar13 + 0x1d0 + lVar19);
      lVar13 = lVar13 + 8 + lVar19;
      if (lVar7 != 0) {
        lVar13 = lVar7;
      }
    }
    else {
      lVar13 = lVar13 + 8 + lVar19;
    }
    pcVar10 = (char *)(lVar13 + 8);
    if (*(char **)(lVar13 + 8) != (char *)0x0) {
      pcVar10 = *(char **)(lVar13 + 8);
    }
    pcVar16 = "%s";
  }
  else {
    if (uVar4 != 0) goto LAB_100ab31a7;
    local_168[0] = 0xffffffff;
    pcVar16 = *(char **)pcVar10;
LAB_100ab32c0:
    if (pcVar16 != (char *)0x0) {
      pcVar10 = pcVar16;
    }
    pcVar16 = "UNRECOGNIZED TOKEN <%s>";
  }
  FUN_1008ee48e(acStack_10298,0x10000,pcVar16,pcVar10);
LAB_100ab35f6:
  pcVar10 = acStack_10298;
  do {
    if (*pcVar10 == '^') {
      *pcVar10 = '\n';
    }
    else if (*pcVar10 == '\0') break;
    pcVar10 = pcVar10 + 1;
  } while( true );
  FUN_100ab16ee(local_d0,acStack_10298);
  FUN_100ab1754(param_1,(long)local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  goto LAB_100ab3646;
}

