// Escape_window::activate()  Windows 0x5cae40

void __fastcall FUN_005cae40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined1 auStack_12c [12];
  undefined1 local_120 [132];
  undefined1 auStack_9c [12];
  undefined4 local_90 [36];
  
  uStack_160 = (char *)0x5cae55;
  FUN_0045c160(0x86c2a8);
  uStack_160 = "escape";
  puStack_164 = (undefined4 *)0x5cae66;
  FUN_00452e60();
  puStack_164 = local_90;
  uStack_160 = (char *)0x0;
  uVar1 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  uStack_160 = (char *)0x5cae8b;
  FUN_00452ed0();
  local_138 = 0;
  uStack_160 = "ui_return_to_game";
  local_148 = 0xbf800000;
  local_140 = 0;
  local_150 = 0xbf800000;
  puStack_164 = (undefined4 *)0x5caeb1;
  FUN_00452e60();
  uStack_160 = "return_button";
  puStack_164 = (undefined4 *)0x5caec2;
  FUN_00452e60();
  uStack_160 = (char *)&local_140;
  puStack_164 = &local_138;
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_90,local_120,&local_150,&local_148);
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  uStack_160 = (char *)0x5caf04;
  FUN_00452ed0();
  uStack_160 = (char *)0x5caf0d;
  FUN_00452ed0();
  local_148 = 0;
  uStack_160 = "ui_options";
  local_138 = 0xbf800000;
  local_150 = 0;
  local_140 = 0xbf800000;
  puStack_164 = (undefined4 *)0x5caf36;
  FUN_00452e60();
  uStack_160 = "options_button";
  puStack_164 = (undefined4 *)0x5caf44;
  FUN_00452e60();
  uStack_160 = (char *)&local_150;
  puStack_164 = &local_148;
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_120,local_90,&local_140,&local_138);
  *(undefined4 *)(param_1 + 0x180) = uVar1;
  uStack_160 = (char *)0x5caf83;
  FUN_00452ed0();
  uStack_160 = (char *)0x5caf8f;
  FUN_00452ed0();
  local_148 = 0;
  uStack_160 = "ui_save_and_exit";
  local_138 = 0xbf800000;
  local_150 = 0;
  local_140 = 0xbf800000;
  puStack_164 = (undefined4 *)0x5cafb8;
  FUN_00452e60();
  uStack_160 = "save_exit_button";
  puStack_164 = (undefined4 *)0x5cafc6;
  FUN_00452e60();
  uStack_160 = (char *)&local_150;
  puStack_164 = &local_148;
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),local_120,local_90,&local_140,&local_138);
  *(undefined4 *)(param_1 + 0x17c) = uVar1;
  uStack_160 = (char *)0x5cb005;
  FUN_00452ed0();
  uStack_160 = (char *)0x5cb011;
  FUN_00452ed0();
  local_150 = 0x3e800000;
  uStack_160 = (char *)&local_150;
  local_14c = 0x3d4ccccd;
  puStack_164 = (undefined4 *)0x5cb037;
  (**(code **)(**(int **)(param_1 + 0x178) + 0x74))();
  puStack_164 = (undefined4 *)(auStack_12c + -0x28);
  (**(code **)(**(int **)(param_1 + 0x178) + 0x84))();
  (**(code **)(**(int **)(param_1 + 0x180) + 0x84))(auStack_12c + -0x2c);
  if (*(char *)(DAT_008b82a0 + 0x9c) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0xe0))();
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  if (*(int *)(DAT_008b82a0 + 0x70c) != 0) {
    uStack_144 = 0xbf800000;
    local_14c = 0xbf800000;
    FUN_00452e60("ui_save");
    FUN_00452e60("save_button");
    uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_12c,auStack_9c,&local_14c,
                         &uStack_144,auStack_12c + -0x28,auStack_12c + -0x30);
    *(undefined4 *)(param_1 + 0x184) = uVar1;
    FUN_00452ed0();
    FUN_00452ed0();
    uStack_144 = 0xbf800000;
    local_14c = 0xbf800000;
    FUN_00452e60("ui_save_as");
    FUN_00452e60("save_as_button");
    uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_12c,auStack_9c,&local_14c,
                         &uStack_144,auStack_12c + -0x28,auStack_12c + -0x30);
    *(undefined4 *)(param_1 + 0x188) = uVar1;
    FUN_00452ed0();
    FUN_00452ed0();
    uStack_144 = 0xbf800000;
    local_14c = 0xbf800000;
    FUN_00452e60("ui_quit_without_saving");
    FUN_00452e60("exit_button");
    uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_12c,auStack_9c,&local_14c,
                         &uStack_144,auStack_12c + -0x28,auStack_12c + -0x30);
    *(undefined4 *)(param_1 + 0x18c) = uVar1;
    FUN_00452ed0();
    FUN_00452ed0();
    if (*(char *)(DAT_008b82a0 + 0x9c) != '\0') {
      (**(code **)(**(int **)(param_1 + 0x184) + 0xe0))();
      (**(code **)(**(int **)(param_1 + 0x188) + 0xe0))();
    }
  }
  uStack_144 = 0xbf800000;
  local_14c = 0xbf800000;
  FUN_00452e60("warrider_logo");
  FUN_00452e60("game_logo");
  uVar1 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),auStack_12c,auStack_9c,&local_14c,
                       &uStack_144,auStack_12c + -0x28,auStack_12c + -0x30);
  *(undefined4 *)(param_1 + 400) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e2470,0);
  if ((*(int *)(param_1 + 0x150) < 0) || (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) == 0)) {
    FUN_00452e60("load_menu_back_a");
    iVar2 = FUN_0043c680(auStack_12c);
    FUN_00452ed0();
    if (iVar2 == 0) {
      FUN_00455e60(
                  "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                  );
      iVar2 = FUN_00624936(0x378);
      if (iVar2 == 0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)FUN_0041c030();
      }
      uVar1 = FUN_0041ebf0();
      *(undefined4 *)((int)this + 0x134) = uVar1;
      local_150 = 0x3f800000;
      uStack_144 = 0;
      local_140 = 0;
      uStack_13c = 0;
      local_138 = 0;
      uStack_134 = 0;
      local_14c = 0x3f800000;
      local_148 = 0x3f800000;
      FUN_004207f0(&uStack_13c,&local_14c,&uStack_144,auStack_12c + -0x28,auStack_12c + -0x30);
    }
    else {
      this = (void *)FUN_0041c2b0();
    }
    FUN_00452e60("escape_menu");
    iVar2 = FUN_0043d050(auStack_12c);
    FUN_00419c10(this,iVar2);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))(0,this);
    if (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) != 0) {
      puStack_164 = (undefined4 *)0x3f800000;
      uStack_160 = (char *)0x3f4020c5;
      FUN_00421300(auStack_12c + -0x30,&puStack_164);
    }
  }
  DAT_00870be9 = 1;
  DAT_00870bea = 1;
  return;
}

