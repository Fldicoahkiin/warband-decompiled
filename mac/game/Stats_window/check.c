// Stats_window::check(float)  macOS 0x10096a98a

void FUN_10096a98a(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  FILE *pFVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 ****ppppuVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  bool bVar16;
  undefined1 auStack_130728 [8];
  undefined1 *puStack_130720;
  undefined1 auStack_130710 [248];
  undefined **ppuStack_130618;
  undefined4 uStack_130610;
  undefined4 uStack_13060c;
  undefined1 *puStack_130608;
  undefined8 uStack_130600;
  undefined1 auStack_1305f8 [128];
  undefined4 uStack_130578;
  undefined1 uStack_130574;
  undefined4 uStack_130570;
  undefined1 uStack_13056c;
  undefined4 uStack_130568;
  undefined1 *puStack_130560;
  undefined8 uStack_130558;
  undefined1 auStack_130550 [16];
  undefined8 auStack_130540 [2];
  undefined1 auStack_130530 [104];
  undefined2 uStack_1304c8;
  undefined1 uStack_1304c6;
  undefined8 auStack_1304a8 [2];
  undefined1 auStack_130498 [128];
  undefined4 auStack_130418 [2];
  undefined8 auStack_130410 [2];
  undefined1 auStack_130400 [128];
  undefined4 auStack_130380 [2];
  undefined8 auStack_130378 [2];
  undefined1 auStack_130368 [1245024];
  undefined1 local_408 [8];
  undefined1 *local_400;
  undefined1 local_3f0 [496];
  undefined4 local_200 [2];
  undefined8 ****local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined8 ****local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined8 ****local_c8;
  int local_bc;
  undefined8 ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar1 = (undefined4 *)(param_1 + 0x178);
  if (*(int *)(param_1 + 0x178) == 0) {
    FUN_10096be3c(local_408);
    *puVar1 = 0xffffffff;
    puStack_130608 = auStack_1305f8;
    uStack_130600 = 0x80;
    auStack_1305f8[0] = 0;
    uStack_130610 = 0;
    puStack_130560 = auStack_130550;
    uStack_130558 = 0x80;
    auStack_130550[0] = 0;
    uStack_130568 = 0;
    uStack_130574 = 0;
    uStack_130570 = 0;
    uStack_1304c8 = 1;
    uStack_130578 = 0;
    uStack_13056c = 0;
    uStack_1304c6 = 0;
    ppuStack_130618 = &PTR_FUN_1012c3e60;
    auStack_130418[0]._0_1_ = 0;
    FUN_10096c06a(&ppuStack_130618,local_408);
    lVar12 = *(long *)(DAT_1018450c0 + 0x141a8);
    iVar3 = *(int *)(DAT_1018450c0 + 0x74c);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n"," charfile_version",1);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    lVar7 = (long)iVar3 * 0x1070;
    FUN_100ab1754(local_d0,lVar12 + 8 + lVar7);
    if (0 < local_bc) {
      lVar13 = 0;
      do {
        if (*(char *)((long)local_c8 + lVar13) == ' ') {
          *(undefined1 *)((long)local_c8 + lVar13) = 0x5f;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < local_bc);
    }
    ppppuVar11 = &local_c8;
    if (local_c8 != (undefined8 ****)0x0) {
      ppppuVar11 = local_c8;
    }
    FUN_1008ee48e(auStack_130418,0x400,"%s = %s\n","name",ppppuVar11);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","xp",*(undefined4 *)(lVar12 + 0x2d4 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","money",*(undefined4 *)(lVar12 + 0x5f0 + lVar7))
    ;
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,"\n");
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","attribute_points",
                  *(undefined4 *)(lVar12 + 0x2e0 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","skill_points",
                  *(undefined4 *)(lVar12 + 0x2dc + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","weapon_points",
                  *(undefined4 *)(lVar12 + 0x2e4 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,"\n");
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","strength",
                  *(undefined4 *)(lVar12 + 0x290 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","agility",
                  *(undefined4 *)(lVar12 + 0x294 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","intelligence",
                  *(undefined4 *)(lVar12 + 0x298 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n","charisma",
                  *(undefined4 *)(lVar12 + 0x29c + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,"\n");
    local_160 = (undefined8 ****)local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    uVar15 = 0;
    do {
      FUN_100ab1816(local_168,&DAT_103834638 + uVar15 * 0x78);
      if (0 < local_158._4_4_) {
        lVar13 = 0;
        do {
          if (*(char *)((long)local_160 + lVar13) == ' ') {
            *(undefined1 *)((long)local_160 + lVar13) = 0x5f;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 < local_158._4_4_);
        if (0 < local_158._4_4_) {
          lVar13 = 0;
          do {
            if ((byte)(*(char *)((long)local_160 + lVar13) + 0xbfU) < 0x1a) {
              *(char *)((long)local_160 + lVar13) = *(char *)((long)local_160 + lVar13) + ' ';
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 < local_158._4_4_);
        }
      }
      ppppuVar11 = local_160;
      if (local_160 == (undefined8 ****)0x0) {
        ppppuVar11 = &local_160;
      }
      uVar14 = *(uint *)((ulong)((uint)(uVar15 >> 1) & 0x7ffffffc) + 0x2a0 + lVar12 + lVar7) >>
               (((char)uVar15 - (((byte)((char)(uVar15 >> 0x18) >> 7) >> 5) + (char)uVar15 & 0x38))
                * '\x04' & 0x1f) & 0xf;
      if ((int)(&DAT_10383476c)[uVar15 * 0x78] < (int)uVar14) {
        uVar14 = (&DAT_10383476c)[uVar15 * 0x78];
      }
      FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n",ppppuVar11,uVar14);
      (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
      bVar16 = uVar15 < 0x29;
      uVar15 = uVar15 + 1;
    } while (bVar16);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,"\n");
    local_1f8 = (undefined8 ****)local_1e8;
    local_1f0 = 0x80;
    local_1e8[0] = 0;
    local_200[0] = 0;
    uVar15 = 0;
    do {
      FUN_10096cb4c(uVar15 & 0xffffffff,auStack_130728);
      FUN_100ab186c(local_200,auStack_130728);
      if (0 < local_1f0._4_4_) {
        lVar13 = 0;
        do {
          if (*(char *)((long)local_1f8 + lVar13) == ' ') {
            *(undefined1 *)((long)local_1f8 + lVar13) = 0x5f;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 < local_1f0._4_4_);
      }
      ppppuVar11 = local_1f8;
      if (local_1f8 == (undefined8 ****)0x0) {
        ppppuVar11 = &local_1f8;
      }
      FUN_1008ee48e(auStack_130418,0x400,"%s = %ld\n",ppppuVar11,
                    (long)*(float *)(lVar12 + lVar7 + 0x2b8 + uVar15 * 4));
      (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
      bVar16 = uVar15 < 6;
      uVar15 = uVar15 + 1;
    } while (bVar16);
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,"\n");
    FUN_1008ee48e(auStack_130418,0x400,"%s = %I64x\n","face_key_1",
                  *(undefined8 *)(lVar12 + 0x600 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    FUN_1008ee48e(auStack_130418,0x400,"%s = %I64x\n","face_key_2",
                  *(undefined8 *)(lVar12 + 0x608 + lVar7));
    (*(code *)ppuStack_130618[4])(&ppuStack_130618,auStack_130418);
    if (local_1f8 != (undefined8 ****)local_1e8) {
      _free(local_1f8);
    }
    if (local_160 != (undefined8 ****)local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_10096c0e6(&ppuStack_130618);
    FUN_100ab16ee(auStack_130728,"ui_character_playername_exported_successfully");
    lVar7 = FUN_100919c3a(&DAT_1014652a0,auStack_130728);
    lVar12 = lVar7 + 8;
    if (*(long *)(lVar7 + 8) != 0) {
      lVar12 = *(long *)(lVar7 + 8);
    }
    lVar7 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar13 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
    if (*(char *)(lVar7 + lVar13) == '\0') {
      lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x1d0 + lVar13);
      lVar7 = lVar7 + 8 + lVar13;
      if (lVar10 != 0) {
        lVar7 = lVar10;
      }
    }
    else {
      lVar7 = lVar7 + 8 + lVar13;
    }
    lVar13 = lVar7 + 8;
    if (*(long *)(lVar7 + 8) != 0) {
      lVar13 = *(long *)(lVar7 + 8);
    }
    FUN_1008ee48e(auStack_130418,0x200,lVar12,lVar13);
    if (puStack_130720 != auStack_130710) {
      _free(puStack_130720);
    }
    uVar4 = DAT_101846b18;
    FUN_100ab16ee(auStack_130728,"");
    FUN_100ab16ee(local_d0,auStack_130418);
    FUN_100931110(uVar4,auStack_130728,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (puStack_130720 != auStack_130710) {
      _free(puStack_130720);
    }
    FUN_100924b96(&DAT_101846b18,0);
    FUN_10096c12c(&ppuStack_130618);
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x17c);
    if (*(int *)(param_1 + 0x17c) == 0) {
      FUN_10096be3c(local_408);
      *puVar2 = 0xffffffff;
      lVar12 = 0;
      do {
        *(undefined1 **)((long)auStack_130410 + lVar12) = auStack_130400 + lVar12;
        *(undefined8 *)((long)auStack_130410 + lVar12 + 8) = 0x80;
        auStack_130400[lVar12] = 0;
        *(undefined4 *)((long)auStack_130418 + lVar12) = 0;
        *(undefined1 **)((long)auStack_130378 + lVar12) = auStack_130368 + lVar12;
        *(undefined8 *)((long)auStack_130378 + lVar12 + 8) = 0x80;
        auStack_130368[lVar12] = 0;
        *(undefined4 *)((long)auStack_130380 + lVar12) = 0;
        lVar12 = lVar12 + 0x130;
      } while (lVar12 != 0x130000);
      pFVar6 = (FILE *)FUN_100923954(local_408,"r");
      if (pFVar6 == (FILE *)0x0) {
        FUN_1008ee48e(auStack_130728,0x104,"");
        _FSFindFolder(0xffff8005,0x61737570,1,local_d0);
        _FSRefMakePath(local_d0,&ppuStack_130618,0x104);
        lVar12 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar7 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
        if (*(char *)(lVar12 + lVar7) == '\0') {
          lVar13 = FUN_1009094bc(&DAT_1014652a0,lVar12 + 0x1d0 + lVar7);
          lVar12 = lVar12 + 8 + lVar7;
          if (lVar13 != 0) {
            lVar12 = lVar13;
          }
        }
        else {
          lVar12 = lVar12 + 8 + lVar7;
        }
        lVar7 = lVar12 + 8;
        if (*(long *)(lVar12 + 8) != 0) {
          lVar7 = *(long *)(lVar12 + 8);
        }
        FUN_1008ee48e(local_408,0x200,"%s/%s.txt",auStack_130728,lVar7);
        pFVar6 = (FILE *)FUN_100923954(local_408,"r");
        uVar4 = DAT_101846b18;
        if (pFVar6 == (FILE *)0x0) {
          FUN_100ab16ee(&ppuStack_130618,"");
          FUN_100ab16ee(local_d0,"ui_unable_to_open_import_file");
          uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
          FUN_100931110(uVar4,&ppuStack_130618,uVar8);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          if ((undefined8 *)CONCAT44(uStack_13060c,uStack_130610) != &uStack_130600) {
            _free((undefined8 *)CONCAT44(uStack_13060c,uStack_130610));
          }
          FUN_100924b96(&DAT_101846b18,0);
        }
        else {
          FUN_100926876(auStack_130418,pFVar6);
          _fclose(pFVar6);
          FUN_10096c1a2(*(undefined4 *)(DAT_1018450c0 + 0x74c),
                        *(undefined8 *)(DAT_1018450c0 + 0x141a8),auStack_130418);
          FUN_100ab16ee(local_d0,"ui_character_playername_imported_successfully");
          lVar7 = FUN_100919c3a(&DAT_1014652a0,local_d0);
          lVar12 = lVar7 + 8;
          if (*(long *)(lVar7 + 8) != 0) {
            lVar12 = *(long *)(lVar7 + 8);
          }
          lVar7 = *(long *)(DAT_1018450c0 + 0x141a8);
          lVar13 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
          if (*(char *)(lVar7 + lVar13) == '\0') {
            lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x1d0 + lVar13);
            lVar7 = lVar7 + 8 + lVar13;
            if (lVar10 != 0) {
              lVar7 = lVar10;
            }
          }
          else {
            lVar7 = lVar7 + 8 + lVar13;
          }
          lVar13 = lVar7 + 8;
          if (*(long *)(lVar7 + 8) != 0) {
            lVar13 = *(long *)(lVar7 + 8);
          }
          FUN_1008ee48e(&ppuStack_130618,0x200,lVar12,lVar13);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          uVar4 = DAT_101846b18;
          FUN_100ab16ee(local_d0,"");
          FUN_100ab16ee(local_168,&ppuStack_130618);
          FUN_100931110(uVar4,local_d0,local_168);
          if (local_160 != (undefined8 ****)local_150) {
            _free(local_160);
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          FUN_100924b96(&DAT_101846b18,0);
        }
      }
      else {
        FUN_100926876(auStack_130418,pFVar6);
        _fclose(pFVar6);
        FUN_10096c1a2(*(undefined4 *)(DAT_1018450c0 + 0x74c),
                      *(undefined8 *)(DAT_1018450c0 + 0x141a8),auStack_130418);
        FUN_100ab16ee(auStack_130728,"ui_character_playername_imported_successfully");
        lVar7 = FUN_100919c3a(&DAT_1014652a0,auStack_130728);
        lVar12 = lVar7 + 8;
        if (*(long *)(lVar7 + 8) != 0) {
          lVar12 = *(long *)(lVar7 + 8);
        }
        lVar7 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar13 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
        if (*(char *)(lVar7 + lVar13) == '\0') {
          lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x1d0 + lVar13);
          lVar7 = lVar7 + 8 + lVar13;
          if (lVar10 != 0) {
            lVar7 = lVar10;
          }
        }
        else {
          lVar7 = lVar7 + 8 + lVar13;
        }
        lVar13 = lVar7 + 8;
        if (*(long *)(lVar7 + 8) != 0) {
          lVar13 = *(long *)(lVar7 + 8);
        }
        FUN_1008ee48e(&ppuStack_130618,0x200,lVar12,lVar13);
        if (puStack_130720 != auStack_130710) {
          _free(puStack_130720);
        }
        uVar4 = DAT_101846b18;
        FUN_100ab16ee(auStack_130728,"");
        FUN_100ab16ee(local_d0,&ppuStack_130618);
        FUN_100931110(uVar4,auStack_130728,local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (puStack_130720 != auStack_130710) {
          _free(puStack_130720);
        }
        FUN_100924b96(&DAT_101846b18,0);
      }
      lVar12 = 0x130000;
      do {
        if (auStack_130498 + lVar12 != *(undefined1 **)((long)auStack_1304a8 + lVar12)) {
          _free(*(undefined1 **)((long)auStack_1304a8 + lVar12));
        }
        if (auStack_130530 + lVar12 != *(undefined1 **)((long)auStack_130540 + lVar12)) {
          _free(*(undefined1 **)((long)auStack_130540 + lVar12));
        }
        lVar12 = lVar12 + -0x130;
      } while (lVar12 != 0);
    }
    else {
      cVar5 = (**(code **)(**(long **)(param_1 + 0x160) + 0xb8))
                        (*(long **)(param_1 + 0x160),0x10000);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))
                          (*(long **)(param_1 + 0x168),0x10000);
        if (cVar5 == '\0') {
          cVar5 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))
                            (*(long **)(param_1 + 0x158),0x10000);
          if (cVar5 != '\0') {
            if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
              FUN_1009249b0(&DAT_101846b18,*(undefined4 *)(param_1 + 0x1c));
              return;
            }
            goto LAB_10096bbef;
          }
        }
        else {
          FUN_10096be3c(auStack_130418);
          pFVar6 = (FILE *)FUN_100923954(auStack_130418,"r");
          if (pFVar6 != (FILE *)0x0) {
            _fclose(pFVar6);
            *puVar1 = 0xffffffff;
            FUN_100ab16ee(&ppuStack_130618,
                          "ui_export_file_for_character_playername_already_exists_overwrite_it");
            lVar7 = FUN_100919c3a(&DAT_1014652a0,&ppuStack_130618);
            lVar12 = lVar7 + 8;
            if (*(long *)(lVar7 + 8) != 0) {
              lVar12 = *(long *)(lVar7 + 8);
            }
            lVar7 = *(long *)(DAT_1018450c0 + 0x141a8);
            lVar13 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
            if (*(char *)(lVar7 + lVar13) == '\0') {
              lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x1d0 + lVar13);
              lVar7 = lVar7 + 8 + lVar13;
              if (lVar10 != 0) {
                lVar7 = lVar10;
              }
            }
            else {
              lVar7 = lVar7 + 8 + lVar13;
            }
            lVar13 = lVar7 + 8;
            if (*(long *)(lVar7 + 8) != 0) {
              lVar13 = *(long *)(lVar7 + 8);
            }
            FUN_1008ee48e(local_408,0x200,lVar12,lVar13);
            if ((undefined8 *)CONCAT44(uStack_13060c,uStack_130610) != &uStack_130600) {
              _free((undefined8 *)CONCAT44(uStack_13060c,uStack_130610));
            }
            uVar4 = DAT_101846b18;
            FUN_100ab16ee(&ppuStack_130618,local_408);
            FUN_100ab16ee(auStack_130728,"ui_yes");
            uVar8 = FUN_100919c3a(&DAT_1014652a0,auStack_130728);
            FUN_100ab16ee(local_d0,"ui_no");
            uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
            FUN_100955a48(uVar4,&ppuStack_130618,uVar8,uVar9,puVar1);
            goto LAB_10096b995;
          }
          *puVar1 = 0;
        }
      }
      else {
        FUN_10096be3c(auStack_130418);
        pFVar6 = (FILE *)FUN_100923954(auStack_130418,"r");
        uVar4 = DAT_101846b18;
        if (pFVar6 == (FILE *)0x0) {
          FUN_100ab16ee(local_408,"");
          FUN_100ab16ee(&ppuStack_130618,"ui_unable_to_find_character_import_file");
          uVar8 = FUN_100919c3a(&DAT_1014652a0,&ppuStack_130618);
          FUN_100931110(uVar4,local_408,uVar8);
          if ((undefined8 *)CONCAT44(uStack_13060c,uStack_130610) != &uStack_130600) {
            _free((undefined8 *)CONCAT44(uStack_13060c,uStack_130610));
          }
          if (local_400 != local_3f0) {
            _free(local_400);
          }
          FUN_100924b96(&DAT_101846b18,0);
        }
        else {
          _fclose(pFVar6);
          *puVar2 = 0xffffffff;
          FUN_100ab16ee(&ppuStack_130618,"ui_are_you_sure_you_want_to_import_the_character");
          lVar7 = FUN_100919c3a(&DAT_1014652a0,&ppuStack_130618);
          lVar12 = lVar7 + 8;
          if (*(long *)(lVar7 + 8) != 0) {
            lVar12 = *(long *)(lVar7 + 8);
          }
          FUN_1008ee48e(local_408,0x200,lVar12);
          if ((undefined8 *)CONCAT44(uStack_13060c,uStack_130610) != &uStack_130600) {
            _free((undefined8 *)CONCAT44(uStack_13060c,uStack_130610));
          }
          uVar4 = DAT_101846b18;
          FUN_100ab16ee(&ppuStack_130618,local_408);
          FUN_100ab16ee(auStack_130728,"ui_yes");
          uVar8 = FUN_100919c3a(&DAT_1014652a0,auStack_130728);
          FUN_100ab16ee(local_d0,"ui_no");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
          FUN_100955a48(uVar4,&ppuStack_130618,uVar8,uVar9,puVar2);
LAB_10096b995:
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          if (puStack_130720 != auStack_130710) {
            _free(puStack_130720);
          }
          if ((undefined8 *)CONCAT44(uStack_13060c,uStack_130610) != &uStack_130600) {
            _free((undefined8 *)CONCAT44(uStack_13060c,uStack_130610));
          }
          FUN_1009249b0(&DAT_101846b18,0);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_10096bbef:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

