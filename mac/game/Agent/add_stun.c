// Agent::add_stun(float)  macOS 0x100a7766e

void FUN_100a7766e(float param_1,long param_2)

{
  float local_854;
  ulong local_850;
  undefined2 local_848;
  undefined4 local_844;
  undefined8 local_644;
  undefined8 local_63c;
  undefined4 local_634;
  undefined8 local_630;
  ulong local_628;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x330)] - *(long *)(param_2 + 0x338)) / -100000.0
      < param_1) {
    *(long *)(param_2 + 0x338) =
         (&DAT_101843d90)[*(int *)(param_2 + 0x330)] - (long)(int)(param_1 * -100000.0);
  }
  local_854 = param_1;
  if (((DAT_101464ca8 | 1) == 3) && (0 < *(int *)(param_2 + 0x3c))) {
    local_844 = 0;
    local_630 = 0xbff0000000000000;
    local_634 = 0;
    local_63c = 0;
    local_644 = 0;
    local_850 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_848 = 0x3b;
    local_38 = local_620;
    local_628 = 0x2ee000000000;
    local_40 = (void *)0x0;
    local_28 = 0;
    local_30 = 0;
    FUN_1008eb74c(&local_628,&local_854,&DAT_100b4d9e4,&DAT_100b4d9e8,&DAT_100b4d9ec);
    FUN_10091a282(&local_850,&local_628);
    if (local_40 != (void *)0x0) {
      operator_delete(local_40);
      local_40 = (void *)0x0;
    }
    FUN_10090a00e(&DAT_101846f28 + (long)*(int *)(param_2 + 0x3c) * 0x40f2,&local_850);
  }
  if ((*(int *)(param_2 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) && (0.5 < local_854)) {
    local_628 = local_628 & 0xffffffffffffff00;
    FUN_100a77872(param_2,&local_628,7);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

