// send_async_http_message(void*)  macOS 0x1008eb538

/* WARNING: Removing unreachable block (ram,0x0001008eb59c) */

undefined8 FUN_1008eb538(undefined8 *param_1)

{
  void *pvVar1;
  bool bVar2;
  timespec local_e8;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar1 = (void *)*param_1;
  FUN_1008e587e(local_d0);
  bVar2 = false;
  while( true ) {
    local_e8.tv_sec = (__darwin_time_t)&DAT_10145c1a0;
    local_e8.tv_nsec = CONCAT71(local_e8.tv_nsec._1_7_,1);
    FUN_100a64712(&DAT_10145c1a0);
    if ((long)DAT_10145d630 < 8) {
      FUN_100ab1816(&DAT_10145d170 + (long)DAT_10145d630 * 0x26);
      DAT_10145d630 = DAT_10145d630 + 1;
      bVar2 = true;
    }
    FUN_1008df9c8(&local_e8);
    if (bVar2) break;
    local_e8.tv_sec = 0;
    local_e8.tv_nsec = 10000000;
    _nanosleep(&local_e8,(timespec *)0x0);
  }
  if (*(void **)((long)pvVar1 + 8) != (void *)((long)pvVar1 + 0x18)) {
    _free(*(void **)((long)pvVar1 + 8));
  }
  operator_delete(pvVar1);
  if (param_1 != (undefined8 *)0x0) {
    operator_delete__(param_1);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

