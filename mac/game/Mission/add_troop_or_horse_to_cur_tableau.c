// Mission::add_troop_or_horse_to_cur_tableau(int, int, rglMatrix_frame const&, int const&, int const&)  macOS 0x100a3a90c

void FUN_100a3a90c(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  undefined1 local_f8 [224];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = DAT_101846c90 - DAT_101846c88 >> 3;
  if (lVar1 != 0) {
    lVar1 = *(long *)(DAT_101846c88 + -8 + lVar1 * 8);
    FUN_100a3a998(lVar1,param_1,param_2,param_3,param_4,param_5,local_f8,
                  *(undefined4 *)(lVar1 + 0x3f8),*(undefined4 *)(lVar1 + 0x3fc),lVar1 + 0x400);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

