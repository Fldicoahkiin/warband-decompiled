// Game_keys::get_map_control_assignment(int, rglString&)  macOS 0x100984e52

void FUN_100984e52(undefined4 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  switch(param_1) {
  case 0:
    if (-1 < DAT_1018453ac) goto LAB_100984f3a;
    FUN_100ab16ee(local_b8,"ui_no_key_assigned");
    uVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
LAB_100985057:
    FUN_100ab1816(param_2,uVar1);
    goto LAB_10098500c;
  case 1:
    if (DAT_1018453b4 < 0) {
      FUN_100ab16ee(local_b8,"ui_no_key_assigned");
      uVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
      goto LAB_100985057;
    }
    goto LAB_100984f3a;
  case 2:
    if (DAT_1018453bc < 0) {
      FUN_100ab16ee(local_b8,"ui_no_key_assigned");
      uVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
      goto LAB_100985057;
    }
    goto LAB_100984f3a;
  case 3:
    if (DAT_1018453c4 < 0) {
      FUN_100ab16ee(local_b8,"ui_no_key_assigned");
      uVar1 = FUN_100919c3a(&DAT_1014652a0,local_b8);
      goto LAB_100985057;
    }
LAB_100984f3a:
    FUN_1009851ba(local_b8,&DAT_1014a42d8);
    goto LAB_100984ff6;
  case 4:
    FUN_100ab16ee(local_b8,"unknown");
    pcVar2 = "Numpad +";
    break;
  case 5:
    FUN_100ab16ee(local_b8,"unknown");
    pcVar2 = "Numpad -";
    break;
  case 6:
    FUN_100ab16ee(local_b8,"unknown");
    pcVar2 = "Space";
    break;
  case 7:
    FUN_100ab16ee(local_b8,"unknown");
    pcVar2 = "Left Mouse Btn";
    break;
  case 8:
    FUN_100ab16ee(local_b8,"unknown");
    pcVar2 = "Right Mouse Btn";
    break;
  default:
    goto switchD_100984e8a_default;
  }
  FUN_100ab186c(local_b8,pcVar2);
LAB_100984ff6:
  FUN_100ab1816(param_2,local_b8);
LAB_10098500c:
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
switchD_100984e8a_default:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

