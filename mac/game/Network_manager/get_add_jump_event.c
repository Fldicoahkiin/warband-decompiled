// Network_manager::get_add_jump_event(MPL_event&, int const&)  macOS 0x1008eca28

void FUN_1008eca28(long param_1,undefined8 param_2)

{
  undefined8 local_628;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0x17;
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_38 = local_620;
  local_628 = 0x2ee000000000;
  local_40 = (void *)0x0;
  local_28 = 0;
  local_30 = 0;
  FUN_1008e7a92(&local_628,param_2,&DAT_100b4d964,&DAT_100b4d968);
  FUN_10091a282(param_1,&local_628);
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
    local_40 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

