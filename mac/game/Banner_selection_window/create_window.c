// Banner_selection_window::create_window()  macOS 0x100949c82

void FUN_100949c82(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(local_c8,"banner_selection");
  plVar3 = operator_new(0x3d0);
  FUN_100929938(plVar3,local_c8);
  ppuVar4 = &PTR_FUN_100dd2d88;
  *plVar3 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar3 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  (**(code **)(*plVar3 + 0xf0))(plVar3);
  FUN_100929ec4(&DAT_10383a160,plVar3);
  *(long **)(param_1 + 0x150) = plVar3;
  if (local_c0 != local_b0) {
    _free(local_c0);
    plVar3 = *(long **)(param_1 + 0x150);
  }
  *(undefined4 *)(DAT_101846dd8 + 0x9c + (long)DAT_101846dd0 * 0x118) = 0xffffffff;
  FUN_100939b00(param_1 + 0x158,plVar3,DAT_101846c68,0);
  plVar1 = *(long **)(param_1 + 0x150);
  if ((*(int *)(param_1 + 0x170) < 0) || (plVar1[0x39] == 0)) {
    pcVar2 = *(code **)(*plVar1 + 0x120);
    FUN_100ab16ee(local_c8,"load_window");
    uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_c8);
    uVar5 = FUN_1008d7db0(uVar5);
    (*pcVar2)(plVar1,0,uVar5);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

