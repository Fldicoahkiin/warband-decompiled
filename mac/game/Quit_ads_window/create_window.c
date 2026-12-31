// Quit_ads_window::create_window()  macOS 0x10095facc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10095facc(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  plVar3 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"quit_ads");
  FUN_100929938(plVar3,&local_d0);
  *plVar3 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar3 + 0x3cc) = 0;
  *(long **)(param_1 + 0x150) = plVar3;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar3 = *(long **)(param_1 + 0x150);
  }
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0xba83126fba83126f;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0xba83126fba83126f;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  local_d0 = 0x3f4083123f804189;
  (**(code **)(**(long **)(param_1 + 0x150) + 0xf0))();
  FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),DAT_101846c60,0);
  if (*(int *)(param_1 + 0x170) < 0) {
    plVar3 = *(long **)(param_1 + 0x150);
    pcVar2 = *(code **)(*plVar3 + 0x120);
    FUN_100ab16ee(&local_d0,"load_window");
    uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar4 = FUN_1008d7db0(uVar4);
    (*pcVar2)(plVar3,0,uVar4);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  _DAT_10383f001 = 0x101;
  FUN_100929ec4(&DAT_10383a160,*(undefined8 *)(param_1 + 0x150));
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

