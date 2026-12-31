// Load_save_window::check(float)  Windows 0x5b8490

void __fastcall FUN_005b8490(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uStack_5b8;
  undefined1 auStack_5b4 [144];
  undefined1 auStack_524 [144];
  undefined1 auStack_494 [144];
  undefined **ppuStack_404;
  undefined4 auStack_400 [36];
  undefined4 uStack_370;
  undefined1 uStack_36c;
  undefined4 uStack_368;
  undefined1 uStack_364;
  undefined4 auStack_360 [36];
  undefined4 uStack_2d0;
  undefined1 uStack_2cc;
  undefined1 auStack_204 [512];
  undefined4 uStack_4;
  
  iVar6 = 0;
  piVar4 = (int *)(param_1 + 0xbf4);
  do {
    if ((*piVar4 != 0) && (cVar1 = (**(code **)(*(int *)*piVar4 + 0x58))(0x10000), cVar1 != '\0')) {
      FUN_00582f20(iVar6);
    }
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar6 < 9);
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc18) + 0x58))(0x10000);
  if (cVar1 == '\0') {
LAB_005b8740:
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc1c) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      uStack_4 = *(undefined4 *)(param_1 + 0x18);
      FUN_00551890();
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc20) + 0x58))(0x10000);
    if ((cVar1 == '\0') &&
       (((DAT_008e27e0 == 0 || (DAT_008e2be0 != 0)) ||
        ((*(byte *)(*(int *)(param_1 + 0xc20) + 0x1bc) & 2) != 0)))) {
      if (*(int *)(param_1 + 0xc2c) != 0) {
        if (*(int *)(param_1 + 0xc30) == 0) {
          FUN_00552020(*(undefined4 *)(param_1 + 0xc28),(undefined4 *)(param_1 + 0xc34));
          FUN_00452fb0((void *)(DAT_008b82a0 + 8),(undefined4 *)(param_1 + 0xc34));
          uStack_5b8 = 0xffffffff;
          FUN_00452e60("ui_game_saved");
          puVar7 = auStack_5b4 + -5;
          puVar5 = &uStack_5b8;
          uVar2 = FUN_0045b0b0(auStack_5b4);
          FUN_00462a70(uVar2,puVar5,puVar7);
          FUN_00452ed0();
          FUN_00551890();
          return;
        }
        return;
      }
      uVar2 = FUN_00452f30();
      FUN_00540000(auStack_204,*(undefined4 *)(param_1 + 0xc28),uVar2);
      iVar6 = FUN_0062a6ae(auStack_204);
      if (iVar6 != 0) {
        uStack_5b8 = 0xffff0000;
        FUN_00452e60("ui_error_removing_file");
        puVar7 = auStack_5b4 + -5;
        puVar5 = &uStack_5b8;
        uVar2 = FUN_0045b0b0(auStack_5b4);
        FUN_00462a70(uVar2,puVar5,puVar7);
        FUN_00452ed0();
      }
      uVar2 = 0x10;
      goto LAB_005b89ae;
    }
    puVar5 = (undefined4 *)(param_1 + 0xc2c);
    *puVar5 = 0xffffffff;
    FUN_00452e60("ui_confirm_delete_game");
    FUN_0045b0b0(auStack_5b4);
    uVar2 = FUN_00452f30();
    FUN_00404380(auStack_204,0x200,uVar2);
    FUN_00452ed0();
    FUN_00452e60("ui_no");
    FUN_00452e60("ui_yes");
    FUN_00452e60(auStack_204);
    uVar2 = FUN_0045b0b0(auStack_524);
    uVar3 = FUN_0045b0b0(auStack_494);
    FUN_00541890(auStack_5b4,uVar3,uVar2,puVar5);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    if (*(char *)(param_1 + 0xcc4) == '\0') {
      iVar6 = *(int *)(param_1 + 0xc28) * 0x130 + param_1;
      if (((*(char *)(iVar6 + 0x268) == '\0') && (*(char *)(iVar6 + 0x269) == '\0')) &&
         (*(char *)(iVar6 + 0x26a) == '\0')) {
        ppuStack_404 = rglIO_Stream::vftable;
        FUN_00452e40(auStack_400);
        FUN_00452e40(auStack_360);
        uStack_36c = 0;
        uStack_368 = 0;
        uStack_2cc = 1;
        uStack_2d0 = 0;
        uStack_370 = 0;
        uStack_364 = 1;
        ppuStack_404 = rglInput_binary_file_stream::vftable;
        uVar2 = FUN_00452f30();
        FUN_00540000(auStack_204,*(undefined4 *)(param_1 + 0xc28),uVar2);
        *(undefined4 *)(DAT_00dd9afc + 4) = 1;
        FUN_00453000(auStack_204);
        *(undefined4 *)(DAT_00dd9afc + 800) = *(undefined4 *)(param_1 + 0xc28);
        FUN_00551890(3);
        ppuStack_404 = rglIO_Input_binary_file_stream::vftable;
        FUN_00452ed0();
        FUN_00452ed0();
        return;
      }
      goto LAB_005b8740;
    }
    puVar5 = (undefined4 *)(param_1 + 0xc30);
    *puVar5 = 0xffffffff;
    FUN_00452e60("ui_set_save_file_name");
    FUN_0045b0b0(auStack_524);
    uVar2 = FUN_00452f30();
    FUN_00404380(&ppuStack_404,0x200,uVar2);
    FUN_00452ed0();
    iVar6 = *(int *)(param_1 + 0xc28) * 0x130 + param_1;
    if (*(int *)(iVar6 + 0x25c) == 0) {
      iVar6 = *(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 4 + *(int *)(DAT_008b82a0 + 0x140f0);
    }
    else {
      iVar6 = iVar6 + 0x13c;
    }
    FUN_00452e60("ui_cancel");
    FUN_00452e60("ui_ok");
    FUN_00452e60(&ppuStack_404);
    param_1 = param_1 + 0xc34;
    uVar2 = FUN_0045b0b0(auStack_5b4);
    uVar3 = FUN_0045b0b0(auStack_494);
    FUN_00580250(auStack_524,uVar3,uVar2,iVar6,puVar5,param_1);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_00452ed0();
  uVar2 = 0;
LAB_005b89ae:
  FUN_00551890(uVar2);
  return;
}

