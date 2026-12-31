// Multiplayer_client_window::set_table_size_and_position()  Windows 0x584c00

void __fastcall FUN_00584c00(int param_1)

{
  int iVar1;
  char *pcVar2;
  double dVar3;
  float fVar4;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined1 auStack_1b0 [140];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [140];
  undefined1 auStack_94 [148];
  
  local_1bc = 0.0;
  local_1c0 = 0.0;
  iVar1 = (**(code **)(**(int **)(param_1 + 700) + 0x44))();
  if (iVar1 == 1) {
    FUN_00452e60("multiplayer_client_filter_area_height");
    local_1bc = 0.0;
    iVar1 = FUN_00456e80(auStack_1b0);
    if (-1 < iVar1) {
      pcVar2 = (char *)FUN_00452f30();
      dVar3 = _atof(pcVar2);
      local_1bc = (float)dVar3;
    }
    local_1bc = 0.0 - local_1bc;
    FUN_00452ed0();
    FUN_00452e60("multiplayer_client_filter_area_height2");
    local_1c0 = 0.0;
    iVar1 = FUN_00456e80(auStack_1b0);
    if (-1 < iVar1) {
      pcVar2 = (char *)FUN_00452f30();
      dVar3 = _atof(pcVar2);
      local_1c0 = (float)dVar3;
    }
    local_1c0 = 0.0 - local_1c0;
    FUN_00452ed0();
  }
  FUN_00452e60("multiplayer_client_servers_list_size_y");
  fStack_1c8 = 0.0;
  iVar1 = FUN_00456e80(auStack_120);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fStack_1c8 = (float)dVar3;
  }
  fStack_1c4 = fStack_1c8 + local_1bc;
  FUN_00452e60("multiplayer_client_servers_list_size_x");
  fStack_1c8 = 0.0;
  iVar1 = FUN_00456e80(auStack_1b0);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fStack_1c8 = (float)dVar3;
  }
  fStack_1b8 = fStack_1c8;
  fStack_1b4 = fStack_1c4;
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x74))(&fStack_1b8);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("multiplayer_client_servers_list_position_y");
  fVar4 = 0.0;
  iVar1 = FUN_00456e80(&fStack_1b4);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fVar4 = (float)dVar3;
  }
  fStack_1c8 = fVar4 + fStack_1c4;
  FUN_00452e60("multiplayer_client_servers_list_position_x");
  fVar4 = 0.0;
  iVar1 = FUN_00456e80(auStack_124);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fVar4 = (float)dVar3;
  }
  fStack_1b8 = fStack_1c8;
  local_1bc = fVar4;
  FUN_00456bf0(&local_1bc);
  FUN_00452ed0();
  FUN_00452ed0();
  fStack_1c8 = fStack_1c4 * -1.0;
  *(float *)(*(int *)(param_1 + 0x16c) + 0x1674) = fStack_1c8;
  FUN_00452e60("table_sort_icon_position_y_displacement_offset");
  fVar4 = 0.0;
  iVar1 = FUN_00456e80(auStack_124);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fVar4 = (float)dVar3;
  }
  *(float *)(*(int *)(param_1 + 0x16c) + 0x1674) =
       *(float *)(*(int *)(param_1 + 0x16c) + 0x1674) + fVar4;
  FUN_00452ed0();
  fStack_1c8 = -NAN;
  FUN_00461310(&fStack_1c8);
  FUN_00452e60("multiplayer_client_servers_list_position_y");
  FUN_00452e60("multiplayer_client_servers_list_size_y");
  fVar4 = 0.0;
  iVar1 = FUN_00456e80(auStack_94);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fVar4 = (float)dVar3;
  }
  fStack_1c8 = 0.0;
  iVar1 = FUN_00456e80(&fStack_1b4);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fStack_1c8 = (float)dVar3;
  }
  fVar4 = fVar4 + fStack_1c4 + fStack_1c8 + local_1c0;
  FUN_00452e60("multiplayer_client_info_text_position_x");
  fStack_1c8 = 0.0;
  iVar1 = FUN_00456e80(auStack_124);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar3 = _atof(pcVar2);
    fStack_1c8 = (float)dVar3;
  }
  local_1bc = fStack_1c8;
  fStack_1b8 = fVar4;
  FUN_00456bf0(&local_1bc);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

