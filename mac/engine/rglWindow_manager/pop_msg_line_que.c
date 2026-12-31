// rglWindow_manager::pop_msg_line_que()  macOS 0x1009942ca

void FUN_1009942ca(void)

{
  undefined4 local_cc;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b8 = 0x80;
  local_b0[0] = 0;
  local_c8[0] = 0;
  local_c0 = local_b0;
  if (DAT_10384a0b0 != 0) {
    do {
      FUN_100ab1816(local_c8,&DAT_10384a0b8 + (long)DAT_10384a0b4 * 0x26);
      local_cc = *(undefined4 *)(&DAT_10384b3b8 + (long)DAT_10384a0b4 * 4);
      DAT_10384a0b4 =
           (DAT_10384a0b4 + 1) -
           (DAT_10384a0b4 + 1 + ((uint)(DAT_10384a0b4 + 1 >> 0x1f) >> 0x1b) & 0xffffffe0);
      DAT_10384a0b0 = DAT_10384a0b0 + -1;
      FUN_100a1fcde(local_c8,&local_cc,0);
    } while (DAT_10384a0b0 != 0);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

