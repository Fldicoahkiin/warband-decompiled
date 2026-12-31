// Profile_window::create_character_image()  Windows 0x5dbe90

void __fastcall FUN_005dbe90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_a9;
  int aiStack_a8 [5];
  undefined4 uStack_94;
  undefined1 auStack_90 [144];
  
  if (*(int *)(param_1 + 0x208) != 0) {
    local_a9 = 1;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf8))(*(int *)(param_1 + 0x208),&local_a9);
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  if (*(int *)(param_1 + 0x208) == 0) {
    puVar2 = (undefined4 *)FUN_00624936(0x2e0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_004593b0();
      puVar2[0xb4] = 0;
      *(undefined1 *)((int)puVar2 + 0x1f2) = 0;
      *(undefined1 *)(puVar2 + 0xb6) = 0;
      puVar2[0xb7] = 0;
      *puVar2 = rglImage_button_widget::vftable;
    }
    *(undefined4 **)(param_1 + 0x208) = puVar2;
    FUN_00452e60("profile_character_shadow");
    FUN_00457160();
    FUN_00452e60("character_window_shadow");
    iVar1 = **(int **)(param_1 + 0x208);
    FUN_0043d1e0(auStack_90);
    uVar3 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar3);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x208));
    *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x1e8) = 1;
  }
  if (*(int *)(param_1 + 0x204) != 0) {
    local_a9 = 1;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf8))(*(int *)(param_1 + 0x204),&local_a9);
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  if (DAT_00dd9cc0 < 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x1e8) = 0;
  }
  else {
    aiStack_a8[0] = DAT_00dd9bc4;
    if (-1 < DAT_00dd9bc4) {
      aiStack_a8[3] = 0;
      aiStack_a8[1] = 0;
      aiStack_a8[4] = *(int *)(DAT_00dd9cc0 * 0x100 + 0x90 + DAT_00dd9cc8) + DAT_00dd9cc0 * 2;
      uStack_94 = 0xbf800000;
      aiStack_a8[2] = 0xbf800000;
      FUN_00452e60("character_image");
      uVar3 = FUN_005c4c10(*(undefined4 *)(param_1 + 0x13c),auStack_90,aiStack_a8,aiStack_a8 + 4,
                           aiStack_a8 + 2,&uStack_94,aiStack_a8 + 1,aiStack_a8 + 3);
      *(undefined4 *)(param_1 + 0x204) = uVar3;
      FUN_00452ed0();
      FUN_005ceb00(*(undefined4 *)(param_1 + 0x204),aiStack_a8,1);
      return;
    }
  }
  return;
}

