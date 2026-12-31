// Initial_window::activate()  Windows 0x5ca2b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005ca2b0(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 local_464;
  undefined4 uStack_460;
  undefined4 local_45c;
  undefined4 uStack_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  uint local_444;
  undefined1 local_440 [144];
  undefined1 local_3b0 [144];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined1 auStack_310 [64];
  undefined1 auStack_2d0 [208];
  undefined1 auStack_200 [512];
  
  local_444 = 0;
  FUN_00450920(0x400000);
  FUN_0045c160(0x86c2a8);
  FUN_00452e60("initial");
  uVar3 = FUN_005beb10(local_3b0,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  FUN_00452ed0();
  DAT_0087ab05 = 1;
  _DAT_0087ab08 = 0xff000000;
  DAT_00870be9 = 1;
  DAT_00870bea = 1;
  if (DAT_00a6f2a8 == 0) {
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  else {
    local_454 = 0;
    local_44c = 0;
    local_464 = 0xbf800000;
    local_45c = 0xbf800000;
    FUN_00452e60("ui_start_tutorial");
    FUN_00452e60("tutorial_button");
    uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_3b0,local_440,&local_45c,&local_464,
                         &local_454,&local_44c);
    *(undefined4 *)(param_1 + 0x178) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if (DAT_00a6f2ac == 0) {
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  else {
    local_464 = 0;
    local_45c = 0;
    local_454 = 0xbf800000;
    local_44c = 0xbf800000;
    FUN_00452e60("ui_start_a_new_game");
    FUN_00452e60("start_new_game_button");
    uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                         &local_464,&local_45c);
    *(undefined4 *)(param_1 + 0x17c) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    local_464 = 0;
    local_454 = 0xbf800000;
    local_45c = 0;
    local_44c = 0xbf800000;
    FUN_00452e60("ui_restore_a_saved_game");
    FUN_00452e60("resume_game_button");
    uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                         &local_464,&local_45c);
    *(undefined4 *)(param_1 + 0x184) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if (DAT_00a6f2b0 == 0) {
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  else {
    local_464 = 0;
    local_45c = 0;
    local_454 = 0xbf800000;
    local_44c = 0xbf800000;
    FUN_00452e60("ui_multiplayer");
    FUN_00452e60("multiplayer_button");
    uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                         &local_464,&local_45c);
    *(undefined4 *)(param_1 + 0x180) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if (DAT_00a6f2b4 == 0) {
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  else {
    local_464 = 0;
    local_45c = 0;
    local_454 = 0xbf800000;
    local_44c = 0xbf800000;
    FUN_00452e60("ui_custom_battle");
    FUN_00452e60("custom_battle_button");
    uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                         &local_464,&local_45c);
    *(undefined4 *)(param_1 + 0x188) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  local_464 = 0;
  local_45c = 0;
  local_454 = 0xbf800000;
  local_44c = 0xbf800000;
  FUN_00452e60("ui_options");
  FUN_00452e60("options_button");
  uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                       &local_464,&local_45c);
  *(undefined4 *)(param_1 + 0x18c) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  local_464 = 0;
  local_454 = 0xbf800000;
  local_45c = 0;
  local_44c = 0xbf800000;
  FUN_00452e60("ui_credits");
  FUN_00452e60("credits_button");
  uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                       &local_464,&local_45c);
  *(undefined4 *)(param_1 + 400) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  local_464 = 0;
  local_454 = 0xbf800000;
  local_45c = 0;
  local_44c = 0xbf800000;
  FUN_00452e60("ui_exit_to_windows");
  FUN_00452e60("quit_button");
  uVar3 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                       &local_464,&local_45c);
  *(undefined4 *)(param_1 + 0x194) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  if ((*(int **)(param_1 + 0x180) != (int *)0x0) && (DAT_008613cc == 0)) {
    (**(code **)(**(int **)(param_1 + 0x180) + 0xe0))();
  }
  if (DAT_008e2484 < 0) {
    (**(code **)(**(int **)(param_1 + 0x188) + 0xe0))();
  }
  local_45c = 0;
  local_464 = 0;
  local_454 = 0xbf800000;
  local_44c = 0xbf800000;
  FUN_00452e60("warrider_logo");
  FUN_00452e60("game_logo");
  uVar3 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_44c,&local_454,
                       &local_464,&local_45c);
  *(undefined4 *)(param_1 + 0x1a0) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00404380(auStack_2d0,0x40,"%d.%d%d%d",1,1,7,4);
  FUN_00452e60("ui_version_value");
  puVar7 = auStack_2d0;
  FUN_0045b0b0(local_440);
  uVar3 = FUN_00452f30(puVar7);
  FUN_00404380(auStack_200,0x200,uVar3);
  FUN_00452ed0();
  local_45c = 0;
  local_464 = 0xbf800000;
  local_454 = 0xbf800000;
  FUN_00452e60(auStack_200);
  FUN_00452e60("version_info");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_454,&local_464,
                       &local_45c);
  *(undefined4 *)(param_1 + 0x198) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  if ((0 < DAT_008b853c) && (cVar2 = FUN_00453120("Native"), cVar2 != '\0')) {
    FUN_00452e60("initial_module_version_info_position_x");
    local_444 = 1;
    iVar4 = FUN_00456e80(local_440);
    if (-1 < iVar4) {
      bVar1 = true;
      goto LAB_005ca988;
    }
  }
  bVar1 = false;
