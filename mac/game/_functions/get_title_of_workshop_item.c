// get_title_of_workshop_item(rglString)  macOS 0x1008eff30

void FUN_1008eff30(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined4 local_b4;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_c8," (Steam Workshop)");
  local_c8[0] = FUN_100ab1d16(param_2,local_c0,local_b4);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  FUN_100ab1e02(param_1,param_2,0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

