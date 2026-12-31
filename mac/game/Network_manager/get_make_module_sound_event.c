// Network_manager::get_make_module_sound_event(MPL_event&, int const&, int const&, int const&, rglVec3 const&, float const&, int const&)  macOS 0x1008ec740

void FUN_1008ec740(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0x34;
  *(undefined4 *)(param_1 + 0x21c) = param_7;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  FUN_1008e7a92(&local_640,param_2,&DAT_100b4d964,&DAT_100b4d968);
  FUN_1008e7a92(&local_640,param_3,&DAT_10145c138,&DAT_100b4d99c);
  FUN_1008e7a92(&local_640,param_4,&DAT_100b4d9a0,&DAT_100b4d9a4);
  FUN_1008ec11c(&local_640,param_5,&DAT_100b4d9a8,&DAT_100b4d9ac,&DAT_100b4d9b0);
  FUN_1008eb74c(&local_640,param_6,&DAT_100b4d9b4,&DAT_100b4d9b8,&DAT_100b4d9bc);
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

