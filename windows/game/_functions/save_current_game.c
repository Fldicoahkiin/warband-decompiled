// save_current_game(int, rglString*)  Windows 0x552020

int FUN_00552020(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;
  undefined4 *unaff_retaddr;
  char *pcStack_ae0;
  undefined4 uStack_ad4;
  undefined4 auStack_abc [36];
  undefined4 uStack_a2c;
  undefined1 uStack_a28;
  undefined4 uStack_a24;
  undefined1 uStack_a20;
  undefined4 auStack_a1c [35];
  uint uStack_990;
  int iStack_98c;
  int iStack_988;
  undefined4 uStack_984;
  undefined **ppuStack_980;
  undefined **ppuStack_97c;
  undefined4 auStack_978 [36];
  undefined4 uStack_8e8;
  undefined1 uStack_8e4;
  undefined4 uStack_8e0;
  undefined1 uStack_8dc;
  undefined4 auStack_8d8 [33];
  FILE *pFStack_854;
  undefined1 uStack_850;
  undefined4 uStack_848;
  undefined1 auStack_844 [4];
  undefined4 auStack_840 [36];
  undefined4 auStack_7b0 [42];
  char acStack_708 [248];
  undefined1 auStack_610 [4];
  char acStack_60c [4];
  char acStack_608 [4];
  undefined1 auStack_604 [480];
  undefined1 auStack_424 [32];
  char acStack_404 [480];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [540];
  
  if (DAT_008b82a0 == (int *)0x0) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))();
    return 1;
  }
  if (-1 < param_1) {
    *DAT_008b82a0 = param_1;
  }
  uStack_ad4 = "\nSaving Game...";
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  FUN_0051aa20();
  FUN_00452f30();
  pcStack_ae0 = acStack_404;
  FUN_00540000();
  FUN_00452e40(auStack_abc);
  FUN_00452e40(auStack_a1c);
  pcStack_ae0 = acStack_708;
  iStack_988 = CONCAT22(iStack_988._2_2_,1);
  uStack_a2c = 0;
  uStack_a20 = 1;
  uStack_a28 = 1;
  uStack_a24 = 0;
  ppuStack_980 = (undefined **)0x0;
  ppuStack_97c = (undefined **)0x0;
  FUN_00404380();
  pcStack_ae0 = (char *)0x55213e;
  FUN_004dd370();
  FUN_00452f30();
  pcStack_ae0 = "%s%s/new_game.sav";
  FUN_00404380(auStack_604,0x200);
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  pcStack_ae0 = (char *)0x552198;
  iVar2 = FUN_004392e0();
  if (iVar2 == 0) {
    uStack_984 = 0;
    ppuStack_980 = (undefined **)0x0;
    pcStack_ae0 = (char *)0x5521c5;
    (**(code **)(PTR_vftable_008617a0 + 0x28))();
    FUN_00452e40(auStack_840);
    FUN_00452e40(auStack_7b0);
    pcStack_ae0 = (char *)0x5521f0;
    FUN_00544f50();
    if (unaff_retaddr != (undefined4 *)0x0) {
      pcStack_ae0 = (char *)0x552208;
      FUN_00452fb0(auStack_840,unaff_retaddr);
    }
    pcStack_ae0 = (char *)0x552219;
    iVar2 = FUN_00540090();
    FUN_00452ed0();
    FUN_00452ed0();
    if (iVar2 == 0) {
      pcStack_ae0 = (char *)0x55224b;
      (**(code **)(PTR_vftable_008617a0 + 0x28))();
      pcStack_ae0 = (char *)0x55225b;
      iVar2 = FUN_00551b80();
      if (iVar2 == 0) {
        pcStack_ae0 = (char *)0x552276;
        (**(code **)(PTR_vftable_008617a0 + 0x28))();
        iVar2 = FUN_00404510();
      }
    }
  }
  ppuStack_97c = rglIO_Stream::vftable;
  FUN_00452e40(auStack_978);
  FUN_00452e40(auStack_8d8);
  uStack_8e4 = 0;
  uStack_8e0 = 0;
  auStack_844[0] = 1;
  uStack_848 = 0;
  uStack_8e8 = 0;
  uStack_8dc = 1;
  ppuStack_97c = rglInput_binary_file_stream_no_cache::vftable;
  if (iVar2 == 0) {
    pcStack_ae0 = (char *)0x5522f0;
    (**(code **)(PTR_vftable_008617a0 + 0x28))();
    pcStack_ae0 = acStack_60c;
    cVar1 = (**(code **)((int)ppuStack_980 + 0x78))();
    if (cVar1 == '\0') {
      FUN_00455da0("Unable to open file: %s\n",(char)auStack_610);
      iVar2 = -1;
    }
    else {
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Performing checksum control...");
      uVar6 = 0;
      iVar2 = 0;
      while (pFStack_854 != (FILE *)0x0) {
        iVar3 = _feof(pFStack_854);
        if (iVar3 != 0) {
          if (pFStack_854 != (FILE *)0x0) {
            _fclose(pFStack_854);
          }
          break;
        }
        (**(code **)(iStack_988 + 0x50))((int)&uStack_ad4 + 3);
        bVar7 = CARRY4(uVar6,(uint)uStack_ad4 >> 0x18);
        uVar6 = uVar6 + ((uint)uStack_ad4 >> 0x18);
        iVar2 = iVar2 + (uint)bVar7;
      }
      uStack_850 = 1;
      if ((uVar6 == uStack_990) && (iVar2 == iStack_98c)) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Savegame checksum control succeeded...\n");
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Backing up old file name...");
        FUN_00404380(&pFStack_854,0x104,&DAT_007c0dd8);
        pcStack_ae0 = (char *)0x104;
        FUN_004dd370(&pFStack_854,&pcStack_ae0);
        uVar4 = FUN_00452f30();
        FUN_00404380(auStack_21c,0x200,"%s%s/last_savegame_backup.sav",&pFStack_854,uVar4);
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Removing old backup file.");
        FUN_0062a6ae(auStack_220);
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Renaming old savegame to backup file.");
        FUN_0062a67b(auStack_424,auStack_224);
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Renaming new savegame file.");
        pcStack_ae0 = acStack_608;
        iVar2 = FUN_0062a67b();
        if (iVar2 == 0) {
          pcStack_ae0 = (char *)0x5525ae;
          (**(code **)(PTR_vftable_008617a0 + 0x28))();
          pcStack_ae0 = "ui_game_saved_successfully";
          FUN_00452e60();
          pcStack_ae0 = (char *)(auStack_abc + -5);
          puVar5 = (undefined1 *)FUN_0045b0b0(auStack_844);
          goto LAB_00552365;
        }
      }
      else {
        iVar2 = 1;
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Savegame checksum control failed!\n");
      }
    }
  }
  pcStack_ae0 = (char *)0x55233f;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  pcStack_ae0 = "Error: Unable to save game!!!!!";
  FUN_00452e60();
  pcStack_ae0 = (char *)(auStack_abc + -5);
  puVar5 = auStack_844;
LAB_00552365:
  FUN_0056f640(puVar5);
  pcStack_ae0 = (char *)0x552379;
  FUN_00452ed0();
  ppuStack_980 = rglIO_Input_binary_file_stream::vftable;
  pcStack_ae0 = (char *)0x552390;
  FUN_00452ed0();
  pcStack_ae0 = (char *)0x55239c;
  FUN_00452ed0();
  pcStack_ae0 = (char *)0x5523a8;
  FUN_00452ed0();
  pcStack_ae0 = (char *)0x5523b1;
  FUN_00452ed0();
  return iVar2;
}

