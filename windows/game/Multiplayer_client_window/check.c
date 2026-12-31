// Multiplayer_client_window::check(float)  Windows 0x5f8c80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_005f8c80(int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  LPCSTR pCVar8;
  code *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float10 fVar18;
  LPCSTR pCVar19;
  LPCSTR pCVar20;
  INT IVar21;
  undefined1 uStack_12f6;
  undefined1 uStack_12f5;
  int aiStack_12f4 [2];
  uint local_12ec;
  int iStack_12e8;
  undefined4 uStack_12e4;
  undefined4 auStack_12e0 [2];
  undefined1 auStack_12d8 [136];
  undefined1 auStack_1250 [8];
  undefined1 auStack_1248 [8];
  undefined1 auStack_1240 [8];
  undefined1 auStack_1238 [8];
  undefined1 auStack_1230 [8];
  undefined1 auStack_1228 [8];
  undefined1 auStack_1220 [8];
  undefined4 auStack_1218 [36];
  undefined1 auStack_1188 [8];
  undefined1 auStack_1180 [136];
  undefined1 auStack_10f8 [144];
  undefined1 auStack_1068 [144];
  undefined1 auStack_fd8 [144];
  undefined1 auStack_f48 [144];
  undefined1 auStack_eb8 [144];
  undefined1 auStack_e28 [144];
  undefined1 auStack_d98 [144];
  undefined1 auStack_d08 [144];
  undefined1 auStack_c78 [144];
  undefined1 auStack_be8 [144];
  undefined1 auStack_b58 [144];
  undefined1 auStack_ac8 [144];
  undefined1 auStack_a38 [144];
  undefined1 auStack_9a8 [144];
  undefined1 auStack_918 [144];
  undefined1 auStack_888 [144];
  undefined1 auStack_7f8 [144];
  undefined1 auStack_768 [144];
  undefined1 auStack_6d8 [144];
  undefined1 auStack_648 [144];
  undefined1 auStack_5b8 [144];
  undefined1 auStack_528 [144];
  undefined1 auStack_498 [144];
  undefined1 auStack_408 [1028];
  undefined4 uStack_4;
  
  uStack_4 = 0x5f8c8a;
  local_12ec = 0;
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
  if ((*(int **)(param_1 + 0x16c) == (int *)0x0) ||
     (iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))(), iVar4 < 0)) {
    (**(code **)(**(int **)(param_1 + 0x144) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
    iVar4 = DAT_00dd9cdc - DAT_00dd9cd8 >> 0x1f;
    if ((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318 + iVar4 != iVar4) {
      (**(code **)(**(int **)(param_1 + 0x16c) + 0x40))(0);
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x144) + 0xe4))();
    (**(code **)(**(int **)(param_1 + 0x148) + 0xe4))();
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe4))();
  }
  if ((((DAT_00dd817c == '\0') || (*(int *)(param_1 + 0x20c) != 0)) ||
      ((*(int *)(*(int *)(param_1 + 0x16c) + 0x1618) - *(int *)(*(int *)(param_1 + 0x16c) + 0x1614)
       & 0xfffffffcU) != 4)) ||
     (((*(int *)(param_1 + 0x210) != -1 || (cVar3 = FUN_0047e5b0(), cVar3 != '\0')) ||
      (*(int *)(param_1 + 0x2e8) != -1)))) {
LAB_005f8e48:
    bVar2 = false;
  }
  else {
    uStack_12e4 = CONCAT13(0x3a,(undefined3)uStack_12e4);
    iVar4 = FUN_004535f0((int)&uStack_12e4 + 3,0);
    if (iVar4 < 0) {
      puVar5 = &DAT_00dd8180;
    }
    else {
      uStack_12f5 = 0x3a;
      auStack_12e0[0] = FUN_004535f0(&uStack_12f5,0);
      aiStack_12f4[0] = 0;
      local_12ec = 1;
      puVar5 = (undefined *)FUN_00453c40(auStack_1180,aiStack_12f4,auStack_12e0);
    }
    local_12ec = local_12ec | 2;
    FUN_00585290(auStack_12d8);
    cVar3 = FUN_00453140(puVar5);
    if (cVar3 == '\0') goto LAB_005f8e48;
    bVar2 = true;
  }
  if ((local_12ec & 2) != 0) {
    local_12ec = local_12ec & 0xfffffffd;
    FUN_00452ed0();
  }
  if ((local_12ec & 1) != 0) {
    FUN_00452ed0();
  }
  if (bVar2) {
    aiStack_12f4[0] = 0;
    FUN_005b92a0(aiStack_12f4);
  }
  if (DAT_00870bf0 != 0) {
    aiStack_12f4[0] = DAT_00870bf0;
    (**(code **)(**(int **)(param_1 + 0x16c) + 0x100))(aiStack_12f4);
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 700) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 700) + 0x44))();
    *(undefined4 *)(iVar4 + 0xdc) = uVar6;
    FUN_00584800();
    iVar4 = (**(code **)(**(int **)(param_1 + 700) + 0x44))();
    if (iVar4 == 1) {
      (**(code **)(**(int **)(param_1 + 0x2c0) + 0xdc))();
      pcVar9 = *(code **)(**(int **)(param_1 + 0x2e0) + 0xd8);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x2c0) + 0xd8))();
      pcVar9 = *(code **)(**(int **)(param_1 + 0x2e0) + 0xdc);
    }
    (*pcVar9)();
    FUN_00584c00();
    FUN_0058f900();
    FUN_00461a20();
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x2c4) + 0x58))(0x10000);
  if (((cVar3 != '\0') ||
      (cVar3 = (**(code **)(**(int **)(param_1 + 0x2c8) + 0x58))(0x10000), cVar3 != '\0')) ||
     ((cVar3 = (**(code **)(**(int **)(param_1 + 0x2cc) + 0x58))(0x10000), cVar3 != '\0' ||
      ((cVar3 = (**(code **)(**(int **)(param_1 + 0x2d8) + 0x58))(0x10000), cVar3 != '\0' ||
       (cVar3 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x58))(0x10000), cVar3 != '\0')))))) {
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x2c4) + 0x44))();
    *(undefined4 *)(iVar4 + 0xe0) = uVar6;
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x2c8) + 0x44))();
    *(undefined4 *)(iVar4 + 0xe8) = uVar6;
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x2d8) + 0x44))();
    *(undefined4 *)(iVar4 + 0xf0) = uVar6;
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x44))();
    *(undefined4 *)(iVar4 + 0xf4) = uVar6;
    iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x2cc) + 0x44))();
    *(undefined4 *)(iVar4 + 0xf8) = uVar6;
    FUN_00584800();
    FUN_0058f900();
    FUN_00461a20();
  }
  if (*(int *)(param_1 + 0x2b0) != DAT_0087c374) {
    if (DAT_0087c374 == 0) {
      (**(code **)(**(int **)(param_1 + 0x168) + 0xd8))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x168) + 0xdc))();
      switch(DAT_0087c374) {
      case 1:
        FUN_00452e60("ui_authenticating_with_steam");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_1218);
        (**(code **)(iVar4 + 200))(aiStack_12f4 + -2,uVar6);
        break;
      case 2:
        FUN_00452e60("ui_validating_serial_number");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_e28);
        (**(code **)(iVar4 + 200))(&iStack_12e8,uVar6);
        break;
      case 3:
        FUN_00452e60("ui_scanning_lan");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_be8);
        (**(code **)(iVar4 + 200))(auStack_1220,uVar6);
        break;
      case 4:
        FUN_00452e60("ui_retrieving_servers");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_c78);
        (**(code **)(iVar4 + 200))(auStack_1228,uVar6);
        break;
      case 5:
        FUN_00452e60("ui_retrieving_server_infos");
        uVar15 = DAT_0087c378 & ((int)DAT_0087c378 < 0) - 1;
        FUN_0045b0b0(auStack_f48);
        uVar6 = FUN_00452f30(uVar15);
        FUN_00404380(auStack_408,0x400,uVar6);
        FUN_00452ed0();
        FUN_00452e60(auStack_408);
        (**(code **)(**(int **)(param_1 + 0x168) + 200))(auStack_1250,auStack_d08);
        break;
      case 6:
        FUN_00452e60("ui_connecting_to_server");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_10f8);
        (**(code **)(iVar4 + 200))(auStack_1238,uVar6);
        break;
      case 7:
        FUN_00452e60("ui_requesting_to_join_the_game");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_1068);
        (**(code **)(iVar4 + 200))(auStack_1230,uVar6);
        break;
      case 8:
        FUN_00452e60("ui_loading");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_fd8);
        (**(code **)(iVar4 + 200))(auStack_1248,uVar6);
        break;
      case 9:
        FUN_00452e60("ui_downloading_map");
        iVar4 = (int)(DAT_0087c378 + ((int)DAT_0087c378 >> 0x1f & 0x3ffU)) >> 10;
        FUN_0045b0b0(auStack_eb8);
        uVar6 = FUN_00452f30(iVar4);
        FUN_00404380(auStack_408,0x400,uVar6);
        FUN_00452ed0();
        FUN_00452e60(auStack_408);
        (**(code **)(**(int **)(param_1 + 0x168) + 200))(auStack_1240,auStack_d98);
        break;
      case 10:
        FUN_00452e60("ui_validating_account");
        iVar4 = **(int **)(param_1 + 0x168);
        uVar6 = FUN_0045b0b0(auStack_b58);
        (**(code **)(iVar4 + 200))(aiStack_12f4,uVar6);
        break;
      default:
        goto switchD_005f90ca_default;
      }
      FUN_00452ed0();
    }
  }
