// Profile_window::activate()  Windows 0x5f7da0

void __fastcall FUN_005f7da0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  undefined1 local_120 [136];
  undefined1 auStack_98 [152];
  
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  FUN_0045c160(0x86c2a8);
  FUN_00452e60("profile");
  uVar1 = FUN_005beb10(local_120,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  FUN_00452ed0();
  FUN_00452e60("mp_ui_profile");
  iVar2 = **(int **)(param_1 + 0x13c);
  FUN_0043d1e0(local_120);
  uVar1 = FUN_0041c2b0();
  (**(code **)(iVar2 + 0x90))(0,uVar1);
  FUN_00452ed0();
  uStack_130 = 0;
  uStack_12c = 0;
  FUN_00452e60("ui_back");
  FUN_00452e60("exit_button");
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_128,auStack_98,auStack_128 + -0xc,
                       auStack_128 + -0x10,&uStack_130,&uStack_12c);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_create");
  FUN_00452e60("create_button");
  uVar1 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,0xbf800000,0xbf800000
                       ,0);
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_edit");
  FUN_00452e60("edit_button");
  uVar1 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,0xbf800000,0xbf800000
                       ,0);
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_delete");
  FUN_00452e60("delete_button");
  uVar1 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,0xbf800000,0xbf800000
                       ,0);
  *(undefined4 *)(param_1 + 0x154) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_130 = 0xbf800000;
  uStack_12c = 0xbf800000;
  FUN_00452e60("ui_join_game");
  FUN_00452e60("join_button");
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,&uStack_12c,
                       &uStack_130,auStack_128 + -0x10,auStack_128 + -0xc);
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_130 = 0xbf800000;
  uStack_12c = 0xbf800000;
  FUN_00452e60("ui_host_game");
  FUN_00452e60("host_button");
  uVar1 = FUN_00584320(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,&uStack_12c,
                       &uStack_130,auStack_128 + -0x10,auStack_128 + -0xc);
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_130 = 0xbf800000;
  FUN_00452e60("ui_choose_profile");
  FUN_00452e60("text_choose_profile");
  uVar1 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,&uStack_130,
                       auStack_128 + -0x10,auStack_128 + -0xc);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_130 = 0xbf800000;
  FUN_00452e60("ui_multiplayer");
  FUN_00452e60("text_multiplayer");
  uVar1 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),auStack_98,auStack_128,&uStack_130,
                       auStack_128 + -0x10,auStack_128 + -0xc);
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_130 = 0xbf800000;
  FUN_00452e60("profiles_combo");
  uVar1 = FUN_005c4db0(*(undefined4 *)(param_1 + 0x13c),auStack_98,&uStack_130,auStack_128 + -0x10,
                       auStack_128 + -0xc);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  FUN_00452ed0();
  uVar3 = 0;
  if (DAT_00dd9ccc - DAT_00dd9cc8 >> 8 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x158) + 0x100))(DAT_00dd9cc8 + iVar2);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x100;
    } while (uVar3 < (uint)(DAT_00dd9ccc - DAT_00dd9cc8 >> 8));
  }
  if (-1 < DAT_00dd9cc0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x40))(DAT_00dd9cc0);
  }
  if ((DAT_00dd9ccc - DAT_00dd9cc8 & 0xffffff00U) == 0) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x154) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x150) + 0xe0))();
  }
  if (DAT_008e247c < 0) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
  }
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  FUN_005dbe90();
  return;
}

