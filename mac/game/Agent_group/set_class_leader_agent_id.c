// Agent_group::set_class_leader_agent_id(int const&, int const&)  macOS 0x100a8335c

void FUN_100a8335c(int *param_1,int *param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  int local_854;
  ulong local_850;
  undefined2 local_848;
  undefined4 local_844;
  undefined8 local_644;
  undefined8 local_63c;
  undefined4 local_634;
  undefined8 local_630;
  undefined8 local_628;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 2);
  lVar2 = (long)*param_2 * 0x10c0;
  if (*(int *)(lVar1 + lVar2) != *param_3) {
    *(int *)(lVar1 + lVar2) = *param_3;
    if (*param_3 != -1) {
      *(int *)(lVar1 + 0x5c + lVar2) = *param_3;
    }
    if (((DAT_101464ca8 | 1) == 3) && (*param_1 < 0xfa)) {
      local_844 = 0;
      local_630 = 0xbff0000000000000;
      local_634 = 0;
      local_63c = 0;
      local_644 = 0;
      local_850 = (ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      local_848 = 0x39;
      local_38 = local_620;
      local_628 = 0x2ee000000000;
      local_40 = (void *)0x0;
      local_28 = 0;
      local_30 = 0;
      local_854 = *param_2;
      FUN_1008dac90(&local_628,&local_854,&DAT_100b4da34,&DAT_100b4da38);
      FUN_1008e7a92(&local_628,param_3,&DAT_100b4d964,&DAT_100b4d968);
      FUN_10091a282(&local_850,&local_628);
      if (local_40 != (void *)0x0) {
        operator_delete(local_40);
        local_40 = (void *)0x0;
      }
      FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,&local_850);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

