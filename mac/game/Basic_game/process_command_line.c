// Basic_game::process_command_line(rglString&)  macOS 0x100ab4410

void FUN_100ab4410(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined1 local_158 [8];
  undefined1 *local_150;
  int local_144;
  undefined1 local_140 [128];
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  int local_ac;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_c0,param_1);
  if (0 < local_ac) {
    lVar4 = 0;
    do {
      if ((byte)(local_b8[lVar4] + 0xbf) < 0x1a) {
        local_b8[lVar4] = local_b8[lVar4] + ' ';
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < local_ac);
  }
  if (DAT_101465210 == 0) goto LAB_100ab45dd;
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_100ab44ba:
    FUN_100ab16ee(local_158);
    if (*(int *)(param_1 + 0x14) < local_144) {
LAB_100ab4500:
      bVar2 = false;
    }
    else {
      bVar2 = true;
      if (0 < local_144) {
        lVar4 = 0;
        do {
          if (*(char *)(*(long *)(param_1 + 8) + lVar4) != local_150[lVar4]) goto LAB_100ab4500;
          lVar4 = lVar4 + 1;
        } while (lVar4 < local_144);
      }
    }
    if (local_150 != local_140) {
      _free(local_150);
    }
    if (bVar2) {
      if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                      "i<str_length");
      }
      cVar1 = *(char *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(param_1 + 0x14) - 1));
      if (cVar1 == '1') {
        DAT_10384b4b8 = 1;
      }
      else if (cVar1 == 's') {
        DAT_10384b4b8 = DAT_10384b4b8 ^ 1;
      }
      else {
        DAT_10384b4b8 = 0;
      }
    }
  }
  else {
    iVar3 = _strcmp(*(char **)(param_1 + 8),"cheatmenu");
    if (iVar3 == 0) {
      FUN_1008eb6ae(DAT_1018450c0,4,1,0);
    }
    else {
      iVar3 = _strcmp(*(char **)(param_1 + 8),"nocheatmenu");
      if (iVar3 != 0) goto LAB_100ab44ba;
      FUN_1008eb6ae(DAT_1018450c0,4,0,0);
    }
  }
  if (DAT_101465128 == DAT_101465130) {
    FUN_1008eacfa(&DAT_101465120,param_1);
  }
  else {
    FUN_100ab1754(DAT_101465128,param_1);
    DAT_101465128 = DAT_101465128 + 0x26;
  }
  DAT_101465138 = (int)((ulong)((long)DAT_101465128 - DAT_101465120) >> 3) * 0x286bca1b + -1;
LAB_100ab45dd:
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

