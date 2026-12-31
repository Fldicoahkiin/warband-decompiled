// create_scrollable_widget(rglContainer_widget*, rglVec2 const&, rglVec2 const&, rglScrollbar_widget*)  macOS 0x100969f86

long * FUN_100969f86(long param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar3 = operator_new(0x848);
  FUN_100ab16ee(local_168,"_s");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_c8 = local_b8;
  FUN_100ab1816(local_d0,param_1 + 0x318);
  FUN_100ab192e(local_d0,local_168);
  FUN_1009362e2(plVar3,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (param_4 != 0) {
    plVar3[0x104] = param_4;
  }
  plVar3[0x106] = param_1;
  (**(code **)(*plVar3 + 0x1e8))(plVar3,param_1);
  uVar1 = *param_2;
  *(undefined8 *)((long)plVar3 + 0x1ac) = uVar1;
  plVar2 = (long *)plVar3[0x5d];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = uVar1;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  (**(code **)(*plVar3 + 0xf0))(plVar3,param_3);
  FUN_10093563c(plVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar3;
}

