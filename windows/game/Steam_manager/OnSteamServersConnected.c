// Steam_manager::OnSteamServersConnected(SteamServersConnected_t*)  Windows 0x566120

void FUN_00566120(void)

{
  char *pcStack00000004;
  
  pcStack00000004 = "Server connected to Steam successfully.\n";
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  return;
}

