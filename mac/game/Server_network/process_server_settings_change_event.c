// Server_network::process_server_settings_change_event(int const&, int const&, int const&)  macOS 0x100a521ba

void FUN_100a521ba(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  ulong local_250;
  undefined4 local_244;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_10145c0e8 = *param_2;
  DAT_10145c104 = *param_3;
  DAT_10145c0fc = param_1;
  if ((DAT_101464ca8 | 1) == 3) {
    local_244 = 0;
    local_30 = 0xbff0000000000000;
    local_34 = 0;
    local_3c = 0;
    local_44 = 0;
    local_250 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008eb90a(&local_250);
    lVar1 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar1,&local_250);
      lVar1 = lVar1 + 0x103c8;
    } while (lVar1 != 0xfdb2a8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

