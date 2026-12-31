// _send_ping_packet  macOS 0x100a6c6c5

void FUN_100a6c6c5(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_c48 [378];
  void *local_660;
  uint local_650;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = (long)*param_2;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  local_c48[0] = 0x10;
  FUN_1008da49c(&local_640);
  local_c48[0] = 1;
  FUN_1008dac90(&local_640);
  FUN_1008ef900(local_c48,&local_640,&DAT_101846f7c + lVar3 * 0x40f2,&DAT_101846f78 + lVar3 * 0x81e4
               );
  iVar2 = (((int)local_650 >> 3) + 1) - (uint)((local_650 & 7) == 0);
  iVar1 = FUN_100a456c1(*param_1,&DAT_101846f80 + lVar3 * 0x40f2);
  if (-1 < iVar1) {
    DAT_10145c424 = DAT_10145c424 + iVar2;
    (&DAT_101856484)[(long)*param_2 * 0x40f2] = (&DAT_101856484)[(long)*param_2 * 0x40f2] + iVar2;
    iVar1 = *param_2;
    (&DAT_101856400)[(long)iVar1 * 0x2079] = *param_3;
    (&DAT_101856450)[(long)iVar1 * 0x2079] = *param_3;
  }
  if (local_660 != (void *)0x0) {
    operator_delete(local_660);
    local_660 = (void *)0x0;
  }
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

