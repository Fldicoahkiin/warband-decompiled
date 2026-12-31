// Network_manager::get_notify_change_troop_event(MPL_event&, int const&, int const&)  macOS 0x1008ecfb2

void FUN_1008ecfb2(long param_1,uint *param_2,uint *param_3,undefined8 param_4,byte *param_5)

{
  long lVar1;
  long lVar2;
  uint local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 7;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  FUN_1008e7a92(&local_640,param_2,&DAT_100b4d994,&DAT_100b4d998);
  FUN_1008e7a92(&local_640,param_4,&DAT_100b4d964,&DAT_100b4d968);
  if ((int)*param_3 < 0) {
    local_644 = 0;
    FUN_1008dac90(&local_640);
  }
  else {
    local_644 = 1;
    FUN_1008dac90(&local_640);
    local_644 = *param_3;
    FUN_1008dac90(&local_640,&local_644,&DAT_100b4d994,&DAT_100b4d998);
  }
  lVar1 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(*param_2 >> 4) * 8);
  lVar2 = (ulong)(*param_2 & 0xf) * 0x2b8;
  FUN_1008e7a92(&local_640,lVar1 + 0x1b4 + lVar2,&DAT_100b4f844,&DAT_100b4f848);
  FUN_1008e7a92(&local_640,lVar1 + 0x1b8 + lVar2,&DAT_10145c134,&DAT_100b4f84c);
  local_644 = 0x20;
  FUN_1008e7a92(&local_640,lVar1 + 600 + lVar2);
  local_644 = (uint)*param_5;
  FUN_1008dac90(&local_640);
  FUN_1008ed268(&local_640,lVar1 + 0x1c + lVar2,&DAT_100b4f850,&DAT_100b4f854,&DAT_100b4f858,
                &DAT_100b4f85c,&DAT_100b4f860,&DAT_100b4f864);
  FUN_10091a282(param_1,&local_640);
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
    local_58 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

