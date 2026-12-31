// Multiplayer_data::disconnect_player_later_with_notification(int const&)  macOS 0x100a2305a

void FUN_100a2305a(int *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_10145c420 = DAT_10145c420 + 1;
  FUN_1008e748c(&DAT_101846f28 + (long)*param_1 * 0x40f2);
  lVar2 = (long)*param_1;
  (&DAT_101846f48)[lVar2 * 0x103c8] = 1;
  (&DAT_101846f58)[lVar2 * 0x2079] =
       (&DAT_101843d90)[(int)(&DAT_101846f50)[lVar2 * 0x40f2]] + 300000;
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

