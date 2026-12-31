// Game::get_terrain_material(int)  Windows 0x57cfd0

int FUN_0057cfd0(int param_1)

{
  int iVar1;
  undefined1 local_90 [144];
  
  if (param_1 == 0) {
    if (DAT_02dabcfc == 0) {
      FUN_00452e60("map_ocean");
      DAT_02dabcfc = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcfc;
  }
  if (param_1 == 1) {
    if (DAT_02dabcf8 == 0) {
      FUN_00452e60("map_mountain");
      DAT_02dabcf8 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcf8;
  }
  if (param_1 == 3) {
    if (DAT_02dabcf4 == 0) {
      FUN_00452e60("map_plain");
      DAT_02dabcf4 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcf4;
  }
  if (param_1 == 2) {
    if (DAT_02dabcf0 == 0) {
      FUN_00452e60("map_steppe");
      DAT_02dabcf0 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcf0;
  }
  if (param_1 == 4) {
    if (DAT_02dabcec == 0) {
      FUN_00452e60("map_snow");
      DAT_02dabcec = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcec;
  }
  if (param_1 == 5) {
    if (DAT_02dabce8 == 0) {
      FUN_00452e60("map_desert");
      DAT_02dabce8 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabce8;
  }
  if (param_1 == 8) {
    if (DAT_02dabce4 == 0) {
      FUN_00452e60("map_river");
      DAT_02dabce4 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabce4;
  }
  if (param_1 == 9) {
    if (DAT_02dabce0 == 0) {
      FUN_00452e60("map_mountain_forest");
      DAT_02dabce0 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabce0;
  }
  if (param_1 == 7) {
    if (DAT_02dabcdc == 0) {
      FUN_00452e60("map_bridge");
      DAT_02dabcdc = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcdc;
  }
  if (param_1 == 0x15) {
    if (DAT_02dabcd8 == 0) {
      FUN_00452e60("map_shore");
      DAT_02dabcd8 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcd8;
  }
  if (param_1 == 0x16) {
    if (DAT_02dabcd4 == 0) {
      FUN_00452e60("map_foam");
      DAT_02dabcd4 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    return DAT_02dabcd4;
  }
  if (param_1 != 0x17) {
    iVar1 = FUN_0041ebf0();
    return iVar1;
  }
  if (DAT_02dabcd0 == 0) {
    FUN_00452e60("map_reverse_foam");
    DAT_02dabcd0 = FUN_0043d050(local_90);
    FUN_00452ed0();
  }
  return DAT_02dabcd0;
}

