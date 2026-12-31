// Server_network::broadcast_event_to_all_players(MPL_event const&)  Windows 0x48dc80

void FUN_0048dc80(undefined4 param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00df928c;
  do {
    if ((puVar1[-0xf26c] == '\0') && ((DAT_00dd8048 == 1 || (*(int *)(puVar1 + -0xf28c) != 0)))) {
      FUN_004772a0(param_1);
    }
    puVar1 = puVar1 + 0x10210;
  } while ((int)puVar1 < 0x1da941c);
  return;
}

