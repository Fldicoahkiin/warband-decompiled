// TurkceEkler::sonUnlu(rglString const&)  macOS 0x100a048f8

void FUN_100a048f8(undefined4 *param_1,long param_2)

{
  char cVar1;
  undefined1 local_158 [8];
  undefined1 *local_150;
  undefined1 local_140 [128];
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_2 + 0x14) == 0) {
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
      FUN_100ab16ee(param_1,"");
      return;
    }
    goto LAB_100a04a11;
  }
  FUN_100a0415c(local_c0,param_2);
  cVar1 = FUN_100a042de(local_c0);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a0443e(local_c0);
    if (cVar1 != '\0') goto LAB_100a04950;
    FUN_100ab1e02(local_158,param_2,0);
    FUN_100a048f8(param_1,local_158);
    if (local_150 != local_140) {
      _free(local_150);
    }
  }
  else {
LAB_100a04950:
    FUN_100ab1754(param_1,(long)local_c0);
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
    return;
  }
LAB_100a04a11:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