switchD_005f90ca_default:
  iVar4 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
  if (iVar4 == 2) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0xd8))();
    pcVar9 = *(code **)(**(int **)(param_1 + 0x14c) + 0xdc);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x148) + 0xdc))();
    pcVar9 = *(code **)(**(int **)(param_1 + 0x14c) + 0xd8);
  }
  (*pcVar9)();
  if (DAT_00dd9cf8 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x160) + 0xdc))();
    pcVar9 = *(code **)(**(int **)(param_1 + 0x164) + 0xd8);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x160) + 0xd8))();
    pcVar9 = *(code **)(**(int **)(param_1 + 0x164) + 0xdc);
  }
  (*pcVar9)();
  FUN_0046b610(1);
  if (DAT_00dd9cf4 == *(int *)(param_1 + 0x170)) {
    iVar4 = *(int *)(param_1 + 0x16c);
    uVar15 = (DAT_00dd9cdc - DAT_00dd9cd8) / 0x318;
    if (uVar15 < (uint)(*(int *)(iVar4 + 0x1618) - *(int *)(iVar4 + 0x1614) >> 2))
    goto LAB_005f9589;
    if ((uint)(*(int *)(iVar4 + 0x1618) - *(int *)(iVar4 + 0x1614) >> 2) < uVar15) {
      *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
      FUN_005b4360();
    }
  }
  else {
LAB_005f9589:
    FUN_005f8350();
  }
  FUN_0046b630(1);
  if (DAT_0087c370 != 0) {
    switch(DAT_0087c370) {
    case 1:
      FUN_00452e60("ui_error_authentication_failed");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_648);
      uVar7 = FUN_0045b0b0(auStack_6d8);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 2:
      FUN_00452e60("ui_error_server_full");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_eb8);
      uVar7 = FUN_0045b0b0(auStack_d98);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 3:
      FUN_00452e60("ui_error_server_full_for_non_private");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_1068);
      uVar7 = FUN_0045b0b0(auStack_fd8);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 4:
      FUN_00452e60("ui_error_server_password_incorrect");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_d08);
      uVar7 = FUN_0045b0b0(auStack_10f8);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 5:
      FUN_00452e60("ui_error_incorrect_authorization_key");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_1218);
      uVar7 = FUN_0045b0b0(auStack_e28);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 6:
      FUN_00452e60("ui_error_incorrect_serial");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_c78);
      uVar7 = FUN_0045b0b0(auStack_f48);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 7:
      FUN_00452e60("ui_error_username_taken");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_5b8);
      uVar7 = FUN_0045b0b0(auStack_7f8);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 8:
      FUN_00452e60("ui_unable_to_connect_to_server");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_498);
      uVar7 = FUN_0045b0b0(auStack_918);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 9:
      FUN_00452e60("ui_connection_to_server_is_lost");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_9a8);
      uVar7 = FUN_0045b0b0(auStack_a38);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 10:
      FUN_00452e60("ui_unable_to_connect_to_server");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_12e0);
      uVar7 = FUN_0045b0b0(auStack_1188);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 0xb:
      FUN_00452e60("ui_error_banned_from_server");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_ac8);
      uVar7 = FUN_0045b0b0(auStack_528);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 0xc:
      FUN_00452e60("ui_kicked_from_server");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_768);
      uVar7 = FUN_0045b0b0(auStack_888);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    case 0xd:
      FUN_00452e60("ui_error_incorrect_username_or_password");
      FUN_00452e60("ui_error");
      uVar6 = FUN_0045b0b0(auStack_b58);
      uVar7 = FUN_0045b0b0(auStack_be8);
      FUN_00541820(uVar7,uVar6);
      FUN_00452ed0();
      break;
    default:
      goto switchD_005f95b5_default;
    }
    FUN_00452ed0();
    FUN_0054f830(0);