LAB_005ca988:
  if ((local_444 & 1) != 0) {
    FUN_00452ed0();
  }
  if (bVar1) {
    iVar4 = DAT_008b853c / 100;
    if (iVar4 * 100 == DAT_008b853c) {
      FUN_00404380(auStack_310,0x40,"%d.%d",DAT_008b853c / 1000,iVar4 % 10);
    }
    else {
      FUN_00404380(auStack_310,0x40,"%d.%d%d%d",DAT_008b853c / 1000,iVar4 % 10,
                   (DAT_008b853c / 10) % 10,DAT_008b853c % 10);
    }
    FUN_004536e0(&DAT_02dab5d0);
    FUN_00452e60(&DAT_007c3384);
    FUN_00453740(local_440);
    FUN_00452ed0();
    FUN_00452e60("ui_version_value");
    puVar7 = auStack_310;
    FUN_0045b0b0(local_440);
    uVar3 = FUN_00452f30(puVar7);
    FUN_00404380(auStack_200,0x200,uVar3);
    FUN_00452ed0();
    FUN_00452e60(auStack_200);
    FUN_00453740(local_440);
    FUN_00452ed0();
    local_45c = 0;
    local_464 = 0xbf800000;
    local_454 = 0xbf800000;
    FUN_00452e60("module_version_info");
    uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_440,local_3b0,&local_454,&local_464,
                         &local_45c);
    *(undefined4 *)(param_1 + 0x19c) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  uVar3 = FUN_00452f30();
  FUN_0059be40(auStack_310,&local_45c,(int *)(param_1 + 0x1a4),uVar3);
  if ((*(int *)(param_1 + 0x1a4) == -1) && (*(int **)(param_1 + 0x17c) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0xe0))();
  }
  cVar2 = FUN_00453120("Native");
  if (cVar2 != '\0') {
    FUN_0049bc80(0x12);
  }
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e246c,0);
  if (*(int *)(param_1 + 0x150) < 1) {
    FUN_00452e60("main_menu_background");
    puVar7 = local_440;
    puVar6 = local_3b0;
    FUN_00452e60("mesh_");
    uVar3 = FUN_004544a0(puVar6,puVar7);
    iVar4 = FUN_0057cb70(uVar3);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    if (iVar4 < 0) {
      FUN_00452e60("main_menu_nord");
      iVar4 = FUN_0043c680(local_440);
      FUN_00452ed0();
      if (iVar4 == 0) {
        if (DAT_02dabd0a == '\0') {
          FUN_00455e60("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                       ,"main_menu_background","main_menu_nord");
        }
        iVar4 = FUN_00624936(0x378);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0041c030();
        }
        uVar3 = FUN_0041ebf0();
        local_464 = 0x3f800000;
        *(undefined4 *)(iVar4 + 0x134) = uVar3;
        uStack_460 = 0x3f800000;
        local_454 = 0;
        uStack_450 = 0;
        uStack_320 = 0;
        uStack_31c = 0;
        uStack_318 = 0;
        local_44c = 0x3f800000;
        uStack_448 = 0x3f800000;
        local_45c = 0xffbbbbbb;
        FUN_004207f0(&uStack_320,&local_44c,&local_454,&local_464,&local_45c);
        DAT_02dabd0a = '\x01';
      }
      else {
        if (DAT_02dabd0a == '\0') {
          piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                    ("\nWARNING: This module does not have a valid \"");
          piVar5 = (int *)(**(code **)(*piVar5 + 0x28))("main_menu_background");
          piVar5 = (int *)(**(code **)(*piVar5 + 0x28))("\" mesh, loading default \"");
          piVar5 = (int *)(**(code **)(*piVar5 + 0x28))("main_menu_nord");
          (**(code **)(*piVar5 + 0x28))("\" mesh!\n");
        }
        iVar4 = FUN_0041c2b0();
        DAT_02dabd0a = '\x01';
      }
    }
    else {
      iVar4 = FUN_00555be0(iVar4);
    }
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))(0,iVar4);
    }
  }
  cVar2 = FUN_00416480();
  if ((cVar2 != '\0') && (DAT_008618e8 == 0)) {
    FUN_00455b50("The selected module does not support DirectX 7 mode!");
  }
  if (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) != 0) {
    local_45c = 0x3f800000;
    uStack_458 = 0x3f4020c5;
    local_464 = 0;
    uStack_460 = 0;
    FUN_00421300(&local_464,&local_45c);
  }
  DAT_00dd8048 = 0;
  return;
}

