// Loading_window::do_load(int&, int&, rglString&)  Windows 0x619a50

uint __thiscall FUN_00619a50(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char unaff_DI;
  char *pcVar7;
  undefined4 local_90;
  
  FUN_00453000(&DAT_007c0dd8);
  iVar5 = *param_2;
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 4) == 1) {
      piVar3 = (int *)FUN_00624936(0x13c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_0043b8e0();
        *piVar3 = (int)rglInput_binary_file_stream::vftable;
      }
      *(int **)(param_1 + 0x158) = piVar3;
      iVar5 = *piVar3;
      uVar4 = FUN_00452f30();
      cVar2 = (**(code **)(iVar5 + 0x78))(uVar4);
      if (cVar2 == '\0') {
        FUN_00455da0("Unable to open found savegame!!!",unaff_DI);
      }
      FUN_0057cbc0(*(undefined4 *)(param_1 + 0x158));
      DAT_008b8538 = *(undefined4 *)(param_1 + 0x314);
    }
    *param_2 = *param_2 + 1;
    FUN_00452e60("ui_creating_game");
  }
  else if (iVar5 == 1) {
    iVar5 = FUN_00624936(0x198e0);
    if (iVar5 == 0) {
      DAT_008b82a0 = 0;
    }
    else {
      DAT_008b82a0 = FUN_005ad4a0();
    }
    FUN_00597c30();
    uVar6 = *(uint *)(param_1 + 4);
    if (((uVar6 == 2) || (uVar6 == 3)) || (uVar6 == 4)) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar6 & 0xffffff00;
    }
    FUN_0057cc40(&DAT_02dab5d0,*(undefined4 *)(param_1 + 800),uVar6);
    *(undefined1 *)(DAT_008b82a0 + 0x19254) = 1;
    *param_2 = *param_2 + 1;
    FUN_00452e60("ui_loading_setting_data");
  }
  else if (iVar5 == 2) {
    FUN_006189a0(DAT_00dd9be0);
    if (*(int *)(param_1 + 4) == 1) {
      FUN_004536e0(param_1 + 0x27c);
      FUN_00452fb0((void *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 4 +
                           *(int *)(DAT_008b82a0 + 0x140f0)),&local_90);
      FUN_00452ed0();
      FUN_00452fb0((void *)(DAT_008b82a0 + 8),(undefined4 *)(param_1 + 0x1ec));
    }
    *param_2 = *param_2 + 1;
    FUN_00452e60("ui_loading_savegame_file");
  }
  else {
    if (iVar5 == 3) {
      if (*(int *)(param_1 + 4) == 1) {
        FUN_005bbd60(*(undefined4 *)(param_1 + 0x158));
        (**(code **)(**(int **)(param_1 + 0x158) + 0x84))();
        puVar1 = *(undefined4 **)(param_1 + 0x158);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = rglIO_Input_binary_file_stream::vftable;
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00624159(puVar1);
        }
        *(undefined4 *)(param_1 + 0x158) = 0;
      }
      *param_2 = *param_2 + 1;
      pcVar7 = "ui_loading_map_file";
    }
    else {
      if (iVar5 == 4) {
        iVar5 = *(int *)(param_1 + 4);
        if (((iVar5 == 0) || (iVar5 == 2)) || ((iVar5 == 3 || (iVar5 == 4)))) {
          FUN_005b6800();
          FUN_0047dc10();
          iVar5 = *(int *)(param_1 + 4);
          if (((iVar5 == 2) || (iVar5 == 3)) || (iVar5 == 4)) {
            FUN_00452e60("ui_player");
            uVar4 = FUN_0045b0b0(&local_90);
            FUN_004536e0(uVar4);
            FUN_0057ca90();
            FUN_00452ed0();
          }
        }
        iVar5 = *(int *)(param_1 + 4);
        if (((iVar5 != 2) && (iVar5 != 3)) && (iVar5 != 4)) {
          FUN_005ad800();
        }
        FUN_0057f270();
        (**(code **)(PTR_vftable_008617a0 + 0x28))("load_map_data complete.\n");
        *param_2 = *param_2 + 1;
        FUN_00452e60("ui_initializing_map");
        FUN_0045b0b0((int)register0x00000010 + -0x94);
        uVar4 = FUN_00452f30();
        FUN_00453000(uVar4);
        uVar6 = FUN_00452ed0();
        return uVar6 & 0xffffff00;
      }
      if (iVar5 == 5) {
        iVar5 = *(int *)(param_1 + 4);
        if (((iVar5 != 2) && (iVar5 != 3)) && (iVar5 != 4)) {
          FUN_005b62c0();
        }
        *param_2 = *param_2 + 1;
        FUN_00452e60("ui_launching_game");
        FUN_0045b0b0(&local_90);
        uVar4 = FUN_00452f30();
        FUN_00453000(uVar4);
        FUN_00452ed0();
        uVar6 = (**(code **)(PTR_vftable_008617a0 + 0x28))("Init_map complete.\n");
        return uVar6 & 0xffffff00;
      }
      if (iVar5 != 6) {
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      thunk_FUN_00572f62();
      (**(code **)(PTR_vftable_008617a0 + 0x28))("init_meta_mission complete.\n");
      iVar5 = *(int *)(param_1 + 4);
      if (((iVar5 != 2) && (iVar5 != 3)) && (iVar5 != 4)) {
        FUN_005de2b0();
        DAT_00dd7d70 = 1;
      }
      (**(code **)(PTR_vftable_008617a0 + 0x28))("launch complete.\n");
      *param_2 = *param_2 + 1;
      pcVar7 = "ui_finished";
    }
    FUN_00452e60(pcVar7);
  }
  FUN_0045b0b0(&local_90);
  uVar4 = FUN_00452f30();
  FUN_00453000(uVar4);
  uVar6 = FUN_00452ed0();
  return uVar6 & 0xffffff00;
}