switchD_005f95b5_default:
    DAT_0087c370 = 0;
    FUN_0047dc90();
  }
  if (*(int *)(param_1 + 0x20c) == 0) {
    if (*(int *)(param_1 + 0x2a4) == 0) {
      cVar3 = FUN_0047e5b0();
      if (cVar3 == '\0') {
        *(undefined4 *)(param_1 + 0x2a4) = 0xffffffff;
        if (DAT_00dd817c == '\0') {
          iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
          FUN_004536e0(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) + iVar4 * 4)
                                 + 0x364) + 0x2d0);
          FUN_00452fb0(&DAT_00dd8180,auStack_12e0);
          FUN_00452ed0();
          FUN_00453220(0x3a);
          (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
          FUN_00453780(aiStack_12f4 + -2);
          FUN_00452fb0(&DAT_00dd8210,(undefined4 *)(*(int *)(param_1 + 0x150) + 0x1f8));
          FUN_00453000(&DAT_007c0dd8);
          DAT_00dd817c = '\x01';
        }
        FUN_0045c160(0x86c2a8);
        iVar4 = DAT_0086cd94;
        if (DAT_0086cd94 != 0) {
          FUN_0043ea00();
          FUN_00624159(iVar4);
          DAT_0086cd94 = 0;
        }
        if (DAT_0086cd9c != (undefined4 *)0x0) {
          (**(code **)*DAT_0086cd9c)(1);
          DAT_0086cd9c = (undefined4 *)0x0;
        }
        if (DAT_0086cdb0 != (undefined4 *)0x0) {
          (**(code **)*DAT_0086cdb0)(1);
          DAT_0086cdb0 = (undefined4 *)0x0;
        }
        if (DAT_00870488 != (undefined4 *)0x0) {
          (**(code **)*DAT_00870488)(1);
          DAT_00870488 = (undefined4 *)0x0;
        }
        if (DAT_0087048c != (undefined4 *)0x0) {
          (**(code **)*DAT_0087048c)(1);
          DAT_0087048c = (undefined4 *)0x0;
        }
        if (DAT_00870490 != (undefined4 *)0x0) {
          (**(code **)*DAT_00870490)(1);
          DAT_00870490 = (undefined4 *)0x0;
        }
        if (DAT_00870494 != (undefined4 *)0x0) {
          (**(code **)*DAT_00870494)(1);
          DAT_00870494 = (undefined4 *)0x0;
        }
        FUN_0045c7b0();
        if (DAT_008e2464 != 0) {
          FUN_0046bd70(3);
          DAT_008e2464 = 0;
        }
        FUN_0053fe40(0xdd9af0);
        FUN_005c29c0(param_1 + 0x214);
        FUN_00464470();
        cVar3 = FUN_004162d0();
        if (cVar3 != '\0') {
          FUN_004413c0();
        }
        DAT_008b84b0 = 1;
        *(undefined4 *)(DAT_00dd9af8 + 4) = 0;
        FUN_00551890(2);
        goto LAB_005faccc;
      }
    }
    else {
      if (*(int *)(param_1 + 0x2a8) == 0) {
        IVar21 = 5;
        pCVar20 = (LPCSTR)0x0;
        pCVar19 = (LPCSTR)0x0;
        pCVar8 = (LPCSTR)FUN_00452f30();
        ShellExecuteA((HWND)0x0,"open",pCVar8,pCVar19,pCVar20,IVar21);
        *(undefined4 *)(param_1 + 0x2a8) = 0xffffffff;
        goto LAB_005faccc;
      }
      if (*(int *)(param_1 + 0x2ac) == 0) {
        IVar21 = 5;
        pCVar20 = (LPCSTR)0x0;
        pCVar19 = (LPCSTR)0x0;
        pCVar8 = (LPCSTR)FUN_00452f30();
        ShellExecuteA((HWND)0x0,"open",pCVar8,pCVar19,pCVar20,IVar21);
        *(undefined4 *)(param_1 + 0x2ac) = 0xffffffff;
        goto LAB_005faccc;
      }
      if (*(int *)(param_1 + 0x208) == 0) {
        piVar13 = (int *)(param_1 + 0x210);
        if (*(int *)(param_1 + 0x210) < 0) {
          if ((*(int **)(param_1 + 0x16c) == (int *)0x0) ||
             (iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))(), iVar4 < 0)) {
            (**(code **)(**(int **)(param_1 + 0x144) + 0xe0))();
            (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
            pcVar9 = *(code **)(**(int **)(param_1 + 0x14c) + 0xe0);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x144) + 0xe4))();
            (**(code **)(**(int **)(param_1 + 0x148) + 0xe4))();
            pcVar9 = *(code **)(**(int **)(param_1 + 0x14c) + 0xe4);
          }
          (*pcVar9)();
          (**(code **)(**(int **)(param_1 + 0x160) + 0xe4))();
          (**(code **)(**(int **)(param_1 + 0x164) + 0xe4))();
          if ((DAT_00dd9cf8 == '\0') && (0 < DAT_00dd9d94)) {
            (**(code **)(**(int **)(param_1 + 0x144) + 0xe0))();
            (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
            (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
            (**(code **)(**(int **)(param_1 + 0x160) + 0xe0))();
            (**(code **)(**(int **)(param_1 + 0x164) + 0xe0))();
            if (DAT_01d9a1b8 == '\0') {
              cVar3 = FUN_0047e5b0();
              if (cVar3 == '\0') {
                FUN_00452e60("ui_unable_to_connect_to_server");
                FUN_00452e60("ui_error");
                uVar6 = FUN_0045b0b0(auStack_1188);
                uVar7 = FUN_0045b0b0(auStack_12e0);
                FUN_00541820(uVar7,uVar6);
                FUN_00452ed0();
                FUN_00452ed0();
                FUN_0054f830(0);
                DAT_01d9a190 = 0xffffffff;
                DAT_01d9a1a0 = 0xffffffff;
              }
            }
            else {
              *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
              if (3 < *(int *)(param_1 + 0x2b4)) {
                FUN_0047a650();
                FUN_005b7c00(DAT_01d9a1a0,DAT_01d9a190,0);
                FUN_005d5370();
                *(undefined1 *)(DAT_008b829c + 0xbd31) = 1;
                if (DAT_00dd9d8c < 0) {
                  FUN_0046eae0(0);
                }
                else {
                  (&DAT_00de9018)[DAT_00dd9d8c * 0x4084] = 1;
                  FUN_0047d160();
                  FUN_00483170(auStack_408);
                  FUN_0048afb0(auStack_408);
                }
                (**(code **)(*DAT_00dd9b18 + 0x18))();
                DAT_00dd9b18[6] = 100;
                FUN_00551890(10);
              }
            }
          }
          else {
            cVar3 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x58))(0x10000);
            if (cVar3 == '\0') {
              iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
              if (-1 < iVar4) {
                iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                cVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                               iVar4 * 4) + 0x58))(0x40000);
                if ((cVar3 != '\0') ||
                   (cVar3 = (**(code **)(**(int **)(param_1 + 0x144) + 0x58))(0x10000),
                   cVar3 != '\0')) {
                  (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                  FUN_005b92a0(aiStack_12f4 + -2);
                  goto LAB_005faccc;
                }
              }
              iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
              if ((iVar4 < 0) || (*(int *)(param_1 + 0x2e8) != 0)) {
                if (*(int *)(param_1 + 0x37c) == -1) {
                  cVar3 = (**(code **)(**(int **)(param_1 + 0x160) + 0x58))(0x10000);
                  if ((cVar3 == '\0') && (cVar3 = FUN_004fcba0(0x3f), cVar3 == '\0')) {
                    cVar3 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))(0x10000);
                    if (cVar3 == '\0') {
                      cVar3 = (**(code **)(**(int **)(param_1 + 0x164) + 0x58))(0x10000);
                      if (cVar3 == '\0') {
                        cVar3 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000);
                        if (cVar3 == '\0') {
                          cVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))(0x10000);
                          if ((cVar3 == '\0') ||
                             (iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))(), iVar4 < 0
                             )) goto LAB_005faccc;
                          FUN_00585290(auStack_1218);
                          aiStack_12f4[0] =
                               *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c
                                                                                    ) + 0x1614) +
                                                                  iVar4 * 4) + 0x364) + 4) + 0x2d0);
                          iVar14 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
                          iStack_12e8 = iVar14 + 0xb8;
                          uVar15 = 0;
                          iVar4 = FUN_0046eb30();
                          if (iVar4 != 0) {
                            iVar4 = 0;
                            do {
                              cVar3 = FUN_00453140(auStack_1218);
                              if ((cVar3 != '\0') &&
                                 (iVar16 = *(int *)(iVar14 + 0xbc),
                                 *(int *)(iVar4 + 0x94 + iVar16) == aiStack_12f4[0])) {
                                FUN_005b9d90(aiStack_12f4 + -2,uVar15 * 0x318 + iVar16);
                                break;
                              }
                              uVar15 = uVar15 + 1;
                              iVar4 = iVar4 + 0x318;
                              uVar12 = FUN_0046eb30();
                            } while (uVar15 < uVar12);
                          }
                          FUN_0046b610(1);
                          iVar4 = DAT_00dd9cdc - DAT_00dd9cd8 >> 0x1f;
                          uVar15 = 0;
                          if ((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318 + iVar4 != iVar4) {
                            iVar4 = 0;
                            do {
                              cVar3 = FUN_00453140(auStack_1218);
                              if ((cVar3 != '\0') &&
                                 (*(int *)(iVar4 + 0x94 + DAT_00dd9cd8) == aiStack_12f4[0])) {
                                FUN_005b9d90(aiStack_12f4 + -2,uVar15 * 0x318 + DAT_00dd9cd8);
                                break;
                              }
                              uVar15 = uVar15 + 1;
                              iVar4 = iVar4 + 0x318;
                            } while (uVar15 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318));
                          }
                          DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
                          FUN_0046b630(1);
                        }
                        else {
                          iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                          if (iVar4 < 0) goto LAB_005faccc;
                          FUN_00585290(auStack_1218);
                          iStack_12e8 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(
                                                  param_1 + 0x16c) + 0x1614) + iVar4 * 4) + 0x364) +
                                                  4) + 0x2d0);
                          iVar16 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
                          uVar15 = 0;
                          iVar14 = FUN_0046eb30();
                          if (iVar14 != 0) {
                            aiStack_12f4[0] = 0;
                            do {
                              cVar3 = FUN_00453140(auStack_1218);
                              if ((cVar3 != '\0') &&
                                 (*(int *)(aiStack_12f4[0] + 0x94 + *(int *)(iVar16 + 0xbc)) ==
                                  iStack_12e8)) {
                                if (-1 < (int)uVar15) goto LAB_005fa7c1;
                                break;
                              }
                              aiStack_12f4[0] = aiStack_12f4[0] + 0x318;
                              uVar15 = uVar15 + 1;
                              uVar12 = FUN_0046eb30();
                            } while (uVar15 < uVar12);
                          }
                          uVar15 = FUN_0046eb30();
                          uVar6 = FUN_00477040();
                          FUN_004787d0(uVar6);
                          FUN_004754c0();
