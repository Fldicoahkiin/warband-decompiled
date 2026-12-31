// Server_network::broadcast_event_to_players_on_map_except_player(MPL_event const&, int const&)  Windows 0x48b740

void FUN_0048b740(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 1;
  puVar1 = &DAT_00dea000;
  do {
    if (iVar2 != *param_2) {
      FUN_0048afb0(param_1);
    }
    puVar1 = puVar1 + 0x4084;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x1d9a190);
  return;
}

