// Server_network::process_server_settings_change_event(int const&, int const&, int const&)  Windows 0x48b870

void FUN_0048b870(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_228 [552];
  
  DAT_0087c2f4 = *param_1;
  DAT_0087c2e0 = *param_2;
  DAT_0087c2fc = *param_3;
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_0047d160();
    FUN_0047fa60(local_228,&DAT_0087c2f4,&DAT_0087c2e0,&DAT_0087c2fc);
    puVar1 = &DAT_00dea000;
    do {
      FUN_0048afb0(local_228);
      puVar1 = puVar1 + 0x4084;
    } while ((int)puVar1 < 0x1d9a190);
  }
  return;
}