LAB_005fa7c1:
                          iVar17 = uVar15 * 0x318;
                          FUN_00452fb0((void *)(*(int *)(iVar16 + 0xbc) + iVar17),auStack_1218);
                          *(int *)(iVar17 + 0x94 + *(int *)(iVar16 + 0xbc)) = iStack_12e8;
                          *(undefined4 *)(iVar17 + 0x2f8 + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         8) + 0x2d0);
                          *(undefined4 *)(iVar17 + 0x2fc + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0xc) + 0x2d0);
                          *(undefined4 *)(iVar17 + 0x9c + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0x10) + 0x2d0);
                          *(undefined4 *)(iVar17 + 0x98 + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0x14) + 0x2d0);
                          iVar14 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                      0x1614) + iVar4 * 4) + 0x364)
                                           + 0x18);
                          iVar1 = *(int *)(iVar16 + 0xbc);
                          *(undefined4 *)(iVar17 + 0xa0 + iVar1) = *(undefined4 *)(iVar14 + 0x2d0);
                          *(undefined4 *)(iVar17 + 0xa4 + iVar1) = *(undefined4 *)(iVar14 + 0x2d4);
                          iVar14 = *(int *)(iVar16 + 0xbc);
                          puVar10 = (undefined4 *)FUN_00585290(auStack_12e0);
                          FUN_00452fb0((void *)(iVar14 + iVar17 + 0xa8),puVar10);
                          FUN_00452ed0();
                          iVar14 = *(int *)(iVar16 + 0xbc);
                          puVar10 = (undefined4 *)FUN_00585290(auStack_12e0);
                          FUN_00452fb0((void *)(iVar14 + iVar17 + 0x138),puVar10);
                          FUN_00452ed0();
                          iVar14 = *(int *)(iVar16 + 0xbc);
                          puVar10 = (undefined4 *)FUN_00585290(auStack_12e0);
                          FUN_00452fb0((void *)(iVar14 + iVar17 + 600),puVar10);
                          FUN_00452ed0();
                          iVar14 = *(int *)(iVar16 + 0xbc);
                          puVar10 = (undefined4 *)FUN_00585290(auStack_12e0);
                          FUN_00452fb0((void *)(iVar14 + iVar17 + 0x1c8),puVar10);
                          FUN_00452ed0();
                          *(undefined4 *)(iVar17 + 0x2e8 + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0x2c) + 0x2d0);
                          *(undefined4 *)(iVar17 + 0x2ec + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0x2c) + 0x2d4);
                          *(undefined4 *)(iVar17 + 0x90 + *(int *)(iVar16 + 0xbc)) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) +
                                                                    0x1614) + iVar4 * 4) + 0x364) +
                                         0x30) + 0x2d0);
                          *(uint *)(iVar17 + 0x2f4 + *(int *)(iVar16 + 0xbc)) =
                               (uint)*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 
                                                  + 0x16c) + 0x1614) + iVar4 * 4) + 0x364) + 0x34) +
                                              0x2d0);
                          *(uint *)(iVar17 + 0x2f0 + *(int *)(iVar16 + 0xbc)) =
                               (uint)*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 
                                                  + 0x16c) + 0x1614) + iVar4 * 4) + 0x364) + 0x38) +
                                              0x2d0);
                        }
                        FUN_00584800();
                        FUN_00452ed0();
                      }
                      else {
                        FUN_0047dc90();
                        *(undefined4 *)(param_1 + 0x2e4) = 0xc2c80000;
                        *piVar13 = -1;
                      }
                    }
                    else {
                      iVar4 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
                      if (iVar4 == 1) {
                        *piVar13 = 1;
                      }
                      else {
                        FUN_0047dc90();
                        if (iVar4 == 2) {
                          FUN_0046b610(1);
                          FUN_0047c050();
                          iVar14 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
                          uVar15 = 0;
                          iVar4 = FUN_0046eb30();
                          if (iVar4 != 0) {
                            iVar4 = 0;
                            do {
                              FUN_004787d0(*(int *)(iVar14 + 0xbc) + iVar4);
                              uVar15 = uVar15 + 1;
                              iVar4 = iVar4 + 0x318;
                              uVar12 = FUN_0046eb30();
                            } while (uVar15 < uVar12);
                          }
                          DAT_00dd9cf4 = 0;
                          *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
                          FUN_0046b630(1);
                        }
                      }
                      uVar6 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
                      *(undefined4 *)(param_1 + 0x210) = uVar6;
                    }
                  }
                  else {
                    fVar18 = (float10)FUN_0040e890(5);
                    if (20.0 <= (float)fVar18 - *(float *)(param_1 + 0x2e4)) {
                      iVar4 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
                      *piVar13 = iVar4;
                    }
                    else {
                      *piVar13 = 3;
                    }
                  }
                }
                else {
                  iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                  if ((-1 < iVar4) && (*(int *)(param_1 + 0x37c) == 0)) {
                    (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                    FUN_005b92a0(aiStack_12f4 + -2);
                  }
                  *(undefined4 *)(param_1 + 0x37c) = 0xffffffff;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x2e8) = 0xffffffff;
                FUN_00453570();
                if (0xf < *(int *)(param_1 + 0x2f8)) {
                  pcVar11 = (char *)FUN_00452f50(4);
                  if (*pcVar11 != '-') {
                    FUN_00454670(4,(int)aiStack_12f4 + -0xd);
                  }
                  pcVar11 = (char *)FUN_00452f50(9);
                  if (*pcVar11 != '-') {
                    FUN_00454670(9,(int)aiStack_12f4 + -0xd);
                  }
                  pcVar11 = (char *)FUN_00452f50(0xe);
                  if (*pcVar11 != '-') {
                    FUN_00454670(0xe,(int)aiStack_12f4 + -0xd);
                  }
                }
                cVar3 = FUN_00453050("Napoleonic Wars");
                if (cVar3 == '\0') {
                  cVar3 = FUN_00453050("Viking Conquest");
                  if (cVar3 == '\0') {
                    pcVar11 = "serial_key";
                  }
                  else {
                    pcVar11 = "serial_key_vc";
                  }
                }
                else {
                  pcVar11 = "serial_key_nw";
                }
                FUN_004883c0(pcVar11,param_1 + 0x2ec);
                (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                FUN_005b92a0(aiStack_12f4 + -2);
              }
            }
            else {
              iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
              if (-1 < iVar4) {
                (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                puVar10 = (undefined4 *)FUN_00585290(auStack_12e0);
                FUN_00452fb0((void *)(param_1 + 0x174),puVar10);
                FUN_00452ed0();
                iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
                *(undefined4 *)(param_1 + 0x204) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                                 iVar4 * 4) + 0x364) + 4) + 0x2d0);
              }
            }
          }
          goto LAB_005faccc;
        }
        cVar3 = FUN_0047e5b0();
        if (cVar3 == '\0') {
          if (*piVar13 != 3) {
            fVar18 = (float10)FUN_0040e890(5);
            *(float *)(param_1 + 0x2e4) = (float)fVar18;
          }
          FUN_00487d80(piVar13);
          *piVar13 = -1;
          goto LAB_005faccc;
        }
      }
      else {
        cVar3 = FUN_0047e5b0();
        if (cVar3 == '\0') {
          FUN_00551890(0x19);
          goto LAB_005faccc;
        }
      }
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x144) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x160) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x164) + 0xe0))();
    cVar3 = FUN_0047e5b0();
    if (cVar3 == '\0') {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
      if (DAT_00dd817c == '\0') {
        FUN_00584800();
        if (-1 < iVar4) goto LAB_005f9bd8;
      }
      else {
        iVar4 = 0;
LAB_005f9bd8:
        DAT_01d9a190 = 0xffffffff;
        FUN_00488650(1,0,0);
        if (DAT_00dd817c == '\0') {
          puVar5 = (undefined *)(*(int *)(param_1 + 0x150) + 0x1f8);
        }
        else {
          puVar5 = &DAT_00dd8210;
        }
        iVar14 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) + iVar4 * 4
                                           ) + 0x364) + 0x18);
        iStack_12e8 = *(int *)(iVar14 + 0x2d0);
        uStack_12e4 = *(undefined4 *)(iVar14 + 0x2d4);
        FUN_004536e0(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) + iVar4 * 4) +
                               0x364) + 0x2d0);
        cVar3 = FUN_00485580(&iStack_12e8,auStack_12e0,aiStack_12f4 + -2,puVar5);
        FUN_00452ed0();
        if (cVar3 == '\0') {
          FUN_00452e60("ui_unable_to_connect_to_server");
          FUN_00452e60("ui_error");
          uVar6 = FUN_0045b0b0(auStack_1188);
          uVar7 = FUN_0045b0b0(auStack_12e0);
          FUN_00541820(uVar7,uVar6);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_0054f830(0);
          DAT_00dd817c = '\0';
          *(undefined4 *)(param_1 + 0x20c) = 0;
          goto LAB_005faccc;
        }
        if (DAT_00dd817c != '\0') {
          iVar4 = DAT_00dd9cc0 * 0x100 + 200 + DAT_00dd9cc8;
          FUN_0047bf80(aiStack_12f4 + -2,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
          FUN_0047bf80(aiStack_12f4 + -2,DAT_00dd9cd8,DAT_00dd9cdc);
          FUN_00584800();
        }
      }
      *(undefined4 *)(param_1 + 0x20c) = 0;
      goto LAB_005faccc;
    }
  }
  FUN_0047dc90();
LAB_005faccc:
  if ((((*(int *)(param_1 + 0x208) == 0) && (DAT_01d9a1b8 == '\0')) &&
      (piVar13 = (int *)FUN_00407060(), *piVar13 == 0x1a)) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000), cVar3 != '\0')) {
    *(undefined4 *)(param_1 + 0x208) = 1;
  }
  return;
}

