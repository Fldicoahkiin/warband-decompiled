// rglTable_uint64_cell::get_value_text() const  macOS 0x100955314

void FUN_100955314(long *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)((long)param_1 + 0x314) = param_2;
  pcVar1 = *(code **)(*param_1 + 0x198);
  (**(code **)(*param_1 + 0x1e8))(local_c0,param_1);
  (*pcVar1)(param_1,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

