// application_load_game_variables(bool)  Windows 0x5ba7d0

void FUN_005ba7d0(char param_1)

{
  undefined4 *puVar1;
  char local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if ((param_1 != '\0') || (DAT_008619a4 != 0)) {
    FUN_00586df0();
    if (param_1 == '\0') {
      puVar1 = (undefined4 *)FUN_00407060();
      FUN_00551890(*puVar1);
      local_95 = param_1;
      local_94 = 0xffff0000;
      FUN_00452e60("Menu variables are loaded...");
      FUN_00462a70(local_90,&local_94,&local_95);
      FUN_00452ed0();
    }
  }
  return;
}

