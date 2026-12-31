// Network_manager::get_missile_make_invisible_event(MPL_event&, int const&)  macOS 0x1008ed8f4

void FUN_1008ed8f4(long param_1,undefined8 param_2)

{
  undefined8 local_628;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0xc;
  local_38 = local_620;
  local_628 = 0x2ee000000000;
  local_40 = (void *)0x0;
  local_28 = 0;
  local_30 = 0;
  FUN_1008e7a92(&local_628,param_2,&DAT_100b4da00,&DAT_100b4da04);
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

