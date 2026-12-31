// Steam_manager::OnSteamServersDisconnected(SteamServersDisconnected_t*)  Windows 0x566180

void FUN_00566180(void)

{
  char *pcStack00000004;
  
  pcStack00000004 = "Server got logged out of Steam.\n";
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  return;
}

