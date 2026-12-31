// Multiplayer_client_window::check(float)  macOS 0x10094c550

/* WARNING: Removing unreachable block (ram,0x00010094d872) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10094c550(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  void *pvVar5;
  void *pvVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  FILE *pFVar18;
  long lVar19;
  undefined1 *puVar20;
  ulong uVar21;
  long lVar22;
  undefined *puVar23;
  void *pvVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 ****ppppuVar29;
  char *pcVar30;
  long lVar31;
  long lVar32;
  bool bVar33;
  double dVar34;
  long local_6f0;
  long local_6d0;
  timespec local_6c8;
  undefined8 local_6b8;
  undefined1 local_6b0 [128];
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined4 local_618 [2];
  undefined1 *local_610;
  undefined8 local_608;
  undefined1 local_600 [128];
  undefined4 local_580 [2];
  undefined1 *local_578;
  undefined8 local_570;
  undefined1 local_568 [128];
  undefined4 local_4e8 [2];
  undefined1 *local_4e0;
  undefined8 local_4d8;
  undefined1 local_4d0 [20];
  undefined8 local_4bc;
  undefined8 local_4b4;
  undefined4 local_4ac;
  undefined8 local_4a8;
  undefined4 local_450 [2];
  undefined1 *local_448;
  undefined4 local_440;
  undefined4 local_43c;
  undefined1 local_438 [128];
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  void *local_3a0;
  void *pvStack_398;
  undefined8 local_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined1 local_2c0 [8];
  undefined1 *local_2b8;
  undefined1 local_2a8 [128];
  char *local_228 [4];
  char *local_208;
  undefined4 local_200 [2];
  undefined8 ****local_1f8 [2];
  undefined8 ***local_1e8 [16];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  pthread_t local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(param_1 + 0x1b0);
  (**(code **)(**(long **)(param_1 + 0x1b0) + 0x90))();
  if ((*(long **)(param_1 + 0x1b0) == (long *)0x0) ||
     (iVar8 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0x90))(), iVar8 < 0)) {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
    if (DAT_101846df8 != DAT_101846df0) {
      (**(code **)(*(long *)*plVar1 + 0x88))((long *)*plVar1,0);
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x1d0))();
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1d0))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1d0))();
  }
  if ((((DAT_101464de4 != '\0') && (*(int *)(param_1 + 0x260) == 0)) &&
      (plVar3 = *(long **)(*plVar1 + 6000),
      (int)((ulong)(*(long *)(*plVar1 + 0x1778) - (long)plVar3) >> 3) == 1)) &&
     (((*(int *)(param_1 + 0x264) == -1 && (DAT_10145c210 == (pthread_t)0x0)) &&
      (*(int *)(param_1 + 0x374) == -1)))) {
    FUN_100ab1754((undefined4 *)&local_6c8,**(long **)(*plVar3 + 0x3b0) + 0x318);
    lVar11 = (long)DAT_101464dfc;
    if (0 < lVar11) {
      lVar22 = 0;
      do {
        if (*(char *)(DAT_101464df0 + lVar22) == ':') {
          if (-1 < (int)lVar22) {
            lVar22 = 0;
            goto LAB_10094c6e4;
          }
          break;
        }
        lVar22 = lVar22 + 1;
      } while (lVar22 < lVar11);
    }
    FUN_100ab1754((undefined4 *)&local_d0,0x101464de8);
    goto LAB_10094c730;
  }
  goto LAB_10094c790;
  while (lVar22 = lVar22 + 1, lVar22 < lVar11) {
LAB_10094c6e4:
    if (*(char *)(DAT_101464df0 + lVar22) == ':') break;
  }
  FUN_100ab1e02(&local_d0,&DAT_101464de8,0);
LAB_10094c730:
  cVar7 = FUN_100ab18fe(&local_6c8,&local_d0);
  if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
  }
  if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
    _free((void *)local_6c8.tv_nsec);
  }
  if (cVar7 != '\0') {
    local_6c8.tv_sec = local_6c8.tv_sec & 0xffffffff00000000;
    FUN_10094fe84(param_1);
  }
LAB_10094c790:
  if (DAT_10383f008 != 0) {
    local_6c8.tv_sec = CONCAT44(local_6c8.tv_sec._4_4_,DAT_10383f008);
    (**(code **)(*(long *)*plVar1 + 0x208))();
  }
  cVar7 = (**(code **)(**(long **)(param_1 + 800) + 0xb8))(*(long **)(param_1 + 800),0x10000);
  if (cVar7 != '\0') {
    uVar9 = (**(code **)(**(long **)(param_1 + 800) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0xf4 + (long)DAT_101846dd0 * 0x118) = uVar9;
    FUN_100931160();
    iVar8 = (**(code **)(**(long **)(param_1 + 800) + 0x90))();
    if (iVar8 == 1) {
      (**(code **)(**(long **)(param_1 + 0x328) + 0x1c0))();
      (**(code **)(**(long **)(param_1 + 0x368) + 0x1b8))();
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x328) + 0x1b8))();
      (**(code **)(**(long **)(param_1 + 0x368) + 0x1c0))();
    }
    FUN_100950d2a(param_1);
    FUN_100951214(param_1);
    FUN_100a1f976(*(undefined8 *)(param_1 + 0x1b0));
  }
  cVar7 = (**(code **)(**(long **)(param_1 + 0x330) + 0xb8))(*(long **)(param_1 + 0x330),0x10000);
  if (((cVar7 != '\0') ||
      (cVar7 = (**(code **)(**(long **)(param_1 + 0x338) + 0xb8))
                         (*(long **)(param_1 + 0x338),0x10000), cVar7 != '\0')) ||
     ((cVar7 = (**(code **)(**(long **)(param_1 + 0x340) + 0xb8))
                         (*(long **)(param_1 + 0x340),0x10000), cVar7 != '\0' ||
      ((cVar7 = (**(code **)(**(long **)(param_1 + 0x358) + 0xb8))
                          (*(long **)(param_1 + 0x358),0x10000), cVar7 != '\0' ||
       (cVar7 = (**(code **)(**(long **)(param_1 + 0x360) + 0xb8))
                          (*(long **)(param_1 + 0x360),0x10000), cVar7 != '\0')))))) {
    uVar9 = (**(code **)(**(long **)(param_1 + 0x330) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0xf8 + (long)DAT_101846dd0 * 0x118) = uVar9;
    uVar9 = (**(code **)(**(long **)(param_1 + 0x338) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0x100 + (long)DAT_101846dd0 * 0x118) = uVar9;
    uVar9 = (**(code **)(**(long **)(param_1 + 0x358) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0x108 + (long)DAT_101846dd0 * 0x118) = uVar9;
    uVar9 = (**(code **)(**(long **)(param_1 + 0x360) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0x10c + (long)DAT_101846dd0 * 0x118) = uVar9;
    uVar9 = (**(code **)(**(long **)(param_1 + 0x340) + 0x90))();
    *(undefined4 *)(DAT_101846dd8 + 0x110 + (long)DAT_101846dd0 * 0x118) = uVar9;
    FUN_100931160();
    FUN_100951214(param_1);
    FUN_100a1f976(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(int *)(param_1 + 0x30c) == DAT_10145c204) goto switchD_10094ca3a_default;
  if (DAT_10145c204 == 0) {
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1b8))();
    goto switchD_10094ca3a_default;
  }
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c0))();
  switch(DAT_10145c204) {
  case 1:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_authenticating_with_steam");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 2:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_validating_serial_number");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 3:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_scanning_lan");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 4:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_retrieving_servers");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 5:
    FUN_100ab16ee(&local_d0,"ui_retrieving_server_infos");
    lVar22 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    lVar11 = lVar22 + 8;
    if (*(long *)(lVar22 + 8) != 0) {
      lVar11 = *(long *)(lVar22 + 8);
    }
    FUN_1008ee48e(&local_6c8,0x400,lVar11);
    if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
      _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
    }
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_d0,&local_6c8);
    (*pcVar4)(plVar3,&local_d0);
    goto LAB_10094de91;
  case 6:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_connecting_to_server");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 7:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_requesting_to_join_the_game");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 8:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_loading");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  case 9:
    FUN_100ab16ee(&local_d0,"ui_downloading_map");
    lVar22 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    lVar11 = lVar22 + 8;
    if (*(long *)(lVar22 + 8) != 0) {
      lVar11 = *(long *)(lVar22 + 8);
    }
    FUN_1008ee48e(&local_6c8,0x400,lVar11);
    if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
      _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
    }
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_d0,&local_6c8);
    (*pcVar4)(plVar3,&local_d0);
LAB_10094de91:
    puVar20 = (undefined1 *)CONCAT71(uStack_c7,local_c8);
    if (puVar20 != local_b8) goto LAB_10094cd1c;
    goto switchD_10094ca3a_default;
  case 10:
    plVar3 = *(long **)(param_1 + 0x1a8);
    pcVar4 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_6c8,"ui_validating_account");
    uVar28 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    (*pcVar4)(plVar3,uVar28);
    break;
  default:
    goto switchD_10094ca3a_default;
  }
  puVar20 = (undefined1 *)local_6c8.tv_nsec;
  if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
LAB_10094cd1c:
    _free(puVar20);
  }
switchD_10094ca3a_default:
  iVar8 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
  if (iVar8 == 2) {
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1b8))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c0))();
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1c0))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1b8))();
  }
  if (DAT_101846e24 == '\0') {
    (**(code **)(**(long **)(param_1 + 0x198) + 0x1c0))();
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1b8))();
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x198) + 0x1b8))();
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c0))();
  }
  local_6c8.tv_sec = (__darwin_time_t)&DAT_10145c148;
  local_6c8.tv_nsec = CONCAT71(local_6c8.tv_nsec._1_7_,1);
  FUN_100a64712();
  if (DAT_101846e20 == *(int *)(param_1 + 0x1b8)) {
    uVar21 = (ulong)(int)((ulong)(*(long *)(*plVar1 + 0x1778) - *(long *)(*plVar1 + 6000)) >> 3);
    uVar27 = (DAT_101846df8 - DAT_101846df0 >> 3) * -0x7027027027027027;
    if (uVar27 < uVar21) goto LAB_10094ce2d;
    if (uVar21 < uVar27) {
      *(int *)(param_1 + 0x1b8) = DAT_101846e20;
      FUN_10095385e(param_1);
    }
  }
  else {
LAB_10094ce2d:
    FUN_100951640(param_1);
  }
  FUN_1008df9c8(&local_6c8);
  uVar28 = DAT_101846b18;
  switch(DAT_10145c200) {
  case 0:
    goto switchD_10094ce5f_caseD_0;
  case 1:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_authentication_failed");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 2:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_server_full");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 3:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_server_full_for_non_private");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 4:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_server_password_incorrect");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 5:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_incorrect_authorization_key");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 6:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_incorrect_serial");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 7:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_username_taken");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 8:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_unable_to_connect_to_server");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 9:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_connection_to_server_is_lost");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 10:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_unable_to_connect_to_server");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 0xb:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_banned_from_server");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 0xc:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_kicked_from_server");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  case 0xd:
    FUN_100ab16ee(&local_6c8,"ui_error");
    uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
    FUN_100ab16ee(&local_d0,"ui_error_incorrect_username_or_password");
    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100931110(uVar28,uVar16,uVar17);
    break;
  default:
    goto switchD_10094ce5f_default;
  }
  if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
  }
  if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
    _free((void *)local_6c8.tv_nsec);
  }
  FUN_100924b96(&DAT_101846b18);
switchD_10094ce5f_default:
  DAT_10145c200 = 0;
  DAT_10145c141 = 0;
  DAT_101846e24 = '\0';
switchD_10094ce5f_caseD_0:
  if (*(int *)(param_1 + 0x260) == 0) {
    if (*(int *)(param_1 + 0x300) == 0) {
      if (DAT_10145c210 == (pthread_t)0x0) {
        *(undefined4 *)(param_1 + 0x300) = 0xffffffff;
        if (DAT_101464de4 == '\0') {
          plVar1 = (long *)*plVar1;
          iVar8 = (**(code **)(*plVar1 + 0x90))(plVar1);
          FUN_100ab1754((undefined4 *)&local_6c8,
                        **(long **)(*(long *)(plVar1[0x2ee] + (long)iVar8 * 8) + 0x3b0) + 0x318);
          FUN_100ab1816(&DAT_101464de8,&local_6c8);
          if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
            _free((void *)local_6c8.tv_nsec);
          }
          FUN_100ab15ea(&DAT_101464de8,DAT_101464dfc + 1);
          *(undefined1 *)(DAT_101464df0 + DAT_101464dfc) = 0x3a;
          *(undefined1 *)(DAT_101464df0 + 1 + (long)DAT_101464dfc) = 0;
          DAT_101464dfc = DAT_101464dfc + 1;
          plVar1 = *(long **)(param_1 + 0x1b0);
          iVar8 = (**(code **)(*plVar1 + 0x90))(plVar1);
          FUN_100ab1980(&DAT_101464de8,
                        *(undefined4 *)
                         (*(long *)(*(long *)(*(long *)(plVar1[0x2ee] + (long)iVar8 * 8) + 0x3b0) +
                                   8) + 0x314));
          FUN_100ab1816(&DAT_101464e80,*(long *)(param_1 + 0x178) + 0x230);
          FUN_100ab186c(&DAT_101464f18,"");
          DAT_101464de4 = '\x01';
        }
        FUN_100a20e36(&DAT_10383a160);
        pvVar24 = DAT_10383adb0;
        if (DAT_10383adb0 != (void *)0x0) {
          FUN_10090b22e(DAT_10383adb0);
          operator_delete(pvVar24);
          DAT_10383adb0 = (void *)0x0;
        }
        if (DAT_10383adc0 != (long *)0x0) {
          (**(code **)(*DAT_10383adc0 + 8))();
          DAT_10383adc0 = (long *)0x0;
        }
        if (DAT_10383add8 != (long *)0x0) {
          (**(code **)(*DAT_10383add8 + 8))();
          DAT_10383add8 = (long *)0x0;
        }
        if (DAT_10383e7e0 != (long *)0x0) {
          (**(code **)(*DAT_10383e7e0 + 8))();
          DAT_10383e7e0 = (long *)0x0;
        }
        if (DAT_10383e7e8 != (long *)0x0) {
          (**(code **)(*DAT_10383e7e8 + 8))();
          DAT_10383e7e8 = (long *)0x0;
        }
        if (DAT_10383e7f0 != (long *)0x0) {
          (**(code **)(*DAT_10383e7f0 + 8))();
          DAT_10383e7f0 = (long *)0x0;
        }
        if (DAT_10383e7f8 != (long *)0x0) {
          (**(code **)(*DAT_10383e7f8 + 8))();
          DAT_10383e7f8 = (long *)0x0;
        }
        FUN_100954466(&DAT_10383a160);
        FUN_1009545c0(&DAT_101846c48);
        lVar11 = 0;
        do {
          *(undefined8 *)(*(long *)((long)&DAT_101846b18 + lVar11) + 8) = 0x6300000000;
          lVar11 = lVar11 + 8;
        } while (lVar11 != 0x100);
        _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
        _SDL_AtomicGet(&DAT_103839800);
        _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
        FUN_100a64712(&DAT_1038397a8,1);
        FUN_100a64712(&DAT_103839800);
        FUN_1008e0521();
        if (DAT_10145c210 != (pthread_t)0x0) {
          DAT_10145c141 = 0;
          DAT_101846e24 = '\0';
          _pthread_join(DAT_10145c210,(void **)0x0);
          local_6c8.tv_sec = 0;
          local_6c8.tv_nsec = 10000000;
          _nanosleep(&local_6c8,(timespec *)0x0);
        }
        if (DAT_101846a68 != (void *)0x0) {
          FMOD::Sound::release(DAT_101846a68);
          DAT_101846a68 = (void *)0x0;
          DAT_101846ac8 = 0;
          DAT_101846a78 = 0;
        }
        if (DAT_101846a70 != (void *)0x0) {
          FMOD::Sound::release(DAT_101846a70);
          DAT_101846a70 = (void *)0x0;
          DAT_101846ac9 = 0;
          DAT_101846a80 = 0;
        }
        FUN_100aad306(0);
        DAT_102822d70 = 0;
        FUN_100ab1816(&DAT_103839528,param_1 + 0x268);
        FUN_100ab1754((undefined4 *)&local_6c8,0x103839528);
        cVar7 = FUN_1008efea5(&local_6c8);
        if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
          _free((void *)local_6c8.tv_nsec);
        }
        if (cVar7 == '\0') {
          DAT_1038396f0 = 0;
        }
        else {
          FUN_100ab1754(local_168,0x103839528);
          FUN_1008eff30(&local_d0,local_168);
          FUN_100ab1816(&DAT_103839528,&local_d0);
          if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
            _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
          }
          if (local_160 != local_150) {
            _free(local_160);
          }
          DAT_1038396f0 = 1;
        }
        FUN_100926709(&DAT_103839490);
        pvVar24 = DAT_1018450c0;
        if (DAT_1018450c0 != (void *)0x0) {
          FUN_10091f786(DAT_1018450c0);
          operator_delete(pvVar24);
          DAT_1018450c0 = (void *)0x0;
        }
        pvVar24 = DAT_1018450c8;
        if (DAT_1018450c8 != (void *)0x0) {
          FUN_10091f99a(DAT_1018450c8);
          operator_delete(pvVar24);
          DAT_1018450c8 = (void *)0x0;
        }
        lVar11 = DAT_102826718;
        DAT_102826720 = 0;
        if (DAT_102826718 != 0) {
          pvVar24 = (void *)(DAT_102826718 + -8);
          if (*(long *)(DAT_102826718 + -8) != 0) {
            lVar22 = *(long *)(DAT_102826718 + -8) * 0xb8;
            do {
              FUN_10091ff32(lVar11 + -0xb8 + lVar22);
              lVar22 = lVar22 + -0xb8;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_102826718 = 0;
        }
        lVar11 = DAT_1028261f8;
        if (DAT_1028261f8 != 0) {
          pvVar24 = (void *)(DAT_1028261f8 + -8);
          if (*(long *)(DAT_1028261f8 + -8) != 0) {
            lVar22 = *(long *)(DAT_1028261f8 + -8) * 0x118;
            do {
              FUN_10091fed2(lVar11 + -0x118 + lVar22);
              lVar22 = lVar22 + -0x118;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_1028261f8 = 0;
        }
        lVar11 = DAT_101846cb8;
        if (DAT_101846cb8 != 0) {
          pvVar24 = (void *)(DAT_101846cb8 + -8);
          if (*(long *)(DAT_101846cb8 + -8) != 0) {
            lVar22 = *(long *)(DAT_101846cb8 + -8) * 0x288;
            do {
              FUN_10091fd3a(lVar11 + -0x288 + lVar22);
              lVar22 = lVar22 + -0x288;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_101846cb8 = 0;
        }
        lVar11 = DAT_103839460;
        if (DAT_103839460 != 0) {
          pvVar24 = (void *)(DAT_103839460 + -8);
          if (*(long *)(DAT_103839460 + -8) != 0) {
            lVar22 = *(long *)(DAT_103839460 + -8) * 0x168;
            do {
              lVar32 = lVar11 + -0x18 + lVar22;
              FUN_100920000(lVar32);
              pvVar5 = *(void **)(lVar32 + -0xa8);
              if ((void *)(lVar11 + -0xb0 + lVar22) != pvVar5) {
                _free(pvVar5);
              }
              pvVar5 = (void *)(lVar11 + -0x150 + lVar22);
              pvVar6 = *(void **)((long)pvVar5 + -0x10);
              if (pvVar5 != pvVar6) {
                _free(pvVar6);
              }
              lVar22 = lVar22 + -0x168;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_103839460 = 0;
        }
        lVar11 = DAT_1028261e8;
        if (DAT_1028261e8 != 0) {
          pvVar24 = (void *)(DAT_1028261e8 + -8);
          if (*(long *)(DAT_1028261e8 + -8) != 0) {
            lVar22 = *(long *)(DAT_1028261e8 + -8) * 0xd28;
            do {
              FUN_10091fc5e(lVar11 + -0xd28 + lVar22);
              lVar22 = lVar22 + -0xd28;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_1028261e8 = 0;
        }
        lVar11 = DAT_103839480;
        if (DAT_103839480 != 0) {
          pvVar24 = (void *)(DAT_103839480 + -8);
          if (*(long *)(DAT_103839480 + -8) != 0) {
            lVar22 = *(long *)(DAT_103839480 + -8) * 0x208;
            do {
              FUN_10091fe60(lVar11 + -0x208 + lVar22);
              lVar22 = lVar22 + -0x208;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_103839480 = 0;
        }
        lVar11 = DAT_103839470;
        if (DAT_103839470 != 0) {
          pvVar24 = (void *)(DAT_103839470 + -8);
          if (*(long *)(DAT_103839470 + -8) != 0) {
            lVar22 = *(long *)(DAT_103839470 + -8) * 0x1c8;
            do {
              FUN_10092005e(lVar11 + -0x1c8 + lVar22);
              lVar22 = lVar22 + -0x1c8;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_103839470 = 0;
        }
        lVar11 = DAT_102826638;
        if (DAT_102826638 != 0) {
          pvVar24 = (void *)(DAT_102826638 + -8);
          if (*(long *)(DAT_102826638 + -8) != 0) {
            lVar22 = *(long *)(DAT_102826638 + -8) * 0xd0;
            do {
              pvVar5 = (void *)(lVar11 + -0xb8 + lVar22);
              pvVar6 = *(void **)((long)pvVar5 + -0x10);
              if (pvVar5 != pvVar6) {
                _free(pvVar6);
              }
              lVar22 = lVar22 + -0xd0;
            } while (lVar22 != 0);
          }
          operator_delete__(pvVar24);
          DAT_102826638 = 0;
        }
        FUN_100ab1816(&DAT_10384c0c8,&DAT_103839490);
        FUN_1009200b2(&DAT_101846c70);
        FUN_100920166(&DAT_101843a48);
        FUN_1008f2c74(&DAT_1014a4f50);
        _DAT_1014b2570 = 0;
        _DAT_1014b2568 = 0;
        FUN_1008fa272(&DAT_1014b2580);
        FUN_100a55674();
        FUN_100aacf1c();
        FUN_100ab1816(&DAT_10384c030,&DAT_103839490);
        FUN_100ab1816(&DAT_10384c0c8,&DAT_10384c030);
        FUN_10092565e();
        _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
        _DAT_10145cb28 = 0x2f;
        FUN_100ab16ee(&local_d0,&DAT_10145cb20);
        FUN_100925760(&local_d0);
        if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
          _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
        }
        FUN_100925760(&DAT_103839490);
        pvVar24 = DAT_1014a4040;
        if (DAT_1014a4040 != (void *)0x0) {
          FUN_1009201b4((long)DAT_1014a4040 + 0x48);
          operator_delete(pvVar24);
          DAT_1014a4040 = (void *)0x0;
        }
        pvVar24 = operator_new(0x3878);
        FUN_1009280c6(pvVar24);
        DAT_1014a4040 = pvVar24;
        uVar9 = FUN_10092818c();
        *(undefined4 *)((long)pvVar24 + 0x3870) = uVar9;
        FUN_100ab16ee(&local_d0,"Data/languages/");
        FUN_100ab1754(local_200,0x1014a3f90);
        FUN_100ab192e(&local_d0,local_200);
        if (local_1f8[0] != local_1e8) {
          _free(local_1f8[0]);
        }
        FUN_100ab16ee(local_200,"/font_data.xml");
        FUN_100ab192e(&local_d0,local_200);
        if (local_1f8[0] != local_1e8) {
          _free(local_1f8[0]);
        }
        pvVar24 = DAT_1014a4040;
        FUN_100ab16ee(local_200,"Data/font_data.xml");
        FUN_10092822c(pvVar24,&local_d0,local_200);
        if (local_1f8[0] != local_1e8) {
          _free(local_1f8[0]);
        }
        pvVar24 = operator_new(0x59d68);
        FUN_100954760(pvVar24);
        local_228[0] = "core_shaders";
        local_228[1] = "core_textures";
        local_228[2] = "core_materials";
        local_228[3] = "core_ui_meshes";
        local_208 = "core_pictures";
        uVar21 = 0xffffffffffffffff;
        DAT_1018450c8 = pvVar24;
        do {
          FUN_100ab16ee(local_200,"Resource/");
          pcVar30 = local_228[uVar21 + 1];
          FUN_100ab16ee(local_2c0,pcVar30);
          FUN_100ab192e(local_200,local_2c0);
          if (local_2b8 != local_2a8) {
            _free(local_2b8);
          }
          FUN_100ab16ee(local_2c0,".brf");
          FUN_100ab192e(local_200,local_2c0);
          if (local_2b8 != local_2a8) {
            _free(local_2b8);
          }
          ppppuVar29 = local_1f8[0];
          if (local_1f8[0] == (undefined8 ****)0x0) {
            ppppuVar29 = local_1f8;
          }
          FUN_10092813d(ppppuVar29);
          pFVar18 = (FILE *)FUN_100923954(&DAT_103839a00,"r");
          if (pFVar18 == (FILE *)0x0) {
            FUN_100ab16ee(local_2c0,pcVar30);
            FUN_100a55960(local_2c0,0);
          }
          else {
            _fclose(pFVar18);
            FUN_100ab16ee(local_2c0,pcVar30);
            FUN_100a55960(local_2c0,1);
          }
          if (local_2b8 != local_2a8) {
            _free(local_2b8);
          }
          if (local_1f8[0] != local_1e8) {
            _free(local_1f8[0]);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < 4);
        FUN_100927f46(DAT_10384be98,DAT_10384bea0);
        local_200[0] = 0xffffffff;
        FUN_100a5e6e6(1);
        FUN_1008e0521();
        _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
        _SDL_AtomicGet(&DAT_1038397a8);
        _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
        if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
          _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
        }
        FUN_100a20cec();
        if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
          FUN_100a5f1f6();
        }
        *(undefined4 *)(DAT_101846b28 + 8) = 0;
        uVar28 = 2;
LAB_10094ea6a:
        FUN_1009249b0(&DAT_101846b18,uVar28);
        goto LAB_10094ea6f;
      }
    }
    else if (*(int *)(param_1 + 0x25c) == 0) {
      if (*(int *)(param_1 + 0x264) < 0) {
        if (((long *)*plVar1 == (long *)0x0) ||
           (iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))(), iVar8 < 0)) {
          (**(code **)(**(long **)(param_1 + 0x160) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x160) + 0x1d0))();
          (**(code **)(**(long **)(param_1 + 0x168) + 0x1d0))();
          (**(code **)(**(long **)(param_1 + 0x170) + 0x1d0))();
        }
        (**(code **)(**(long **)(param_1 + 0x198) + 0x1d0))();
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1d0))();
        if ((DAT_101846e24 == '\0') && (0 < DAT_101846ec8)) {
          (**(code **)(**(long **)(param_1 + 0x160) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x198) + 0x1c8))();
          (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c8))();
          uVar28 = DAT_101846b18;
          if (DAT_1028220a0 == '\0') {
            if (DAT_10145c210 == (pthread_t)0x0) {
              FUN_100ab16ee(&local_6c8,"ui_error");
              uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
              FUN_100ab16ee(&local_d0,"ui_unable_to_connect_to_server");
              uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
              FUN_100931110(uVar28,uVar16,uVar17);
              if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
                _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
              }
              if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                _free((void *)local_6c8.tv_nsec);
              }
              FUN_100924b96(&DAT_101846b18,0);
              DAT_102822078 = 0xffffffff;
              DAT_102822088 = 0xffffffff;
            }
            goto LAB_10094ea6f;
          }
          iVar8 = *(int *)(param_1 + 0x310);
          *(int *)(param_1 + 0x310) = iVar8 + 1;
          if (iVar8 < 3) goto LAB_10094ea6f;
          FUN_100a226c6();
          DAT_101845234 = DAT_102822088;
          _DAT_101845238 = DAT_102822078;
          _DAT_10184523c = 0;
          FUN_10093ae86(DAT_1018450c8,DAT_102822088,DAT_102822078,0,DAT_1018450fc,DAT_101845104,
                        DAT_101845218);
          FUN_10093b2b2();
          pvVar24 = DAT_1018450c8;
          *(undefined1 *)((long)DAT_1018450c8 + 0xcd91) = 1;
          if ((long)DAT_101846ec0 < 0) {
            *(undefined1 *)((long)pvVar24 + 0xcd90) = 1;
            *(undefined8 *)((long)pvVar24 + 0xcd88) =
                 (&DAT_101843d90)[*(int *)((long)pvVar24 + 0xcd80)];
          }
          else {
            (&DAT_1018562c0)[(long)DAT_101846ec0 * 0x40f2] = 1;
            local_6c8.tv_nsec = local_6c8.tv_nsec & 0xffffffff;
            local_4a8 = 0xbff0000000000000;
            local_4ac = 0;
            local_4b4 = 0;
            local_4bc = 0;
            local_6c8.tv_sec = (__darwin_time_t)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            FUN_1008ee7d8(&local_6c8);
            FUN_10090a00e(&DAT_101846f28,&local_6c8);
          }
          (**(code **)(*DAT_101846b68 + 0x38))();
          *(undefined4 *)((long)DAT_101846b68 + 0x1c) = 100;
          uVar28 = 10;
          goto LAB_10094ea6a;
        }
        cVar7 = (**(code **)(*(long *)*plVar1 + 0xb8))((long *)*plVar1,0x10000);
        iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))();
        if (cVar7 != '\0') {
          if (-1 < iVar8) {
            plVar1 = *(long **)(param_1 + 0x1b0);
            iVar8 = (**(code **)(*plVar1 + 0x90))(plVar1);
            FUN_100ab1754((undefined4 *)&local_6c8,
                          **(long **)(*(long *)(plVar1[0x2ee] + (long)iVar8 * 8) + 0x3b0) + 0x318);
            FUN_100ab1816(param_1 + 0x1c0,&local_6c8);
            if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
              _free((void *)local_6c8.tv_nsec);
            }
            plVar1 = *(long **)(param_1 + 0x1b0);
            iVar8 = (**(code **)(*plVar1 + 0x90))(plVar1);
            *(undefined4 *)(param_1 + 600) =
                 *(undefined4 *)
                  (*(long *)(*(long *)(*(long *)(plVar1[0x2ee] + (long)iVar8 * 8) + 0x3b0) + 8) +
                  0x314);
          }
          goto LAB_10094ea6f;
        }
        if (iVar8 < 0) {
LAB_10094e8e7:
          iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))();
          if ((iVar8 < 0) || (*(int *)(param_1 + 0x374) != 0)) {
            if (*(int *)(param_1 + 0x410) != -1) {
              iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))();
              if ((-1 < iVar8) && (*(int *)(param_1 + 0x410) == 0)) {
                uVar9 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0x90))();
                local_6c8.tv_sec = CONCAT44(local_6c8.tv_sec._4_4_,uVar9);
                FUN_10094fe84(param_1);
              }
              *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
              goto LAB_10094ea6f;
            }
            cVar7 = (**(code **)(**(long **)(param_1 + 0x198) + 0xb8))
                              (*(long **)(param_1 + 0x198),0x10000);
            if ((cVar7 == '\0') && ((DAT_1014a43d4 == 0 || (DAT_1014a47d4 != 0)))) {
              cVar7 = (**(code **)(**(long **)(param_1 + 0x188) + 0xb8))
                                (*(long **)(param_1 + 0x188),0x10000);
              if (cVar7 == '\0') {
                cVar7 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0xb8))
                                  (*(long **)(param_1 + 0x1a0),0x10000);
                if (cVar7 == '\0') {
                  cVar7 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))
                                    (*(long **)(param_1 + 0x168),0x10000);
                  if (cVar7 == '\0') {
                    cVar7 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
                                      (*(long **)(param_1 + 0x170),0x10000);
                    if ((cVar7 == '\0') ||
                       (iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))(), iVar8 < 0))
                    goto LAB_10094ea6f;
                    FUN_100ab1754((undefined4 *)&local_6c8,
                                  **(long **)(*(long *)(*(long *)(*plVar1 + 6000) + (long)iVar8 * 8)
                                             + 0x3b0) + 0x318);
                    iVar8 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) +
                                                                  (long)iVar8 * 8) + 0x3b0) + 8) +
                                    0x314);
                    lVar22 = (long)DAT_101846dd0 * 0x118;
                    lVar11 = *(long *)(DAT_101846dd8 + 0xc0 + lVar22);
                    local_6d0 = *(long *)(DAT_101846dd8 + 200 + lVar22);
                    if (local_6d0 - lVar11 != 0) {
                      plVar1 = (long *)(DAT_101846dd8 + 200 + lVar22);
                      lVar32 = 0;
                      uVar21 = 0;
                      lVar22 = lVar11;
                      while ((cVar7 = FUN_100ab18fe(lVar11 + lVar32,&local_6c8), cVar7 == '\0' ||
                             (*(int *)(lVar22 + 0x9c) != iVar8))) {
                        uVar21 = uVar21 + 1;
                        lVar22 = lVar22 + 0x348;
                        lVar32 = lVar32 + 0x348;
                        if ((ulong)((local_6d0 - lVar11 >> 3) * -0x7027027027027027) <= uVar21)
                        goto LAB_10094f947;
                      }
                      lVar11 = lVar22;
                      if (local_6d0 + -0x348 == lVar22) goto LAB_10094f879;
                      do {
                        lVar22 = lVar11 + 0x348;
                        FUN_100ab1816(lVar11,lVar22);
                        *(undefined8 *)(lVar11 + 0xa8) = *(undefined8 *)(lVar11 + 0x3f0);
                        *(undefined8 *)(lVar11 + 0xa0) = *(undefined8 *)(lVar11 + 1000);
                        *(undefined8 *)(lVar11 + 0x98) = *(undefined8 *)(lVar11 + 0x3e0);
                        FUN_100ab1816(lVar11 + 0xb0,lVar11 + 0x3f8);
                        FUN_100ab1816(lVar11 + 0x148,lVar11 + 0x490);
                        FUN_100ab1816(lVar11 + 0x1e0,lVar11 + 0x528);
                        FUN_100ab1816(lVar11 + 0x278,lVar11 + 0x5c0);
                        *(undefined8 *)(lVar11 + 800) = *(undefined8 *)(lVar11 + 0x668);
                        *(undefined8 *)(lVar11 + 0x318) = *(undefined8 *)(lVar11 + 0x660);
                        *(undefined8 *)(lVar11 + 0x310) = *(undefined8 *)(lVar11 + 0x658);
                        FUN_10095470c(lVar11 + 0x328,lVar11 + 0x670);
                        *(undefined8 *)(lVar11 + 0x340) = *(undefined8 *)(lVar11 + 0x688);
                        lVar32 = lVar11 + 0x690;
                        lVar11 = lVar22;
                      } while (lVar32 != local_6d0);
                      local_6d0 = *plVar1;
                      if (local_6d0 != lVar22) {
LAB_10094f879:
                        do {
                          pvVar24 = *(void **)(local_6d0 + -0x20);
                          if (pvVar24 != (void *)0x0) {
                            *(void **)(local_6d0 + -0x18) = pvVar24;
                            operator_delete(pvVar24);
                          }
                          if ((void *)(local_6d0 + -0xb8) != *(void **)(local_6d0 + -200)) {
                            _free(*(void **)(local_6d0 + -200));
                          }
                          if ((void *)(local_6d0 + -0x150) != *(void **)(local_6d0 + -0x160)) {
                            _free(*(void **)(local_6d0 + -0x160));
                          }
                          if ((void *)(local_6d0 + -0x1e8) != *(void **)(local_6d0 + -0x1f8)) {
                            _free(*(void **)(local_6d0 + -0x1f8));
                          }
                          if ((void *)(local_6d0 + -0x280) != *(void **)(local_6d0 + -0x290)) {
                            _free(*(void **)(local_6d0 + -0x290));
                          }
                          lVar11 = local_6d0 + -0x348;
                          if ((void *)(local_6d0 + -0x330) != *(void **)(local_6d0 + -0x340)) {
                            _free(*(void **)(local_6d0 + -0x340));
                          }
                          local_6d0 = lVar11;
                        } while (lVar22 != lVar11);
                      }
                      *plVar1 = lVar22;
                    }
LAB_10094f947:
                    local_d0 = (pthread_t)&DAT_10145c148;
                    local_c8 = 1;
                    FUN_100a64712(&DAT_10145c148,1);
                    lVar11 = DAT_101846df8;
                    lVar22 = DAT_101846df8 - DAT_101846df0;
                    if (lVar22 != 0) {
                      uVar21 = 0;
                      lVar32 = DAT_101846df0;
                      while ((cVar7 = FUN_100ab18fe(lVar32,&local_6c8), cVar7 == '\0' ||
                             (*(int *)(lVar32 + 0x9c) != iVar8))) {
                        uVar21 = uVar21 + 1;
                        lVar32 = lVar32 + 0x348;
                        if ((ulong)((lVar22 >> 3) * -0x7027027027027027) <= uVar21)
                        goto LAB_10094fb74;
                      }
                      lVar22 = lVar32;
                      if (lVar11 + -0x348 == lVar32) goto LAB_10094fad0;
                      do {
                        lVar32 = lVar22 + 0x348;
                        FUN_100ab1816(lVar22,lVar32);
                        *(undefined8 *)(lVar22 + 0xa8) = *(undefined8 *)(lVar22 + 0x3f0);
                        *(undefined8 *)(lVar22 + 0xa0) = *(undefined8 *)(lVar22 + 1000);
                        *(undefined8 *)(lVar22 + 0x98) = *(undefined8 *)(lVar22 + 0x3e0);
                        FUN_100ab1816(lVar22 + 0xb0,lVar22 + 0x3f8);
                        FUN_100ab1816(lVar22 + 0x148,lVar22 + 0x490);
                        FUN_100ab1816(lVar22 + 0x1e0,lVar22 + 0x528);
                        FUN_100ab1816(lVar22 + 0x278,lVar22 + 0x5c0);
                        *(undefined8 *)(lVar22 + 800) = *(undefined8 *)(lVar22 + 0x668);
                        *(undefined8 *)(lVar22 + 0x318) = *(undefined8 *)(lVar22 + 0x660);
                        *(undefined8 *)(lVar22 + 0x310) = *(undefined8 *)(lVar22 + 0x658);
                        FUN_10095470c(lVar22 + 0x328,lVar22 + 0x670);
                        *(undefined8 *)(lVar22 + 0x340) = *(undefined8 *)(lVar22 + 0x688);
                        lVar19 = lVar22 + 0x690;
                        lVar22 = lVar32;
                      } while (lVar19 != lVar11);
                      lVar11 = DAT_101846df8;
                      if (DAT_101846df8 != lVar32) {
LAB_10094fad0:
                        do {
                          pvVar24 = *(void **)(lVar11 + -0x20);
                          if (pvVar24 != (void *)0x0) {
                            *(void **)(lVar11 + -0x18) = pvVar24;
                            operator_delete(pvVar24);
                          }
                          if ((void *)(lVar11 + -0xb8) != *(void **)(lVar11 + -200)) {
                            _free(*(void **)(lVar11 + -200));
                          }
                          if ((void *)(lVar11 + -0x150) != *(void **)(lVar11 + -0x160)) {
                            _free(*(void **)(lVar11 + -0x160));
                          }
                          if ((void *)(lVar11 + -0x1e8) != *(void **)(lVar11 + -0x1f8)) {
                            _free(*(void **)(lVar11 + -0x1f8));
                          }
                          if ((void *)(lVar11 + -0x280) != *(void **)(lVar11 + -0x290)) {
                            _free(*(void **)(lVar11 + -0x290));
                          }
                          lVar22 = lVar11 + -0x348;
                          if ((void *)(lVar11 + -0x330) != *(void **)(lVar11 + -0x340)) {
                            _free(*(void **)(lVar11 + -0x340));
                          }
                          lVar11 = lVar22;
                        } while (lVar32 != lVar22);
                      }
                      DAT_101846df8 = lVar32;
                    }
LAB_10094fb74:
                    DAT_101846e20 = DAT_101846e20 + 1;
                    FUN_1008df9c8(&local_d0);
                    FUN_100931160();
                    puVar20 = local_6b0;
                  }
                  else {
                    iVar8 = (**(code **)(*(long *)*plVar1 + 0x90))();
                    if (iVar8 < 0) goto LAB_10094ea6f;
                    lVar25 = (long)iVar8;
                    FUN_100ab1754((undefined4 *)&local_d0,
                                  **(long **)(*(long *)(*(long *)(*plVar1 + 6000) + lVar25 * 8) +
                                             0x3b0) + 0x318);
                    lVar32 = DAT_101846dd8;
                    iVar8 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) +
                                                                  lVar25 * 8) + 0x3b0) + 8) + 0x314)
                    ;
                    lVar19 = (long)DAT_101846dd0;
                    plVar3 = (long *)(DAT_101846dd8 + 0xc0 + lVar19 * 0x118);
                    lVar22 = *plVar3;
                    lVar11 = plVar3[1];
                    local_6f0 = lVar11;
                    if (lVar11 - lVar22 != 0) {
                      lVar31 = 0;
                      uVar21 = 0;
                      do {
                        cVar7 = FUN_100ab18fe(lVar22 + lVar31,&local_d0);
                        if ((cVar7 != '\0') && (*(int *)(lVar22 + 0x9c + lVar31) == iVar8)) {
                          if (-1 < (int)uVar21) goto LAB_10094f49d;
                          break;
                        }
                        uVar21 = uVar21 + 1;
                        lVar31 = lVar31 + 0x348;
                      } while (uVar21 < (ulong)((lVar11 - lVar22 >> 3) * -0x7027027027027027));
                      local_6f0 = lVar22;
                    }
                    plVar2 = (long *)(lVar32 + 200 + lVar19 * 0x118);
                    local_6c8.tv_nsec = (long)local_6b0;
                    local_6b8 = 0x80;
                    local_6b0[0] = 0;
                    local_6c8.tv_sec = local_6c8.tv_sec & 0xffffffff00000000;
                    local_610 = local_600;
                    local_608 = 0x80;
                    local_600[0] = 0;
                    local_618[0] = 0;
                    local_578 = local_568;
                    local_570 = 0x80;
                    local_568[0] = 0;
                    local_580[0] = 0;
                    local_4e0 = local_4d0;
                    local_4d8 = 0x80;
                    local_4d0[0] = 0;
                    local_4e8[0] = 0;
                    local_440 = 0x80;
                    local_43c = 0;
                    local_438[0] = 0;
                    local_450[0] = 0;
                    local_390 = 0;
                    pvStack_398 = (void *)0x0;
                    local_3a0 = (void *)0x0;
                    local_620 = 0;
                    local_630 = 0xffffffff00000000;
                    uStack_628 = 0xffffffffffffffff;
                    local_388 = 0;
                    uStack_384 = 0;
                    local_3a8 = 0;
                    local_3b0 = 0;
                    local_3b8 = 0;
                    puVar12 = (undefined4 *)*plVar2;
                    local_448 = local_438;
                    if (puVar12 < (undefined4 *)plVar2[1]) {
                      FUN_100ab1754(puVar12,(long)&local_6c8);
                      *(undefined8 *)(puVar12 + 0x2a) = local_620;
                      *(undefined8 *)(puVar12 + 0x28) = uStack_628;
                      *(undefined8 *)(puVar12 + 0x26) = local_630;
                      FUN_100ab1754(puVar12 + 0x2c,(long)local_618);
                      FUN_100ab1754(puVar12 + 0x52,(long)local_580);
                      FUN_100ab1754(puVar12 + 0x78,(long)local_4e8);
                      FUN_100ab1754(puVar12 + 0x9e,(long)local_450);
                      *(undefined8 *)(puVar12 + 200) = local_3a8;
                      *(undefined8 *)(puVar12 + 0xc6) = local_3b0;
                      *(undefined8 *)(puVar12 + 0xc4) = local_3b8;
                      *(undefined8 *)(puVar12 + 0xce) = 0;
                      *(undefined8 *)(puVar12 + 0xcc) = 0;
                      *(undefined8 *)(puVar12 + 0xca) = 0;
                      *(void **)(puVar12 + 0xca) = local_3a0;
                      *(void **)(puVar12 + 0xcc) = pvStack_398;
                      *(undefined8 *)(puVar12 + 0xce) = local_390;
                      local_390 = 0;
                      pvStack_398 = (void *)0x0;
                      local_3a0 = (void *)0x0;
                      *(ulong *)(puVar12 + 0xd0) = CONCAT44(uStack_384,local_388);
                      *plVar2 = *plVar2 + 0x348;
                    }
                    else {
                      FUN_1008ea9e4(plVar3,&local_6c8);
                      if (local_3a0 != (void *)0x0) {
                        pvStack_398 = local_3a0;
                        operator_delete(local_3a0);
                      }
                    }
                    if (local_448 != local_438) {
                      _free(local_448);
                    }
                    if (local_4e0 != local_4d0) {
                      _free(local_4e0);
                    }
                    if (local_578 != local_568) {
                      _free(local_578);
                    }
                    if (local_610 != local_600) {
                      _free(local_610);
                    }
                    if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                      _free((void *)local_6c8.tv_nsec);
                    }
                    uVar21 = (lVar11 - local_6f0 >> 3) * -0x7027027027027027;
                    lVar22 = *plVar3;
LAB_10094f49d:
                    lVar32 = (long)(int)uVar21 * 0x348;
                    FUN_100ab1816(lVar22 + lVar32,&local_d0);
                    lVar11 = *plVar3;
                    *(int *)(lVar11 + 0x9c + lVar32) = iVar8;
                    lVar22 = *(long *)(*(long *)(*(long *)(*plVar1 + 6000) + lVar25 * 8) + 0x3b0);
                    *(undefined4 *)(lVar11 + 800 + lVar32) =
                         *(undefined4 *)(*(long *)(lVar22 + 0x10) + 0x314);
                    *(undefined4 *)(lVar11 + 0x324 + lVar32) =
                         *(undefined4 *)(*(long *)(lVar22 + 0x18) + 0x314);
                    *(undefined4 *)(lVar11 + 0xa4 + lVar32) =
                         *(undefined4 *)(*(long *)(lVar22 + 0x20) + 0x314);
                    *(undefined4 *)(lVar11 + 0xa0 + lVar32) =
                         *(undefined4 *)(*(long *)(lVar22 + 0x28) + 0x314);
                    *(undefined8 *)(lVar11 + 0xa8 + lVar32) =
                         *(undefined8 *)(*(long *)(lVar22 + 0x30) + 0x318);
                    FUN_100ab1754((undefined4 *)&local_6c8,*(long *)(lVar22 + 0x38) + 0x318);
                    FUN_100ab1816(*plVar3 + 0xb0 + lVar32,&local_6c8);
                    if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                      _free((void *)local_6c8.tv_nsec);
                    }
                    FUN_100ab1754((undefined4 *)&local_6c8,
                                  *(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) +
                                                               lVar25 * 8) + 0x3b0) + 0x40) + 0x318)
                    ;
                    FUN_100ab1816(*plVar3 + 0x148 + lVar32,&local_6c8);
                    if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                      _free((void *)local_6c8.tv_nsec);
                    }
                    FUN_100ab1754((undefined4 *)&local_6c8,
                                  *(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) +
                                                               lVar25 * 8) + 0x3b0) + 0x48) + 0x318)
                    ;
                    FUN_100ab1816(*plVar3 + 0x278 + lVar32,&local_6c8);
                    if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                      _free((void *)local_6c8.tv_nsec);
                    }
                    FUN_100ab1754((undefined4 *)&local_6c8,
                                  *(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) +
                                                               lVar25 * 8) + 0x3b0) + 0x50) + 0x318)
                    ;
                    FUN_100ab1816(*plVar3 + 0x1e0 + lVar32,&local_6c8);
                    if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
                      _free((void *)local_6c8.tv_nsec);
                    }
                    lVar11 = *(long *)(*(long *)(*(long *)(*plVar1 + 6000) + lVar25 * 8) + 0x3b0);
                    lVar22 = *(long *)(lVar11 + 0x58);
                    lVar19 = *plVar3;
                    *(undefined4 *)(lVar19 + 0x310 + lVar32) = *(undefined4 *)(lVar22 + 0x314);
                    *(undefined4 *)(lVar19 + 0x314 + lVar32) = *(undefined4 *)(lVar22 + 0x318);
                    *(undefined4 *)(lVar19 + 0x98 + lVar32) =
                         *(undefined4 *)(*(long *)(lVar11 + 0x60) + 0x314);
                    *(uint *)(lVar19 + 0x31c + lVar32) =
                         (uint)*(byte *)(*(long *)(lVar11 + 0x68) + 0x314);
                    *(uint *)(lVar19 + 0x318 + lVar32) =
                         (uint)*(byte *)(*(long *)(lVar11 + 0x70) + 0x314);
                    FUN_100931160();
                    puVar20 = local_b8;
                  }
                  if (*(undefined1 **)(puVar20 + -0x10) != puVar20) {
                    _free(*(undefined1 **)(puVar20 + -0x10));
                  }
                }
                else {
                  DAT_10145c141 = 0;
                  DAT_101846e24 = '\0';
                  *(undefined4 *)(param_1 + 0x264) = 0xffffffff;
                  *(undefined4 *)(param_1 + 0x370) = 0xc2c80000;
                }
                goto LAB_10094ea6f;
              }
              iVar8 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
              if (iVar8 == 1) {
                *(undefined4 *)(param_1 + 0x264) = 1;
              }
              else {
                DAT_10145c141 = 0;
                DAT_101846e24 = '\0';
                if (iVar8 == 2) {
                  local_6c8.tv_sec = (__darwin_time_t)&DAT_10145c148;
                  local_6c8.tv_nsec = CONCAT71(local_6c8.tv_nsec._1_7_,1);
                  FUN_100a64712(&DAT_10145c148,1);
                  lVar22 = DAT_101846df0;
                  lVar11 = DAT_101846df8;
                  while (lVar11 != lVar22) {
                    pvVar24 = *(void **)(lVar11 + -0x20);
                    if (pvVar24 != (void *)0x0) {
                      *(void **)(lVar11 + -0x18) = pvVar24;
                      operator_delete(pvVar24);
                    }
                    if ((void *)(lVar11 + -0xb8) != *(void **)(lVar11 + -200)) {
                      _free(*(void **)(lVar11 + -200));
                    }
                    if ((void *)(lVar11 + -0x150) != *(void **)(lVar11 + -0x160)) {
                      _free(*(void **)(lVar11 + -0x160));
                    }
                    if ((void *)(lVar11 + -0x1e8) != *(void **)(lVar11 + -0x1f8)) {
                      _free(*(void **)(lVar11 + -0x1f8));
                    }
                    if ((void *)(lVar11 + -0x280) != *(void **)(lVar11 + -0x290)) {
                      _free(*(void **)(lVar11 + -0x290));
                    }
                    puVar14 = (undefined8 *)(lVar11 + -0x340);
                    lVar32 = lVar11 + -0x348;
                    pvVar24 = (void *)(lVar11 + -0x330);
                    lVar11 = lVar32;
                    if (pvVar24 != (void *)*puVar14) {
                      _free((void *)*puVar14);
                    }
                  }
                  DAT_101846df8 = lVar22;
                  lVar22 = (long)DAT_101846dd0 * 0x118;
                  lVar11 = *(long *)(DAT_101846dd8 + 0xc0 + lVar22);
                  if (*(long *)(DAT_101846dd8 + 200 + lVar22) != lVar11) {
                    plVar1 = (long *)(DAT_101846dd8 + 0xc0 + lVar22);
                    uVar21 = 1;
                    lVar22 = 0;
                    while( true ) {
                      if (DAT_101846df8 == DAT_101846e00) {
                        FUN_10095463e(&DAT_101846df0,lVar11 + lVar22);
                      }
                      else {
                        FUN_1008eb24a(DAT_101846df8);
                        DAT_101846df8 = DAT_101846df8 + 0x348;
                      }
                      lVar11 = *plVar1;
                      if ((ulong)((plVar1[1] - lVar11 >> 3) * -0x7027027027027027) <= uVar21) break;
                      uVar21 = uVar21 + 1;
                      lVar22 = lVar22 + 0x348;
                    }
                  }
                  DAT_101846e20 = 0;
                  *(undefined4 *)(param_1 + 0x1b8) = 0xffffffff;
                  FUN_1008df9c8(&local_6c8);
                }
              }
LAB_10094eb5f:
              uVar9 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
            }
            else {
              dVar34 = (double)FUN_100906ccc(5);
              uVar9 = 3;
              if (20.0 <= (float)dVar34 - *(float *)(param_1 + 0x370)) goto LAB_10094eb5f;
            }
            *(undefined4 *)(param_1 + 0x264) = uVar9;
            goto LAB_10094ea6f;
          }
          *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
          uVar26 = *(uint *)(param_1 + 0x38c);
          if (0 < (int)uVar26) {
            lVar11 = param_1 + 0x378;
            lVar22 = 0;
            do {
              cVar7 = *(char *)(*(long *)(param_1 + 0x380) + lVar22);
              if ((byte)(cVar7 + 0x9fU) < 0x1a) {
                *(char *)(*(long *)(param_1 + 0x380) + lVar22) = cVar7 + -0x20;
                uVar26 = *(uint *)(param_1 + 0x38c);
              }
              lVar22 = lVar22 + 1;
            } while (lVar22 < (int)uVar26);
            if (0xf < (int)uVar26) {
              if (*(char *)(*(long *)(param_1 + 0x380) + 4) != '-') {
                local_6c8.tv_sec = CONCAT71(local_6c8.tv_sec._1_7_,0x2d);
                FUN_100ab1ea2(lVar11,4);
                uVar26 = *(uint *)(param_1 + 0x38c);
                if (uVar26 < 10) goto LAB_10094fbae;
              }
              if (*(char *)(*(long *)(param_1 + 0x380) + 9) != '-') {
                local_6c8.tv_sec = CONCAT71(local_6c8.tv_sec._1_7_,0x2d);
                FUN_100ab1ea2(lVar11,9);
                uVar26 = *(uint *)(param_1 + 0x38c);
              }
              if (uVar26 < 0xf) {
LAB_10094fbae:
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                              "i<str_length");
              }
              if (*(char *)(*(long *)(param_1 + 0x380) + 0xe) != '-') {
                local_6c8.tv_sec = CONCAT71(local_6c8.tv_sec._1_7_,0x2d);
                FUN_100ab1ea2(lVar11,0xe);
              }
            }
          }
          pcVar30 = DAT_103839530;
          if (DAT_10383953c == 0) {
LAB_10094eca4:
            pcVar30 = "serial_key";
          }
          else {
            iVar8 = _strcmp(DAT_103839530,"Napoleonic Wars");
            if (iVar8 == 0) {
              pcVar30 = "serial_key_nw";
            }
            else {
              iVar8 = _strcmp(pcVar30,"Viking Conquest");
              if (iVar8 != 0) goto LAB_10094eca4;
              pcVar30 = "serial_key_vc";
            }
          }
          pFVar18 = (FILE *)FUN_100ab4656(pcVar30,"w");
          if (pFVar18 != (FILE *)0x0) {
            pcVar30 = (char *)(param_1 + 0x380);
            if (*(char **)(param_1 + 0x380) != (char *)0x0) {
              pcVar30 = *(char **)(param_1 + 0x380);
            }
            _fputs(pcVar30,pFVar18);
            _fclose(pFVar18);
          }
        }
        else {
          plVar3 = (long *)*plVar1;
          iVar8 = (**(code **)(*plVar3 + 0x90))(plVar3);
          plVar3 = *(long **)(plVar3[0x2ee] + (long)iVar8 * 8);
          cVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x40000);
          if ((cVar7 == '\0') &&
             (cVar7 = (**(code **)(**(long **)(param_1 + 0x160) + 0xb8))
                                (*(long **)(param_1 + 0x160),0x10000), cVar7 == '\0'))
          goto LAB_10094e8e7;
        }
        uVar9 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0x90))();
        local_6c8.tv_sec = CONCAT44(local_6c8.tv_sec._4_4_,uVar9);
        FUN_10094fe84(param_1);
        goto LAB_10094ea6f;
      }
      if (DAT_10145c210 == (pthread_t)0x0) {
        if (*(int *)(param_1 + 0x264) != 3) {
          dVar34 = (double)FUN_100906ccc(5);
          *(float *)(param_1 + 0x370) = (float)dVar34;
        }
        if (DAT_10145c140 == '\0') {
          DAT_10145c140 = '\x01';
        }
        DAT_10145c1f8 = FUN_100a6c145(0);
        if (DAT_10145c1f8 != 0) {
          DAT_10145c141 = 1;
          DAT_101846e24 = '\x01';
          _pthread_create((pthread_t *)&local_6c8,(pthread_attr_t *)0x0,(void **)FUN_1008e7bf5,
                          (void *)(long)*(int *)(param_1 + 0x264));
          DAT_10145c210 = (pthread_t)local_6c8.tv_sec;
        }
        *(undefined4 *)(param_1 + 0x264) = 0xffffffff;
        goto LAB_10094ea6f;
      }
    }
    else if (DAT_10145c210 == (pthread_t)0x0) {
      uVar28 = 0x19;
      goto LAB_10094ea6a;
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x198) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c8))();
    if (DAT_10145c210 == (pthread_t)0x0) {
      iVar10 = (**(code **)(*(long *)*plVar1 + 0x90))();
      iVar8 = 0;
      if ((DAT_101464de4 != '\0') || (FUN_100931160(), iVar8 = iVar10, -1 < iVar10)) {
        DAT_102822078 = 0xffffffff;
        FUN_1008eb6ae(DAT_1018450c0,1,0,0);
        plVar3 = *(long **)(*(long *)(*(long *)(*plVar1 + 6000) + (long)iVar8 * 8) + 0x3b0);
        uVar28 = *(undefined8 *)(plVar3[6] + 0x318);
        FUN_100ab1754((undefined4 *)&local_6c8,*plVar3 + 0x318);
        uVar9 = *(undefined4 *)
                 (*(long *)(*(long *)(*(long *)(*(long *)(*plVar1 + 6000) + (long)iVar8 * 8) + 0x3b0
                                     ) + 8) + 0x314);
        if (DAT_101464de4 == '\0') {
          puVar23 = (undefined *)(*(long *)(param_1 + 0x178) + 0x230);
        }
        else {
          puVar23 = &DAT_101464e80;
        }
        DAT_10145c2a0 = 0;
        DAT_10145c141 = 1;
        DAT_10145c1f8 = FUN_100a6c145(0);
        bVar33 = DAT_10145c1f8 == 0;
        if (!bVar33) {
          FUN_1008e40b0(&DAT_101846dd0);
          puVar12 = operator_new(0x98);
          FUN_100ab1754(puVar12,(long)puVar23);
          puVar13 = operator_new(0x98);
          FUN_100ab1754(puVar13,(long)&local_6c8);
          puVar14 = operator_new__(0x20);
          *puVar14 = puVar13;
          puVar13 = operator_new__(4);
          puVar14[1] = puVar13;
          *puVar13 = uVar9;
          puVar14[2] = puVar12;
          puVar15 = operator_new__(8);
          puVar14[3] = puVar15;
          *puVar15 = uVar28;
          _pthread_create(&local_d0,(pthread_attr_t *)0x0,(void **)FUN_1008e62a5,puVar14);
          DAT_10145c210 = local_d0;
        }
        if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
          _free((void *)local_6c8.tv_nsec);
        }
        uVar28 = DAT_101846b18;
        if (bVar33) {
          FUN_100ab16ee(&local_6c8,"ui_error");
          uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_6c8);
          FUN_100ab16ee(&local_d0,"ui_unable_to_connect_to_server");
          uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
          FUN_100931110(uVar28,uVar16,uVar17);
          if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
            _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
          }
          if ((undefined1 *)local_6c8.tv_nsec != local_6b0) {
            _free((void *)local_6c8.tv_nsec);
          }
          FUN_100924b96(&DAT_101846b18,0);
          DAT_101464de4 = '\0';
        }
        else if (DAT_101464de4 != '\0') {
          plVar1 = (long *)(DAT_101846dd8 + 0xe0 + (long)DAT_101846dd0 * 0x118);
          lVar11 = plVar1[-1];
          lVar22 = *plVar1;
          while (lVar22 != lVar11) {
            pvVar24 = *(void **)(lVar22 + -0x20);
            if (pvVar24 != (void *)0x0) {
              *(void **)(lVar22 + -0x18) = pvVar24;
              operator_delete(pvVar24);
            }
            if ((void *)(lVar22 + -0xb8) != *(void **)(lVar22 + -200)) {
              _free(*(void **)(lVar22 + -200));
            }
            if ((void *)(lVar22 + -0x150) != *(void **)(lVar22 + -0x160)) {
              _free(*(void **)(lVar22 + -0x160));
            }
            if ((void *)(lVar22 + -0x1e8) != *(void **)(lVar22 + -0x1f8)) {
              _free(*(void **)(lVar22 + -0x1f8));
            }
            if ((void *)(lVar22 + -0x280) != *(void **)(lVar22 + -0x290)) {
              _free(*(void **)(lVar22 + -0x290));
            }
            puVar14 = (undefined8 *)(lVar22 + -0x340);
            lVar32 = lVar22 + -0x348;
            pvVar24 = (void *)(lVar22 + -0x330);
            lVar22 = lVar32;
            if (pvVar24 != (void *)*puVar14) {
              _free((void *)*puVar14);
            }
          }
          *plVar1 = lVar11;
          lVar22 = DAT_101846df0;
          lVar11 = DAT_101846df8;
          while (lVar11 != lVar22) {
            pvVar24 = *(void **)(lVar11 + -0x20);
            if (pvVar24 != (void *)0x0) {
              *(void **)(lVar11 + -0x18) = pvVar24;
              operator_delete(pvVar24);
            }
            if ((void *)(lVar11 + -0xb8) != *(void **)(lVar11 + -200)) {
              _free(*(void **)(lVar11 + -200));
            }
            if ((void *)(lVar11 + -0x150) != *(void **)(lVar11 + -0x160)) {
              _free(*(void **)(lVar11 + -0x160));
            }
            if ((void *)(lVar11 + -0x1e8) != *(void **)(lVar11 + -0x1f8)) {
              _free(*(void **)(lVar11 + -0x1f8));
            }
            if ((void *)(lVar11 + -0x280) != *(void **)(lVar11 + -0x290)) {
              _free(*(void **)(lVar11 + -0x290));
            }
            puVar14 = (undefined8 *)(lVar11 + -0x340);
            lVar32 = lVar11 + -0x348;
            pvVar24 = (void *)(lVar11 + -0x330);
            lVar11 = lVar32;
            if (pvVar24 != (void *)*puVar14) {
              _free((void *)*puVar14);
            }
          }
          DAT_101846df8 = lVar22;
          FUN_100931160();
        }
      }
      *(undefined4 *)(param_1 + 0x260) = 0;
      goto LAB_10094ea6f;
    }
  }
  DAT_10145c141 = 0;
  DAT_101846e24 = '\0';
LAB_10094ea6f:
  if ((((*(int *)(param_1 + 0x25c) == 0) && (DAT_1028220a0 == '\0')) &&
      (uVar21 = DAT_101846c40 + -1 + DAT_101846c38,
      *(int *)(*(long *)(DAT_101846c20 + (uVar21 >> 10) * 8) + (ulong)((uint)uVar21 & 0x3ff) * 4) ==
      0x1a)) &&
     (cVar7 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))
                        (*(long **)(param_1 + 0x158),0x10000), cVar7 != '\0')) {
    *(undefined4 *)(param_1 + 0x25c) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

