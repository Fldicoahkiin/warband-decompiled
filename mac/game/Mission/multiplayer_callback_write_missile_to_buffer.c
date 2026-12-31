// Mission::multiplayer_callback_write_missile_to_buffer(int, Network_buffer&)  macOS 0x1008ecd82

void FUN_1008ecd82(long param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_630;
  undefined1 local_628 [1504];
  void *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 6;
  local_40 = local_628;
  local_630 = 0x2ee000000000;
  local_48 = (void *)0x0;
  local_30 = 0;
  local_38 = 0;
  FUN_1008e7a92(&local_630,param_2,&DAT_100b4da00,&DAT_100b4da04);
  lVar1 = *(long *)(*(long *)(DAT_1018450c8 + 0x80) + (ulong)(*param_2 >> 4) * 8);
  lVar2 = (ulong)(*param_2 & 0xf) * 0x2110;
  FUN_1008ec11c(&local_630,lVar1 + 0x80 + lVar2,&DAT_100b4f868,&DAT_100b4f86c,&DAT_100b4f870);
  FUN_1008ec11c(&local_630,lVar1 + 0xb0 + lVar2,&DAT_100b4f874,&DAT_100b4f878,&DAT_100b4f87c);
  FUN_1008eb74c(&local_630,lVar1 + 0x2030 + lVar2,&DAT_100b4f880,&DAT_100b4f884,&DAT_100b4f888);
  FUN_1008e7a92(&local_630,lVar1 + 0x202c + lVar2,&DAT_100b4f88c,&DAT_100b4f890);
  FUN_1008e7a92(&local_630,lVar1 + 0x2048 + lVar2,&DAT_10145c130,&DAT_100b4f894);
  FUN_1008e7a92(&local_630,lVar1 + 0x204c + lVar2,&DAT_100b4f898,&DAT_100b4f89c);
  FUN_1008e7a92(&local_630,lVar1 + 0x2050 + lVar2,&DAT_10145c130,&DAT_100b4f894);
  FUN_1008e7a92(&local_630,lVar1 + 0x2054 + lVar2,&DAT_100b4f898,&DAT_100b4f89c);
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

