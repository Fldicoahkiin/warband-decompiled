// rglTable_player_count_cell::get_value_text() const  macOS 0x100955552

undefined4 * FUN_100955552(undefined4 *param_1,long param_2)

{
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x314));
  FUN_100ab16ee(local_c0,"/");
  FUN_100ab192e(param_1,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x318));
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

