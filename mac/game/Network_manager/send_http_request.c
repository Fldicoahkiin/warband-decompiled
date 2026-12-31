// Network_manager::send_http_request(rglString const&)  macOS 0x1008e587e

void FUN_1008e587e(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  local_b8 = 0x80;
  local_b0[0] = 0;
  local_c8[0] = 0;
  lVar1 = param_2 + 8;
  if (*(long *)(param_2 + 8) != 0) {
    lVar1 = *(long *)(param_2 + 8);
  }
  local_c0 = local_b0;
  FUN_100ab16ee(local_160,lVar1);
  FUN_10090d168(local_160,local_c8);
  if (local_158 != local_148) {
    _free(local_158);
  }
  FUN_100ab1816(param_1,local_c8);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

