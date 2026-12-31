// Multiplayer_client_window::join_server(int const&)  macOS 0x10094fe84

void FUN_10094fe84(long param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  FILE *param0;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 local_c68 [8];
  undefined1 *local_c60;
  undefined1 local_c50 [128];
  undefined1 local_bd0 [8];
  undefined1 *local_bc8;
  undefined1 local_bb8 [128];
  char local_b38 [8];
  undefined1 *local_b30;
  undefined1 local_b20 [136];
  undefined4 local_a98 [2];
  undefined1 *local_a90;
  undefined8 local_a88;
  undefined1 local_a80 [2024];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_10145c140 = 1;
  FUN_100ab1754(local_a98,
                *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x1b0) + 6000) +
                                             (long)*param_2 * 8) + 0x3b0) + 0x40) + 0x318);
  lVar10 = param_1 + 0x268;
  FUN_100ab1816(lVar10,local_a98);
  if (local_a90 != local_a80) {
    _free(local_a90);
  }
  FUN_100ab1754(local_d0,lVar10);
  FUN_100ab1754(local_168,&DAT_103839528);
  cVar3 = FUN_1008efea5(local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (cVar3 != '\0') {
    FUN_100ab1754(local_200,&DAT_103839528);
    FUN_1008eff30(local_a98,local_200);
    FUN_100ab1816(&DAT_103839528,local_a98);
    if (local_a90 != local_a80) {
      _free(local_a90);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    DAT_1038396f0 = 1;
  }
  cVar3 = FUN_100ab18fe(&DAT_103839528,lVar10);
  pcVar2 = DAT_103839530;
  lVar10 = DAT_101846b18;
  if (cVar3 == '\0') {
    DAT_101464de4 = 0;
    FUN_100ab16ee(local_a98,"Incompatible Module");
    FUN_100ab16ee(local_298,"ui_incompatible_module");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_298);
    FUN_100931110(lVar10,local_a98,uVar7);
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (local_a90 != local_a80) {
      _free(local_a90);
    }
    FUN_1009249b0(&DAT_101846b18,0);
    goto LAB_100950b4a;
  }
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x1b0) + 6000) + (long)*param_2 * 8) +
                    0x3b0);
  uVar1 = *(uint *)(*(long *)(lVar10 + 0x10) + 0x314);
  if (uVar1 != DAT_1012c2694) {
    DAT_101464de4 = 0;
    if ((int)uVar1 < 0x497) {
      if (uVar1 != 0x496) {
        FUN_100ab16ee(local_298,"ui_download_mb_old_version_question");
        lVar6 = FUN_100919c3a(&DAT_1014652a0,local_298);
        lVar10 = lVar6 + 8;
        if (*(long *)(lVar6 + 8) != 0) {
          lVar10 = *(long *)(lVar6 + 8);
        }
        FUN_1008ee48e(local_a98,0x800,lVar10,(int)uVar1 / 1000,((int)uVar1 / 100) % 10,
                      ((int)uVar1 / 10) % 10,(int)uVar1 % 10,1,1,7,4);
        if (local_290 != local_280) {
          _free(local_290);
        }
        lVar10 = DAT_101846b18;
        FUN_100ab16ee(local_298,"");
        FUN_100ab16ee(local_b38,local_a98);
        FUN_100931110(lVar10,local_298,local_b38);
        if (local_b30 != local_b20) {
          _free(local_b30);
        }
        if (local_290 != local_280) goto LAB_1009508ff;
      }
    }
    else {
      FUN_100ab16ee(local_298,"ui_download_mb_new_version_question");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_298);
      lVar10 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar10 = *(long *)(lVar6 + 8);
      }
      uVar5 = (ulong)uVar1;
      iVar4 = (int)(uVar5 / 10);
      FUN_1008ee48e(local_a98,0x800,lVar10,uVar5 / 1000,
                    (int)(uVar5 / 100) + (int)((uVar5 / 100) / 10) * -10,
                    iVar4 + (int)((uVar5 / 10) / 10) * -10,uVar1 + iVar4 * -10,1,1,7,4);
      if (local_290 != local_280) {
        _free(local_290);
      }
      lVar10 = DAT_101846b18;
      FUN_100ab16ee(local_298,local_a98);
      FUN_100ab16ee(local_b38,"ui_yes");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_b38);
      FUN_100ab16ee(local_bd0,"ui_no");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_bd0);
      FUN_100955a48(lVar10,local_298,uVar7,uVar8,param_1 + 0x308);
      if (local_bc8 != local_bb8) {
        _free(local_bc8);
      }
      if (local_b30 != local_b20) {
        _free(local_b30);
      }
      if (local_290 != local_280) {
LAB_1009508ff:
        _free(local_290);
      }
    }
    FUN_1009249b0(&DAT_101846b18,0);
    goto LAB_100950b4a;
  }
  iVar4 = *(int *)(*(long *)(lVar10 + 0x18) + 0x314);
  if (iVar4 != DAT_102822d28) {
    DAT_101464de4 = 0;
    if (DAT_102822d28 < iVar4) {
      FUN_100ab16ee(local_298,"ui_download_module_new_version_question");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_298);
      lVar10 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar10 = *(long *)(lVar6 + 8);
      }
      FUN_1008ee48e(local_a98,0x800,lVar10,iVar4 / 1000,(iVar4 / 100) % 10,(iVar4 / 10) % 10,
                    iVar4 % 10,DAT_102822d34 / 1000,(DAT_102822d34 / 100) % 10,
                    (DAT_102822d34 / 10) % 10,DAT_102822d34 % 10);
      if (local_290 != local_280) {
        _free(local_290);
      }
      lVar10 = DAT_101846b18;
      FUN_100ab16ee(local_298,local_a98);
      FUN_100ab16ee(local_b38,"ui_yes");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_b38);
      FUN_100ab16ee(local_bd0,"ui_no");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_bd0);
      FUN_100955a48(lVar10,local_298,uVar7,uVar8,param_1 + 0x304);
      if (local_bc8 != local_bb8) {
        _free(local_bc8);
      }
      if (local_b30 != local_b20) {
        _free(local_b30);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
    }
    if (iVar4 < DAT_102822d28) {
      FUN_100ab16ee(local_298,"ui_download_module_old_version_question");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_298);
      lVar10 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar10 = *(long *)(lVar6 + 8);
      }
      FUN_1008ee48e(local_a98,0x800,lVar10,iVar4 / 1000,(iVar4 / 100) % 10,(iVar4 / 10) % 10,
                    iVar4 % 10,DAT_102822d34 / 1000,(DAT_102822d34 / 100) % 10,
                    (DAT_102822d34 / 10) % 10,DAT_102822d34 % 10);
      if (local_290 != local_280) {
        _free(local_290);
      }
      lVar10 = DAT_101846b18;
      FUN_100ab16ee(local_298,"");
      FUN_100ab16ee(local_b38,local_a98);
      FUN_100931110(lVar10,local_298,local_b38);
      if (local_b30 != local_b20) {
        _free(local_b30);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
    }
    FUN_1009249b0(&DAT_101846b18,0);
    goto LAB_100950b4a;
  }
  local_a88 = 0x80;
  local_a80[0] = 0;
  local_a98[0] = 0;
  local_a90 = local_a80;
  if (DAT_10383953c == 0) {
LAB_10095007c:
    param0 = (FILE *)FUN_100ab4656("serial_key","r");
  }
  else {
    iVar4 = _strcmp(DAT_103839530,"Napoleonic Wars");
    if (iVar4 == 0) {
      param0 = (FILE *)FUN_100ab4656("serial_key_nw","r");
    }
    else {
      iVar4 = _strcmp(pcVar2,"Viking Conquest");
      if (iVar4 != 0) goto LAB_10095007c;
      param0 = (FILE *)FUN_100ab4656("serial_key_vc","r");
    }
  }
  if (param0 != (FILE *)0x0) {
    _fscanf(param0,"%s",local_b38);
    FUN_100ab16ee(local_298,local_b38);
    FUN_100ab192e(local_a98,local_298);
    if (local_290 != local_280) {
      _free(local_290);
    }
    _fclose(param0);
  }
  if (local_a88._4_4_ < 0x10) {
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    lVar10 = DAT_101846b18;
    FUN_100ab16ee(local_298,"ui_serial_key_caption");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_298);
    FUN_100ab16ee(local_b38,"ui_plase_enter_your_serial_key");
    FUN_100ab16ee(local_bd0,"ui_ok");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_bd0);
    FUN_100ab16ee(local_c68,"ui_cancel");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_c68);
    FUN_100ab1816(lVar10 + 0x318,uVar7);
    FUN_100ab1816(lVar10 + 0x20,local_b38);
    FUN_100ab1816(lVar10 + 0x3b0,uVar8);
    FUN_100ab1816(lVar10 + 0x448,uVar9);
    *(long *)(lVar10 + 0x1b0) = param_1 + 0x374;
    *(long *)(lVar10 + 0x1c0) = param_1 + 0x378;
    *(undefined4 *)(lVar10 + 8) = 6;
    if (local_c60 != local_c50) {
      _free(local_c60);
    }
    if (local_bc8 != local_bb8) {
      _free(local_bc8);
    }
    if (local_b30 != local_b20) {
      _free(local_b30);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009249b0(&DAT_101846b18,0);
  }
  else {
    *(undefined4 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(param_1 + 0x260) = 1;
  }
  if (local_a90 != local_a80) {
    _free(local_a90);
  }
LAB_100950b4a:
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

