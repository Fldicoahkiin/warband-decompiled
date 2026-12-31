// Network_manager::get_server_info_event(rglString&)  Windows 0x47e6b0

void __thiscall FUN_0047e6b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_95;
  int iStack_94;
  undefined1 local_90 [144];
  
  FUN_00452e60("<ServerStats>\n");
  FUN_00453740(local_90);
  FUN_00452ed0();
  FUN_00452e60(&DAT_0080de48);
  FUN_00487e60(param_2,local_90,&DAT_01d9a228);
  FUN_00452ed0();
  FUN_00452e60("ModuleName");
  FUN_00487e60(param_2,local_90,&DAT_02dab5d0);
  FUN_00452ed0();
  FUN_00452e60("MultiplayerVersionNo");
  FUN_00487f50(param_2,local_90,&DAT_008613c0);
  FUN_00452ed0();
  FUN_00452e60("ModuleVersionNo");
  FUN_00487f50(param_2,local_90,&DAT_008b8530);
  FUN_00452ed0();
  FUN_00452e60("MapID");
  FUN_00487f50(param_2,local_90,&DAT_01d9a190);
  FUN_00452ed0();
  FUN_00488650(0x25,DAT_01d9a190,0);
  FUN_00452e60("MapName");
  FUN_00487e60(param_2,local_90,&DAT_00dd3570);
  FUN_00452ed0();
  FUN_00452e60("MapTypeID");
  FUN_00487f50(param_2,local_90,&DAT_01d9a1a0);
  FUN_00452ed0();
  FUN_00488650(0x26,DAT_01d9a1a0,0);
  FUN_00452e60("MapTypeName");
  FUN_00487e60(param_2,local_90,&DAT_00dd3570);
  FUN_00452ed0();
  FUN_00452e60("NumberOfActivePlayers");
  FUN_00487f50(param_2,local_90,&DAT_00dd9d90);
  FUN_00452ed0();
  FUN_00452e60("MaxNumberOfPlayers");
  FUN_00487f50(param_2,local_90,&DAT_00dd9d9c);
  FUN_00452ed0();
  local_95 = 0 < DAT_01d9a3e4;
  FUN_00452e60("HasPassword");
  FUN_0047dca0(param_2,local_90,&local_95);
  FUN_00452ed0();
  local_95 = 0;
  FUN_00452e60("IsDedicated");
  FUN_0047dca0(param_2,local_90,&local_95);
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = SteamGameServer();
    if (iVar1 != 0) {
      local_95 = 1;
      FUN_00452e60("HasSteamAntiCheat");
      goto LAB_0047e962;
    }
  }
  local_95 = 0;
  FUN_00452e60("HasSteamAntiCheat");
LAB_0047e962:
  FUN_0047dca0(param_2,local_90,&local_95);
  FUN_00452ed0();
  iStack_94 = 0;
  do {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x28,DAT_01d9a1a0,iStack_94);
    if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
      FUN_00452e60("ModuleSetting");
      FUN_00453780(&iStack_94);
      FUN_00488040(param_2,local_90,&DAT_00dd1170);
      FUN_00452ed0();
    }
    iStack_94 = iStack_94 + 1;
  } while (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0);
  FUN_00452e60("</ServerStats>");
  FUN_00453740(local_90);
  FUN_00452ed0();
  return;
}

