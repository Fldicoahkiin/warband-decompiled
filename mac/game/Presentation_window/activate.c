// Presentation_window::activate()  macOS 0x10096019e

void FUN_10096019e(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(local_b8,"presentation");
  plVar2 = operator_new(0x3d0);
  FUN_100929938(plVar2,local_b8);
  ppuVar3 = &PTR_FUN_100dd2d88;
  *plVar2 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar2 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar2[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100929ec4(&DAT_10383a160,plVar2);
  *(long **)(param_1 + 0x150) = plVar2;
  if (local_b0 != local_a0) {
    _free(local_b0);
    plVar2 = *(long **)(param_1 + 0x150);
  }
  FUN_100939b00(param_1 + 0x158,plVar2,*(undefined4 *)(param_1 + 8),0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

