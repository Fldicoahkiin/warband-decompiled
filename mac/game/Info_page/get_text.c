// Info_page::get_text() const  macOS 0x100966694

long FUN_100966694(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_168,"_text");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_c8 = local_b8;
  FUN_100ab1816(local_d0,param_1 + 0x130);
  FUN_100ab192e(local_d0,local_168);
  lVar1 = FUN_1009094bc(&DAT_1014652a0,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar2 = param_1 + 0x98;
  if (lVar1 != 0) {
    lVar2 = lVar1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar2;
}

