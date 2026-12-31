// init_game_windows()  Windows 0x5aa140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005aa140(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00624936(0x428);
  if (iVar1 == 0) {
    DAT_00dd9b08 = 0;
  }
  else {
    DAT_00dd9b08 = FUN_00588e70();
  }
  iVar1 = FUN_00624936(0x45c);
  if (iVar1 == 0) {
    DAT_00dd9af0 = 0;
  }
  else {
    DAT_00dd9af0 = FUN_0057b450();
  }
  iVar1 = FUN_00624936(0x55c);
  if (iVar1 == 0) {
    DAT_00dd9af4 = 0;
  }
  else {
    DAT_00dd9af4 = FUN_005800c0();
  }
  iVar1 = FUN_00624936(0x1a8);
  if (iVar1 == 0) {
    _DAT_00dd9b00 = 0;
  }
  else {
    _DAT_00dd9b00 = FUN_0059bdc0();
  }
  iVar1 = FUN_00624936(0x3c0);
  if (iVar1 == 0) {
    DAT_00dd9af8 = 0;
  }
  else {
    DAT_00dd9af8 = FUN_00583f90();
  }
  iVar1 = FUN_00624936(0x324);
  if (iVar1 == 0) {
    DAT_00dd9afc = 0;
  }
  else {
    DAT_00dd9afc = FUN_0057c930();
  }
  iVar1 = FUN_00624936(0x198);
  if (iVar1 == 0) {
    DAT_00dd9b04 = 0;
  }
  else {
    DAT_00dd9b04 = FUN_0059c5d0();
  }
  puVar2 = (undefined4 *)FUN_00624936(0xbe4);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b0c = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[2] = 99;
    *puVar2 = Inventory_window::vftable;
    puVar2[1] = 0;
    DAT_00dd9b0c = puVar2;
  }
  iVar1 = FUN_00624936(0xd240);
  if (iVar1 == 0) {
    DAT_00dd9b10 = 0;
  }
  else {
    DAT_00dd9b10 = FUN_0059c650();
  }
  puVar2 = (undefined4 *)FUN_00624936(0x564);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b14 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Quests_window::vftable;
    DAT_00dd9b14 = puVar2;
  }
  iVar1 = FUN_00624936(0x568);
  if (iVar1 == 0) {
    DAT_00dd9b18 = 0;
  }
  else {
    DAT_00dd9b18 = FUN_0059dc20();
  }
  iVar1 = FUN_00624936(0x650);
  if (iVar1 == 0) {
    DAT_00dd9b1c = 0;
  }
  else {
    DAT_00dd9b1c = FUN_0058b430();
  }
  iVar1 = FUN_00624936(0x1324);
  if (iVar1 == 0) {
    DAT_00dd9b20 = 0;
  }
  else {
    DAT_00dd9b20 = FUN_0058b350();
  }
  puVar2 = (undefined4 *)FUN_00624936(0x1e4);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b24 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Options_window::vftable;
    DAT_00dd9b24 = puVar2;
  }
  puVar2 = (undefined4 *)FUN_00624936(0x254);
  if (puVar2 == (undefined4 *)0x0) {
    _DAT_00dd9b28 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Graphics_options_window::vftable;
    _DAT_00dd9b28 = puVar2;
  }
  puVar2 = (undefined4 *)FUN_00624936(0x430);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b2c = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Controls_window::vftable;
    DAT_00dd9b2c = puVar2;
  }
  iVar1 = FUN_00624936(0xcc8);
  if (iVar1 == 0) {
    DAT_00dd9b30 = 0;
  }
  else {
    DAT_00dd9b30 = FUN_00582eb0();
  }
  puVar2 = (undefined4 *)FUN_00624936(0x354);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b34 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Terrain_gen_window::vftable;
    FUN_00419510();
    DAT_00dd9b34 = puVar2;
  }
  iVar1 = FUN_00624936(0x210);
  if (iVar1 == 0) {
    DAT_00dd9b38 = 0;
  }
  else {
    DAT_00dd9b38 = FUN_005a88e0();
  }
  puVar2 = (undefined4 *)FUN_00624936(0x158);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b3c = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Stats_window::vftable;
    DAT_00dd9b3c = puVar2;
  }
  puVar2 = (undefined4 *)FUN_00624936(0x16c);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b40 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Game_log_window::vftable;
    DAT_00dd9b40 = puVar2;
  }
  iVar1 = FUN_00624936(0x1cc);
  if (iVar1 == 0) {
    DAT_00dd9b44 = 0;
  }
  else {
    DAT_00dd9b44 = FUN_005a8dc0();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    DAT_00dd9b48 = 0;
  }
  else {
    DAT_00dd9b48 = FUN_005a9390();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    DAT_00dd9b4c = 0;
  }
  else {
    DAT_00dd9b4c = FUN_005a9410();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    _DAT_00dd9b50 = 0;
  }
  else {
    _DAT_00dd9b50 = FUN_005a9590();
  }
  iVar1 = FUN_00624936(0x20c);
  if (iVar1 == 0) {
    _DAT_00dd9b54 = 0;
  }
  else {
    _DAT_00dd9b54 = FUN_005841e0();
  }
  iVar1 = FUN_00624936(0x410);
  if (iVar1 == 0) {
    DAT_00dd9b58 = 0;
  }
  else {
    DAT_00dd9b58 = FUN_005849c0();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    DAT_00dd9b5c = 0;
  }
  else {
    DAT_00dd9b5c = FUN_005a9490();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    _DAT_00dd9b60 = 0;
  }
  else {
    _DAT_00dd9b60 = FUN_005a9510();
  }
  iVar1 = FUN_00624936(0x178);
  if (iVar1 == 0) {
    DAT_00dd9b64 = 0;
  }
  else {
    DAT_00dd9b64 = FUN_005a9680();
  }
  puVar2 = (undefined4 *)FUN_00624936(0x5c8);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00dd9b6c = (undefined4 *)0x0;
  }
  else {
    *puVar2 = Game_window::vftable;
    FUN_00452e40(puVar2 + 7);
    FUN_00452e40(puVar2 + 0x2b);
    puVar2[1] = 0;
    puVar2[2] = 99;
    *puVar2 = Face_gen_window::vftable;
    FUN_00419510();
    DAT_00dd9b6c = puVar2;
  }
  iVar1 = FUN_00624936(0x608);
  if (iVar1 == 0) {
    DAT_00dd9b68 = 0;
  }
  else {
    DAT_00dd9b68 = FUN_005801d0();
  }
  _DAT_008b8524 = DAT_008613cc;
  return;
}

