// Network_manager::get_setup_animation_event(MPL_event&, int const&, rglMatrix_frame const&, float const&, int const&, float const&)  macOS 0x1008ed9d4

void FUN_1008ed9d4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  int *param_5,undefined8 param_6)

{
  undefined4 local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0x2b;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  FUN_1008e7a92(&local_640,param_2,&DAT_100b4d994,&DAT_100b4d998);
  FUN_1008ed268(&local_640,param_3,&DAT_100b4da1c,&DAT_100b4da20,&DAT_100b4da24,&DAT_100b4da10,
                &DAT_100b4da14,&DAT_100b4da18);
  local_644 = 0x11;
  FUN_1008eb74c(&local_640,param_4,&local_644,&DAT_100b4da3c,&DAT_100b4da40);
  if (*param_5 == 0) {
    local_644 = 0;
    FUN_1008dac90(&local_640);
  }
  else {
    local_644 = 1;
    FUN_1008dac90(&local_640);
    local_644 = 0x14;
    FUN_1008eb74c(&local_640,param_6,&local_644,&DAT_100b4da44,&DAT_100b4da48);
  }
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

