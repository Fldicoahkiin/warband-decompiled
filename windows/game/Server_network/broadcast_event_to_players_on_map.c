// Server_network::broadcast_event_to_players_on_map(MPL_event const&)  Windows 0x48b710

void FUN_0048b710(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00dea000;
  do {
    FUN_0048afb0(param_1);
    puVar1 = puVar1 + 0x4084;
  } while ((int)puVar1 < 0x1d9a190);
  return;
}

