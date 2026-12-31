// Options_window::update_difficulty_rating()  macOS 0x1009918c6

void FUN_1009918c6(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 local_150 [8];
  undefined1 *local_148;
  undefined1 local_138 [128];
  undefined1 local_b8 [136];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1018450c0 == 0) {
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_30) {
                    /* WARNING: Could not recover jumptable at 0x0001009919f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x288) + 0x1b8))();
      return;
    }
  }
  else {
    FUN_100ab16ee(local_150,"ui_difficulty_rating_percentage");
    lVar4 = FUN_100919c3a(&DAT_1014652a0,local_150);
    lVar5 = lVar4 + 8;
    if (*(long *)(lVar4 + 8) != 0) {
      lVar5 = *(long *)(lVar4 + 8);
    }
    uVar3 = FUN_100991b38(DAT_1018450c0);
    FUN_1008ee48e(local_b8,0x80,lVar5,uVar3);
    if (local_148 != local_138) {
      _free(local_148);
    }
    plVar1 = *(long **)(param_1 + 0x288);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_150,local_b8);
    (*pcVar2)(plVar1,local_150);
    if (local_148 != local_138) {
      _free(local_148);
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_30) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

