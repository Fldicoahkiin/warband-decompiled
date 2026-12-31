// save_current_game(int, rglString*)  macOS 0x10093b670

int FUN_10093b670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,long param_10)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 extraout_RDX;
  long lVar7;
  undefined8 in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_stack_fffffffffffff4e8;
  byte local_b08 [8];
  undefined1 *local_b00;
  undefined8 local_af8;
  undefined1 local_af0 [128];
  undefined4 local_a70;
  undefined1 *local_a68;
  undefined8 local_a60;
  undefined1 local_a58 [336];
  undefined4 local_908 [66];
  undefined **local_800;
  undefined4 local_7f8;
  undefined1 *local_7f0;
  undefined8 local_7e8;
  undefined1 local_7e0 [128];
  undefined4 local_760;
  undefined1 local_75c;
  undefined4 local_758;
  undefined1 local_754;
  undefined4 local_750;
  undefined1 *local_748;
  undefined8 local_740;
  undefined1 local_738 [128];
  FILE *local_6b8;
  undefined1 local_6b0;
  char local_6a8 [512];
  undefined1 local_4a8 [272];
  undefined **local_398;
  undefined4 local_390;
  undefined1 *local_388;
  undefined8 local_380;
  undefined1 local_378 [128];
  undefined4 local_2f8;
  undefined1 local_2f4;
  undefined4 local_2f0;
  undefined1 local_2ec;
  undefined4 local_2e8;
  undefined1 *local_2e0;
  undefined8 local_2d8;
  undefined1 local_2d0 [136];
  undefined2 local_248;
  long local_240;
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1018450c0 == (int *)0x0) {
    FUN_1008e045c(&DAT_10145cd20,"Warning: Game does not exist!");
    iVar2 = 1;
    goto LAB_10093be17;
  }
  if (-1 < param_9) {
    *DAT_1018450c0 = param_9;
  }
  FUN_1008e045c(&DAT_10145cd20,"\nSaving Game...");
  FUN_1008ee48e(&local_398,0x104,"");
  FUN_100ab4ac4(&local_398);
  _strcpy(local_238,(char *)&local_398);
  ___bzero(local_6a8,0x104);
  pcVar3 = _strtok(local_238,"/");
  if (pcVar3 != (char *)0x0) {
    do {
      sVar4 = _strlen(local_6a8);
      (local_6a8 + sVar4)[0] = '/';
      (local_6a8 + sVar4)[1] = '\0';
      _strcat(local_6a8,pcVar3);
      _mkdir(local_6a8,0x1ff);
      piVar5 = ___error();
      _strerror(*piVar5);
      pcVar3 = _strtok((char *)0x0,"/");
    } while (pcVar3 != (char *)0x0);
  }
  piVar5 = DAT_1018450c0 + 0x2c;
  if (*(int **)(DAT_1018450c0 + 0x2c) != (int *)0x0) {
    piVar5 = *(int **)(DAT_1018450c0 + 0x2c);
  }
  FUN_1008ee48e(local_238,0x200,"%s%s",&local_398,piVar5);
  _strcpy(local_6a8,local_238);
  ___bzero(local_b08,0x104);
  pcVar3 = _strtok(local_6a8,"/");
  if (pcVar3 != (char *)0x0) {
    do {
      sVar4 = _strlen((char *)local_b08);
      (local_b08 + sVar4)[0] = 0x2f;
      (local_b08 + sVar4)[1] = 0;
      _strcat((char *)local_b08,pcVar3);
      _mkdir((char *)local_b08,0x1ff);
      piVar5 = ___error();
      _strerror(*piVar5);
      pcVar3 = _strtok((char *)0x0,"/");
    } while (pcVar3 != (char *)0x0);
  }
  piVar5 = DAT_1018450c0 + 0x2c;
  if (*(int **)(DAT_1018450c0 + 0x2c) != (int *)0x0) {
    piVar5 = *(int **)(DAT_1018450c0 + 0x2c);
  }
  FUN_10093bf01(local_238,*DAT_1018450c0,piVar5);
  local_388 = local_378;
  local_380 = 0x80;
  local_378[0] = 0;
  local_390 = 0;
  local_2d8 = 0x80;
  local_2d0[0] = 0;
  local_2e8 = 0;
  local_248 = 1;
  local_2f8 = 0;
  local_2ec = 1;
  local_398 = &PTR_FUN_1012c3248;
  local_2f4 = 1;
  local_2f0 = 0;
  local_240 = 0;
  local_2e0 = local_2d0;
  FUN_1008ee48e(local_4a8,0x104,"");
  FUN_100ab4ac4(local_4a8);
  piVar5 = DAT_1018450c0 + 0x2c;
  if (*(int **)(DAT_1018450c0 + 0x2c) != (int *)0x0) {
    piVar5 = *(int **)(DAT_1018450c0 + 0x2c);
  }
  FUN_1008ee48e(local_6a8,0x200,"%s%s/new_game.sav");
  FUN_1008e045c(&DAT_10145cd20,"Creating new savegame file...");
  iVar2 = FUN_100931604(&local_398,local_6a8);
  if (iVar2 == 0) {
    local_240 = 0;
    FUN_1008e045c(&DAT_10145cd20,"Saving header...");
    local_af8 = 0x80;
    local_af0[0] = 0;
    local_b08[0] = 0;
    local_b08[1] = 0;
    local_b08[2] = 0;
    local_b08[3] = 0;
    local_a60 = 0x80;
    local_a58[0] = 0;
    local_a70 = 0;
    local_b00 = local_af0;
    local_a68 = local_a58;
    FUN_10093c070(DAT_1018450c0,local_b08);
    if (param_10 != 0) {
      FUN_100ab1816(local_b08);
    }
    iVar2 = FUN_10093c13e(local_b08,&local_398);
    if (local_a68 != local_a58) {
      _free(local_a68);
    }
    if (local_b00 != local_af0) {
      _free(local_b00);
    }
    if (iVar2 == 0) {
      FUN_1008e045c(&DAT_10145cd20,"Saving game state...");
      iVar2 = FUN_10093c1ca(DAT_1018450c0,&local_398);
      if (iVar2 == 0) {
        FUN_1008e045c(&DAT_10145cd20,"Closing new save game file...");
        iVar2 = FUN_100931666(&local_398);
      }
    }
  }
  local_7e8 = 0x80;
  uVar6 = 0;
  local_7e0[0] = 0;
  local_7f8 = 0;
  local_740 = 0x80;
  local_738[0] = 0;
  local_750 = 0;
  local_75c = 0;
  local_758 = 0;
  local_6b0 = 1;
  local_6b8 = (FILE *)0x0;
  local_760 = 0;
  local_754 = 1;
  local_800 = &PTR_FUN_1012c3350;
  local_7f0 = local_7e0;
  local_748 = local_738;
  if (iVar2 == 0) {
    FUN_1008e045c(&DAT_10145cd20,"Starting checksum control...");
    cVar1 = (*(code *)local_800[0x1f])(&local_800,local_6a8);
    if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "Unable to open file: %s\n",local_6a8,extraout_RDX,uVar6,piVar5,in_R9,
                    in_stack_fffffffffffff4e8);
    }
    FUN_1008e045c(&DAT_10145cd20,"Performing checksum control...");
    lVar7 = 0;
    if (local_6b8 != (FILE *)0x0) {
      do {
        iVar2 = _feof(local_6b8);
        if (iVar2 != 0) {
          if (local_6b8 != (FILE *)0x0) {
            _fclose(local_6b8);
          }
          break;
        }
        _fread(local_b08,1,1,local_6b8);
        lVar7 = lVar7 + (ulong)local_b08[0];
      } while (local_6b8 != (FILE *)0x0);
    }
    local_6b0 = 1;
    if (lVar7 != local_240) {
      iVar2 = 1;
      FUN_1008e045c(&DAT_10145cd20,"Savegame checksum control failed!\n");
      goto LAB_10093bd62;
    }
    FUN_1008e045c(&DAT_10145cd20,"Savegame checksum control succeeded...\n");
    FUN_1008e045c(&DAT_10145cd20,"Backing up old file name...");
    FUN_1008ee48e(local_908,0x104,"");
    FUN_100ab4ac4(local_908);
    piVar5 = DAT_1018450c0 + 0x2c;
    if (*(int **)(DAT_1018450c0 + 0x2c) != (int *)0x0) {
      piVar5 = *(int **)(DAT_1018450c0 + 0x2c);
    }
    FUN_1008ee48e(local_b08,0x200,"%s%s/last_savegame_backup.sav",local_908,piVar5);
    FUN_1008e045c(&DAT_10145cd20,"Removing old backup file.");
    _remove((char *)local_b08);
    FUN_1008e045c(&DAT_10145cd20,"Renaming old savegame to backup file.");
    _rename(local_238,(char *)local_b08);
    FUN_1008e045c(&DAT_10145cd20,"Renaming new savegame file.");
    iVar2 = _rename(local_6a8,local_238);
    if (iVar2 != 0) goto LAB_10093bd62;
    FUN_1008e045c(&DAT_10145cd20,"Savegame succeded...\n");
    FUN_100ab16ee(local_b08,"ui_game_saved_successfully");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,local_b08);
    local_908[0] = 0xffffffff;
    FUN_100a1fcde(uVar6,local_908,0);
    if (local_b00 != local_af0) {
      _free(local_b00);
    }
    iVar2 = 0;
  }
  else {
LAB_10093bd62:
    FUN_1008e045c(&DAT_10145cd20,"Savegame failed...\n");
    FUN_100ab16ee(local_b08,"Error: Unable to save game!!!!!");
    local_908[0] = 0xffff3333;
    FUN_100a1fcde(local_b08,local_908,0);
    if (local_b00 != local_af0) {
      _free(local_b00);
    }
  }
  local_800 = &PTR_FUN_1012c2740;
  if (local_748 != local_738) {
    _free(local_748);
  }
  if (local_7f0 != local_7e0) {
    _free(local_7f0);
  }
  local_398 = &PTR_FUN_1012c2740;
  if (local_2e0 != local_2d0) {
    _free(local_2e0);
  }
  if (local_388 != local_378) {
    _free(local_388);
  }
LAB_10093be17:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar2;
}

