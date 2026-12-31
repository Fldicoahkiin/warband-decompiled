// Achievement_manager::~Achievement_manager()  Windows 0x594bb0

void __fastcall FUN_00594bb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0x50;
  puVar2 = param_1 + 0xdd2;
  do {
    if (puVar2[-0x2b] != 0) {
      FUN_00624159(puVar2[-0x2b]);
    }
    puVar2[-0x2b] = 0;
    puVar2[-0x2a] = 0;
    puVar2[-0x29] = 0;
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + -0x2b;
  } while (-1 < iVar1);
  param_1[10] = CCallback<Achievement_manager,UserAchievementStored_t,0>::vftable;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 10);
  }
  param_1[5] = CCallback<Achievement_manager,UserStatsStored_t,0>::vftable;
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 5);
  }
  *param_1 = CCallback<Achievement_manager,UserStatsReceived_t,0>::vftable;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1);
  }
  return;
}

