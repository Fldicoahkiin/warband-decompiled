// FUN_005be900  Windows 0x5be900

int * FUN_005be900(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  double dVar5;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [136];
  int *piStack_8;
  
  iVar1 = FUN_00624936(0x2d0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_004593b0();
  }
  FUN_00452e60("tab_panel_posy");
  local_12c = 0.0;
  iVar1 = FUN_00456e80(local_120);
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar3);
    local_12c = (float)dVar5;
  }
  FUN_00452e60("tab_panel_posx");
  local_130 = 0.0;
  iVar1 = FUN_00456e80(local_90);
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar3);
    local_130 = (float)dVar5;
  }
  local_128 = local_130;
  local_124 = local_12c;
  FUN_00456bf0(&local_128);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("tab_panel_sizey");
  local_130 = 0.0;
  iVar1 = FUN_00456e80(local_90);
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar3);
    local_130 = (float)dVar5;
  }
  FUN_00452e60("tab_panel_sizex");
  local_12c = 0.0;
  iVar1 = FUN_00456e80(local_120);
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar3);
    local_12c = (float)dVar5;
  }
  local_128 = local_12c;
  local_124 = local_130;
  (**(code **)(*piVar2 + 0x74))(&local_128);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_options_bg");
  iVar1 = *piVar2;
  FUN_0043d1e0(&local_124);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(0,uVar4);
  FUN_00452ed0();
  (**(code **)(*piStack_8 + 0xf0))(piVar2);
  return piVar2;
}

