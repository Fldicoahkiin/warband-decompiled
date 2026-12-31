// Stats_window::check(float)  Windows 0x5b89d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_005b89d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *pFVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 uStack_120665;
  undefined4 uStack_120664;
  undefined1 auStack_120660 [140];
  undefined1 auStack_1205d4 [4];
  undefined1 auStack_1205d0 [140];
  undefined1 auStack_120544 [4];
  undefined **appuStack_120540 [77];
  FILE *pFStack_12040c;
  undefined1 uStack_120408;
  char cStack_120407;
  char acStack_120404 [508];
  undefined1 auStack_120208 [4];
  undefined1 auStack_120204 [512];
  undefined1 auStack_120004 [1179652];
  
  puVar9 = (undefined4 *)(param_1 + 0x150);
  if (*(int *)(param_1 + 0x150) == 0) {
    FUN_00583ee0(acStack_120404);
    *puVar9 = 0xffffffff;
    FUN_00474470();
    appuStack_120540[0] = rglOutput_text_file_stream::vftable;
    uStack_120665 = 0;
    FUN_0046c670(acStack_120404,&uStack_120665);
    FUN_005833f0(appuStack_120540);
    if (cStack_120407 != '\0') {
      iVar2 = (*(code *)appuStack_120540[0][0x1a])();
      if (iVar2 == 0) {
        _fclose(pFStack_12040c);
      }
      uStack_120408 = 1;
      cStack_120407 = '\0';
    }
    FUN_00452e60("ui_character_playername_exported_successfully");
    pcVar7 = (char *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
    if (*pcVar7 == '\0') {
      FUN_004a5860(pcVar7 + 0x1b4);
    }
    uVar3 = FUN_00452f30();
    FUN_0045b0b0(auStack_1205d0);
    uVar3 = FUN_00452f30(uVar3);
    FUN_00404380(auStack_120204,0x200,uVar3);
    FUN_00452ed0();
    FUN_00452e60(auStack_120204);
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00541820(auStack_1205d0,auStack_120660);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_0054f830(0);
    appuStack_120540[0] = rglIO_Output_text_file_stream::vftable;
    if (cStack_120407 != '\0') {
      iVar2 = FUN_00455c30();
      if (iVar2 == 0) {
        _fclose(pFStack_12040c);
      }
      uStack_120408 = 1;
      cStack_120407 = '\0';
    }
    FUN_00452ed0();
    FUN_00452ed0();
    return;
  }
  puVar8 = (undefined4 *)(param_1 + 0x154);
  if (*(int *)(param_1 + 0x154) == 0) {
    FUN_00583ee0(acStack_120404);
    *puVar8 = 0xffffffff;
    FUN_004176b0();
    pFVar4 = _fopen(acStack_120404,"r");
    if (pFVar4 == (FILE *)0x0) {
      FUN_00404380(appuStack_120540,0x104,&DAT_007c0dd8);
      uStack_120664 = 0x104;
      FUN_004dd580(appuStack_120540,&uStack_120664);
      pcVar7 = (char *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
      if (*pcVar7 == '\0') {
        FUN_004a5860(pcVar7 + 0x1b4);
      }
      uVar3 = FUN_00452f30();
      FUN_00404380(acStack_120404,0x200,"%s/%s.txt",appuStack_120540,uVar3);
      pFVar4 = _fopen(acStack_120404,"r");
      if (pFVar4 == (FILE *)0x0) {
        FUN_00452e60("ui_unable_to_open_import_file");
        FUN_00452e60(&DAT_007c0dd8);
        puVar5 = (undefined1 *)FUN_0045b0b0(auStack_1205d0);
      }
      else {
        FUN_00417540(pFVar4);
        _fclose(pFVar4);
        FUN_00583910(auStack_120004);
        FUN_00452e60("ui_character_playername_imported_successfully");
        FUN_004a5ab0();
        uVar3 = FUN_00452f30();
        FUN_0045b0b0(auStack_120660);
        uVar3 = FUN_00452f30(uVar3);
        FUN_00404380(auStack_120204,0x200,uVar3);
        FUN_00452ed0();
        FUN_00452e60(auStack_120204);
        FUN_00452e60(&DAT_007c0dd8);
        puVar5 = auStack_1205d0;
      }
    }
    else {
      FUN_00417540(pFVar4);
      _fclose(pFVar4);
      FUN_00583910(auStack_120004);
      FUN_00452e60("ui_character_playername_imported_successfully");
      pcVar7 = (char *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
      if (*pcVar7 == '\0') {
        FUN_004a5860(pcVar7 + 0x1b4);
      }
      uVar3 = FUN_00452f30();
      FUN_0045b0b0(auStack_120660);
      uVar3 = FUN_00452f30(uVar3);
      FUN_00404380(auStack_120204,0x200,uVar3);
      FUN_00452ed0();
      FUN_00452e60(auStack_120204);
      FUN_00452e60(&DAT_007c0dd8);
      puVar5 = auStack_1205d0;
    }
    FUN_00541820(auStack_120660,puVar5);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_0054f830(0);
    FUN_00417680();
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x58))(0x10000);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
      if (cVar1 == '\0') {
        return;
      }
      FUN_00551890();
      return;
    }
    FUN_00583ee0(auStack_120208);
    cVar1 = FUN_00432090(auStack_120208,0);
    if (cVar1 == '\0') {
      *puVar9 = 0;
      return;
    }
    *puVar9 = 0xffffffff;
    FUN_00452e60("ui_export_file_for_character_playername_already_exists_overwrite_it");
    FUN_004a5ab0();
    uVar3 = FUN_00452f30();
    FUN_0045b0b0(auStack_120544);
    uVar3 = FUN_00452f30(uVar3);
    FUN_00404380(&uStack_120408,0x200,uVar3);
    FUN_00452ed0();
    FUN_00452e60("ui_no");
    FUN_00452e60("ui_yes");
    FUN_00452e60(&uStack_120408);
    uVar3 = FUN_0045b0b0(auStack_1205d4);
    uVar6 = FUN_0045b0b0(&uStack_120664);
    FUN_00541890(auStack_120544,uVar6,uVar3,puVar9);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    if (DAT_008613cc == 0) {
      FUN_00452e60(
                  "ui_mount_and_blade_is_running_in_trial_mode_please_buy_the_game_for_importing_a_character"
                  );
      FUN_00452e60(&DAT_007c0dd8);
      uVar3 = FUN_0045b0b0(&uStack_120664);
      FUN_00541820(auStack_120544,uVar3);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_0054f830();
      return;
    }
    FUN_00583ee0(auStack_120208);
    cVar1 = FUN_00432090(auStack_120208,0);
    if (cVar1 == '\0') {
      FUN_00452e60("ui_unable_to_find_character_import_file");
      FUN_00452e60(&DAT_007c0dd8);
      uVar3 = FUN_0045b0b0(&uStack_120664);
      FUN_00541820(auStack_120544,uVar3);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_0054f830(0);
      return;
    }
    *puVar8 = 0xffffffff;
    FUN_00452e60("ui_are_you_sure_you_want_to_import_the_character");
    FUN_0045b0b0(&uStack_120664);
    uVar3 = FUN_00452f30();
    FUN_00404380(&uStack_120408,0x200,uVar3);
    FUN_00452ed0();
    FUN_00452e60("ui_no");
    FUN_00452e60("ui_yes");
    FUN_00452e60(&uStack_120408);
    uVar3 = FUN_0045b0b0(auStack_120544);
    uVar6 = FUN_0045b0b0(auStack_1205d4);
    FUN_00541890(&uStack_120664,uVar6,uVar3,puVar8);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_00452ed0();
  FUN_00551890(0);
  return;
}

