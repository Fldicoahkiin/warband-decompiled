// FUN_1008ecc7e  macOS 0x1008ecc7e

void FUN_1008ecc7e(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_630;
  undefined1 local_628 [1504];
  void *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0x1e;
  local_40 = local_628;
  local_630 = 0x2ee000000000;
  local_48 = (void *)0x0;
  local_30 = 0;
  local_38 = 0;
  FUN_1008e7a92(&local_630,param_2,&DAT_100b4d964,&DAT_100b4d968);
  FUN_1008e7a92(&local_630,param_3,&DAT_100b4d964,&DAT_100b4d968);
  FUN_10091a282(param_1,&local_630);
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
    local_48 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

