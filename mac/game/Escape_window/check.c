// Escape_window::check(float)  macOS 0x1009d206e

void FUN_1009d206e(long param_1)

{
  long *plVar1;
  void *pvVar2;
  char cVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_bc;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100939418(param_1 + 0x158);
  cVar3 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0xb8))(*(long **)(param_1 + 0x1a8),0x10000);
  if (cVar3 == '\0') {
    plVar1 = *(long **)(param_1 + 0x1c8);
    if (plVar1 != (long *)0x0) {
      cVar3 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
      if (cVar3 != '\0') {
        FUN_100991c3e(DAT_1018450c0);
        goto LAB_1009d20f6;
      }
    }
    cVar3 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0xb8))(*(long **)(param_1 + 0x1b0),0x10000);
    if (cVar3 == '\0') {
      plVar1 = *(long **)(param_1 + 0x1b8);
      if (plVar1 == (long *)0x0) {
LAB_1009d21e7:
        plVar1 = *(long **)(param_1 + 0x1c0);
        if (plVar1 != (long *)0x0) {
          cVar3 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
          if (cVar3 != '\0') {
            *(undefined4 *)(DAT_101846b98 + 0x1c) = 5;
            uVar5 = 0x10;
            goto LAB_1009d226a;
          }
        }
        cVar3 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0xb8))
                          (*(long **)(param_1 + 0x1a0),0x10000);
        if (((cVar3 == '\0') && ((DAT_1014a42dc == 0 || (DAT_1014a46dc != 0)))) &&
           ((DAT_1014a46b8 == 0 || (DAT_1014a4ab8 != 0)))) goto LAB_1009d226f;
      }
      else {
        cVar3 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
        if (cVar3 == '\0') goto LAB_1009d21e7;
        FUN_10093b670(0xffffffff,0);
        FUN_100ab16ee(local_b8,"ui_game_saved");
        uVar4 = FUN_100919c3a(&DAT_1014652a0,local_b8);
        local_bc = 0xffffffff;
        FUN_100a1fcde(uVar4,&local_bc,0);
        if (local_b0 != local_a0) {
          _free(local_b0);
        }
      }
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      *(undefined4 *)(DAT_101846b80 + 0x1c) = 5;
      uVar5 = 0xd;
    }
  }
  else {
    FUN_100991c3e(DAT_1018450c0);
    FUN_10093b670(0xffffffff,0);
LAB_1009d20f6:
    pvVar2 = DAT_1018450c0;
    if (DAT_1018450c0 != (void *)0x0) {
      FUN_10091f786(DAT_1018450c0);
      operator_delete(pvVar2);
      DAT_1018450c0 = (void *)0x0;
    }
    uVar5 = 4;
  }
LAB_1009d226a:
  FUN_1009249b0(&DAT_101846b18,uVar5);
LAB_1009d226f:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

