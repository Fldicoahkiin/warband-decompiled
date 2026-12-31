// create_scrollable_widget(rglContainer_widget*, rglString const&, rglScrollbar_widget*)  macOS 0x100935494

long * FUN_100935494(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = operator_new(0x848);
  FUN_100ab16ee(local_168,"_s");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_c8 = local_b8;
  FUN_100ab1816(local_d0,param_1 + 0x318);
  FUN_100ab192e(local_d0,local_168);
  FUN_1009362e2(plVar1,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (param_3 != 0) {
    plVar1[0x104] = param_3;
  }
  plVar1[0x106] = param_1;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,param_1);
  FUN_100ab1754(local_200,param_2);
  FUN_100933e0a(plVar1,local_200);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar1;
}

