// create_right_arrow_button(rglContainer_widget*, float, float, float, float, float)  macOS 0x10093574a

long * FUN_10093574a(float param_1,undefined4 param_2,float param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined1 local_1f8 [8];
  undefined1 *local_1f0;
  undefined1 local_1e0 [128];
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_c8,"");
  FUN_100ab16ee(local_160,"right_arrow");
  FUN_100ab16ee(local_1f8,"right_arrow_down");
  plVar1 = (long *)FUN_100929b78(0,0,param_1,param_2,param_3,param_4,local_c8,local_160,local_1f8);
  if (local_1f0 != local_1e0) {
    _free(local_1f0);
  }
  if (local_158 != local_148) {
    _free(local_158);
  }
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  FUN_100ab16ee(local_c8,"right_arrow_hl");
  uVar2 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_c8);
  uVar2 = FUN_1008d7db0(uVar2);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  FUN_1008dcd7a(param_1 / param_3,uVar2);
  (**(code **)(*plVar1 + 0x130))(plVar1,5,uVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar1;
}

