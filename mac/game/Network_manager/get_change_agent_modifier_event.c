// Network_manager::get_change_agent_modifier_event(MPL_event&, int, int, float)  macOS 0x1008ec8c4

void FUN_1008ec8c4(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_640;
  undefined4 local_63c;
  undefined4 local_638;
  undefined4 local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined8 local_628;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_2 + 8) = 0x33;
  local_38 = local_620;
  local_628 = 0x2ee000000000;
  local_40 = (void *)0x0;
  local_28 = 0;
  local_30 = 0;
  local_640 = param_4;
  local_638 = param_3;
  local_634 = param_1;
  FUN_1008e7a92(&local_628,&local_640,&DAT_100b4d964,&DAT_100b4d968);
  local_630 = 2;
  local_62c = 0;
  FUN_1008e7a92(&local_628,&local_638);
  local_630 = 10;
  local_62c = 0;
  local_63c = 0x3c23d70a;
  FUN_1008eb74c(&local_628,&local_634);
  FUN_10091a282(param_2,&local_628);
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

