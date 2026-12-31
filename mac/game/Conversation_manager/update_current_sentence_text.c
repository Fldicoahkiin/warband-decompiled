// Conversation_manager::update_current_sentence_text()  macOS 0x100909318

void FUN_100909318(long param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_160 [2];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [128];
  long local_30;
  
  lVar1 = DAT_1018450c0;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(DAT_1018450c0 + 0x820) = *(undefined8 *)(DAT_1018450c0 + 0x818);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  DAT_101464ddc = 0xffffffff;
  lVar2 = *(long *)(param_1 + 8) + 0x1e0 + (long)param_2 * 0x328;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar2 + 0x140);
  *(int *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(lVar1 + 0x141c8) = param_3;
  local_160[0] = 0;
  FUN_100ae83da(lVar2,4,0,local_160,local_c8);
  local_b8 = 0x80;
  local_b0[0] = 0;
  local_c8[0] = 0;
  local_c0 = local_b0;
  if ((long)*(int *)(param_1 + 0x24) < 0) {
    FUN_100ab186c(local_c8,"Error");
  }
  else {
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = (long)*(int *)(param_1 + 0x24) * 0x328;
    lVar1 = FUN_1009094bc(&DAT_1014652a0,lVar2 + 0x98 + lVar3);
    lVar2 = lVar2 + lVar3;
    if (lVar1 != 0) {
      lVar2 = lVar1;
    }
    FUN_100ab1816(local_c8,lVar2);
  }
  FUN_100ab40ac(local_160,local_c8);
  FUN_100ab1816(param_1 + 0x54038,local_160);
  if (local_158 != local_148) {
    _free(local_158);
  }
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

