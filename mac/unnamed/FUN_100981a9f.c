// FUN_100981a9f  macOS 0x100981a9f

long * FUN_100981a9f(undefined8 param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar3 = operator_new(0x3d0);
  FUN_100929938(plVar3,param_1);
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
  local_c0 = 0x3f4001503f8000a8;
  (**(code **)(*plVar3 + 0xf0))(plVar3);
  pcVar2 = *(code **)(*plVar3 + 0x120);
  FUN_100ab16ee(&local_c0,"load_window");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_c0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,0,uVar5);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  FUN_100929ec4(&DAT_10383a160,plVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar3;
}

