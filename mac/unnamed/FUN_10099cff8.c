// FUN_10099cff8  macOS 0x10099cff8

void FUN_10099cff8(undefined4 param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  switch(param_1) {
  case 0:
    FUN_100ab16ee(local_b8,"ui_one_handed_weapons");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 1:
    FUN_100ab16ee(local_b8,"ui_two_handed_weapons");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 2:
    FUN_100ab16ee(local_b8,"ui_polearms");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 3:
    FUN_100ab16ee(local_b8,"ui_archery");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 4:
    FUN_100ab16ee(local_b8,"ui_crossbows");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 5:
    FUN_100ab16ee(local_b8,"ui_throwing");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  case 6:
    FUN_100ab16ee(local_b8,"ui_firearms");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
    break;
  default:
    goto switchD_10099d030_default;
  }
  pcVar2 = (char *)(lVar1 + 8);
  if (*(char **)(lVar1 + 8) != (char *)0x0) {
    pcVar2 = *(char **)(lVar1 + 8);
  }
  _strcpy(param_2,pcVar2);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
switchD_10099d030_default:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

